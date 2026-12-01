package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import com.google.android.material.button.MaterialButton;
import com.google.android.material.floatingactionbutton.FloatingActionButton;
import cz.acrobits.gui.softphone.R;

public final class ChimeMeetingBottomControlsBinding implements ViewBinding {
    public final FrameLayout endCallLayout;
    public final FloatingActionButton endMeetingButton;
    public final MaterialButton micButton;
    public final FrameLayout micLayout;
    public final MaterialButton moreButton;
    public final FrameLayout moreLayout;
    public final MaterialButton recordButton;
    public final FrameLayout recordLayout;
    private final LinearLayout rootView;
    public final MaterialButton videoButton;
    public final FrameLayout videoLayout;

    private ChimeMeetingBottomControlsBinding(LinearLayout linearLayout, FrameLayout frameLayout, FloatingActionButton floatingActionButton, MaterialButton materialButton, FrameLayout frameLayout2, MaterialButton materialButton2, FrameLayout frameLayout3, MaterialButton materialButton3, FrameLayout frameLayout4, MaterialButton materialButton4, FrameLayout frameLayout5) {
        this.rootView = linearLayout;
        this.endCallLayout = frameLayout;
        this.endMeetingButton = floatingActionButton;
        this.micButton = materialButton;
        this.micLayout = frameLayout2;
        this.moreButton = materialButton2;
        this.moreLayout = frameLayout3;
        this.recordButton = materialButton3;
        this.recordLayout = frameLayout4;
        this.videoButton = materialButton4;
        this.videoLayout = frameLayout5;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static ChimeMeetingBottomControlsBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ChimeMeetingBottomControlsBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.chime_meeting_bottom_controls, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ChimeMeetingBottomControlsBinding bind(View view) {
        int i = R.id.end_call_layout;
        FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
        if (frameLayout != null) {
            i = R.id.end_meeting_button;
            FloatingActionButton floatingActionButton = (FloatingActionButton) ViewBindings.findChildViewById(view, i);
            if (floatingActionButton != null) {
                i = R.id.mic_button;
                MaterialButton materialButton = (MaterialButton) ViewBindings.findChildViewById(view, i);
                if (materialButton != null) {
                    i = R.id.mic_layout;
                    FrameLayout frameLayout2 = (FrameLayout) ViewBindings.findChildViewById(view, i);
                    if (frameLayout2 != null) {
                        i = R.id.more_button;
                        MaterialButton materialButton2 = (MaterialButton) ViewBindings.findChildViewById(view, i);
                        if (materialButton2 != null) {
                            i = R.id.more_layout;
                            FrameLayout frameLayout3 = (FrameLayout) ViewBindings.findChildViewById(view, i);
                            if (frameLayout3 != null) {
                                i = R.id.record_button;
                                MaterialButton materialButton3 = (MaterialButton) ViewBindings.findChildViewById(view, i);
                                if (materialButton3 != null) {
                                    i = R.id.record_layout;
                                    FrameLayout frameLayout4 = (FrameLayout) ViewBindings.findChildViewById(view, i);
                                    if (frameLayout4 != null) {
                                        i = R.id.video_button;
                                        MaterialButton materialButton4 = (MaterialButton) ViewBindings.findChildViewById(view, i);
                                        if (materialButton4 != null) {
                                            i = R.id.video_layout;
                                            FrameLayout frameLayout5 = (FrameLayout) ViewBindings.findChildViewById(view, i);
                                            if (frameLayout5 != null) {
                                                return new ChimeMeetingBottomControlsBinding((LinearLayout) view, frameLayout, floatingActionButton, materialButton, frameLayout2, materialButton2, frameLayout3, materialButton3, frameLayout4, materialButton4, frameLayout5);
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
