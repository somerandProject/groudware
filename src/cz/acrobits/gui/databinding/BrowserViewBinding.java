package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import android.widget.ProgressBar;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;
import cz.acrobits.widget.AcrobitsWebView;

public final class BrowserViewBinding implements ViewBinding {
    public final ProgressBar progressBar;
    public final FrameLayout progressView;
    private final LinearLayout rootView;
    public final AcrobitsWebView webView;

    private BrowserViewBinding(LinearLayout linearLayout, ProgressBar progressBar, FrameLayout frameLayout, AcrobitsWebView acrobitsWebView) {
        this.rootView = linearLayout;
        this.progressBar = progressBar;
        this.progressView = frameLayout;
        this.webView = acrobitsWebView;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static BrowserViewBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static BrowserViewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.browser_view, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static BrowserViewBinding bind(View view) {
        int i = R.id.progress_bar;
        ProgressBar progressBar = (ProgressBar) ViewBindings.findChildViewById(view, i);
        if (progressBar != null) {
            i = R.id.progress_view;
            FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
            if (frameLayout != null) {
                i = R.id.webView;
                AcrobitsWebView acrobitsWebView = (AcrobitsWebView) ViewBindings.findChildViewById(view, i);
                if (acrobitsWebView != null) {
                    return new BrowserViewBinding((LinearLayout) view, progressBar, frameLayout, acrobitsWebView);
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
