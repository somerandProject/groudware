package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.ContactCircleView;

public final class QuickdialItemHorizontalBinding implements ViewBinding {
    public final TextView blfStatus;
    public final LinearLayout contactActions;
    public final ImageView deleteQd;
    public final RelativeLayout item;
    public final TextView name;
    public final ContactCircleView photo;
    public final FrameLayout qdLayoutBase;
    public final RelativeLayout qdNameLayout;
    private final LinearLayout rootView;

    private QuickdialItemHorizontalBinding(LinearLayout linearLayout, TextView textView, LinearLayout linearLayout2, ImageView imageView, RelativeLayout relativeLayout, TextView textView2, ContactCircleView contactCircleView, FrameLayout frameLayout, RelativeLayout relativeLayout2) {
        this.rootView = linearLayout;
        this.blfStatus = textView;
        this.contactActions = linearLayout2;
        this.deleteQd = imageView;
        this.item = relativeLayout;
        this.name = textView2;
        this.photo = contactCircleView;
        this.qdLayoutBase = frameLayout;
        this.qdNameLayout = relativeLayout2;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static QuickdialItemHorizontalBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static QuickdialItemHorizontalBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.quickdial_item_horizontal, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static QuickdialItemHorizontalBinding bind(View view) {
        int i = R.id.blf_status;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            i = R.id.contact_actions;
            LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
            if (linearLayout != null) {
                i = R.id.delete_qd;
                ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                if (imageView != null) {
                    i = R.id.item;
                    RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                    if (relativeLayout != null) {
                        i = R.id.name;
                        TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                        if (textView2 != null) {
                            i = R.id.photo;
                            ContactCircleView contactCircleView = (ContactCircleView) ViewBindings.findChildViewById(view, i);
                            if (contactCircleView != null) {
                                i = R.id.qd_layout_base;
                                FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
                                if (frameLayout != null) {
                                    i = R.id.qd_name_layout;
                                    RelativeLayout relativeLayout2 = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                                    if (relativeLayout2 != null) {
                                        return new QuickdialItemHorizontalBinding((LinearLayout) view, textView, linearLayout, imageView, relativeLayout, textView2, contactCircleView, frameLayout, relativeLayout2);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
