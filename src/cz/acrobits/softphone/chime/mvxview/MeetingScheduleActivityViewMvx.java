package cz.acrobits.softphone.chime.mvxview;

import com.google.firebase.messaging.Constants;
import cz.acrobits.common.viewmvx.ObservableViewMvx;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import cz.acrobits.softphone.chime.data.ChimeScheduleMeetingData;
import java.util.List;
import kotlin.Metadata;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\bf\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u0011J$\u0010\u0003\u001a\u00020\u00042\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u00062\f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006H&J\u0010\u0010\t\u001a\u00020\u00042\u0006\u0010\n\u001a\u00020\u000bH&J\u0010\u0010\f\u001a\u00020\u00042\u0006\u0010\r\u001a\u00020\u000eH&J\u0010\u0010\u000f\u001a\u00020\u00042\u0006\u0010\r\u001a\u00020\u000eH&J\b\u0010\u0010\u001a\u00020\u0004H&¨\u0006\u0012"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;", "Lcz/acrobits/common/viewmvx/ObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx$Listener;", "showConflicts", "", "conflicts", "", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "closeTogether", "showLoading", "loading", "", "showMeetingConfirmation", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;", "showMeetingSchedule", "showSuccess", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface MeetingScheduleActivityViewMvx extends ObservableViewMvx<Listener> {

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&J\b\u0010\u0004\u001a\u00020\u0003H&¨\u0006\u0005"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx$Listener;", "", "onCompleteClicked", "", "onShowEventInCalendarClicked", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onCompleteClicked();

        void onShowEventInCalendarClicked();
    }

    void showConflicts(List<ChimeCalendarEvent> conflicts, List<ChimeCalendarEvent> closeTogether);

    void showLoading(boolean loading);

    void showMeetingConfirmation(ChimeScheduleMeetingData data);

    void showMeetingSchedule(ChimeScheduleMeetingData data);

    void showSuccess();
}
