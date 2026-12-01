package cz.acrobits.softphone.chime.controller;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.AttendeeInfo;
import cz.acrobits.softphone.chime.controller.AttendeesUpdateInfo;
import cz.acrobits.softphone.chime.data.RosterAttendee;
import cz.acrobits.softphone.chime.model.MeetingModel;
import java.util.ArrayList;
import java.util.Map;
import java.util.Set;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Ref;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.controller.MeetingController$onMute$1", f = "MeetingController.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class MeetingController$onMute$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final AttendeeInfo[] $attendeeInfo;
    final boolean $muted;
    int label;
    final MeetingController this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    MeetingController$onMute$1(AttendeeInfo[] attendeeInfoArr, MeetingController meetingController, boolean z, Continuation<? super MeetingController$onMute$1> continuation) {
        super(2, continuation);
        this.$attendeeInfo = attendeeInfoArr;
        this.this$0 = meetingController;
        this.$muted = z;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new MeetingController$onMute$1(this.$attendeeInfo, this.this$0, this.$muted, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((MeetingController$onMute$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        MeetingModel meetingModel;
        boolean z;
        MeetingModel meetingModel2;
        RosterAttendee copy;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        Ref.BooleanRef booleanRef = new Ref.BooleanRef();
        AttendeeInfo[] attendeeInfoArr = this.$attendeeInfo;
        ArrayList arrayList = new ArrayList(attendeeInfoArr.length);
        for (AttendeeInfo attendeeInfo : attendeeInfoArr) {
            arrayList.add(attendeeInfo.getAttendeeId());
        }
        Set<String> set = CollectionsKt.toSet(arrayList);
        MeetingController meetingController = this.this$0;
        boolean z2 = this.$muted;
        for (String str : set) {
            meetingModel = meetingController.meetingModel;
            MeetingModel meetingModel3 = null;
            if (meetingModel == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel = null;
            }
            RosterAttendee rosterAttendee = meetingModel.getCurrentRoster().get(str);
            if (rosterAttendee != null) {
                meetingModel2 = meetingController.meetingModel;
                if (meetingModel2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                } else {
                    meetingModel3 = meetingModel2;
                }
                Map<String, RosterAttendee> currentRoster = meetingModel3.getCurrentRoster();
                z = z2;
                copy = rosterAttendee.copy((r24 & 1) != 0 ? rosterAttendee.attendeeId : null, (r24 & 2) != 0 ? rosterAttendee.attendeeName : null, (r24 & 4) != 0 ? rosterAttendee.userId : null, (r24 & 8) != 0 ? rosterAttendee.role : null, (r24 & 16) != 0 ? rosterAttendee.volumeLevel : null, (r24 & 32) != 0 ? rosterAttendee.signalStrength : null, (r24 & 64) != 0 ? rosterAttendee.isActiveSpeaker : false, (r24 & 128) != 0 ? rosterAttendee.isMuted : z2, (r24 & 256) != 0 ? rosterAttendee.isSelf : false, (r24 & 512) != 0 ? rosterAttendee.isPinned : false, (r24 & 1024) != 0 ? rosterAttendee.isWeb : false);
                currentRoster.put(str, copy);
                booleanRef.element = true;
            } else {
                z = z2;
            }
            z2 = z;
        }
        if (booleanRef.element) {
            AttendeesUpdateInfo attendeesUpdateInfo = new AttendeesUpdateInfo(AttendeesUpdateInfo.Update.ATTENDEE);
            attendeesUpdateInfo.setChanged(set);
            this.this$0.triggerChangedAttendees(attendeesUpdateInfo);
        }
        return Unit.INSTANCE;
    }
}
