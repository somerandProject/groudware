package cz.acrobits.browser;

import android.app.ProgressDialog;
import android.content.Context;
import android.graphics.Bitmap;
import android.net.Uri;
import android.net.http.SslError;
import android.os.Handler;
import android.text.TextUtils;
import android.util.Base64;
import android.webkit.CookieManager;
import android.webkit.SslErrorHandler;
import android.webkit.WebResourceError;
import android.webkit.WebResourceRequest;
import android.webkit.WebView;
import android.webkit.WebViewClient;
import android.widget.Toast;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Application;
import cz.acrobits.browser.UrlCommandService;
import cz.acrobits.gui.R;
import cz.acrobits.theme.Theme;
import cz.acrobits.util.Util;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.function.Supplier;
import java.io.File;
import java.util.Objects;

public class BrowserClient extends WebViewClient {
    public static final String ERROR_CUSTOM_MESSAGE = "%@";
    public static final String ERROR_PAGE_STARTS_WITH = "data:text/html;";
    public static final String LOCAL_ERROR_FILENAME = "browser_tab_web_error";
    public static final String URL_ERROR_LOCAL_SSL = "file:///android_asset/defaults/sslErrorPage.html";
    public static boolean sIsBrowserVisible;
    private final Context mContext;
    private Handler mErrorDelay;
    private boolean mIsPageLoadedSuccessfully;
    private ProgressDialog mLoading;
    private OnPageChangeListener mOnPageChangeListener;
    private SSLErrorHandler mSslErrorHandler;
    private final UrlCommandService mUrlCommandService = (UrlCommandService) Application.getService(UrlCommandService.class);
    private static final Log LOG = WebViewLogProvider.createLog(BrowserClient.class);
    public static final File PATH_ERROR_LOCAL = new File("html");
    public static final String[] ERROR_LOCAL_FORMATS = {"htm", "html"};

    public interface OnPageChangeListener {
        void onPageFinished();

        void onPageStarted();
    }

    public interface SSLErrorHandler {
        boolean onSslErrorReceived(SslErrorHandler sslErrorHandler, SslError sslError);
    }

    public BrowserClient(Context context) {
        Objects.requireNonNull(context, "context must not be null");
        this.mContext = context;
    }

    @Override
    public boolean shouldOverrideUrlLoading(WebView webView, WebResourceRequest webResourceRequest) {
        Uri url = webResourceRequest.getUrl();
        UrlCommandService.URLCommand fromUri = UrlCommandService.URLCommand.fromUri(url);
        if (fromUri != null && this.mUrlCommandService.tryHandleCommand(this.mContext, fromUri)) {
            return true;
        }
        String scheme = url.getScheme();
        if ("http".equals(scheme) || "https".equals(scheme)) {
            return super.shouldOverrideUrlLoading(webView, webResourceRequest);
        }
        Util.openUrl(this.mContext, url);
        return true;
    }

    @Override
    public void onReceivedSslError(WebView webView, SslErrorHandler sslErrorHandler, SslError sslError) {
        SSLErrorHandler sSLErrorHandler = this.mSslErrorHandler;
        if (sSLErrorHandler == null || !sSLErrorHandler.onSslErrorReceived(sslErrorHandler, sslError)) {
            super.onReceivedSslError(webView, sslErrorHandler, sslError);
        }
    }

    @Override
    public void onReceivedError(WebView webView, WebResourceRequest webResourceRequest, WebResourceError webResourceError) {
        super.onReceivedError(webView, webResourceRequest, webResourceError);
        CharSequence description = webResourceError.getDescription();
        String charSequence = description != null ? description.toString() : null;
        if (!webResourceRequest.isForMainFrame() || (!TextUtils.isEmpty(charSequence) && shouldIgnorePageError(webView, charSequence))) {
            LOG.warning("Ignoring error \"%s\" while loading %s", charSequence, webResourceRequest.getUrl());
        } else {
            loadErrorPage(webView);
        }
    }

    private boolean shouldIgnorePageError(WebView webView, String str) {
        return !TextUtils.isEmpty(str) && str.equals("net::ERR_CACHE_MISS") && webView != null && webView.getSettings().getCacheMode() == -1;
    }

    @Override
    public void onPageStarted(WebView webView, String str, Bitmap bitmap) {
        OnPageChangeListener onPageChangeListener = this.mOnPageChangeListener;
        if (onPageChangeListener != null) {
            onPageChangeListener.onPageStarted();
        }
        if (this.mLoading == null && sIsBrowserVisible) {
            Context context = this.mContext;
            this.mLoading = ProgressDialog.show(context, null, Util.getFontSpannableString(context.getString(R.string.loading)), true, true);
        }
    }

    @Override
    public void onPageFinished(WebView webView, String str) {
        if (!this.mIsPageLoadedSuccessfully) {
            webView.clearHistory();
        }
        this.mIsPageLoadedSuccessfully = !str.contains(ERROR_PAGE_STARTS_WITH);
        OnPageChangeListener onPageChangeListener = this.mOnPageChangeListener;
        if (onPageChangeListener != null) {
            onPageChangeListener.onPageFinished();
        }
        try {
            ProgressDialog progressDialog = this.mLoading;
            if (progressDialog != null && progressDialog.isShowing()) {
                this.mLoading.dismiss();
                this.mLoading = null;
            }
        } catch (Exception e) {
            e.printStackTrace();
        }
        CookieManager.getInstance().flush();
    }

    private void loadErrorPage(final WebView webView) {
        webView.stopLoading();
        BrowserUtil.getLocalHTML(PATH_ERROR_LOCAL, LOCAL_ERROR_FILENAME, ERROR_LOCAL_FORMATS).map(new Function() {
            @Override
            public Function mo1414andThen(Function function) {
                return Function.CC.$default$andThen(this, function);
            }

            @Override
            public final Object apply(Object obj) {
                String replaceCustomErrorMessageInHTML;
                replaceCustomErrorMessageInHTML = BrowserUtil.replaceCustomErrorMessageInHTML((String) obj, BrowserClient.ERROR_CUSTOM_MESSAGE, new Supplier() {
                    @Override
                    public final Object get() {
                        String string;
                        string = Theme.getString("@login_registration_error_message");
                        return string;
                    }
                });
                return replaceCustomErrorMessageInHTML;
            }

            @Override
            public Function compose(Function function) {
                return Function.CC.$default$compose(this, function);
            }
        }).ifPresent(new Consumer() {
            @Override
            public final void accept(Object obj) {
                webView.loadData(Base64.encodeToString(((String) obj).getBytes(), 1), "text/html", "base64");
            }

            @Override
            public Consumer andThen(Consumer consumer) {
                return Consumer.CC.$default$andThen(this, consumer);
            }
        });
        this.mIsPageLoadedSuccessfully = false;
        Context context = this.mContext;
        Toast.makeText(context, context.getString(R.string.error_loading_page), 0).show();
    }

    public void setSslErrorHandler(SSLErrorHandler sSLErrorHandler) {
        this.mSslErrorHandler = sSLErrorHandler;
    }

    public void setOnPageChangeListener(OnPageChangeListener onPageChangeListener) {
        this.mOnPageChangeListener = onPageChangeListener;
    }
}
