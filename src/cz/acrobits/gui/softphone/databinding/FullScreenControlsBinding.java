package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.FloatActionButton;
import java.util.Objects;

public final class FullScreenControlsBinding implements ViewBinding {
    public final FloatActionButton answerBtn;
    public final FrameLayout answerBtnLayout;
    public final FloatActionButton answerVideoBtn;
    public final FrameLayout answerVideoBtnLayout;
    public final FloatActionButton cameraBtn;
    public final RelativeLayout establishedCallControls;
    public final FloatActionButton hangupBtn;
    public final LinearLayout incomingCallControls;
    public final FloatActionButton muteBtn;
    public final FloatActionButton rejectBtn;
    public final FrameLayout rejectBtnLayout;
    private final View rootView;

    private FullScreenControlsBinding(View view, FloatActionButton floatActionButton, FrameLayout frameLayout, FloatActionButton floatActionButton2, FrameLayout frameLayout2, FloatActionButton floatActionButton3, RelativeLayout relativeLayout, FloatActionButton floatActionButton4, LinearLayout linearLayout, FloatActionButton floatActionButton5, FloatActionButton floatActionButton6, FrameLayout frameLayout3) {
        this.rootView = view;
        this.answerBtn = floatActionButton;
        this.answerBtnLayout = frameLayout;
        this.answerVideoBtn = floatActionButton2;
        this.answerVideoBtnLayout = frameLayout2;
        this.cameraBtn = floatActionButton3;
        this.establishedCallControls = relativeLayout;
        this.hangupBtn = floatActionButton4;
        this.incomingCallControls = linearLayout;
        this.muteBtn = floatActionButton5;
        this.rejectBtn = floatActionButton6;
        this.rejectBtnLayout = frameLayout3;
    }

    @Override
    public View getRoot() {
        return this.rootView;
    }

    public static FullScreenControlsBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup) {
        Objects.requireNonNull(viewGroup, "parent");
        layoutInflater.inflate(R.layout.full_screen_controls, viewGroup);
        return bind(viewGroup);
    }

    public static FullScreenControlsBinding bind(View view) {
        int i = R.id.answer_btn;
        FloatActionButton floatActionButton = (FloatActionButton) ViewBindings.findChildViewById(view, i);
        if (floatActionButton != null) {
            i = R.id.answer_btn_layout;
            FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
            if (frameLayout != null) {
                i = R.id.answer_video_btn;
                FloatActionButton floatActionButton2 = (FloatActionButton) ViewBindings.findChildViewById(view, i);
                if (floatActionButton2 != null) {
                    i = R.id.answer_video_btn_layout;
                    FrameLayout frameLayout2 = (FrameLayout) ViewBindings.findChildViewById(view, i);
                    if (frameLayout2 != null) {
                        i = R.id.camera_btn;
                        FloatActionButton floatActionButton3 = (FloatActionButton) ViewBindings.findChildViewById(view, i);
                        if (floatActionButton3 != null) {
                            i = R.id.established_call_controls;
                            RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
                            if (relativeLayout != null) {
                                i = R.id.hangup_btn;
                                FloatActionButton floatActionButton4 = (FloatActionButton) ViewBindings.findChildViewById(view, i);
                                if (floatActionButton4 != null) {
                                    i = R.id.incoming_call_controls;
                                    LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                                    if (linearLayout != null) {
                                        i = R.id.mute_btn;
                                        FloatActionButton floatActionButton5 = (FloatActionButton) ViewBindings.findChildViewById(view, i);
                                        if (floatActionButton5 != null) {
                                            i = R.id.reject_btn;
                                            FloatActionButton floatActionButton6 = (FloatActionButton) ViewBindings.findChildViewById(view, i);
                                            if (floatActionButton6 != null) {
                                                i = R.id.reject_btn_layout;
                                                FrameLayout frameLayout3 = (FrameLayout) ViewBindings.findChildViewById(view, i);
                                                if (frameLayout3 != null) {
                                                    return new FullScreenControlsBinding(view, floatActionButton, frameLayout, floatActionButton2, frameLayout2, floatActionButton3, relativeLayout, floatActionButton4, linearLayout, floatActionButton5, floatActionButton6, frameLayout3);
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
