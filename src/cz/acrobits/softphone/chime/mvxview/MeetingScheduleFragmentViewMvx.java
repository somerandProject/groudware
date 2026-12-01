package cz.acrobits.softphone.chime.mvxview;

import com.google.firebase.messaging.Constants;
import cz.acrobits.common.viewmvx.ObservableViewMvx;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.ChimeScheduleMeetingData;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\bf\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u000bJ\n\u0010\u0003\u001a\u0004\u0018\u00010\u0004H&J\u0010\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH&J\u0010\u0010\t\u001a\u00020\u00062\u0006\u0010\n\u001a\u00020\u0004H&¨\u0006\f"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentViewMvx;", "Lcz/acrobits/common/viewmvx/ObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentViewMvx$Listener;", "getSelectedData", "Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;", "setRoomSelected", "", "room", "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;", "showSelectedData", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface MeetingScheduleFragmentViewMvx extends ObservableViewMvx<Listener> {

    @Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001J\b\u0010\u0002\u001a\u00020\u0003H&J\b\u0010\u0004\u001a\u00020\u0003H&J\b\u0010\u0005\u001a\u00020\u0003H&¨\u0006\u0006"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleFragmentViewMvx$Listener;", "", "onCancelClicked", "", "onNextClicked", "onSelectRoomsClicked", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onCancelClicked();

        void onNextClicked();

        void onSelectRoomsClicked();
    }

    ChimeScheduleMeetingData getSelectedData();

    void setRoomSelected(ChimeMeetingRoom room);

    void showSelectedData(ChimeScheduleMeetingData data);
}
