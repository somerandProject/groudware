package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.button.MaterialButton;
import cz.acrobits.gui.softphone.R;

public final class ActivityMeetingScheduleBinding implements ViewBinding {
    public final LinearLayout chimeScheduleMeetingCompleteLayout;
    public final MaterialButton confirmButton;
    public final TextView meetingScheduleCompleteTitle;
    public final FrameLayout meetingScheduleContainer;
    public final MaterialButton reviewButton;
    private final FrameLayout rootView;

    private ActivityMeetingScheduleBinding(FrameLayout frameLayout, LinearLayout linearLayout, MaterialButton materialButton, TextView textView, FrameLayout frameLayout2, MaterialButton materialButton2) {
        this.rootView = frameLayout;
        this.chimeScheduleMeetingCompleteLayout = linearLayout;
        this.confirmButton = materialButton;
        this.meetingScheduleCompleteTitle = textView;
        this.meetingScheduleContainer = frameLayout2;
        this.reviewButton = materialButton2;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static ActivityMeetingScheduleBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ActivityMeetingScheduleBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.activity_meeting_schedule, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ActivityMeetingScheduleBinding bind(View view) {
        int i = R.id.chime_schedule_meeting_complete_layout;
        LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
        if (linearLayout != null) {
            i = R.id.confirm_button;
            MaterialButton materialButton = (MaterialButton) ViewBindings.findChildViewById(view, i);
            if (materialButton != null) {
                i = R.id.meeting_schedule_complete_title;
                TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView != null) {
                    i = R.id.meeting_schedule_container;
                    FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
                    if (frameLayout != null) {
                        i = R.id.review_button;
                        MaterialButton materialButton2 = (MaterialButton) ViewBindings.findChildViewById(view, i);
                        if (materialButton2 != null) {
                            return new ActivityMeetingScheduleBinding((FrameLayout) view, linearLayout, materialButton, textView, frameLayout, materialButton2);
                        }
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
