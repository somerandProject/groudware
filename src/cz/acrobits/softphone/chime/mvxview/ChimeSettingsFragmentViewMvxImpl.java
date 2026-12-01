package cz.acrobits.softphone.chime.mvxview;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.recyclerview.widget.LinearLayoutManager;
import com.google.firebase.messaging.Constants;
import cz.acrobits.common.viewmvx.BaseObservableViewMvx;
import cz.acrobits.gui.softphone.databinding.ChimeSettingsBinding;
import cz.acrobits.softphone.chime.adapter.CalendarsSignInAdapter;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendar;
import cz.acrobits.softphone.chime.mvxview.ChimeSettingsFragmentViewMvx;
import cz.acrobits.softphone.chime.widget.ChimeEditText;
import java.util.Collection;
import java.util.Iterator;
import java.util.Set;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000`\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0004\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004B\u0017\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\b\u0010\u0007\u001a\u0004\u0018\u00010\b¢\u0006\u0002\u0010\tJ\u0010\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u0013H\u0016J\b\u0010\u0014\u001a\u00020\u0013H\u0016J\u0010\u0010\u0015\u001a\u00020\u00112\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J\u0010\u0010\u0018\u001a\u00020\u00112\u0006\u0010\u0019\u001a\u00020\u000fH\u0016J\u0016\u0010\u001a\u001a\u00020\u00112\f\u0010\u001b\u001a\b\u0012\u0004\u0012\u00020\u001d0\u001cH\u0016J\u0010\u0010\u001e\u001a\u00020\u00112\u0006\u0010\u001f\u001a\u00020 H\u0016J\u0018\u0010!\u001a\u00020\u00112\u0006\u0010\"\u001a\u00020 2\u0006\u0010#\u001a\u00020 H\u0016R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u000e\u001a\u0004\u0018\u00010\u000fX\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006$"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvxImpl;", "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$Listener;", "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;", "Lcz/acrobits/softphone/chime/widget/ChimeEditText$Listener;", "inflater", "Landroid/view/LayoutInflater;", "container", "Landroid/view/ViewGroup;", "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V", "calendarsSignInAdapter", "Lcz/acrobits/softphone/chime/adapter/CalendarsSignInAdapter;", "chimeSettingsBinding", "Lcz/acrobits/gui/softphone/databinding/ChimeSettingsBinding;", "selectedCalendar", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;", "displayUserData", "", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;", "getSelectedData", "onTextClicked", "editText", "Lcz/acrobits/softphone/chime/widget/ChimeEditText;", "setCalendarSelected", "calendar", "showCalendarsToSingIn", "calendars", "", "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;", "showLoadingData", "loading", "", "updateCalendarSelectDisplay", "enable", "pending", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeSettingsFragmentViewMvxImpl extends BaseObservableViewMvx<ChimeSettingsFragmentViewMvx.Listener> implements ChimeSettingsFragmentViewMvx, ChimeEditText.Listener {
    private CalendarsSignInAdapter calendarsSignInAdapter;
    private final ChimeSettingsBinding chimeSettingsBinding;
    private ChimeCalendar selectedCalendar;

    @Override
    public void onChange(ChimeEditText chimeEditText, String str) {
        ChimeEditText.Listener.DefaultImpls.onChange(this, chimeEditText, str);
    }

    public ChimeSettingsFragmentViewMvxImpl(LayoutInflater inflater, ViewGroup viewGroup) {
        Intrinsics.checkNotNullParameter(inflater, "inflater");
        ChimeSettingsBinding inflate = ChimeSettingsBinding.inflate(inflater, viewGroup, false);
        Intrinsics.checkNotNullExpressionValue(inflate, "inflate(inflater, container, false)");
        this.chimeSettingsBinding = inflate;
        setRootView(inflate.getRoot());
        Context context = getRootView().getContext();
        Intrinsics.checkNotNullExpressionValue(context, "rootView.context");
        this.calendarsSignInAdapter = new CalendarsSignInAdapter(context, new Function1<ChimeSettingsFragmentViewMvx.CalendarSingInData, Unit>() {
            {
                super(1);
            }

            @Override
            public Unit invoke(ChimeSettingsFragmentViewMvx.CalendarSingInData calendarSingInData) {
                invoke2(calendarSingInData);
                return Unit.INSTANCE;
            }

            public final void invoke2(ChimeSettingsFragmentViewMvx.CalendarSingInData data) {
                Intrinsics.checkNotNullParameter(data, "data");
                Set listeners = ChimeSettingsFragmentViewMvxImpl.this.getListeners();
                Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
                Iterator it = listeners.iterator();
                while (it.hasNext()) {
                    ((ChimeSettingsFragmentViewMvx.Listener) it.next()).onCalendarSingInClicked(data);
                }
            }
        });
        inflate.calendarAccountsView.setAdapter(this.calendarsSignInAdapter);
        inflate.calendarAccountsView.setLayoutManager(new LinearLayoutManager(getRootView().getContext(), 1, false));
        ChimeSettingsFragmentViewMvxImpl chimeSettingsFragmentViewMvxImpl = this;
        inflate.settingsDisplayNameView.setListener(chimeSettingsFragmentViewMvxImpl);
        inflate.settingsCalendarSelectView.setListener(chimeSettingsFragmentViewMvxImpl);
    }

    @Override
    public void onTextClicked(ChimeEditText editText) {
        Intrinsics.checkNotNullParameter(editText, "editText");
        if (Intrinsics.areEqual(editText, this.chimeSettingsBinding.settingsCalendarSelectView)) {
            Set<ChimeSettingsFragmentViewMvx.Listener> listeners = getListeners();
            Intrinsics.checkNotNullExpressionValue(listeners, "listeners");
            Iterator<T> it = listeners.iterator();
            while (it.hasNext()) {
                ((ChimeSettingsFragmentViewMvx.Listener) it.next()).onCalendarSelectClicked();
            }
        }
    }

    @Override
    public void displayUserData(ChimeSettingsFragmentViewMvx.CloudUserData data) {
        Intrinsics.checkNotNullParameter(data, "data");
        this.chimeSettingsBinding.settingsDisplayNameView.clear();
        this.chimeSettingsBinding.settingsCloudUsernameView.clear();
        this.chimeSettingsBinding.settingsCloudUsernameView.clear();
        this.chimeSettingsBinding.joinAsMuted.setChecked(data.getJoinAsMuted());
        if (data.getCloudUserName().length() > 0) {
            this.chimeSettingsBinding.settingsCloudUsernameView.setText(data.getCloudUserName());
        }
        if (data.getCloudUserId().length() > 0) {
            this.chimeSettingsBinding.settingsCloudIdView.setText(data.getCloudUserId());
        }
        if (data.getUserDisplayName().length() > 0) {
            this.chimeSettingsBinding.settingsDisplayNameView.setText(data.getUserDisplayName());
        }
    }

    @Override
    public ChimeSettingsFragmentViewMvx.CloudUserData getSelectedData() {
        return new ChimeSettingsFragmentViewMvx.CloudUserData(this.chimeSettingsBinding.settingsCloudUsernameView.getText(), this.chimeSettingsBinding.settingsCloudIdView.getText(), this.chimeSettingsBinding.settingsDisplayNameView.getText(), this.selectedCalendar, this.chimeSettingsBinding.joinAsMuted.isChecked());
    }

    @Override
    public void setCalendarSelected(ChimeCalendar calendar) {
        Intrinsics.checkNotNullParameter(calendar, "calendar");
        this.selectedCalendar = calendar;
        this.chimeSettingsBinding.settingsCalendarSelectView.setText(calendar.getName());
    }

    @Override
    public void updateCalendarSelectDisplay(boolean enable, boolean pending) {
        this.chimeSettingsBinding.settingsCalendarSelectView.setAlpha(enable ? 1.0f : 0.5f);
        this.chimeSettingsBinding.settingsCalendarSelectView.setListener(enable ? this : null);
        this.chimeSettingsBinding.settingsCalendarSelectView.showIconView(!pending);
        this.chimeSettingsBinding.settingsCalendarSelectViewProgress.setVisibility(pending ? 0 : 8);
    }

    @Override
    public void showCalendarsToSingIn(Collection<ChimeSettingsFragmentViewMvx.CalendarSingInData> calendars) {
        Intrinsics.checkNotNullParameter(calendars, "calendars");
        this.calendarsSignInAdapter.refreshData(calendars);
    }

    @Override
    public void showLoadingData(boolean loading) {
        this.chimeSettingsBinding.settingsInitProgress.setVisibility(loading ? 0 : 8);
        this.chimeSettingsBinding.settingsFieldsLayout.setVisibility(loading ? 8 : 0);
    }
}
