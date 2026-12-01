package cz.acrobits.wizard.fragment;

import android.os.Bundle;
import android.os.Handler;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.webkit.WebView;
import android.webkit.WebViewClient;
import android.widget.ProgressBar;
import androidx.core.net.MailTo;
import com.bumptech.glide.load.Key;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.content.GuiContext;
import cz.acrobits.gui.R;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.util.Util;
import cz.acrobits.widget.AcrobitsWebView;

public class EulaFragmentBase extends WizardFragment {
    private AcrobitsWebView mWebView;

    @Override
    public String getHiveID() {
        return "eula";
    }

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        super.onCreateView(layoutInflater, viewGroup, bundle);
        View eulaView = getEulaView();
        loadPage();
        return eulaView;
    }

    @Override
    public boolean shouldBeShown() {
        return !GuiContext.instance().eulaAgreed.get().booleanValue();
    }

    @Override
    public boolean onAgree() {
        GuiContext.instance().eulaAgreed.set(true);
        Instance.Registration.updateAll();
        return true;
    }

    protected View getEulaView() {
        View inflate = requireActivity().getLayoutInflater().inflate(getLayoutRes(), (ViewGroup) null);
        this.mWebView = (AcrobitsWebView) inflate.findViewById(R.id.eula_web_web);
        this.mWebView.setWebViewClient(new AnonymousClass1((ProgressBar) inflate.findViewById(R.id.progress_bar)));
        return inflate;
    }

    class AnonymousClass1 extends WebViewClient {
        final ProgressBar val$progressBar;

        AnonymousClass1(ProgressBar progressBar) {
            this.val$progressBar = progressBar;
        }

        @Override
        public boolean shouldOverrideUrlLoading(WebView webView, String str) {
            if (str.startsWith(MailTo.MAILTO_SCHEME) || str.startsWith("tel:")) {
                Util.openUrl(webView.getContext(), str);
                return true;
            }
            return super.shouldOverrideUrlLoading(webView, str);
        }

        @Override
        public void onPageFinished(WebView webView, String str) {
            super.onPageFinished(webView, str);
            Handler handler = AndroidUtil.handler;
            final ProgressBar progressBar = this.val$progressBar;
            handler.postDelayed(new Runnable() {
                @Override
                public final void run() {
                    progressBar.setVisibility(8);
                }
            }, 100L);
        }
    }

    @Override
    public String getNextButtonText() {
        return AndroidUtil.getResources().getString(R.string.agree);
    }

    protected void loadPage() {
        this.mWebView.loadData(Util.getEulaFromTheme().replace("%appname%", AndroidUtil.getApplicationName()), "text/html", Key.STRING_CHARSET_NAME);
    }

    protected int getLayoutRes() {
        return R.layout.eula_layout;
    }

    protected AcrobitsWebView getWebView() {
        return this.mWebView;
    }
}
