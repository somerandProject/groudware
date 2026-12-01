package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import java.util.Objects;

public final class ContactDetailActionBinding implements ViewBinding {
    private final ImageView rootView;

    private ContactDetailActionBinding(ImageView imageView) {
        this.rootView = imageView;
    }

    @Override
    public ImageView getRoot() {
        return this.rootView;
    }

    public static ContactDetailActionBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ContactDetailActionBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.contact_detail_action, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ContactDetailActionBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        return new ContactDetailActionBinding((ImageView) view);
    }
}
