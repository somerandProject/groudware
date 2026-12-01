package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ProgressBar;
import androidx.appcompat.widget.Toolbar;
import androidx.coordinatorlayout.widget.CoordinatorLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.widget.AcrobitsWebView;

public final class ActivityAuthBinding implements ViewBinding {
    public final ProgressBar progressBar;
    private final CoordinatorLayout rootView;
    public final Toolbar toolbar;
    public final AcrobitsWebView webViewAuth;

    private ActivityAuthBinding(CoordinatorLayout coordinatorLayout, ProgressBar progressBar, Toolbar toolbar, AcrobitsWebView acrobitsWebView) {
        this.rootView = coordinatorLayout;
        this.progressBar = progressBar;
        this.toolbar = toolbar;
        this.webViewAuth = acrobitsWebView;
    }

    @Override
    public CoordinatorLayout getRoot() {
        return this.rootView;
    }

    public static ActivityAuthBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ActivityAuthBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.activity_auth, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ActivityAuthBinding bind(View view) {
        int i = R.id.progress_bar;
        ProgressBar progressBar = (ProgressBar) ViewBindings.findChildViewById(view, i);
        if (progressBar != null) {
            i = R.id.toolbar;
            Toolbar toolbar = (Toolbar) ViewBindings.findChildViewById(view, i);
            if (toolbar != null) {
                i = R.id.web_view_auth;
                AcrobitsWebView acrobitsWebView = (AcrobitsWebView) ViewBindings.findChildViewById(view, i);
                if (acrobitsWebView != null) {
                    return new ActivityAuthBinding((CoordinatorLayout) view, progressBar, toolbar, acrobitsWebView);
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
