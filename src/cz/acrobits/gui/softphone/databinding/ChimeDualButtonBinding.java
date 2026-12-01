package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.button.MaterialButton;
import cz.acrobits.gui.softphone.R;
import java.util.Objects;

public final class ChimeDualButtonBinding implements ViewBinding {
    public final MaterialButton leftButton;
    public final MaterialButton rightButton;
    private final View rootView;

    private ChimeDualButtonBinding(View view, MaterialButton materialButton, MaterialButton materialButton2) {
        this.rootView = view;
        this.leftButton = materialButton;
        this.rightButton = materialButton2;
    }

    @Override
    public View getRoot() {
        return this.rootView;
    }

    public static ChimeDualButtonBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup) {
        Objects.requireNonNull(viewGroup, "parent");
        layoutInflater.inflate(R.layout.chime_dual_button, viewGroup);
        return bind(viewGroup);
    }

    public static ChimeDualButtonBinding bind(View view) {
        int i = R.id.left_button;
        MaterialButton materialButton = (MaterialButton) ViewBindings.findChildViewById(view, i);
        if (materialButton != null) {
            i = R.id.right_button;
            MaterialButton materialButton2 = (MaterialButton) ViewBindings.findChildViewById(view, i);
            if (materialButton2 != null) {
                return new ChimeDualButtonBinding(view, materialButton, materialButton2);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
