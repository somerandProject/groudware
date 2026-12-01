package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Chronometer;
import android.widget.FrameLayout;
import android.widget.RelativeLayout;
import android.widget.TextView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.widget.FloatActionButton;
import cz.acrobits.softphone.widget.ImageButton;
import java.util.Objects;

public final class TopBarBinding implements ViewBinding {
    public final ImageButton backBtn;
    public final RelativeLayout callInfo;
    public final TextView callState;
    public final Chronometer callTime;
    public final FloatActionButton moreIcon;
    public final TextView number;
    public final FrameLayout rightView;
    private final View rootView;
    public final TextView title;

    private TopBarBinding(View view, ImageButton imageButton, RelativeLayout relativeLayout, TextView textView, Chronometer chronometer, FloatActionButton floatActionButton, TextView textView2, FrameLayout frameLayout, TextView textView3) {
        this.rootView = view;
        this.backBtn = imageButton;
        this.callInfo = relativeLayout;
        this.callState = textView;
        this.callTime = chronometer;
        this.moreIcon = floatActionButton;
        this.number = textView2;
        this.rightView = frameLayout;
        this.title = textView3;
    }

    @Override
    public View getRoot() {
        return this.rootView;
    }

    public static TopBarBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup) {
        Objects.requireNonNull(viewGroup, "parent");
        layoutInflater.inflate(R.layout.top_bar, viewGroup);
        return bind(viewGroup);
    }

    public static TopBarBinding bind(View view) {
        int i = R.id.back_btn;
        ImageButton imageButton = (ImageButton) ViewBindings.findChildViewById(view, i);
        if (imageButton != null) {
            i = R.id.call_info;
            RelativeLayout relativeLayout = (RelativeLayout) ViewBindings.findChildViewById(view, i);
            if (relativeLayout != null) {
                i = R.id.call_state;
                TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
                if (textView != null) {
                    i = R.id.call_time;
                    Chronometer chronometer = (Chronometer) ViewBindings.findChildViewById(view, i);
                    if (chronometer != null) {
                        i = R.id.more_icon;
                        FloatActionButton floatActionButton = (FloatActionButton) ViewBindings.findChildViewById(view, i);
                        if (floatActionButton != null) {
                            i = R.id.number;
                            TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                            if (textView2 != null) {
                                i = R.id.right_view;
                                FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, i);
                                if (frameLayout != null) {
                                    i = R.id.title;
                                    TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                                    if (textView3 != null) {
                                        return new TopBarBinding(view, imageButton, relativeLayout, textView, chronometer, floatActionButton, textView2, frameLayout, textView3);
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
