package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.textfield.TextInputEditText;
import com.google.android.material.textfield.TextInputLayout;
import cz.acrobits.gui.softphone.R;

public final class RestoreConfigurationsBinding implements ViewBinding {
    public final LinearLayout content;
    public final TextInputLayout restoreInputLayout;
    public final TextInputEditText restorePath;
    private final LinearLayout rootView;

    private RestoreConfigurationsBinding(LinearLayout linearLayout, LinearLayout linearLayout2, TextInputLayout textInputLayout, TextInputEditText textInputEditText) {
        this.rootView = linearLayout;
        this.content = linearLayout2;
        this.restoreInputLayout = textInputLayout;
        this.restorePath = textInputEditText;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static RestoreConfigurationsBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static RestoreConfigurationsBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.restore_configurations, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static RestoreConfigurationsBinding bind(View view) {
        LinearLayout linearLayout = (LinearLayout) view;
        int i = R.id.restore_input_layout;
        TextInputLayout textInputLayout = (TextInputLayout) ViewBindings.findChildViewById(view, i);
        if (textInputLayout != null) {
            i = R.id.restore_path;
            TextInputEditText textInputEditText = (TextInputEditText) ViewBindings.findChildViewById(view, i);
            if (textInputEditText != null) {
                return new RestoreConfigurationsBinding(linearLayout, linearLayout, textInputLayout, textInputEditText);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
