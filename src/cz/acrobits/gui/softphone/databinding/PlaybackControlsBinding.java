package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.RelativeLayout;
import android.widget.SeekBar;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class PlaybackControlsBinding implements ViewBinding {
    public final ImageView buttonPlayRecording;
    public final ImageView icMore;
    public final TextView playbackDuration;
    public final TextView playbackTime;
    private final RelativeLayout rootView;
    public final SeekBar seekPlayback;

    private PlaybackControlsBinding(RelativeLayout relativeLayout, ImageView imageView, ImageView imageView2, TextView textView, TextView textView2, SeekBar seekBar) {
        this.rootView = relativeLayout;
        this.buttonPlayRecording = imageView;
        this.icMore = imageView2;
        this.playbackDuration = textView;
        this.playbackTime = textView2;
        this.seekPlayback = seekBar;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static PlaybackControlsBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static PlaybackControlsBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.playback_controls, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static PlaybackControlsBinding bind(View view) {
        int i = R.id.button_play_recording;
        ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
        if (imageView != null) {
            i = R.id.ic_more;
            ImageView imageView2 = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView2 != null) {
                i = R.id.playback_duration;
                TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView != null) {
                    i = R.id.playback_time;
                    TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView2 != null) {
                        i = R.id.seek_playback;
                        SeekBar seekBar = (SeekBar) ViewBindings.findChildViewById(view, i);
                        if (seekBar != null) {
                            return new PlaybackControlsBinding((RelativeLayout) view, imageView, imageView2, textView, textView2, seekBar);
                        }
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
