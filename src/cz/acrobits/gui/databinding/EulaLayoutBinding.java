package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ProgressBar;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;
import cz.acrobits.widget.AcrobitsWebView;

public final class EulaLayoutBinding implements ViewBinding {
    public final AcrobitsWebView eulaWebWeb;
    public final ProgressBar progressBar;
    private final FrameLayout rootView;

    private EulaLayoutBinding(FrameLayout frameLayout, AcrobitsWebView acrobitsWebView, ProgressBar progressBar) {
        this.rootView = frameLayout;
        this.eulaWebWeb = acrobitsWebView;
        this.progressBar = progressBar;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static EulaLayoutBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static EulaLayoutBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.eula_layout, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static EulaLayoutBinding bind(View view) {
        int i = R.id.eula_web_web;
        AcrobitsWebView acrobitsWebView = (AcrobitsWebView) ViewBindings.findChildViewById(view, i);
        if (acrobitsWebView != null) {
            i = R.id.progress_bar;
            ProgressBar progressBar = (ProgressBar) ViewBindings.findChildViewById(view, i);
            if (progressBar != null) {
                return new EulaLayoutBinding((FrameLayout) view, acrobitsWebView, progressBar);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
