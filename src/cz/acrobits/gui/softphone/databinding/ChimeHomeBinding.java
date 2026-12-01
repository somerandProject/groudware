package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.core.widget.NestedScrollView;
import androidx.recyclerview.widget.RecyclerView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.button.MaterialButton;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.chime.widget.ChimeDualButton;
import cz.acrobits.softphone.chime.widget.ChimeEditText;

public final class ChimeHomeBinding implements ViewBinding {
    public final MaterialButton chimeJoinButton;
    public final TextView createMeetingSetupButton;
    public final ChimeDualButton dualButtonView;
    public final LinearLayout meetingActionsButtonsLayout;
    public final RelativeLayout meetingActionsLayout;
    public final TextView meetingActionsTitle;
    public final ChimeEditText meetingIdView;
    private final NestedScrollView rootView;
    public final TextView scheduleMeetingButton;
    public final TextView upcomingMeetingTitleView;
    public final RecyclerView upcomingMeetingsView;
    public final RelativeLayout upcomingMeetingsViewLayout;

    private ChimeHomeBinding(NestedScrollView nestedScrollView, MaterialButton materialButton, TextView textView, ChimeDualButton chimeDualButton, LinearLayout linearLayout, RelativeLayout relativeLayout, TextView textView2, ChimeEditText chimeEditText, TextView textView3, TextView textView4, RecyclerView recyclerView, RelativeLayout relativeLayout2) {
        this.rootView = nestedScrollView;
        this.chimeJoinButton = materialButton;
        this.createMeetingSetupButton = textView;
        this.dualButtonView = chimeDualButton;
        this.meetingActionsButtonsLayout = linearLayout;
        this.meetingActionsLayout = relativeLayout;
        this.meetingActionsTitle = textView2;
        this.meetingIdView = chimeEditText;
        this.scheduleMeetingButton = textView3;
        this.upcomingMeetingTitleView = textView4;
        this.upcomingMeetingsView = recyclerView;
        this.upcomingMeetingsViewLayout = relativeLayout2;
    }

    @Override
    public NestedScrollView getRoot() {
        return this.rootView;
    }

    public static ChimeHomeBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ChimeHomeBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.chime_home, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ChimeHomeBinding bind(View view) {
        int i = R.id.chime_join_button;
        MaterialButton materialButton = (MaterialButton) ViewBindings.findChildViewById(view, i);
        if (materialButton != null) {
            i = R.id.create_meeting_setup_button;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                i = R.id.dual_button_view;
                ChimeDualButton chimeDualButton = (ChimeDualButton) ViewBindings.findChildViewById(view, i);
                if (chimeDualButton != null) {
                    i = R.id.meeting_actions_buttons_layout;
                    LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                    if (linearLayout != null) {
                        i = R.id.meeting_actions_layout;
                        RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                        if (relativeLayout != null) {
                            i = R.id.meeting_actions_title;
                            TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                            if (textView2 != null) {
                                i = R.id.meeting_id_view;
                                ChimeEditText chimeEditText = (ChimeEditText) ViewBindings.findChildViewById(view, i);
                                if (chimeEditText != null) {
                                    i = R.id.schedule_meeting_button;
                                    TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                                    if (textView3 != null) {
                                        i = R.id.upcoming_meeting_title_view;
                                        TextView textView4 = (TextView) ViewBindings.findChildViewById(view, i);
                                        if (textView4 != null) {
                                            i = R.id.upcoming_meetings_view;
                                            RecyclerView recyclerView = (RecyclerView) ViewBindings.findChildViewById(view, i);
                                            if (recyclerView != null) {
                                                i = R.id.upcoming_meetings_view_layout;
                                                RelativeLayout relativeLayout2 = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                                                if (relativeLayout2 != null) {
                                                    return new ChimeHomeBinding((NestedScrollView) view, materialButton, textView, chimeDualButton, linearLayout, relativeLayout, textView2, chimeEditText, textView3, textView4, recyclerView, relativeLayout2);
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
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
