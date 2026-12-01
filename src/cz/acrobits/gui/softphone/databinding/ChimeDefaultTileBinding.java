package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import java.util.Objects;

public final class ChimeDefaultTileBinding implements ViewBinding {
    private final View rootView;
    public final FrameLayout tileIconLayout;
    public final ImageView tileIconView;

    private ChimeDefaultTileBinding(View view, FrameLayout frameLayout, ImageView imageView) {
        this.rootView = view;
        this.tileIconLayout = frameLayout;
        this.tileIconView = imageView;
    }

    @Override
    public View getRoot() {
        return this.rootView;
    }

    public static ChimeDefaultTileBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup) {
        Objects.requireNonNull(viewGroup, "parent");
        layoutInflater.inflate(R.layout.chime_default_tile, viewGroup);
        return bind(viewGroup);
    }

    public static ChimeDefaultTileBinding bind(View view) {
        int i = R.id.tile_icon_layout;
        FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
        if (frameLayout != null) {
            i = R.id.tile_icon_view;
            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView != null) {
                return new ChimeDefaultTileBinding(view, frameLayout, imageView);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
