package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.VideoView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.CropableImageView;
import java.util.Objects;

public final class MediaViewBinding implements ViewBinding {
    public final CropableImageView imageView;
    public final ImageView playView;
    private final View rootView;
    public final FrameLayout videoContainer;
    public final VideoView videoView;

    private MediaViewBinding(View view, CropableImageView cropableImageView, ImageView imageView, FrameLayout frameLayout, VideoView videoView) {
        this.rootView = view;
        this.imageView = cropableImageView;
        this.playView = imageView;
        this.videoContainer = frameLayout;
        this.videoView = videoView;
    }

    @Override
    public View getRoot() {
        return this.rootView;
    }

    public static MediaViewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup) {
        Objects.requireNonNull(viewGroup, "parent");
        layoutInflater.inflate(R.layout.media_view, viewGroup);
        return bind(viewGroup);
    }

    public static MediaViewBinding bind(View view) {
        int i = R.id.image_view;
        CropableImageView cropableImageView = (CropableImageView) ViewBindings.findChildViewById(view, i);
        if (cropableImageView != null) {
            i = R.id.play_view;
            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView != null) {
                i = R.id.video_container;
                FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
                if (frameLayout != null) {
                    i = R.id.video_view;
                    VideoView videoView = (VideoView) ViewBindings.findChildViewById(view, i);
                    if (videoView != null) {
                        return new MediaViewBinding(view, cropableImageView, imageView, frameLayout, videoView);
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
