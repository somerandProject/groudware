package cz.acrobits.content;

import android.app.Dialog;
import android.content.DialogInterface;
import android.os.Bundle;
import android.os.Handler;
import android.view.View;
import android.view.ViewGroup;
import android.webkit.WebView;
import android.webkit.WebViewClient;
import android.widget.ProgressBar;
import androidx.appcompat.app.AlertDialog;
import androidx.fragment.app.DialogFragment;
import com.bumptech.glide.load.Key;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.gui.R;
import cz.acrobits.util.Util;
import cz.acrobits.util.ViewUtil;

public class EulaDialogBase extends DialogFragment {
    DialogInterface.OnDismissListener mOnDismissListener;

    protected int getTitle() {
        return 0;
    }

    protected void onAgreed() {
        GuiContext.instance().eulaAgreed.set(true);
        GuiContext.instance().eulaProcessed();
    }

    @Override
    public Dialog onCreateDialog(Bundle bundle) {
        AlertDialog.Builder builder = new AlertDialog.Builder(getActivity());
        int title = getTitle();
        if (title != 0) {
            builder.setTitle(title);
        }
        builder.setView(getEulaView());
        setCancelable(false);
        builder.setPositiveButton(R.string.agree, new DialogInterface.OnClickListener() {
            @Override
            public final void onClick(DialogInterface dialogInterface, int i) {
                EulaDialogBase.this.m335lambda$onCreateDialog$0$czacrobitscontentEulaDialogBase(dialogInterface, i);
            }
        });
        AlertDialog create = builder.create();
        ViewUtil.setDialogShowListener(create);
        return create;
    }

    public void m335lambda$onCreateDialog$0$czacrobitscontentEulaDialogBase(DialogInterface dialogInterface, int i) {
        onAgreed();
    }

    protected View getEulaView() {
        View inflate = getActivity().getLayoutInflater().inflate(R.layout.eula_layout, (ViewGroup) null);
        WebView webView = (WebView) inflate.findViewById(R.id.eula_web_web);
        webView.setWebViewClient(new AnonymousClass1((ProgressBar) inflate.findViewById(R.id.progress_bar)));
        webView.loadData(Util.getEulaFromTheme(), "text/html", Key.STRING_CHARSET_NAME);
        return inflate;
    }

    class AnonymousClass1 extends WebViewClient {
        final ProgressBar val$progressBar;

        AnonymousClass1(ProgressBar progressBar) {
            this.val$progressBar = progressBar;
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
    public void onDismiss(DialogInterface dialogInterface) {
        super.onDismiss(dialogInterface);
        DialogInterface.OnDismissListener onDismissListener = this.mOnDismissListener;
        if (onDismissListener != null) {
            onDismissListener.onDismiss(dialogInterface);
        }
    }

    public void setOnDismissListener(DialogInterface.OnDismissListener onDismissListener) {
        this.mOnDismissListener = onDismissListener;
    }
}
