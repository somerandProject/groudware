package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.Switch;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class WizardFullscreenCallsFragmentBinding implements ViewBinding {
    public final Switch fullscreenSwitch;
    public final ImageView image;
    public final TextView permissionWarning;
    private final LinearLayout rootView;
    public final TextView text;
    public final TextView title;

    private WizardFullscreenCallsFragmentBinding(LinearLayout linearLayout, Switch r2, ImageView imageView, TextView textView, TextView textView2, TextView textView3) {
        this.rootView = linearLayout;
        this.fullscreenSwitch = r2;
        this.image = imageView;
        this.permissionWarning = textView;
        this.text = textView2;
        this.title = textView3;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static WizardFullscreenCallsFragmentBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static WizardFullscreenCallsFragmentBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.wizard_fullscreen_calls_fragment, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static WizardFullscreenCallsFragmentBinding bind(View view) {
        int i = R.id.fullscreen_switch;
        Switch r4 = (Switch) ViewBindings.findChildViewById(view, i);
        if (r4 != null) {
            i = R.id.image;
            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView != null) {
                i = R.id.permission_warning;
                TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView != null) {
                    i = R.id.text;
                    TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView2 != null) {
                        i = R.id.title;
                        TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                        if (textView3 != null) {
                            return new WizardFullscreenCallsFragmentBinding((LinearLayout) view, r4, imageView, textView, textView2, textView3);
                        }
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
