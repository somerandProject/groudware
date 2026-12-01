package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.FloatActionButton;

public final class VoiceRecorderViewBinding implements ViewBinding {
    public final FloatActionButton recordView;
    private final RelativeLayout rootView;
    public final TextView timerView;

    private VoiceRecorderViewBinding(RelativeLayout relativeLayout, FloatActionButton floatActionButton, TextView textView) {
        this.rootView = relativeLayout;
        this.recordView = floatActionButton;
        this.timerView = textView;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static VoiceRecorderViewBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static VoiceRecorderViewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.voice_recorder_view, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static VoiceRecorderViewBinding bind(View view) {
        int i = R.id.record_view;
        FloatActionButton floatActionButton = (FloatActionButton) ViewBindings.findChildViewById(view, i);
        if (floatActionButton != null) {
            i = R.id.timer_view;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                return new VoiceRecorderViewBinding((RelativeLayout) view, floatActionButton, textView);
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
