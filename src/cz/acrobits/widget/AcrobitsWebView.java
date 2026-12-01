package cz.acrobits.widget;

import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Handler;
import android.os.Looper;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.Size;
import android.view.WebViewContextWrapper;
import android.webkit.CookieManager;
import android.webkit.DownloadListener;
import android.webkit.ValueCallback;
import android.webkit.WebBackForwardList;
import android.webkit.WebHistoryItem;
import android.webkit.WebSettings;
import android.webkit.WebStorage;
import android.webkit.WebView;
import android.webkit.WebViewClient;
import androidx.exifinterface.media.ExifInterface;
import com.google.android.gms.common.internal.ServiceSpecificExtraArgs;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.app.Activity;
import cz.acrobits.app.Application;
import cz.acrobits.browser.BackStackObservingWebViewClient;
import cz.acrobits.browser.WebViewLogProvider;
import cz.acrobits.commons.Disposable;
import cz.acrobits.content.GuiContext;
import cz.acrobits.forms.widget.WizardWidget;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.libsoftphone.SDK;
import cz.acrobits.libsoftphone.internal.ListenerHolder;
import cz.acrobits.util.InstanceTracker;
import cz.acrobits.util.pdf_viewer.PdfViewer;
import cz.acrobits.util.pdf_viewer.PdfViewerInterface;
import cz.acrobits.widget.AcrobitsWebView;
import j$.util.function.Consumer;
import java.util.ArrayDeque;
import java.util.Queue;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.InlineMarker;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000p\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u000b\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0007\u0018\u0000 12\u00020\u00012\u00020\u0002:\u00011B/\b\u0017\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\n\b\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u0006\u0012\b\b\u0002\u0010\u0007\u001a\u00020\b\u0012\b\b\u0002\u0010\t\u001a\u00020\b¢\u0006\u0002\u0010\nB3\b\u0002\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\b\u0010\u0005\u001a\u0004\u0018\u00010\u0006\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\b\u0012\b\u0010\u000b\u001a\u0004\u0018\u00010\f¢\u0006\u0002\u0010\rJ\u0016\u0010\u001a\u001a\u00020\u001b2\f\u0010\u001c\u001a\b\u0012\u0004\u0012\u00020\u00160\u0019H\u0007J\b\u0010\u001d\u001a\u00020\u001eH\u0016J\u0010\u0010\u001f\u001a\u00020\u001e2\u0006\u0010 \u001a\u00020\u0016H\u0002J\b\u0010!\u001a\u00020\u001eH\u0016J\u0010\u0010\"\u001a\u00020\u001e2\u0006\u0010#\u001a\u00020\bH\u0016J\b\u0010$\u001a\u00020\u001eH\u0016J\u0010\u0010%\u001a\u00020\u001e2\u0006\u0010&\u001a\u00020\u0016H\u0016J*\u0010'\u001a\u0002H(\"\u0004\b\u0000\u0010(2\u0006\u0010 \u001a\u00020\u00162\f\u0010)\u001a\b\u0012\u0004\u0012\u0002H(0*H\u0082\b¢\u0006\u0002\u0010+J\u0010\u0010,\u001a\u00020\u001e2\b\u0010\u001c\u001a\u0004\u0018\u00010\u0013J\u0010\u0010-\u001a\u00020\u001e2\u0006\u0010.\u001a\u00020/H\u0016J\b\u00100\u001a\u00020\u0011H\u0002R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0012\u001a\u0004\u0018\u00010\u0013X\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\u00160\u0015X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u0017\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00160\u00190\u0018X\u0082\u0004¢\u0006\u0002\n\u0000¨\u00062"}, d2 = {"Lcz/acrobits/widget/AcrobitsWebView;", "Landroid/webkit/WebView;", "Lcz/acrobits/widget/WebViewLifecycle;", "context", "Landroid/content/Context;", "attrs", "Landroid/util/AttributeSet;", "defStyleAttr", "", "defStyleRes", "(Landroid/content/Context;Landroid/util/AttributeSet;II)V", "tag", "Ljava/lang/Void;", "(Landroid/content/Context;Landroid/util/AttributeSet;IILjava/lang/Void;)V", "backStackObservingWebViewClient", "Lcz/acrobits/browser/BackStackObservingWebViewClient;", "isPendingUrl", "", "onPdfRenderListener", "Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;", "queuedUrls", "Ljava/util/Queue;", "", "urlListeners", "Lcz/acrobits/libsoftphone/internal/ListenerHolder;", "Ljava/util/function/Consumer;", "addUrlListener", "Lcz/acrobits/commons/Disposable;", ServiceSpecificExtraArgs.CastExtraArgs.LISTENER, "destroy", "", "dumpCurrentState", "message", "goBack", "goBackOrForward", WizardWidget.Attributes.STEPS, "goForward", "loadUrl", "url", "logging", ExifInterface.GPS_DIRECTION_TRUE, "block", "Lkotlin/Function0;", "(Ljava/lang/String;Lkotlin/jvm/functions/Function0;)Ljava/lang/Object;", "setOnPdfRenderListener", "setWebViewClient", "client", "Landroid/webkit/WebViewClient;", "shouldEnableWebViewDebugging", "Companion", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class AcrobitsWebView extends WebView implements WebViewLifecycle {
    public static final String MIME_PDF = "application/pdf";
    private static final boolean VERBOSE_LOGGING = false;
    private final BackStackObservingWebViewClient backStackObservingWebViewClient;
    private boolean isPendingUrl;
    private PdfViewer.OnPdfRenderListener onPdfRenderListener;
    private final Queue<String> queuedUrls;
    private final ListenerHolder<Consumer<String>> urlListeners;

    public static final Companion INSTANCE = new Companion(null);
    private static final Log LOG = WebViewLogProvider.createLog(AcrobitsWebView.class);
    private static final InstanceTracker<AcrobitsWebView> sInstances = new InstanceTracker<>();

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public AcrobitsWebView(Context context) {
        this(context, null, 0, 0, 14, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public AcrobitsWebView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0, 0, 12, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public AcrobitsWebView(Context context, AttributeSet attributeSet, int i) {
        this(context, attributeSet, i, 0, 8, null);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    @JvmStatic
    public static final void destroyAllWebViews() {
        INSTANCE.destroyAllWebViews();
    }

    @JvmStatic
    public static final void destroySession() {
        INSTANCE.destroySession();
    }

    private AcrobitsWebView(final Context context, AttributeSet attributeSet, int i, int i2, Void r6) {
        super(context, attributeSet, i, i2);
        this.queuedUrls = new ArrayDeque();
        this.urlListeners = new ListenerHolder<>();
        Handler handler = getHandler();
        BackStackObservingWebViewClient backStackObservingWebViewClient = new BackStackObservingWebViewClient(handler == null ? new Handler(Looper.getMainLooper()) : handler, new WebViewClient(), new AcrobitsWebView$backStackObservingWebViewClient$1(this));
        this.backStackObservingWebViewClient = backStackObservingWebViewClient;
        sInstances.add(this);
        WebSettings settings = getSettings();
        settings.setJavaScriptEnabled(true);
        settings.setBuiltInZoomControls(true);
        settings.setSupportZoom(true);
        if (Instance.preferences != null) {
            String str = GuiContext.instance().webUserAgent.get();
            if (!TextUtils.isEmpty(str)) {
                settings.setUserAgentString(str);
            }
        }
        settings.setAllowUniversalAccessFromFileURLs(true);
        settings.setDomStorageEnabled(true);
        settings.setMixedContentMode(2);
        setFocusableInTouchMode(true);
        setFocusable(true);
        boolean shouldEnableWebViewDebugging = shouldEnableWebViewDebugging();
        WebView.setWebContentsDebuggingEnabled(shouldEnableWebViewDebugging);
        LOG.info("Remote debugging enabled: " + shouldEnableWebViewDebugging, new Object[0]);
        setDownloadListener(new DownloadListener() {
            private PdfViewerInterface pdfViewer;

            @Override
            public void onDownloadStart(String url, String userAgent, String contentDisposition, String mimeType, long contentLength) {
                Intrinsics.checkNotNullParameter(url, "url");
                Intrinsics.checkNotNullParameter(userAgent, "userAgent");
                Intrinsics.checkNotNullParameter(contentDisposition, "contentDisposition");
                Intrinsics.checkNotNullParameter(mimeType, "mimeType");
                PdfViewerInterface pdfViewerInterface = this.pdfViewer;
                if (pdfViewerInterface != null) {
                    pdfViewerInterface.release();
                }
                if (Intrinsics.areEqual(AcrobitsWebView.MIME_PDF, mimeType)) {
                    PdfViewerInterface create = PdfViewer.create(AcrobitsWebView.this, new Size(AndroidUtil.getScreenWidth(), AndroidUtil.getScreenHeight()), (PdfViewer.OnPdfRenderListener) null);
                    create.setListener(AcrobitsWebView.this.onPdfRenderListener);
                    create.loadPdf(url);
                    this.pdfViewer = create;
                    return;
                }
                context.startActivity(new Intent(Activity.ACTION_VIEW, Uri.parse(url)));
            }
        });
        super.setWebViewClient(backStackObservingWebViewClient);
        backStackObservingWebViewClient.injectInterface(this);
    }

    @Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\b\u0010\f\u001a\u00020\rH\u0007J\b\u0010\u000e\u001a\u00020\rH\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0086T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082D¢\u0006\u0002\n\u0000R\u0014\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u000b0\nX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcz/acrobits/widget/AcrobitsWebView$Companion;", "", "()V", "LOG", "Lcz/acrobits/ali/Log;", "MIME_PDF", "", "VERBOSE_LOGGING", "", "sInstances", "Lcz/acrobits/util/InstanceTracker;", "Lcz/acrobits/widget/AcrobitsWebView;", "destroyAllWebViews", "", "destroySession", "GUI_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public static final void destroyAllWebViews$lambda$0(AcrobitsWebView obj) {
            Intrinsics.checkNotNullParameter(obj, "obj");
            obj.destroy();
        }

        @JvmStatic
        public final void destroyAllWebViews() {
            AcrobitsWebView.sInstances.accept((Consumer) new Consumer() {
                @Override
                public final void accept(Object obj) {
                    AcrobitsWebView.Companion.destroyAllWebViews$lambda$0((AcrobitsWebView) obj);
                }

                @Override
                public Consumer andThen(Consumer consumer) {
                    return Consumer.CC.$default$andThen(this, consumer);
                }
            });
        }

        @JvmStatic
        public final void destroySession() {
            destroyAllWebViews();
            WebStorage.getInstance().deleteAllData();
            CookieManager.getInstance().removeAllCookies(new ValueCallback() {
                @Override
                public final void onReceiveValue(Object obj) {
                    AcrobitsWebView.Companion.destroySession$lambda$1((Boolean) obj);
                }
            });
        }

        public static final void destroySession$lambda$1(Boolean bool) {
            CookieManager.getInstance().flush();
        }
    }

    public AcrobitsWebView(Context context, AttributeSet attributeSet, int i, int i2, int i3, DefaultConstructorMarker defaultConstructorMarker) {
        this(context, (i3 & 2) != 0 ? null : attributeSet, (i3 & 4) != 0 ? 0 : i, (i3 & 8) != 0 ? 0 : i2);
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public AcrobitsWebView(Context context, AttributeSet attributeSet, int i, int i2) {
        this(r2, attributeSet, i, i2, null);
        Intrinsics.checkNotNullParameter(context, "context");
        Context wrap = WebViewContextWrapper.wrap(context);
        Intrinsics.checkNotNullExpressionValue(wrap, "wrap(context)");
    }

    public final Disposable addUrlListener(Consumer<String> listener) {
        Intrinsics.checkNotNullParameter(listener, "listener");
        Disposable add = this.urlListeners.add(listener);
        Intrinsics.checkNotNullExpressionValue(add, "urlListeners.add(listener)");
        return add;
    }

    @Override
    public void setWebViewClient(WebViewClient client) {
        Intrinsics.checkNotNullParameter(client, "client");
        this.backStackObservingWebViewClient.replaceParentClient(client);
    }

    @Override
    public void loadUrl(String url) {
        Intrinsics.checkNotNullParameter(url, "url");
        String str = "loadUrl(" + url + ")";
        try {
            boolean z = VERBOSE_LOGGING;
            if (z) {
                dumpCurrentState("BEFORE: " + str);
            }
            synchronized (this.queuedUrls) {
                if (this.isPendingUrl) {
                    this.queuedUrls.add(url);
                    if (z) {
                        dumpCurrentState("AFTER: " + str);
                        return;
                    }
                    return;
                }
                this.isPendingUrl = true;
                super.loadUrl(url);
                Unit unit = Unit.INSTANCE;
                Unit unit2 = Unit.INSTANCE;
                if (z) {
                    dumpCurrentState("AFTER: " + str);
                }
            }
        } catch (Throwable th) {
            if (VERBOSE_LOGGING) {
                dumpCurrentState("AFTER: " + str);
            }
            throw th;
        }
    }

    @Override
    public void goBackOrForward(int steps) {
        String str = "goBackOrForward(" + steps + ")";
        try {
            boolean z = VERBOSE_LOGGING;
            if (z) {
                dumpCurrentState("BEFORE: " + str);
            }
            super.goBackOrForward(steps);
            Unit unit = Unit.INSTANCE;
            if (z) {
                dumpCurrentState("AFTER: " + str);
            }
        } catch (Throwable th) {
            if (VERBOSE_LOGGING) {
                dumpCurrentState("AFTER: " + str);
            }
            throw th;
        }
    }

    private final boolean shouldEnableWebViewDebugging() {
        return SDK.debug || Application.instance().isTestBuild() || Application.instance().isTestProvisioning();
    }

    public final void setOnPdfRenderListener(PdfViewer.OnPdfRenderListener listener) {
        this.onPdfRenderListener = listener;
    }

    @Override
    public void destroy() {
        clearHistory();
        loadUrl("about:blank");
        onPause();
        removeAllViews();
        destroyDrawingCache();
        this.backStackObservingWebViewClient.removeInterface(this);
        super.destroy();
        sInstances.remove(this);
    }

    public final void dumpCurrentState(String message) {
        Log log = LOG;
        StringBuilder sb = new StringBuilder();
        sb.append("BackStack Session Dump:\n");
        sb.append("  message: " + message + "\n");
        sb.append("  url: " + getUrl() + "\n");
        sb.append("  lastUrl: " + this.backStackObservingWebViewClient.getLastUrl() + "\n");
        sb.append("  backForwardList:\n");
        WebBackForwardList copyBackForwardList = copyBackForwardList();
        Intrinsics.checkNotNullExpressionValue(copyBackForwardList, "copyBackForwardList()");
        int size = copyBackForwardList.getSize();
        int i = 0;
        while (i < size) {
            WebHistoryItem itemAtIndex = copyBackForwardList.getItemAtIndex(i);
            if (itemAtIndex != null) {
                String str = i == copyBackForwardList.getCurrentIndex() ? "*" : " ";
                sb.append("    " + str + " " + itemAtIndex.getUrl() + "\n");
            }
            i++;
        }
        sb.append("  canGoBack: " + canGoBack() + "\n");
        sb.append("  canGoForward: " + canGoForward() + "\n");
        log.debug(sb.toString(), new Object[0]);
    }

    private final <T> T logging(String message, Function0<? extends T> block) {
        try {
            boolean z = VERBOSE_LOGGING;
            if (z) {
                dumpCurrentState("BEFORE: " + message);
            }
            T invoke = block.invoke();
            InlineMarker.finallyStart(1);
            if (z) {
                dumpCurrentState("AFTER: " + message);
            }
            InlineMarker.finallyEnd(1);
            return invoke;
        } catch (Throwable th) {
            InlineMarker.finallyStart(1);
            if (VERBOSE_LOGGING) {
                dumpCurrentState("AFTER: " + message);
            }
            InlineMarker.finallyEnd(1);
            throw th;
        }
    }

    @Override
    public void goBack() {
        try {
            boolean z = VERBOSE_LOGGING;
            if (z) {
                dumpCurrentState("BEFORE: goBack");
            }
            super.goBack();
            Unit unit = Unit.INSTANCE;
            if (z) {
                dumpCurrentState("AFTER: goBack");
            }
        } catch (Throwable th) {
            if (VERBOSE_LOGGING) {
                dumpCurrentState("AFTER: goBack");
            }
            throw th;
        }
    }

    @Override
    public void goForward() {
        try {
            boolean z = VERBOSE_LOGGING;
            if (z) {
                dumpCurrentState("BEFORE: goForward");
            }
            super.goForward();
            Unit unit = Unit.INSTANCE;
            if (z) {
                dumpCurrentState("AFTER: goForward");
            }
        } catch (Throwable th) {
            if (VERBOSE_LOGGING) {
                dumpCurrentState("AFTER: goForward");
            }
            throw th;
        }
    }
}
