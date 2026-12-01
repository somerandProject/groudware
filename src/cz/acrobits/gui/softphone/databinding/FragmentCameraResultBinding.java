package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.RelativeLayout;
import android.widget.TextView;
import android.widget.VideoView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.CropableImageView;

public final class FragmentCameraResultBinding implements ViewBinding {
    public final TextView accept;
    public final RelativeLayout cameraPreviewContainer;
    public final RelativeLayout captureResultBottomControls;
    public final TextView discard;
    public final CropableImageView imageView;
    public final RelativeLayout mediaContainer;
    public final ImageView playView;
    public final TextView retake;
    private final RelativeLayout rootView;
    public final FrameLayout videoContainer;
    public final VideoView videoView;

    private FragmentCameraResultBinding(RelativeLayout relativeLayout, TextView textView, RelativeLayout relativeLayout2, RelativeLayout relativeLayout3, TextView textView2, CropableImageView cropableImageView, RelativeLayout relativeLayout4, ImageView imageView, TextView textView3, FrameLayout frameLayout, VideoView videoView) {
        this.rootView = relativeLayout;
        this.accept = textView;
        this.cameraPreviewContainer = relativeLayout2;
        this.captureResultBottomControls = relativeLayout3;
        this.discard = textView2;
        this.imageView = cropableImageView;
        this.mediaContainer = relativeLayout4;
        this.playView = imageView;
        this.retake = textView3;
        this.videoContainer = frameLayout;
        this.videoView = videoView;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static FragmentCameraResultBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static FragmentCameraResultBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.fragment_camera_result, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static FragmentCameraResultBinding bind(View view) {
        int i = R.id.accept;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            RelativeLayout relativeLayout = (RelativeLayout) view;
            i = R.id.capture_result_bottom_controls;
            RelativeLayout relativeLayout2 = (RelativeLayout) ViewBindings.findChildViewById(view, i);
            if (relativeLayout2 != null) {
                i = R.id.discard;
                TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView2 != null) {
                    i = R.id.image_view;
                    CropableImageView cropableImageView = (CropableImageView) ViewBindings.findChildViewById(view, i);
                    if (cropableImageView != null) {
                        i = R.id.media_container;
                        RelativeLayout relativeLayout3 = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                        if (relativeLayout3 != null) {
                            i = R.id.play_view;
                            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
                            if (imageView != null) {
                                i = R.id.retake;
                                TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                                if (textView3 != null) {
                                    i = R.id.video_container;
                                    FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
                                    if (frameLayout != null) {
                                        i = R.id.video_view;
                                        VideoView videoView = (VideoView) ViewBindings.findChildViewById(view, i);
                                        if (videoView != null) {
                                            return new FragmentCameraResultBinding(relativeLayout, textView, relativeLayout, relativeLayout2, textView2, cropableImageView, relativeLayout3, imageView, textView3, frameLayout, videoView);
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
