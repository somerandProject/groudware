package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.MenuTouchIntercepter;

public final class GalleryPopupBinding implements ViewBinding {
    public final LinearLayout menuContainer;
    public final LinearLayout menuContainerRow2;
    private final MenuTouchIntercepter rootView;

    private GalleryPopupBinding(MenuTouchIntercepter menuTouchIntercepter, LinearLayout linearLayout, LinearLayout linearLayout2) {
        this.rootView = menuTouchIntercepter;
        this.menuContainer = linearLayout;
        this.menuContainerRow2 = linearLayout2;
    }

    @Override
    public MenuTouchIntercepter getRoot() {
        return this.rootView;
    }

    public static GalleryPopupBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static GalleryPopupBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.gallery_popup, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static GalleryPopupBinding bind(View view) {
        int i = R.id.menu_container;
        LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
        if (linearLayout != null) {
            i = R.id.menu_container_row2;
            LinearLayout linearLayout2 = (LinearLayout) ViewBindings.findChildViewById(view, i);
            if (linearLayout2 != null) {
                return new GalleryPopupBinding((MenuTouchIntercepter) view, linearLayout, linearLayout2);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
