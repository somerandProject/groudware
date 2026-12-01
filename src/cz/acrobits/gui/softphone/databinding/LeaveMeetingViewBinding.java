package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.button.MaterialButton;
import cz.acrobits.gui.softphone.R;

public final class LeaveMeetingViewBinding implements ViewBinding {
    public final MaterialButton cancelMeetingView;
    public final MaterialButton endMeetingAllView;
    public final LinearLayout leaveMeetingMsgView;
    public final MaterialButton leaveMeetingView;
    private final RelativeLayout rootView;

    private LeaveMeetingViewBinding(RelativeLayout relativeLayout, MaterialButton materialButton, MaterialButton materialButton2, LinearLayout linearLayout, MaterialButton materialButton3) {
        this.rootView = relativeLayout;
        this.cancelMeetingView = materialButton;
        this.endMeetingAllView = materialButton2;
        this.leaveMeetingMsgView = linearLayout;
        this.leaveMeetingView = materialButton3;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static LeaveMeetingViewBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static LeaveMeetingViewBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.leave_meeting_view, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static LeaveMeetingViewBinding bind(View view) {
        int i = R.id.cancel_meeting_view;
        MaterialButton materialButton = (MaterialButton) ViewBindings.findChildViewById(view, i);
        if (materialButton != null) {
            i = R.id.end_meeting_all_view;
            MaterialButton materialButton2 = (MaterialButton) ViewBindings.findChildViewById(view, i);
            if (materialButton2 != null) {
                i = R.id.leave_meeting_msg_view;
                LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                if (linearLayout != null) {
                    i = R.id.leave_meeting_view;
                    MaterialButton materialButton3 = (MaterialButton) ViewBindings.findChildViewById(view, i);
                    if (materialButton3 != null) {
                        return new LeaveMeetingViewBinding((RelativeLayout) view, materialButton, materialButton2, linearLayout, materialButton3);
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
