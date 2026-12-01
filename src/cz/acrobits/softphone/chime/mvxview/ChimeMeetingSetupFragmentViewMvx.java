package cz.acrobits.softphone.chime.mvxview;

import cz.acrobits.common.viewmvx.ObservableViewMvx;
import cz.acrobits.forms.widget.InputWidget;
import cz.acrobits.libsoftphone.contacts.ContactKeyword;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.FieldChange;
import java.util.Date;
import java.util.List;
import kotlin.Metadata;
import kotlin.Unit;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\bf\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u000eJ\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H&J\u0018\u0010\u0007\u001a\u00020\u00042\u0006\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\tH&J\u0010\u0010\u000b\u001a\u00020\u00042\u0006\u0010\f\u001a\u00020\rH&¨\u0006\u000f"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx;", "Lcz/acrobits/common/viewmvx/ObservableViewMvx;", "Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;", "onDateSelected", "", "date", "Ljava/util/Date;", "onRegionSelected", "name", "", "value", "onRoomUpdate", "room", "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface ChimeMeetingSetupFragmentViewMvx extends ObservableViewMvx<Listener> {

    @Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\t\n\u0002\b\u0003\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\f\bf\u0018\u00002\u00020\u0001J\u0017\u0010\u0002\u001a\u0004\u0018\u00010\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¢\u0006\u0002\u0010\u0006J\u0017\u0010\u0007\u001a\u0004\u0018\u00010\u00032\u0006\u0010\b\u001a\u00020\tH&¢\u0006\u0002\u0010\nJ\u0016\u0010\u000b\u001a\u00020\u00032\f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u000e0\rH&J\u0010\u0010\u000f\u001a\u00020\u00032\u0006\u0010\u0010\u001a\u00020\u0005H&J\b\u0010\u0011\u001a\u00020\u0003H&J\u0017\u0010\u0012\u001a\u0004\u0018\u00010\u00032\u0006\u0010\b\u001a\u00020\tH&¢\u0006\u0002\u0010\nJ\u0017\u0010\u0013\u001a\u0004\u0018\u00010\u00032\u0006\u0010\b\u001a\u00020\tH&¢\u0006\u0002\u0010\nJ\u001e\u0010\u0014\u001a\u00020\u00032\u0006\u0010\b\u001a\u00020\t2\f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u000e0\rH&J\b\u0010\u0015\u001a\u00020\u0003H&J\u0010\u0010\u0016\u001a\u00020\u00032\u0006\u0010\u0017\u001a\u00020\u0005H&J\u000f\u0010\u0018\u001a\u0004\u0018\u00010\u0003H&¢\u0006\u0002\u0010\u0019¨\u0006\u001a"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeMeetingSetupFragmentViewMvx$Listener;", "", "onAddModerator", "", ContactKeyword.CLOUD_USER_NAME, "", "(Ljava/lang/String;)Lkotlin/Unit;", "onAssignPstnPin", "meetingId", "", "(J)Lkotlin/Unit;", "onCancelClicked", "fieldChanges", "", "Lcz/acrobits/softphone/chime/data/FieldChange;", "onCopyTextClicked", InputWidget.Type.TEXT, "onDatePickerClicked", "onDeleteClicked", "onDeletePstnPin", "onJoinClicked", "onRegionPickerClicked", "onRemoveModerator", "userId", "onShareMeetingClicked", "()Lkotlin/Unit;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        Unit onAddModerator(String cloudUsername);

        Unit onAssignPstnPin(long meetingId);

        void onCancelClicked(List<FieldChange> fieldChanges);

        void onCopyTextClicked(String text);

        void onDatePickerClicked();

        Unit onDeleteClicked(long meetingId);

        Unit onDeletePstnPin(long meetingId);

        void onJoinClicked(long meetingId, List<FieldChange> fieldChanges);

        void onRegionPickerClicked();

        void onRemoveModerator(String userId);

        Unit onShareMeetingClicked();
    }

    void onDateSelected(Date date);

    void onRegionSelected(String name, String value);

    void onRoomUpdate(ChimeMeetingRoom room);
}
