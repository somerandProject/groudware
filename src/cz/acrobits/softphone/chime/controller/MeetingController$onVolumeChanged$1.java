package cz.acrobits.softphone.chime.controller;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.AttendeeInfo;
import com.amazonaws.services.chime.sdk.meetings.audiovideo.VolumeUpdate;
import cz.acrobits.softphone.chime.controller.AttendeesUpdateInfo;
import java.util.LinkedHashSet;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.controller.MeetingController$onVolumeChanged$1", f = "MeetingController.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class MeetingController$onVolumeChanged$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final VolumeUpdate[] $volumeUpdates;
    int label;
    final MeetingController this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    MeetingController$onVolumeChanged$1(VolumeUpdate[] volumeUpdateArr, MeetingController meetingController, Continuation<? super MeetingController$onVolumeChanged$1> continuation) {
        super(2, continuation);
        this.$volumeUpdates = volumeUpdateArr;
        this.this$0 = meetingController;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new MeetingController$onVolumeChanged$1(this.$volumeUpdates, this.this$0, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((MeetingController$onVolumeChanged$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        boolean volumeLevel;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        VolumeUpdate[] volumeUpdateArr = this.$volumeUpdates;
        MeetingController meetingController = this.this$0;
        for (VolumeUpdate volumeUpdate : volumeUpdateArr) {
            AttendeeInfo attendeeInfo = volumeUpdate.getAttendeeInfo();
            volumeLevel = meetingController.setVolumeLevel(attendeeInfo.getAttendeeId(), volumeUpdate.getVolumeLevel());
            if (volumeLevel) {
                linkedHashSet.add(attendeeInfo.getAttendeeId());
            }
        }
        if (linkedHashSet.size() > 0) {
            AttendeesUpdateInfo attendeesUpdateInfo = new AttendeesUpdateInfo(AttendeesUpdateInfo.Update.ATTENDEE);
            attendeesUpdateInfo.setChanged(linkedHashSet);
            this.this$0.triggerChangedAttendees(attendeesUpdateInfo);
        }
        return Unit.INSTANCE;
    }
}
