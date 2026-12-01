package cz.acrobits.softphone.chime.mvxview;

import com.google.firebase.messaging.Constants;
import cz.acrobits.common.viewmvx.ObservableViewMvx;
import cz.acrobits.softphone.chime.calendar.data.CalendarType;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendar;
import java.util.Collection;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0007\bf\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0003\u0015\u0016\u0017J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&J\b\u0010\u0007\u001a\u00020\u0006H&J\u0010\u0010\b\u001a\u00020\u00042\u0006\u0010\t\u001a\u00020\nH&J\u0016\u0010\u000b\u001a\u00020\u00042\f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u000e0\rH&J\u0010\u0010\u000f\u001a\u00020\u00042\u0006\u0010\u0010\u001a\u00020\u0011H&J\u001a\u0010\u0012\u001a\u00020\u00042\u0006\u0010\u0013\u001a\u00020\u00112\b\b\u0002\u0010\u0014\u001a\u00020\u0011H&¨\u0006\u0018"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx;", "Lcz/acrobits/common/viewmvx/ObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$Listener;", "displayUserData", "", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;", "getSelectedData", "setCalendarSelected", "calendar", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;", "showCalendarsToSingIn", "calendars", "", "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;", "showLoadingData", "loading", "", "updateCalendarSelectDisplay", "enable", "pending", "CalendarSingInData", "CloudUserData", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface ChimeSettingsFragmentViewMvx extends ObservableViewMvx<Listener> {

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&J\u0010\u0010\u0004\u001a\u00020\u00032\u0006\u0010\u0005\u001a\u00020\u0006H&¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$Listener;", "", "onCalendarSelectClicked", "", "onCalendarSingInClicked", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onCalendarSelectClicked();

        void onCalendarSingInClicked(CalendarSingInData data);
    }

    void displayUserData(CloudUserData data);

    CloudUserData getSelectedData();

    void setCalendarSelected(ChimeCalendar calendar);

    void showCalendarsToSingIn(Collection<CalendarSingInData> calendars);

    void showLoadingData(boolean loading);

    void updateCalendarSelectDisplay(boolean enable, boolean pending);

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        public static void updateCalendarSelectDisplay$default(ChimeSettingsFragmentViewMvx chimeSettingsFragmentViewMvx, boolean z, boolean z2, int i, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: updateCalendarSelectDisplay");
            }
            if ((i & 2) != 0) {
                z2 = false;
            }
            chimeSettingsFragmentViewMvx.updateCalendarSelectDisplay(z, z2);
        }
    }

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0007\u0018\u00002\u00020\u0001B/\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\u0006\u0010\b\u001a\u00020\t¢\u0006\u0002\u0010\nJ\b\u0010\u000b\u001a\u0004\u0018\u00010\u0007J\u0006\u0010\f\u001a\u00020\u0003J\u0006\u0010\r\u001a\u00020\u0003J\u0006\u0010\u000e\u001a\u00020\u0003J\u0006\u0010\u000f\u001a\u00020\tR\u0010\u0010\u0006\u001a\u0004\u0018\u00010\u0007X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0003X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CloudUserData;", "", "cloudUserName", "", "cloudUserId", "userDisplayName", "calendar", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;", "joinAsMuted", "", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;Z)V", "getCalendar", "getCloudUserId", "getCloudUserName", "getUserDisplayName", "isJoinAsMuted", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class CloudUserData {
        private ChimeCalendar calendar;
        private final String cloudUserId;
        private final String cloudUserName;
        private final boolean joinAsMuted;
        private String userDisplayName;

        public CloudUserData(String cloudUserName, String cloudUserId, String userDisplayName, ChimeCalendar chimeCalendar, boolean z) {
            Intrinsics.checkNotNullParameter(cloudUserName, "cloudUserName");
            Intrinsics.checkNotNullParameter(cloudUserId, "cloudUserId");
            Intrinsics.checkNotNullParameter(userDisplayName, "userDisplayName");
            this.cloudUserName = cloudUserName;
            this.cloudUserId = cloudUserId;
            this.userDisplayName = userDisplayName;
            this.calendar = chimeCalendar;
            this.joinAsMuted = z;
        }

        public final String getCloudUserName() {
            return this.cloudUserName;
        }

        public final String getCloudUserId() {
            return this.cloudUserId;
        }

        public final String getUserDisplayName() {
            return this.userDisplayName;
        }

        public final ChimeCalendar getCalendar() {
            return this.calendar;
        }

        public final boolean getJoinAsMuted() {
            return this.joinAsMuted;
        }
    }

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0006\u0010\u0007\u001a\u00020\u0003J\u0006\u0010\u0004\u001a\u00020\u0005R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\b"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeSettingsFragmentViewMvx$CalendarSingInData;", "", "calendarType", "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;", "isSignedIn", "", "(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;Z)V", "getCalendarType", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class CalendarSingInData {
        private final CalendarType calendarType;
        private final boolean isSignedIn;

        public CalendarSingInData(CalendarType calendarType, boolean z) {
            Intrinsics.checkNotNullParameter(calendarType, "calendarType");
            this.calendarType = calendarType;
            this.isSignedIn = z;
        }

        public final CalendarType getCalendarType() {
            return this.calendarType;
        }

        public final boolean getIsSignedIn() {
            return this.isSignedIn;
        }
    }
}
