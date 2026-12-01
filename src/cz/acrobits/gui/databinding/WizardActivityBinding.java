package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class WizardActivityBinding implements ViewBinding {
    public final FrameLayout fragmentContainer;
    public final Button next;
    private final LinearLayout rootView;

    private WizardActivityBinding(LinearLayout linearLayout, FrameLayout frameLayout, Button button) {
        this.rootView = linearLayout;
        this.fragmentContainer = frameLayout;
        this.next = button;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static WizardActivityBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static WizardActivityBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.wizard_activity, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static WizardActivityBinding bind(View view) {
        int i = R.id.fragment_container;
        FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
        if (frameLayout != null) {
            i = R.id.next;
            Button button = (Button) ViewBindings.findChildViewById(view, i);
            if (button != null) {
                return new WizardActivityBinding((LinearLayout) view, frameLayout, button);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
