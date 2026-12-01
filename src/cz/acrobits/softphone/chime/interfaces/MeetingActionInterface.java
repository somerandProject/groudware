package cz.acrobits.softphone.chime.interfaces;

import com.android.billingclient.api.BillingFlowParams;
import cz.acrobits.libsoftphone.contacts.ContactKeyword;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.FieldChange;
import cz.acrobits.softphone.chime.interfaces.OnCancelListener;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u000b\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001J&\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\tH&J\u0018\u0010\u000b\u001a\u00020\u00032\u0006\u0010\f\u001a\u00020\u00072\u0006\u0010\r\u001a\u00020\u0005H\u0016J\u0010\u0010\u000e\u001a\u00020\u00032\u0006\u0010\f\u001a\u00020\u0007H\u0016J\u0010\u0010\u000f\u001a\u00020\u00032\u0006\u0010\f\u001a\u00020\u0007H\u0016J\u0010\u0010\u0010\u001a\u00020\u00032\u0006\u0010\f\u001a\u00020\u0007H\u0016J\u0010\u0010\u0011\u001a\u00020\u00032\u0006\u0010\f\u001a\u00020\u0007H\u0016J\u0010\u0010\u0012\u001a\u00020\u00032\u0006\u0010\u0013\u001a\u00020\u0014H\u0016J\u0012\u0010\u0015\u001a\u00020\u00032\b\u0010\u0013\u001a\u0004\u0018\u00010\u0014H\u0016J\u0010\u0010\u0016\u001a\u00020\u00032\u0006\u0010\u0013\u001a\u00020\u0014H\u0016J0\u0010\u0017\u001a\u00020\u00032\u0006\u0010\u0018\u001a\u00020\u00072\u0006\u0010\u0006\u001a\u00020\u00072\f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\n0\t2\b\b\u0002\u0010\u0019\u001a\u00020\u001aH&J\u0010\u0010\u001b\u001a\u00020\u00032\u0006\u0010\u0013\u001a\u00020\u0014H\u0016J\u0012\u0010\u001c\u001a\u00020\u00032\b\b\u0002\u0010\u0019\u001a\u00020\u001aH\u0016¨\u0006\u001d"}, d2 = {"Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;", "Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;", "onAccountUpdateRequest", "", BillingFlowParams.EXTRA_PARAM_KEY_ACCOUNT_ID, "", ContactKeyword.VERSION, "", "fieldChanges", "", "Lcz/acrobits/softphone/chime/data/FieldChange;", "onAddModeratorRequest", "meetingId", ContactKeyword.CLOUD_USER_NAME, "onAssignPstnPinRequest", "onDeleteMeetingRequest", "onDeletePstnPinRequest", "onJoinMeeting", "onMeetingCreated", "room", "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;", "onMeetingSchedule", "onMeetingSetup", "onMeetingUpdateRequest", "roomId", "show", "", "onShareMeetingClicked", "onShowProgressDialog", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface MeetingActionInterface extends OnCancelListener {
    void onAccountUpdateRequest(String accountId, long version, List<FieldChange> fieldChanges);

    void onAddModeratorRequest(long meetingId, String cloudUsername);

    void onAssignPstnPinRequest(long meetingId);

    void onDeleteMeetingRequest(long meetingId);

    void onDeletePstnPinRequest(long meetingId);

    void onJoinMeeting(long meetingId);

    void onMeetingCreated(ChimeMeetingRoom room);

    void onMeetingSchedule(ChimeMeetingRoom room);

    void onMeetingSetup(ChimeMeetingRoom room);

    void onMeetingUpdateRequest(long roomId, long version, List<FieldChange> fieldChanges, boolean show);

    void onShareMeetingClicked(ChimeMeetingRoom room);

    void onShowProgressDialog(boolean show);

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        public static void onAddModeratorRequest(MeetingActionInterface meetingActionInterface, long j, String cloudUsername) {
            Intrinsics.checkNotNullParameter(cloudUsername, "cloudUsername");
        }

        public static void onAssignPstnPinRequest(MeetingActionInterface meetingActionInterface, long j) {
        }

        public static void onDeleteMeetingRequest(MeetingActionInterface meetingActionInterface, long j) {
        }

        public static void onDeletePstnPinRequest(MeetingActionInterface meetingActionInterface, long j) {
        }

        public static void onJoinMeeting(MeetingActionInterface meetingActionInterface, long j) {
        }

        public static void onMeetingCreated(MeetingActionInterface meetingActionInterface, ChimeMeetingRoom room) {
            Intrinsics.checkNotNullParameter(room, "room");
        }

        public static void onMeetingSchedule(MeetingActionInterface meetingActionInterface, ChimeMeetingRoom chimeMeetingRoom) {
        }

        public static void onMeetingSetup(MeetingActionInterface meetingActionInterface, ChimeMeetingRoom room) {
            Intrinsics.checkNotNullParameter(room, "room");
        }

        public static void onShareMeetingClicked(MeetingActionInterface meetingActionInterface, ChimeMeetingRoom room) {
            Intrinsics.checkNotNullParameter(room, "room");
        }

        public static void onShowProgressDialog(MeetingActionInterface meetingActionInterface, boolean z) {
        }

        public static boolean onCancelClicked(MeetingActionInterface meetingActionInterface) {
            return OnCancelListener.DefaultImpls.onCancelClicked(meetingActionInterface);
        }

        public static void onMeetingUpdateRequest$default(MeetingActionInterface meetingActionInterface, long j, long j2, List list, boolean z, int i, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: onMeetingUpdateRequest");
            }
            if ((i & 8) != 0) {
                z = false;
            }
            meetingActionInterface.onMeetingUpdateRequest(j, j2, list, z);
        }

        public static void onShowProgressDialog$default(MeetingActionInterface meetingActionInterface, boolean z, int i, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: onShowProgressDialog");
            }
            if ((i & 1) != 0) {
                z = false;
            }
            meetingActionInterface.onShowProgressDialog(z);
        }
    }
}
