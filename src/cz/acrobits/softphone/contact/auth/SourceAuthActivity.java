package cz.acrobits.softphone.contact.auth;

import android.content.DialogInterface;
import android.graphics.Bitmap;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.view.MenuItem;
import android.webkit.CookieManager;
import android.webkit.ValueCallback;
import android.webkit.WebStorage;
import android.webkit.WebView;
import android.webkit.WebViewClient;
import android.widget.ProgressBar;
import android.widget.Toast;
import androidx.appcompat.app.AlertDialog;
import androidx.appcompat.widget.Toolbar;
import cz.acrobits.app.Activity;
import cz.acrobits.content.GuiContext;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.contacts.ContactSource;
import cz.acrobits.libsoftphone.contacts.LoginState;
import cz.acrobits.libsoftphone.internal.ContactsUtil;
import cz.acrobits.util.ViewUtil;
import cz.acrobits.widget.AcrobitsWebView;

public abstract class SourceAuthActivity extends Activity {
    public static final String EXTRA_SHOW_ALERT = "extra_show_alert";
    public static final String EXTRA_URL_TO_LOAD = "extra_url_to_load";
    private boolean mAuthorized;
    private ProgressBar mProgressBar;
    private String mUrlToLoad;
    private AcrobitsWebView mWebView;

    protected abstract void cancelAuth();

    protected abstract ContactSource getContactSource();

    protected abstract int getErrorMessage();

    protected abstract void setAuthorizationCode(String str);

    @Override
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        String stringExtra = getIntent().getStringExtra(EXTRA_URL_TO_LOAD);
        this.mUrlToLoad = stringExtra;
        if (TextUtils.isEmpty(stringExtra)) {
            showErrorAndFinish();
            return;
        }
        setContentView(R.layout.activity_auth);
        setSupportActionBar((Toolbar) findViewById(R.id.toolbar));
        getSupportActionBar().setDisplayHomeAsUpEnabled(true);
        this.mProgressBar = (ProgressBar) findViewById(R.id.progress_bar);
        AcrobitsWebView acrobitsWebView = (AcrobitsWebView) findViewById(R.id.web_view_auth);
        this.mWebView = acrobitsWebView;
        acrobitsWebView.getSettings().setDisplayZoomControls(false);
        String userAgent = getUserAgent();
        if (!TextUtils.isEmpty(userAgent)) {
            this.mWebView.getSettings().setUserAgentString(userAgent);
        }
        SourceAuthParser parse = OAuthSourceAuthParser.parse(this.mUrlToLoad);
        if (!parse.hasRedirectUri()) {
            showErrorAndFinish();
            return;
        }
        final Uri redirectUri = parse.getRedirectUri();
        clearData();
        this.mWebView.setWebViewClient(new WebViewClient() {
            @Override
            public void onPageStarted(WebView webView, String str, Bitmap bitmap) {
                super.onPageStarted(webView, str, bitmap);
                SourceAuthActivity.this.displayProgressbar();
            }

            @Override
            public boolean shouldOverrideUrlLoading(WebView webView, String str) {
                SourceAuthParser parse2 = OAuthSourceAuthParser.parse(str);
                if (redirectUri.getScheme().equalsIgnoreCase(parse2.getUri().getScheme())) {
                    SourceAuthActivity.this.clearData();
                    if (parse2.hasAuthorizationCode()) {
                        SourceAuthActivity.this.mAuthorized = true;
                        SourceAuthActivity.this.setAuthorizationCode(parse2.getAuthorizationCode());
                    } else {
                        ContactsUtil.logOut(SourceAuthActivity.this.getContactSource());
                    }
                    SourceAuthActivity.this.finish();
                    return true;
                }
                return super.shouldOverrideUrlLoading(webView, str);
            }

            @Override
            public void onPageFinished(WebView webView, String str) {
                super.onPageFinished(webView, str);
                SourceAuthActivity.this.hideProgressbar();
            }
        });
    }

    @Override
    public boolean onOptionsItemSelected(MenuItem menuItem) {
        if (menuItem.getItemId() == 16908332) {
            finish();
            return true;
        }
        return super.onOptionsItemSelected(menuItem);
    }

    @Override
    protected void onStop() {
        super.onStop();
        if (!isFinishing() || isChangingConfigurations()) {
            return;
        }
        signOutIfNotAuthorized();
    }

    protected void signOutIfNotAuthorized() {
        if (isAuthorized()) {
            return;
        }
        ContactSource contactSource = getContactSource();
        if (!ContactsUtil.isContactSourceConfigured(contactSource) || ContactsUtil.getLoginState(contactSource) == LoginState.LoggedOut) {
            return;
        }
        ContactsUtil.logOut(contactSource);
    }

    protected void showErrorAndFinish() {
        Toast.makeText(this, getErrorMessage(), 0).show();
        finish();
    }

    protected void showConfirmationDialog(int i) {
        if (getIntent().getBooleanExtra(EXTRA_SHOW_ALERT, true)) {
            AlertDialog create = new AlertDialog.Builder(this).setTitle(R.string.confirmation).setMessage(i).setPositiveButton(R.string.continue_lbl, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i2) {
                    SourceAuthActivity.this.m984x3c69ace(dialogInterface, i2);
                }
            }).setNegativeButton(android.R.string.cancel, new DialogInterface.OnClickListener() {
                @Override
                public final void onClick(DialogInterface dialogInterface, int i2) {
                    SourceAuthActivity.this.m985x2d1af00f(dialogInterface, i2);
                }
            }).create();
            ViewUtil.setDialogShowListener(create);
            create.setOnCancelListener(new DialogInterface.OnCancelListener() {
                @Override
                public final void onCancel(DialogInterface dialogInterface) {
                    SourceAuthActivity.this.m986x566f4550(dialogInterface);
                }
            });
            create.show();
            return;
        }
        continueAuth();
    }

    public void m984x3c69ace(DialogInterface dialogInterface, int i) {
        continueAuth();
        dialogInterface.dismiss();
    }

    public void m985x2d1af00f(DialogInterface dialogInterface, int i) {
        cancelAuth();
        dialogInterface.dismiss();
        finish();
    }

    public void m986x566f4550(DialogInterface dialogInterface) {
        cancelAuth();
    }

    protected void continueAuth() {
        this.mWebView.loadUrl(getUrlToLoad());
    }

    public void clearData() {
        CookieManager.getInstance().removeAllCookies(new ValueCallback() {
            @Override
            public final void onReceiveValue(Object obj) {
                WebStorage.getInstance().deleteAllData();
            }
        });
    }

    private String getUrlToLoad() {
        return this.mUrlToLoad;
    }

    protected boolean isAuthorized() {
        return this.mAuthorized;
    }

    protected String getUserAgent() {
        return GuiContext.instance().webUserAgent.get();
    }

    protected void displayProgressbar() {
        ProgressBar progressBar = this.mProgressBar;
        if (progressBar == null) {
            return;
        }
        progressBar.setIndeterminate(true);
        this.mProgressBar.setVisibility(0);
    }

    protected void hideProgressbar() {
        ProgressBar progressBar = this.mProgressBar;
        if (progressBar == null || progressBar.getVisibility() != 0) {
            return;
        }
        this.mProgressBar.setVisibility(4);
    }
}
