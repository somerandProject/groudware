package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.ProgressBar;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;
import cz.acrobits.widget.AcrobitsWebView;

public final class BrowserActivityLayoutBinding implements ViewBinding {
    private final ConstraintLayout rootView;
    public final AcrobitsWebView webView;
    public final Button webViewAction;
    public final ProgressBar webViewProgressBar;

    private BrowserActivityLayoutBinding(ConstraintLayout constraintLayout, AcrobitsWebView acrobitsWebView, Button button, ProgressBar progressBar) {
        this.rootView = constraintLayout;
        this.webView = acrobitsWebView;
        this.webViewAction = button;
        this.webViewProgressBar = progressBar;
    }

    @Override
    public ConstraintLayout getRoot() {
        return this.rootView;
    }

    public static BrowserActivityLayoutBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static BrowserActivityLayoutBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.browser_activity_layout, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static BrowserActivityLayoutBinding bind(View view) {
        int i = R.id.web_view;
        AcrobitsWebView acrobitsWebView = (AcrobitsWebView) ViewBindings.findChildViewById(view, i);
        if (acrobitsWebView != null) {
            i = R.id.web_view_action;
            Button button = (Button) ViewBindings.findChildViewById(view, i);
            if (button != null) {
                i = R.id.web_view_progress_bar;
                ProgressBar progressBar = (ProgressBar) ViewBindings.findChildViewById(view, i);
                if (progressBar != null) {
                    return new BrowserActivityLayoutBinding((ConstraintLayout) view, acrobitsWebView, button, progressBar);
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
