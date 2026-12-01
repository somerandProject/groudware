package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class MeetingDurationItemBinding implements ViewBinding {
    public final TextView durationValue;
    private final FrameLayout rootView;

    private MeetingDurationItemBinding(FrameLayout frameLayout, TextView textView) {
        this.rootView = frameLayout;
        this.durationValue = textView;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static MeetingDurationItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static MeetingDurationItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.meeting_duration_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static MeetingDurationItemBinding bind(View view) {
        int i = R.id.duration_value;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            return new MeetingDurationItemBinding((FrameLayout) view, textView);
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
