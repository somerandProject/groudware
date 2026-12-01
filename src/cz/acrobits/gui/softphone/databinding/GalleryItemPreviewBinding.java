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

public final class GalleryItemPreviewBinding implements ViewBinding {
    public final TextView countView;
    public final RelativeLayout itemContainer;
    public final ImageView mediaType;
    public final TextView nameView;
    public final ImageView overlayView;
    private final FrameLayout rootView;
    public final FrameLayout selectedOverlayView;
    public final ImageView thumbnailView;

    private GalleryItemPreviewBinding(FrameLayout frameLayout, TextView textView, RelativeLayout relativeLayout, ImageView imageView, TextView textView2, ImageView imageView2, FrameLayout frameLayout2, ImageView imageView3) {
        this.rootView = frameLayout;
        this.countView = textView;
        this.itemContainer = relativeLayout;
        this.mediaType = imageView;
        this.nameView = textView2;
        this.overlayView = imageView2;
        this.selectedOverlayView = frameLayout2;
        this.thumbnailView = imageView3;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static GalleryItemPreviewBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static GalleryItemPreviewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.gallery_item_preview, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static GalleryItemPreviewBinding bind(View view) {
        int i = R.id.count_view;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            i = R.id.item_container;
            RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
            if (relativeLayout != null) {
                i = R.id.media_type;
                ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                if (imageView != null) {
                    i = R.id.name_view;
                    TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView2 != null) {
                        i = R.id.overlay_view;
                        ImageView imageView2 = (ImageView) ViewBindings.findChildViewById(view, i);
                        if (imageView2 != null) {
                            i = R.id.selected_overlay_view;
                            FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
                            if (frameLayout != null) {
                                i = R.id.thumbnail_view;
                                ImageView imageView3 = (ImageView) ViewBindings.findChildViewById(view, i);
                                if (imageView3 != null) {
                                    return new GalleryItemPreviewBinding((FrameLayout) view, textView, relativeLayout, imageView, textView2, imageView2, frameLayout, imageView3);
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
