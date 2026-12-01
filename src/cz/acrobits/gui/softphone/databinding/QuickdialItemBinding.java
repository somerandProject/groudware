package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.ContactCircleView;

public final class QuickdialItemBinding implements ViewBinding {
    public final TextView blfStatus;
    public final ImageView deleteQd;
    public final TextView name;
    public final ContactCircleView photo;
    public final LinearLayout quickdialContainer;
    private final LinearLayout rootView;

    private QuickdialItemBinding(LinearLayout linearLayout, TextView textView, ImageView imageView, TextView textView2, ContactCircleView contactCircleView, LinearLayout linearLayout2) {
        this.rootView = linearLayout;
        this.blfStatus = textView;
        this.deleteQd = imageView;
        this.name = textView2;
        this.photo = contactCircleView;
        this.quickdialContainer = linearLayout2;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static QuickdialItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static QuickdialItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.quickdial_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static QuickdialItemBinding bind(View view) {
        int i = R.id.blf_status;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            i = R.id.delete_qd;
            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView != null) {
                i = R.id.name;
                TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView2 != null) {
                    i = R.id.photo;
                    ContactCircleView contactCircleView = (ContactCircleView) ViewBindings.findChildViewById(view, i);
                    if (contactCircleView != null) {
                        LinearLayout linearLayout = (LinearLayout) view;
                        return new QuickdialItemBinding(linearLayout, textView, imageView, textView2, contactCircleView, linearLayout);
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
