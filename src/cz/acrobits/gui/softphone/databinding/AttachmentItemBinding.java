package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.ProgressBar;
import android.widget.RelativeLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.PlaybackControlsView;

public final class AttachmentItemBinding implements ViewBinding {
    public final LinearLayout attachmentItemDeleteProgress;
    public final ProgressBar circularProgressBar;
    public final RelativeLayout graphicContainer;
    public final ImageView imageView;
    public final PlaybackControlsView playbackView;
    private final FrameLayout rootView;

    private AttachmentItemBinding(FrameLayout frameLayout, LinearLayout linearLayout, ProgressBar progressBar, RelativeLayout relativeLayout, ImageView imageView, PlaybackControlsView playbackControlsView) {
        this.rootView = frameLayout;
        this.attachmentItemDeleteProgress = linearLayout;
        this.circularProgressBar = progressBar;
        this.graphicContainer = relativeLayout;
        this.imageView = imageView;
        this.playbackView = playbackControlsView;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static AttachmentItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static AttachmentItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.attachment_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static AttachmentItemBinding bind(View view) {
        int i = R.id.attachment_item_delete_progress;
        LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
        if (linearLayout != null) {
            i = R.id.circular_progress_bar;
            ProgressBar progressBar = (ProgressBar) ViewBindings.findChildViewById(view, i);
            if (progressBar != null) {
                i = R.id.graphic_container;
                RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                if (relativeLayout != null) {
                    i = R.id.image_view;
                    ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                    if (imageView != null) {
                        i = R.id.playback_view;
                        PlaybackControlsView playbackControlsView = (PlaybackControlsView) ViewBindings.findChildViewById(view, i);
                        if (playbackControlsView != null) {
                            return new AttachmentItemBinding((FrameLayout) view, linearLayout, progressBar, relativeLayout, imageView, playbackControlsView);
                        }
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
