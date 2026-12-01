package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import java.util.Objects;

public final class ContactDetailListActionBinding implements ViewBinding {
    private final ImageView rootView;
    public final ImageView secondAction;

    private ContactDetailListActionBinding(ImageView imageView, ImageView imageView2) {
        this.rootView = imageView;
        this.secondAction = imageView2;
    }

    @Override
    public ImageView getRoot() {
        return this.rootView;
    }

    public static ContactDetailListActionBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ContactDetailListActionBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.contact_detail_list_action, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ContactDetailListActionBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        ImageView imageView = (ImageView) view;
        return new ContactDetailListActionBinding(imageView, imageView);
    }
}
