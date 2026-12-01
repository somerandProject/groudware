package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;

public final class ChimeMeetingInfoAttendeeItemBinding implements ViewBinding {
    public final TextView attendeeEmail;
    private final FrameLayout rootView;

    private ChimeMeetingInfoAttendeeItemBinding(FrameLayout frameLayout, TextView textView) {
        this.rootView = frameLayout;
        this.attendeeEmail = textView;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static ChimeMeetingInfoAttendeeItemBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ChimeMeetingInfoAttendeeItemBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.chime_meeting_info_attendee_item, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ChimeMeetingInfoAttendeeItemBinding bind(View view) {
        int i = R.id.attendee_email;
        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
        if (textView != null) {
            return new ChimeMeetingInfoAttendeeItemBinding((FrameLayout) view, textView);
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
