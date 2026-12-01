package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import android.widget.RelativeLayout;
import android.widget.TabHost;
import android.widget.TabWidget;
import android.widget.TimePicker;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;

public final class TimerangePickerDialogBinding implements ViewBinding {
    public final LinearLayout endTimeGroup;
    public final TimePicker endTimePicker;
    private final RelativeLayout rootView;
    public final Button set;
    public final LinearLayout startTimeGroup;
    public final TimePicker startTimePicker;
    public final TabHost tabHost;
    public final FrameLayout tabcontent;
    public final TabWidget tabs;

    private TimerangePickerDialogBinding(RelativeLayout relativeLayout, LinearLayout linearLayout, TimePicker timePicker, Button button, LinearLayout linearLayout2, TimePicker timePicker2, TabHost tabHost, FrameLayout frameLayout, TabWidget tabWidget) {
        this.rootView = relativeLayout;
        this.endTimeGroup = linearLayout;
        this.endTimePicker = timePicker;
        this.set = button;
        this.startTimeGroup = linearLayout2;
        this.startTimePicker = timePicker2;
        this.tabHost = tabHost;
        this.tabcontent = frameLayout;
        this.tabs = tabWidget;
    }

    @Override
    public RelativeLayout getRoot() {
        return this.rootView;
    }

    public static TimerangePickerDialogBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static TimerangePickerDialogBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.timerange_picker_dialog, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static TimerangePickerDialogBinding bind(View view) {
        int i = R.id.endTimeGroup;
        LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
        if (linearLayout != null) {
            i = R.id.endTimePicker;
            TimePicker timePicker = (TimePicker) ViewBindings.findChildViewById(view, i);
            if (timePicker != null) {
                i = R.id.set;
                Button button = (Button) ViewBindings.findChildViewById(view, i);
                if (button != null) {
                    i = R.id.startTimeGroup;
                    LinearLayout linearLayout2 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                    if (linearLayout2 != null) {
                        i = R.id.startTimePicker;
                        TimePicker timePicker2 = (TimePicker) ViewBindings.findChildViewById(view, i);
                        if (timePicker2 != null) {
                            i = R.id.tabHost;
                            TabHost tabHost = (TabHost) ViewBindings.findChildViewById(view, i);
                            if (tabHost != null) {
                                i = android.R.id.tabcontent;
                                FrameLayout frameLayout = (FrameLayout) ViewBindings.findChildViewById(view, android.R.id.tabcontent);
                                if (frameLayout != null) {
                                    i = android.R.id.tabs;
                                    TabWidget tabWidget = (TabWidget) ViewBindings.findChildViewById(view, android.R.id.tabs);
                                    if (tabWidget != null) {
                                        return new TimerangePickerDialogBinding((RelativeLayout) view, linearLayout, timePicker, button, linearLayout2, timePicker2, tabHost, frameLayout, tabWidget);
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
