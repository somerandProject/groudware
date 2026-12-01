package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.FloatActionButton;
import java.util.Objects;

public final class FloatActionButtonBinding implements ViewBinding {
    public final FloatActionButton fab;
    private final FloatActionButton rootView;

    private FloatActionButtonBinding(FloatActionButton floatActionButton, FloatActionButton floatActionButton2) {
        this.rootView = floatActionButton;
        this.fab = floatActionButton2;
    }

    @Override
    public FloatActionButton getRoot() {
        return this.rootView;
    }

    public static FloatActionButtonBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static FloatActionButtonBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.float_action_button, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static FloatActionButtonBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        FloatActionButton floatActionButton = (FloatActionButton) view;
        return new FloatActionButtonBinding(floatActionButton, floatActionButton);
    }
}
