package cz.acrobits.softphone.chime.mvxview;

import cz.acrobits.common.viewmvx.ObservableViewMvx;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import java.util.List;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\fJ\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&J\b\u0010\u0007\u001a\u00020\u0004H&J\u0016\u0010\b\u001a\u00020\u00042\f\u0010\t\u001a\b\u0012\u0004\u0012\u00020\u000b0\nH&¨\u0006\r"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx;", "Lcz/acrobits/common/viewmvx/ObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx$Listener;", "enableScheduleMeeting", "", "enable", "", "onMeetingJoined", "showUpcomingMeetings", "meetings", "", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface ChimeHomeFragmentViewMvx extends ObservableViewMvx<Listener> {

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&J\u0010\u0010\u0004\u001a\u00020\u00032\u0006\u0010\u0005\u001a\u00020\u0006H&J\b\u0010\u0007\u001a\u00020\u0003H&J\b\u0010\b\u001a\u00020\u0003H&J\b\u0010\t\u001a\u00020\u0003H&J\u0010\u0010\n\u001a\u00020\u00032\u0006\u0010\u000b\u001a\u00020\fH&¨\u0006\r"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx$Listener;", "", "onCreateMeetingSetupClicked", "", "onJoinMeetingClicked", "meetingId", "", "onMeetingScheduleClicked", "onPersonalMeetingClicked", "onSharePersonalMeetingClicked", "onUpcomingMeetingInfoClicked", "event", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onCreateMeetingSetupClicked();

        void onJoinMeetingClicked(String meetingId);

        void onMeetingScheduleClicked();

        void onPersonalMeetingClicked();

        void onSharePersonalMeetingClicked();

        void onUpcomingMeetingInfoClicked(ChimeCalendarEvent event);
    }

    void enableScheduleMeeting(boolean enable);

    void onMeetingJoined();

    void showUpcomingMeetings(List<ChimeCalendarEvent> meetings);
}
