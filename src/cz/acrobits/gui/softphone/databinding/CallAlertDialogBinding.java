package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.FrameLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class CallAlertDialogBinding implements ViewBinding {
    public final FrameLayout customView;
    public final TextView message;
    public final Button negative;
    public final Button positive;
    private final FrameLayout rootView;
    public final TextView title;

    private CallAlertDialogBinding(FrameLayout frameLayout, FrameLayout frameLayout2, TextView textView, Button button, Button button2, TextView textView2) {
        this.rootView = frameLayout;
        this.customView = frameLayout2;
        this.message = textView;
        this.negative = button;
        this.positive = button2;
        this.title = textView2;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static CallAlertDialogBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static CallAlertDialogBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.call_alert_dialog, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static CallAlertDialogBinding bind(View view) {
        int i = R.id.custom_view;
        FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
        if (frameLayout != null) {
            i = R.id.message;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                i = R.id.negative;
                Button button = (Button) ViewBindings.findChildViewById(view, i);
                if (button != null) {
                    i = R.id.positive;
                    Button button2 = (Button) ViewBindings.findChildViewById(view, i);
                    if (button2 != null) {
                        i = R.id.title;
                        TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                        if (textView2 != null) {
                            return new CallAlertDialogBinding((FrameLayout) view, frameLayout, textView, button, button2, textView2);
                        }
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
