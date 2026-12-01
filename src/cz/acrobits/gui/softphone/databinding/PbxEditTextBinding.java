package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.EditText;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import java.util.Objects;

public final class PbxEditTextBinding implements ViewBinding {
    private final EditText rootView;

    private PbxEditTextBinding(EditText editText) {
        this.rootView = editText;
    }

    @Override
    public EditText getRoot() {
        return this.rootView;
    }

    public static PbxEditTextBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static PbxEditTextBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.pbx_edit_text, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static PbxEditTextBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        return new PbxEditTextBinding((EditText) view);
    }
}
