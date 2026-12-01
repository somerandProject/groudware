package cz.acrobits.softphone.chime.controller;

import com.amazonaws.services.chime.sdk.meetings.audiovideo.AttendeeInfo;
import cz.acrobits.softphone.chime.controller.AttendeesUpdateInfo;
import cz.acrobits.softphone.chime.data.ChimeMeetingAttendee;
import cz.acrobits.softphone.chime.data.RosterAttendee;
import cz.acrobits.softphone.chime.model.MeetingModel;
import cz.acrobits.softphone.chime.role.UserRole;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.Map;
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
@DebugMetadata(c = "cz.acrobits.softphone.chime.controller.MeetingController$onAttendeesJoined$1", f = "MeetingController.kt", i = {}, l = {}, m = "invokeSuspend", n = {}, s = {})
final class MeetingController$onAttendeesJoined$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final AttendeeInfo[] $attendeeInfo;
    int label;
    final MeetingController this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    MeetingController$onAttendeesJoined$1(AttendeeInfo[] attendeeInfoArr, MeetingController meetingController, Continuation<? super MeetingController$onAttendeesJoined$1> continuation) {
        super(2, continuation);
        this.$attendeeInfo = attendeeInfoArr;
        this.this$0 = meetingController;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new MeetingController$onAttendeesJoined$1(this.$attendeeInfo, this.this$0, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((MeetingController$onAttendeesJoined$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        MeetingModel meetingModel;
        MeetingSFX meetingSFX;
        MeetingModel meetingModel2;
        Object obj2;
        String str;
        MeetingModel meetingModel3;
        MeetingModel meetingModel4;
        IntrinsicsKt.getCOROUTINE_SUSPENDED();
        if (this.label != 0) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ResultKt.throwOnFailure(obj);
        LinkedHashSet linkedHashSet = new LinkedHashSet();
        AttendeeInfo[] attendeeInfoArr = this.$attendeeInfo;
        ArrayList arrayList = new ArrayList();
        int length = attendeeInfoArr.length;
        boolean z = false;
        int i = 0;
        while (true) {
            if (i >= length) {
                break;
            }
            AttendeeInfo attendeeInfo = attendeeInfoArr[i];
            if (UserRole.INSTANCE.from(attendeeInfo.getExternalUserId()) != UserRole.RECORDER) {
                arrayList.add(attendeeInfo);
            }
            i++;
        }
        MeetingController meetingController = this.this$0;
        Iterator it = arrayList.iterator();
        while (true) {
            MeetingModel meetingModel5 = null;
            if (!it.hasNext()) {
                break;
            }
            AttendeeInfo attendeeInfo2 = (AttendeeInfo) it.next();
            String attendeeId = RosterAttendee.INSTANCE.getAttendeeId(attendeeInfo2.getAttendeeId());
            meetingModel2 = meetingController.meetingModel;
            if (meetingModel2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel2 = null;
            }
            Iterator<T> it2 = meetingModel2.getInitialSetUp().getAttendees().iterator();
            while (true) {
                if (!it2.hasNext()) {
                    obj2 = null;
                    break;
                }
                obj2 = it2.next();
                if (Intrinsics.areEqual(((ChimeMeetingAttendee) obj2).getAttendeeId(), attendeeInfo2.getAttendeeId())) {
                    break;
                }
            }
            ChimeMeetingAttendee chimeMeetingAttendee = (ChimeMeetingAttendee) obj2;
            if (chimeMeetingAttendee == null || (str = chimeMeetingAttendee.getDisplayName()) == null) {
                str = "";
            }
            meetingModel3 = meetingController.meetingModel;
            if (meetingModel3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel3 = null;
            }
            boolean areEqual = Intrinsics.areEqual(attendeeId, meetingModel3.getSelfAttendeeId());
            linkedHashSet.add(attendeeId);
            meetingModel4 = meetingController.meetingModel;
            if (meetingModel4 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
            } else {
                meetingModel5 = meetingModel4;
            }
            Map<String, RosterAttendee> currentRoster = meetingModel5.getCurrentRoster();
            if (currentRoster.get(attendeeId) == null) {
                currentRoster.put(attendeeId, RosterAttendee.INSTANCE.create(str, areEqual, attendeeInfo2));
            }
        }
        if (linkedHashSet.size() > 0) {
            AttendeesUpdateInfo attendeesUpdateInfo = new AttendeesUpdateInfo(AttendeesUpdateInfo.Update.ATTENDEE);
            attendeesUpdateInfo.setAdded(linkedHashSet);
            this.this$0.triggerChangedAttendees(attendeesUpdateInfo);
            this.this$0.checkIfModeratorJoined();
            this.this$0.updateRecordingStatus();
            LinkedHashSet linkedHashSet2 = linkedHashSet;
            MeetingController meetingController2 = this.this$0;
            if (!(linkedHashSet2 instanceof Collection) || !linkedHashSet2.isEmpty()) {
                Iterator it3 = linkedHashSet2.iterator();
                while (true) {
                    if (!it3.hasNext()) {
                        break;
                    }
                    String str2 = (String) it3.next();
                    meetingModel = meetingController2.meetingModel;
                    if (meetingModel == null) {
                        Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                        meetingModel = null;
                    }
                    if (!Intrinsics.areEqual(str2, meetingModel.getSelfAttendeeId())) {
                        z = true;
                        break;
                    }
                }
            }
            if (z) {
                meetingSFX = this.this$0.meetingSFX;
                meetingSFX.play(MeetingSFX.ATTENDEE_JOINS);
            }
            this.this$0.refreshAttendeesInfo();
        }
        return Unit.INSTANCE;
    }
}
