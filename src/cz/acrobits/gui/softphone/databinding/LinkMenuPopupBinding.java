package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class LinkMenuPopupBinding implements ViewBinding {
    public final FrameLayout iconContainer;
    public final ImageView menuIcon;
    public final TextView menuText;
    private final RelativeLayout rootView;

    private LinkMenuPopupBinding(RelativeLayout relativeLayout, FrameLayout frameLayout, ImageView imageView, TextView textView) {
        this.rootView = relativeLayout;
        this.iconContainer = frameLayout;
        this.menuIcon = imageView;
        this.menuText = textView;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static LinkMenuPopupBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static LinkMenuPopupBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.link_menu_popup, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static LinkMenuPopupBinding bind(View view) {
        int i = R.id.icon_container;
        FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
        if (frameLayout != null) {
            i = R.id.menu_icon;
            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView != null) {
                i = R.id.menu_text;
                TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView != null) {
                    return new LinkMenuPopupBinding((RelativeLayout) view, frameLayout, imageView, textView);
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
