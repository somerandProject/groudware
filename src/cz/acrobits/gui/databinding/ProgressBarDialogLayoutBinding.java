package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ProgressBar;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class ProgressBarDialogLayoutBinding implements ViewBinding {
    public final ProgressBar logsProgress;
    public final RelativeLayout logsProgressLayout;
    public final TextView logsProgressMessage;
    public final TextView logsProgressTitle;
    private final RelativeLayout rootView;

    private ProgressBarDialogLayoutBinding(RelativeLayout relativeLayout, ProgressBar progressBar, RelativeLayout relativeLayout2, TextView textView, TextView textView2) {
        this.rootView = relativeLayout;
        this.logsProgress = progressBar;
        this.logsProgressLayout = relativeLayout2;
        this.logsProgressMessage = textView;
        this.logsProgressTitle = textView2;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static ProgressBarDialogLayoutBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ProgressBarDialogLayoutBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.progress_bar_dialog_layout, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ProgressBarDialogLayoutBinding bind(View view) {
        int i = R.id.logsProgress;
        ProgressBar progressBar = (ProgressBar) ViewBindings.findChildViewById(view, i);
        if (progressBar != null) {
            RelativeLayout relativeLayout = (RelativeLayout) view;
            i = R.id.logsProgressMessage;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                i = R.id.logsProgressTitle;
                TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView2 != null) {
                    return new ProgressBarDialogLayoutBinding(relativeLayout, progressBar, relativeLayout, textView, textView2);
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
