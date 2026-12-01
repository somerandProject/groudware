package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.ProgressBar;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class AttachmentThumbViewBinding implements ViewBinding {
    private final FrameLayout rootView;
    public final TextView thumbCount;
    public final ImageView thumbOverlay;
    public final ProgressBar thumbProgressBar;
    public final ImageView thumbView;

    private AttachmentThumbViewBinding(FrameLayout frameLayout, TextView textView, ImageView imageView, ProgressBar progressBar, ImageView imageView2) {
        this.rootView = frameLayout;
        this.thumbCount = textView;
        this.thumbOverlay = imageView;
        this.thumbProgressBar = progressBar;
        this.thumbView = imageView2;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static AttachmentThumbViewBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static AttachmentThumbViewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.attachment_thumb_view, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static AttachmentThumbViewBinding bind(View view) {
        int i = R.id.thumb_count;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            i = R.id.thumb_overlay;
            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView != null) {
                i = R.id.thumb_progress_bar;
                ProgressBar progressBar = (ProgressBar) ViewBindings.findChildViewById(view, i);
                if (progressBar != null) {
                    i = R.id.thumb_view;
                    ImageView imageView2 = (ImageView) ViewBindings.findChildViewById(view, i);
                    if (imageView2 != null) {
                        return new AttachmentThumbViewBinding((FrameLayout) view, textView, imageView, progressBar, imageView2);
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
