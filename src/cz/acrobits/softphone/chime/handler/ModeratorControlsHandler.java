package cz.acrobits.softphone.chime.handler;

import cz.acrobits.ali.Json;
import cz.acrobits.softphone.chime.controller.MeetingController;
import cz.acrobits.softphone.chime.data.ChimeMeetingModerator;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.FieldChange;
import cz.acrobits.softphone.chime.data.RosterAttendee;
import cz.acrobits.softphone.chime.data.StatusInfo;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import java.util.ArrayList;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000N\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0010\u000e\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0012\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0005\u0012\u0012\u0010\b\u001a\u000e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\u00070\u0005¢\u0006\u0002\u0010\nJ#\u0010\u000b\u001a\u00020\f2\f\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u000f0\u000e2\u0006\u0010\u0010\u001a\u00020\u000fH\u0002¢\u0006\u0002\u0010\u0011J\u0018\u0010\u0012\u001a\u00020\u00072\b\u0010\u0013\u001a\u0004\u0018\u00010\u00142\u0006\u0010\u0015\u001a\u00020\u000fJ\u000e\u0010\u0016\u001a\u00020\u00072\u0006\u0010\u0015\u001a\u00020\u000fJ\u000e\u0010\u0017\u001a\u00020\u00072\u0006\u0010\u0015\u001a\u00020\u000fJ\u000e\u0010\u0018\u001a\u00020\u00072\u0006\u0010\u0015\u001a\u00020\u000fJ\u0006\u0010\u0019\u001a\u00020\u0007J#\u0010\u001a\u001a\u00020\f2\f\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u000f0\u000e2\u0006\u0010\u0010\u001a\u00020\u000fH\u0002¢\u0006\u0002\u0010\u0011J\u0018\u0010\u001b\u001a\u00020\u00072\b\u0010\u0013\u001a\u0004\u0018\u00010\u00142\u0006\u0010\u0015\u001a\u00020\u000fJ+\u0010\u001c\u001a\u00020\u00072\u0006\u0010\u0015\u001a\u00020\u000f2\u0006\u0010\u0013\u001a\u00020\u00142\f\u0010\u001d\u001a\b\u0012\u0004\u0012\u00020\u001e0\u000eH\u0002¢\u0006\u0002\u0010\u001fJ:\u0010 \u001a\u00020\u00072\b\u0010\u0013\u001a\u0004\u0018\u00010\u00142\u0006\u0010\u0015\u001a\u00020\u000f2\u001e\u0010!\u001a\u001a\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u000f0\u000e\u0012\u0004\u0012\u00020\u000f\u0012\u0004\u0012\u00020\f0\"H\u0002R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u0004\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\u00070\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\b\u001a\u000e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\u00070\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006#"}, d2 = {"Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;", "", "meetingController", "Lcz/acrobits/softphone/chime/controller/MeetingController;", "onError", "Lkotlin/Function1;", "Lcz/acrobits/softphone/chime/data/StatusInfo;", "", "progressDialog", "", "(Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;)V", "addModerator", "Lcz/acrobits/ali/Json$Array;", "moderators", "", "", "userId", "([Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json$Array;", "assignModerator", "meetingRoom", "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;", "attendeeId", "disableCamera", "kickAttendee", "mute", "muteAll", "removeModerator", "unAssignModerator", "updateMeeting", "fieldChanges", "Lcz/acrobits/softphone/chime/data/FieldChange;", "(Ljava/lang/String;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;[Lcz/acrobits/softphone/chime/data/FieldChange;)V", "updateModerators", "getModeratorsJsonArray", "Lkotlin/Function2;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ModeratorControlsHandler {
    private final MeetingController meetingController;
    private final Function1<StatusInfo, Unit> onError;
    private final Function1<Boolean, Unit> progressDialog;

    /* JADX WARN: Multi-variable type inference failed */
    public ModeratorControlsHandler(MeetingController meetingController, Function1<? super StatusInfo, Unit> onError, Function1<? super Boolean, Unit> progressDialog) {
        Intrinsics.checkNotNullParameter(meetingController, "meetingController");
        Intrinsics.checkNotNullParameter(onError, "onError");
        Intrinsics.checkNotNullParameter(progressDialog, "progressDialog");
        this.meetingController = meetingController;
        this.onError = onError;
        this.progressDialog = progressDialog;
    }

    public final void assignModerator(ChimeMeetingRoom meetingRoom, String attendeeId) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        updateModerators(meetingRoom, attendeeId, new ModeratorControlsHandler$assignModerator$1(this));
    }

    public final void unAssignModerator(ChimeMeetingRoom meetingRoom, String attendeeId) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        updateModerators(meetingRoom, attendeeId, new ModeratorControlsHandler$unAssignModerator$1(this));
    }

    public final void muteAll() {
        DataMessageHandler.sendToggleMicMessage$default(this.meetingController.getDataMessageHandler(), null, 1, null);
    }

    public final void mute(String attendeeId) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        this.meetingController.getDataMessageHandler().sendToggleMicMessage(attendeeId);
    }

    public final void disableCamera(String attendeeId) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        this.meetingController.getDataMessageHandler().sendToggleVideoMessage(attendeeId);
    }

    public final void kickAttendee(String attendeeId) {
        Intrinsics.checkNotNullParameter(attendeeId, "attendeeId");
        this.meetingController.getDataMessageHandler().sendKickAttendeeMessage(attendeeId);
        ChimeMeetingHandler.INSTANCE.getInstance().kickAttendee(attendeeId, this.meetingController.getMeetingId(), new Function1<StatusInfo, Unit>() {
            public final void invoke2(StatusInfo it) {
                Intrinsics.checkNotNullParameter(it, "it");
            }

            @Override
            public Unit invoke(StatusInfo statusInfo) {
                invoke2(statusInfo);
                return Unit.INSTANCE;
            }
        });
    }

    private final void updateModerators(ChimeMeetingRoom meetingRoom, String attendeeId, Function2<? super String[], ? super String, Json.Array> getModeratorsJsonArray) {
        RosterAttendee attendeeById = this.meetingController.getAttendeeById(attendeeId);
        if (attendeeById == null || meetingRoom == null) {
            return;
        }
        FieldChange[] fieldChangeArr = new FieldChange[1];
        ChimeMeetingModerator[] moderators = meetingRoom.getModerators();
        ArrayList arrayList = new ArrayList(moderators.length);
        for (ChimeMeetingModerator chimeMeetingModerator : moderators) {
            arrayList.add(chimeMeetingModerator.getId());
        }
        fieldChangeArr[0] = new FieldChange("moderators", new Json(getModeratorsJsonArray.invoke(arrayList.toArray(new String[0]), attendeeById.getUserId())));
        updateMeeting(attendeeId, meetingRoom, fieldChangeArr);
    }

    public final Json.Array addModerator(String[] moderators, String userId) {
        Json.Array array = new Json.Array();
        for (String str : moderators) {
            array.add(str);
        }
        array.add(userId);
        return array;
    }

    public final Json.Array removeModerator(String[] moderators, String userId) {
        Json.Array array = new Json.Array();
        ArrayList arrayList = new ArrayList();
        for (String str : moderators) {
            if (!Intrinsics.areEqual(str, userId)) {
                arrayList.add(str);
            }
        }
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            array.add((String) it.next());
        }
        return array;
    }

    private final void updateMeeting(final String attendeeId, ChimeMeetingRoom meetingRoom, FieldChange[] fieldChanges) {
        this.progressDialog.invoke(true);
        ChimeMeetingHandler.INSTANCE.getInstance().updateMeeting(meetingRoom.getId(), fieldChanges, meetingRoom.getVersion(), -1, this.onError, new Function1<ChimeMeetingRoom, Unit>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override
            public Unit invoke(ChimeMeetingRoom chimeMeetingRoom) {
                invoke2(chimeMeetingRoom);
                return Unit.INSTANCE;
            }

            public final void invoke2(ChimeMeetingRoom it) {
                Function1 function1;
                MeetingController meetingController;
                MeetingController meetingController2;
                MeetingController meetingController3;
                Intrinsics.checkNotNullParameter(it, "it");
                function1 = ModeratorControlsHandler.this.progressDialog;
                function1.invoke(false);
                meetingController = ModeratorControlsHandler.this.meetingController;
                meetingController.updateMeetingRoom(it);
                meetingController2 = ModeratorControlsHandler.this.meetingController;
                meetingController2.toggleModeratorRole(attendeeId);
                meetingController3 = ModeratorControlsHandler.this.meetingController;
                meetingController3.getDataMessageHandler().sendPermissionChangedMessage(ChimeUtilsKt.convertModeratorsToJson(it.getModerators()));
            }
        });
    }
}
