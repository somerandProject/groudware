package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class QrscannerBinding implements ViewBinding {
    public final ImageView btnGallery;
    public final FrameLayout qrScannerIndicator;
    public final FrameLayout qrScannerRoot;
    public final FrameLayout qrcodePreviewContainer;
    private final FrameLayout rootView;

    private QrscannerBinding(FrameLayout frameLayout, ImageView imageView, FrameLayout frameLayout2, FrameLayout frameLayout3, FrameLayout frameLayout4) {
        this.rootView = frameLayout;
        this.btnGallery = imageView;
        this.qrScannerIndicator = frameLayout2;
        this.qrScannerRoot = frameLayout3;
        this.qrcodePreviewContainer = frameLayout4;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static QrscannerBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static QrscannerBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.qrscanner, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static QrscannerBinding bind(View view) {
        int i = R.id.btn_gallery;
        ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
        if (imageView != null) {
            i = R.id.qr_scanner_indicator;
            FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
            if (frameLayout != null) {
                FrameLayout frameLayout2 = (FrameLayout) view;
                i = R.id.qrcode_preview_container;
                FrameLayout frameLayout3 = (FrameLayout) ViewBindings.findChildViewById(view, i);
                if (frameLayout3 != null) {
                    return new QrscannerBinding(frameLayout2, imageView, frameLayout, frameLayout2, frameLayout3);
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
