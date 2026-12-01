package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.appcompat.widget.AppCompatButton;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.textfield.TextInputEditText;
import cz.acrobits.gui.softphone.R;

public final class PrefkeyDialogBinding implements ViewBinding {
    public final AppCompatButton get;
    public final TextInputEditText key;
    private final LinearLayout rootView;
    public final AppCompatButton set;
    public final TextInputEditText value;

    private PrefkeyDialogBinding(LinearLayout linearLayout, AppCompatButton appCompatButton, TextInputEditText textInputEditText, AppCompatButton appCompatButton2, TextInputEditText textInputEditText2) {
        this.rootView = linearLayout;
        this.get = appCompatButton;
        this.key = textInputEditText;
        this.set = appCompatButton2;
        this.value = textInputEditText2;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static PrefkeyDialogBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static PrefkeyDialogBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.prefkey_dialog, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static PrefkeyDialogBinding bind(View view) {
        int i = R.id.get;
        AppCompatButton appCompatButton = (AppCompatButton) ViewBindings.findChildViewById(view, i);
        if (appCompatButton != null) {
            i = R.id.key;
            TextInputEditText textInputEditText = (TextInputEditText) ViewBindings.findChildViewById(view, i);
            if (textInputEditText != null) {
                i = R.id.set;
                AppCompatButton appCompatButton2 = (AppCompatButton) ViewBindings.findChildViewById(view, i);
                if (appCompatButton2 != null) {
                    i = R.id.value;
                    TextInputEditText textInputEditText2 = (TextInputEditText) ViewBindings.findChildViewById(view, i);
                    if (textInputEditText2 != null) {
                        return new PrefkeyDialogBinding((LinearLayout) view, appCompatButton, textInputEditText, appCompatButton2, textInputEditText2);
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
