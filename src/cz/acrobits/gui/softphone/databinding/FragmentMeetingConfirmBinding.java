package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.button.MaterialButton;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.chime.widget.ChimeEditText;

public final class FragmentMeetingConfirmBinding implements ViewBinding {
    public final ImageView cancelButton;
    public final LinearLayout chimeScheduleMeetingLayoutStep2;
    public final LinearLayout chimeScheduleMeetingScheduleLayout;
    public final TextView eventDescription;
    public final ChimeEditText eventDescriptionEdit;
    public final TextView eventTitle;
    public final ChimeEditText eventTitleEdit;
    public final TextView meetingRoomName;
    public final TextView meetingScheduleTitle;
    public final MaterialButton nextButton;
    private final FrameLayout rootView;

    private FragmentMeetingConfirmBinding(FrameLayout frameLayout, ImageView imageView, LinearLayout linearLayout, LinearLayout linearLayout2, TextView textView, ChimeEditText chimeEditText, TextView textView2, ChimeEditText chimeEditText2, TextView textView3, TextView textView4, MaterialButton materialButton) {
        this.rootView = frameLayout;
        this.cancelButton = imageView;
        this.chimeScheduleMeetingLayoutStep2 = linearLayout;
        this.chimeScheduleMeetingScheduleLayout = linearLayout2;
        this.eventDescription = textView;
        this.eventDescriptionEdit = chimeEditText;
        this.eventTitle = textView2;
        this.eventTitleEdit = chimeEditText2;
        this.meetingRoomName = textView3;
        this.meetingScheduleTitle = textView4;
        this.nextButton = materialButton;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static FragmentMeetingConfirmBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static FragmentMeetingConfirmBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.fragment_meeting_confirm, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static FragmentMeetingConfirmBinding bind(View view) {
        int i = R.id.cancel_button;
        ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
        if (imageView != null) {
            i = R.id.chime_schedule_meeting_layout_step2;
            LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
            if (linearLayout != null) {
                i = R.id.chime_schedule_meeting_schedule_layout;
                LinearLayout linearLayout2 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                if (linearLayout2 != null) {
                    i = R.id.event_description;
                    TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView != null) {
                        i = R.id.event_description_edit;
                        ChimeEditText chimeEditText = (ChimeEditText) ViewBindings.findChildViewById(view, i);
                        if (chimeEditText != null) {
                            i = R.id.event_title;
                            TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                            if (textView2 != null) {
                                i = R.id.event_title_edit;
                                ChimeEditText chimeEditText2 = (ChimeEditText) ViewBindings.findChildViewById(view, i);
                                if (chimeEditText2 != null) {
                                    i = R.id.meeting_room_name;
                                    TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                                    if (textView3 != null) {
                                        i = R.id.meeting_schedule_title;
                                        TextView textView4 = (TextView) ViewBindings.findChildViewById(view, i);
                                        if (textView4 != null) {
                                            i = R.id.next_button;
                                            MaterialButton materialButton = (MaterialButton) ViewBindings.findChildViewById(view, i);
                                            if (materialButton != null) {
                                                return new FragmentMeetingConfirmBinding((FrameLayout) view, imageView, linearLayout, linearLayout2, textView, chimeEditText, textView2, chimeEditText2, textView3, textView4, materialButton);
                                            }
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
