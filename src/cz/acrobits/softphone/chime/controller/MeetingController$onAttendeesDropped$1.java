package cz.acrobits.softphone.chime.controller;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.AttendeeInfo;
import cz.acrobits.softphone.chime.controller.AttendeesUpdateInfo;
import cz.acrobits.softphone.chime.model.MeetingModel;
import java.util.LinkedHashSet;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.controller.MeetingController$onAttendeesDropped$1", f = "MeetingController.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class MeetingController$onAttendeesDropped$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final AttendeeInfo[] $attendeeInfo;
    int label;
    final MeetingController this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    MeetingController$onAttendeesDropped$1(AttendeeInfo[] attendeeInfoArr, MeetingController meetingController, Continuation<? super MeetingController$onAttendeesDropped$1> continuation) {
        super(2, continuation);
        this.$attendeeInfo = attendeeInfoArr;
        this.this$0 = meetingController;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new MeetingController$onAttendeesDropped$1(this.$attendeeInfo, this.this$0, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((MeetingController$onAttendeesDropped$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        MeetingModel meetingModel;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        AttendeeInfo[] attendeeInfoArr = this.$attendeeInfo;
        MeetingController meetingController = this.this$0;
        for (AttendeeInfo attendeeInfo : attendeeInfoArr) {
            String attendeeId = attendeeInfo.getAttendeeId();
            linkedHashSet.add(attendeeId);
            meetingModel = meetingController.meetingModel;
            if (meetingModel == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel = null;
            }
            meetingModel.getCurrentRoster().remove(attendeeId);
        }
        AttendeesUpdateInfo attendeesUpdateInfo = new AttendeesUpdateInfo(AttendeesUpdateInfo.Update.ATTENDEE);
        attendeesUpdateInfo.setRemoved(linkedHashSet);
        this.this$0.triggerChangedAttendees(attendeesUpdateInfo);
        this.this$0.updateRecordingStatus();
        this.this$0.endMeetingIfNoModeratorExists();
        return Unit.INSTANCE;
    }
}
