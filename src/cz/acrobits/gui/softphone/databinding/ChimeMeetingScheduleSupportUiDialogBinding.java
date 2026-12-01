package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.button.MaterialButton;
import cz.acrobits.gui.softphone.R;

public final class ChimeMeetingScheduleSupportUiDialogBinding implements ViewBinding {
    public final LinearLayout buttonsLayout;
    public final ImageView cancelButton;
    public final MaterialButton closeButton;
    public final LinearLayout contentLayout;
    public final TextView meetingScheduleAppSupportDialogDescription;
    public final TextView meetingScheduleAppSupportDialogTitle;
    public final MaterialButton reviewButton;
    private final RelativeLayout rootView;

    private ChimeMeetingScheduleSupportUiDialogBinding(RelativeLayout relativeLayout, LinearLayout linearLayout, ImageView imageView, MaterialButton materialButton, LinearLayout linearLayout2, TextView textView, TextView textView2, MaterialButton materialButton2) {
        this.rootView = relativeLayout;
        this.buttonsLayout = linearLayout;
        this.cancelButton = imageView;
        this.closeButton = materialButton;
        this.contentLayout = linearLayout2;
        this.meetingScheduleAppSupportDialogDescription = textView;
        this.meetingScheduleAppSupportDialogTitle = textView2;
        this.reviewButton = materialButton2;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static ChimeMeetingScheduleSupportUiDialogBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ChimeMeetingScheduleSupportUiDialogBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.chime_meeting_schedule_support_ui_dialog, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ChimeMeetingScheduleSupportUiDialogBinding bind(View view) {
        int i = R.id.buttons_layout;
        LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
        if (linearLayout != null) {
            i = R.id.cancel_button;
            ImageView imageView = (ImageView) ViewBindings.findChildViewById(view, i);
            if (imageView != null) {
                i = R.id.close_button;
                MaterialButton materialButton = (MaterialButton) ViewBindings.findChildViewById(view, i);
                if (materialButton != null) {
                    i = R.id.content_layout;
                    LinearLayout linearLayout2 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                    if (linearLayout2 != null) {
                        i = R.id.meeting_schedule_app_support_dialog_description;
                        TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                        if (textView != null) {
                            i = R.id.meeting_schedule_app_support_dialog_title;
                            TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                            if (textView2 != null) {
                                i = R.id.review_button;
                                MaterialButton materialButton2 = (MaterialButton) ViewBindings.findChildViewById(view, i);
                                if (materialButton2 != null) {
                                    return new ChimeMeetingScheduleSupportUiDialogBinding((RelativeLayout) view, linearLayout, imageView, materialButton, linearLayout2, textView, textView2, materialButton2);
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
