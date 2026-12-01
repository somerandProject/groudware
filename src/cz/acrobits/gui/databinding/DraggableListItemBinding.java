package cz.acrobits.gui.databinding;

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
import cz.acrobits.gui.R;

public final class DraggableListItemBinding implements ViewBinding {
    public final FrameLayout accountTypeCont;
    public final ImageView acountSwipeLIcon;
    public final ImageView acountSwipeRIcon;
    public final RelativeLayout controlContainer;
    public final TextView description;
    public final LinearLayout editAccountView;
    public final FrameLayout handle;
    public final ImageView leftImage;
    public final FrameLayout loginContainer;
    private final FrameLayout rootView;
    public final FrameLayout swipeBg;
    public final TextView title;

    private DraggableListItemBinding(FrameLayout frameLayout, FrameLayout frameLayout2, ImageView imageView, ImageView imageView2, RelativeLayout relativeLayout, TextView textView, LinearLayout linearLayout, FrameLayout frameLayout3, ImageView imageView3, FrameLayout frameLayout4, FrameLayout frameLayout5, TextView textView2) {
        this.rootView = frameLayout;
        this.accountTypeCont = frameLayout2;
        this.acountSwipeLIcon = imageView;
        this.acountSwipeRIcon = imageView2;
        this.controlContainer = relativeLayout;
        this.description = textView;
        this.editAccountView = linearLayout;
        this.handle = frameLayout3;
        this.leftImage = imageView3;
        this.loginContainer = frameLayout4;
        this.swipeBg = frameLayout5;
        this.title = textView2;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static DraggableListItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static DraggableListItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.draggable_list_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static DraggableListItemBinding bind(View view) {
        int i = R.id.account_type_cont;
        FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
        if (frameLayout != null) {
            i = R.id.acount_swipe_l_icon;
            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView != null) {
                i = R.id.acount_swipe_r_icon;
                ImageView imageView2 = (ImageView) ViewBindings.findChildViewById(view, i);
                if (imageView2 != null) {
                    i = R.id.control_container;
                    RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                    if (relativeLayout != null) {
                        i = R.id.description;
                        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                        if (textView != null) {
                            i = R.id.edit_account_view;
                            LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                            if (linearLayout != null) {
                                i = R.id.handle;
                                FrameLayout frameLayout2 = (FrameLayout) ViewBindings.findChildViewById(view, i);
                                if (frameLayout2 != null) {
                                    i = R.id.left_image;
                                    ImageView imageView3 = (ImageView) ViewBindings.findChildViewById(view, i);
                                    if (imageView3 != null) {
                                        i = R.id.login_container;
                                        FrameLayout frameLayout3 = (FrameLayout) ViewBindings.findChildViewById(view, i);
                                        if (frameLayout3 != null) {
                                            i = R.id.swipe_bg;
                                            FrameLayout frameLayout4 = (FrameLayout) ViewBindings.findChildViewById(view, i);
                                            if (frameLayout4 != null) {
                                                i = R.id.title;
                                                TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                                                if (textView2 != null) {
                                                    return new DraggableListItemBinding((FrameLayout) view, frameLayout, imageView, imageView2, relativeLayout, textView, linearLayout, frameLayout2, imageView3, frameLayout3, frameLayout4, textView2);
                                                }
                                            }
                                        }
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
