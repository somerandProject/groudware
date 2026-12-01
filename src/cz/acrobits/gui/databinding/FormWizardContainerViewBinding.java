package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.FrameLayout;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.constraintlayout.widget.Guideline;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class FormWizardContainerViewBinding implements ViewBinding {
    private final ConstraintLayout rootView;
    public final Button wizardButtonCancel;
    public final FrameLayout wizardContainer;
    public final Guideline wizardContainerGuidelineHorizontal;

    private FormWizardContainerViewBinding(ConstraintLayout constraintLayout, Button button, FrameLayout frameLayout, Guideline guideline) {
        this.rootView = constraintLayout;
        this.wizardButtonCancel = button;
        this.wizardContainer = frameLayout;
        this.wizardContainerGuidelineHorizontal = guideline;
    }

    @Override
    public ConstraintLayout getRoot() {
        return this.rootView;
    }

    public static FormWizardContainerViewBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static FormWizardContainerViewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.form_wizard_container_view, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static FormWizardContainerViewBinding bind(View view) {
        int i = R.id.wizard_button_cancel;
        Button button = (Button) ViewBindings.findChildViewById(view, i);
        if (button != null) {
            i = R.id.wizard_container;
            FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
            if (frameLayout != null) {
                i = R.id.wizard_container_guideline_horizontal;
                Guideline guideline = (Guideline) ViewBindings.findChildViewById(view, i);
                if (guideline != null) {
                    return new FormWizardContainerViewBinding((ConstraintLayout) view, button, frameLayout, guideline);
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
