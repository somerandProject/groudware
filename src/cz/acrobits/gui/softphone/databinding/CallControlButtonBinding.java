package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.FloatActionButton;

public final class CallControlButtonBinding implements ViewBinding {
    public final FloatActionButton ActionBtn;
    public final TextView ActionTitle;
    public final Guideline endGuide;
    private final ConstraintLayout rootView;
    public final Guideline startGuide;

    private CallControlButtonBinding(ConstraintLayout constraintLayout, FloatActionButton floatActionButton, TextView textView, Guideline guideline, Guideline guideline2) {
        this.rootView = constraintLayout;
        this.ActionBtn = floatActionButton;
        this.ActionTitle = textView;
        this.endGuide = guideline;
        this.startGuide = guideline2;
    }

    @Override
    public ConstraintLayout getRoot() {
        return this.rootView;
    }

    public static CallControlButtonBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static CallControlButtonBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.call_control_button, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static CallControlButtonBinding bind(View view) {
        int i = R.id._action_btn;
        FloatActionButton floatActionButton = (FloatActionButton) ViewBindings.findChildViewById(view, i);
        if (floatActionButton != null) {
            i = R.id._action_title;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                i = R.id.end_guide;
                Guideline guideline = (Guideline) ViewBindings.findChildViewById(view, i);
                if (guideline != null) {
                    i = R.id.start_guide;
                    Guideline guideline2 = (Guideline) ViewBindings.findChildViewById(view, i);
                    if (guideline2 != null) {
                        return new CallControlButtonBinding((ConstraintLayout) view, floatActionButton, textView, guideline, guideline2);
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
