package cz.acrobits.gui.softphone.databinding;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import android.widget.ProgressBar;
import android.widget.TextView;
import androidx.appcompat.widget.AppCompatCheckBox;
import androidx.recyclerview.widget.RecyclerView;
import androidx.viewbinding.ViewBinding;
import androidx.viewbinding.ViewBindings;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.chime.widget.ChimeEditText;

public final class ChimeSettingsBinding implements ViewBinding {
    public final RecyclerView calendarAccountsView;
    public final TextView calendarSelectInfoView;
    public final AppCompatCheckBox joinAsMuted;
    public final TextView meetingScheduleTitle;
    private final FrameLayout rootView;
    public final TextView settingsCalendarSelect;
    public final ChimeEditText settingsCalendarSelectView;
    public final ProgressBar settingsCalendarSelectViewProgress;
    public final TextView settingsCloudId;
    public final ChimeEditText settingsCloudIdView;
    public final TextView settingsCloudUsernameTitle;
    public final ChimeEditText settingsCloudUsernameView;
    public final TextView settingsDisplayNameTitle;
    public final ChimeEditText settingsDisplayNameView;
    public final LinearLayout settingsFieldsLayout;
    public final ProgressBar settingsInitProgress;

    private ChimeSettingsBinding(FrameLayout frameLayout, RecyclerView recyclerView, TextView textView, AppCompatCheckBox appCompatCheckBox, TextView textView2, TextView textView3, ChimeEditText chimeEditText, ProgressBar progressBar, TextView textView4, ChimeEditText chimeEditText2, TextView textView5, ChimeEditText chimeEditText3, TextView textView6, ChimeEditText chimeEditText4, LinearLayout linearLayout, ProgressBar progressBar2) {
        this.rootView = frameLayout;
        this.calendarAccountsView = recyclerView;
        this.calendarSelectInfoView = textView;
        this.joinAsMuted = appCompatCheckBox;
        this.meetingScheduleTitle = textView2;
        this.settingsCalendarSelect = textView3;
        this.settingsCalendarSelectView = chimeEditText;
        this.settingsCalendarSelectViewProgress = progressBar;
        this.settingsCloudId = textView4;
        this.settingsCloudIdView = chimeEditText2;
        this.settingsCloudUsernameTitle = textView5;
        this.settingsCloudUsernameView = chimeEditText3;
        this.settingsDisplayNameTitle = textView6;
        this.settingsDisplayNameView = chimeEditText4;
        this.settingsFieldsLayout = linearLayout;
        this.settingsInitProgress = progressBar2;
    }

    @Override
    public FrameLayout getRoot() {
        return this.rootView;
    }

    public static ChimeSettingsBinding inflate(LayoutInflater layoutInflater) {
        return inflate(layoutInflater, null, false);
    }

    public static ChimeSettingsBinding inflate(LayoutInflater layoutInflater, ViewGroup viewGroup, boolean z) {
        View inflate = layoutInflater.inflate(R.layout.chime_settings, viewGroup, false);
        if (z) {
            viewGroup.addView(inflate);
        }
        return bind(inflate);
    }

    public static ChimeSettingsBinding bind(View view) {
        int i = R.id.calendar_accounts_view;
        RecyclerView recyclerView = (RecyclerView) ViewBindings.findChildViewById(view, i);
        if (recyclerView != null) {
            i = R.id.calendar_select_info_view;
            TextView textView = (TextView) ViewBindings.findChildViewById(view, i);
            if (textView != null) {
                i = R.id.join_as_muted;
                AppCompatCheckBox appCompatCheckBox = (AppCompatCheckBox) ViewBindings.findChildViewById(view, i);
                if (appCompatCheckBox != null) {
                    i = R.id.meeting_schedule_title;
                    TextView textView2 = (TextView) ViewBindings.findChildViewById(view, i);
                    if (textView2 != null) {
                        i = R.id.settings_calendar_select;
                        TextView textView3 = (TextView) ViewBindings.findChildViewById(view, i);
                        if (textView3 != null) {
                            i = R.id.settings_calendar_select_view;
                            ChimeEditText chimeEditText = (ChimeEditText) ViewBindings.findChildViewById(view, i);
                            if (chimeEditText != null) {
                                i = R.id.settings_calendar_select_view_progress;
                                ProgressBar progressBar = (ProgressBar) ViewBindings.findChildViewById(view, i);
                                if (progressBar != null) {
                                    i = R.id.settings_cloud_id;
                                    TextView textView4 = (TextView) ViewBindings.findChildViewById(view, i);
                                    if (textView4 != null) {
                                        i = R.id.settings_cloud_id_view;
                                        ChimeEditText chimeEditText2 = (ChimeEditText) ViewBindings.findChildViewById(view, i);
                                        if (chimeEditText2 != null) {
                                            i = R.id.settings_cloud_username_title;
                                            TextView textView5 = (TextView) ViewBindings.findChildViewById(view, i);
                                            if (textView5 != null) {
                                                i = R.id.settings_cloud_username_view;
                                                ChimeEditText chimeEditText3 = (ChimeEditText) ViewBindings.findChildViewById(view, i);
                                                if (chimeEditText3 != null) {
                                                    i = R.id.settings_display_name_title;
                                                    TextView textView6 = (TextView) ViewBindings.findChildViewById(view, i);
                                                    if (textView6 != null) {
                                                        i = R.id.settings_display_name_view;
                                                        ChimeEditText chimeEditText4 = (ChimeEditText) ViewBindings.findChildViewById(view, i);
                                                        if (chimeEditText4 != null) {
                                                            i = R.id.settings_fields_layout;
                                                            LinearLayout linearLayout = (LinearLayout) ViewBindings.findChildViewById(view, i);
                                                            if (linearLayout != null) {
                                                                i = R.id.settings_init_progress;
                                                                ProgressBar progressBar2 = (ProgressBar) ViewBindings.findChildViewById(view, i);
                                                                if (progressBar2 != null) {
                                                                    return new ChimeSettingsBinding((FrameLayout) view, recyclerView, textView, appCompatCheckBox, textView2, textView3, chimeEditText, progressBar, textView4, chimeEditText2, textView5, chimeEditText3, textView6, chimeEditText4, linearLayout, progressBar2);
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
                    }
                }
            }
        }
        throw new NullPointerException("Missing required view with ID: ".concat(view.getResources().getResourceName(i)));
    }
}
