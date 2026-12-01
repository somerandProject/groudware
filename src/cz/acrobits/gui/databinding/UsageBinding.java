package cz.acrobits.gui.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.LinearLayout;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.R;
import cz.acrobits.widget.SettingsItem;

public final class UsageBinding implements ViewBinding {
    public final LinearLayout callCountContainer;
    public final SettingsItem countPrevMonth;
    public final SettingsItem countThisMonth;
    public final SettingsItem countTotal;
    public final Button reset;
    private final LinearLayout rootView;
    public final LinearLayout talkTimeContainer;
    public final SettingsItem timePrevMonth;
    public final SettingsItem timeThisMonth;
    public final SettingsItem timeTotal;
    public final LinearLayout usageContainer;

    private UsageBinding(LinearLayout linearLayout, LinearLayout linearLayout2, SettingsItem settingsItem, SettingsItem settingsItem2, SettingsItem settingsItem3, Button button, LinearLayout linearLayout3, SettingsItem settingsItem4, SettingsItem settingsItem5, SettingsItem settingsItem6, LinearLayout linearLayout4) {
        this.rootView = linearLayout;
        this.callCountContainer = linearLayout2;
        this.countPrevMonth = settingsItem;
        this.countThisMonth = settingsItem2;
        this.countTotal = settingsItem3;
        this.reset = button;
        this.talkTimeContainer = linearLayout3;
        this.timePrevMonth = settingsItem4;
        this.timeThisMonth = settingsItem5;
        this.timeTotal = settingsItem6;
        this.usageContainer = linearLayout4;
    }

    @Override
    public LinearLayout getRoot() {
        return this.rootView;
    }

    public static UsageBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static UsageBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.usage, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static UsageBinding bind(View view) {
        int i = R.id.call_count_container;
        LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
        if (linearLayout != null) {
            i = R.id.count_prev_month;
            SettingsItem settingsItem = (SettingsItem) ViewBindings.findChildViewById(view, i);
            if (settingsItem != null) {
                i = R.id.count_this_month;
                SettingsItem settingsItem2 = (SettingsItem) ViewBindings.findChildViewById(view, i);
                if (settingsItem2 != null) {
                    i = R.id.count_total;
                    SettingsItem settingsItem3 = (SettingsItem) ViewBindings.findChildViewById(view, i);
                    if (settingsItem3 != null) {
                        i = R.id.reset;
                        Button button = (Button) ViewBindings.findChildViewById(view, i);
                        if (button != null) {
                            i = R.id.talk_time_container;
                            LinearLayout linearLayout2 = (LinearLayout) ViewBindings.findChildViewById(view, i);
                            if (linearLayout2 != null) {
                                i = R.id.time_prev_month;
                                SettingsItem settingsItem4 = (SettingsItem) ViewBindings.findChildViewById(view, i);
                                if (settingsItem4 != null) {
                                    i = R.id.time_this_month;
                                    SettingsItem settingsItem5 = (SettingsItem) ViewBindings.findChildViewById(view, i);
                                    if (settingsItem5 != null) {
                                        i = R.id.time_total;
                                        SettingsItem settingsItem6 = (SettingsItem) ViewBindings.findChildViewById(view, i);
                                        if (settingsItem6 != null) {
                                            LinearLayout linearLayout3 = (LinearLayout) view;
                                            return new UsageBinding(linearLayout3, linearLayout, settingsItem, settingsItem2, settingsItem3, button, linearLayout2, settingsItem4, settingsItem5, settingsItem6, linearLayout3);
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
