package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.viewbinding.ViewBinding;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.call.widget.VideoView;
import java.util.Objects;

public final class VideoViewBinding implements ViewBinding {
    private final VideoView rootView;

    private VideoViewBinding(VideoView videoView) {
        this.rootView = videoView;
    }

    @Override
    public VideoView getRoot() {
        return this.rootView;
    }

    public static VideoViewBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static VideoViewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.video_view, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static VideoViewBinding bind(View view) {
        Objects.requireNonNull(view, "rootView");
        return new VideoViewBinding((VideoView) view);
    }
}
