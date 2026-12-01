package cz.acrobits.softphone.message;

import android.graphics.Bitmap;
import android.os.Bundle;
import android.text.TextUtils;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.webkit.JavascriptInterface;
import android.webkit.WebSettings;
import android.webkit.WebView;
import android.webkit.WebViewClient;
import androidx.fragment.app.DialogFragment;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.commons.util.StringUtil;
import cz.acrobits.libsoftphone.Instance;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.widget.AcrobitsWebView;
import java.io.IOException;

public class MessageActivationFragment extends DialogFragment {
    private static final Log LOG = new Log(MessageActivationFragment.class);
    private AcrobitsWebView mWebView;

    @Override
    public View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        AcrobitsWebView acrobitsWebView = new AcrobitsWebView(requireContext());
        this.mWebView = acrobitsWebView;
        WebSettings settings = acrobitsWebView.getSettings();
        settings.setJavaScriptEnabled(true);
        settings.setUseWideViewPort(true);
        settings.setLoadWithOverviewMode(true);
        settings.setBuiltInZoomControls(true);
        settings.setDisplayZoomControls(false);
        settings.setMediaPlaybackRequiresUserGesture(false);
        this.mWebView.setWebViewClient(new ActivationWebViewClient());
        String activationPageUrl = MessageUtil.getActivationPageUrl();
        if (TextUtils.isEmpty(activationPageUrl)) {
            dismiss();
        }
        this.mWebView.loadUrl(SoftphoneGuiContext.instance().replaceUrlParameters(activationPageUrl, Instance.Registration.getDefaultAccount().getXml()));
        this.mWebView.addJavascriptInterface(this, "AndroidInterface");
        return this.mWebView;
    }

    @JavascriptInterface
    public void onMessage(String str) {
        LOG.info(String.format("Got message from WebView: \"%s\"", str));
        if ("true".equals(str)) {
            AndroidUtil.handler.post(new Runnable() {
                @Override
                public final void run() {
                    MessageActivationFragment.this.m1096xbd80495f();
                }
            });
        }
    }

    public void m1096xbd80495f() {
        MessageUtil.startActivationAgent();
        dismiss();
    }

    public class ActivationWebViewClient extends WebViewClient {
        public ActivationWebViewClient() {
        }

        @Override
        public void onPageStarted(WebView webView, String str, Bitmap bitmap) {
            super.onPageStarted(webView, str, bitmap);
            if (MessageActivationFragment.this.getContext() == null) {
                MessageActivationFragment.LOG.warning("Fragment doesn't have context, will not inject activation script!");
                return;
            }
            try {
                webView.evaluateJavascript("javascript:" + String.format(StringUtil.readInputStreamToString(MessageActivationFragment.this.getContext().getAssets().open("communicator.js")), "Acrobits", "Acrobits"), null);
            } catch (IOException e) {
                MessageActivationFragment.LOG.fail("Failed to read communicator JavaScript: %s", e);
            }
        }
    }
}
