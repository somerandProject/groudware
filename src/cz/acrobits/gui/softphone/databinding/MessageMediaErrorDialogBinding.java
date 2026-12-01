package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.appcompat.widget.LinearLayoutCompat;
import androidx.recyclerview.widget.RecyclerView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class MessageMediaErrorDialogBinding implements ViewBinding {
    public final RecyclerView dialogItems;
    public final TextView dialogTitle;
    public final ImageView dialogTitleImage;
    private final LinearLayoutCompat rootView;

    private MessageMediaErrorDialogBinding(LinearLayoutCompat linearLayoutCompat, RecyclerView recyclerView, TextView textView, ImageView imageView) {
        this.rootView = linearLayoutCompat;
        this.dialogItems = recyclerView;
        this.dialogTitle = textView;
        this.dialogTitleImage = imageView;
    }

    @Override
    public LinearLayoutCompat getRoot() {
        return this.rootView;
    }

    public static MessageMediaErrorDialogBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static MessageMediaErrorDialogBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.message_media_error_dialog, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static MessageMediaErrorDialogBinding bind(View view) {
        int i = R.id.dialog_items;
        RecyclerView recyclerView = (RecyclerView) ViewBindings.findChildViewById(view, i);
        if (recyclerView != null) {
            i = R.id.dialog_title;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                i = R.id.dialog_title_image;
                ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                if (imageView != null) {
                    return new MessageMediaErrorDialogBinding((LinearLayoutCompat) view, recyclerView, textView, imageView);
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
