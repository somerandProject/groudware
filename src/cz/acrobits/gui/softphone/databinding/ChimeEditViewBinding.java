package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.EditText;
import android.widget.ImageView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import java.util.Objects;

public final class ChimeEditViewBinding implements ViewBinding {
    public final EditText editText;
    public final ImageView iconView;
    private final View rootView;

    private ChimeEditViewBinding(View view, EditText editText, ImageView imageView) {
        this.rootView = view;
        this.editText = editText;
        this.iconView = imageView;
    }

    @Override
    public View getRoot() {
        return this.rootView;
    }

    public static ChimeEditViewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup) {
        Objects.requireNonNull(viewGroup, "parent");
        layoutInflater.inflate(R.layout.chime_edit_view, viewGroup);
        return bind(viewGroup);
    }

    public static ChimeEditViewBinding bind(View view) {
        int i = R.id.edit_text;
        EditText editText = (EditText) ViewBindings.findChildViewById(view, i);
        if (editText != null) {
            i = R.id.icon_view;
            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView != null) {
                return new ChimeEditViewBinding(view, editText, imageView);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
