package cz.acrobits.softphone.chime.controller;

import cz.acrobits.softphone.chime.controller.AttendeesUpdateInfo;
import cz.acrobits.softphone.chime.data.ChimeMeetingAttendee;
import cz.acrobits.softphone.chime.data.RosterAttendee;
import cz.acrobits.softphone.chime.handler.ChimeMeetingHandler;
import cz.acrobits.softphone.chime.model.MeetingModel;
import j$.util.Map;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.Map;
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
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.controller.MeetingController$refreshAttendeesInfo$1", f = "MeetingController.kt", i = {}, l = {779}, m = "invokeSuspend", n = {}, s = {})
final class MeetingController$refreshAttendeesInfo$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    int label;
    final MeetingController this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    MeetingController$refreshAttendeesInfo$1(MeetingController meetingController, Continuation<? super MeetingController$refreshAttendeesInfo$1> continuation) {
        super(2, continuation);
        this.this$0 = meetingController;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new MeetingController$refreshAttendeesInfo$1(this.this$0, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((MeetingController$refreshAttendeesInfo$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        MeetingModel meetingModel;
        MeetingModel meetingModel2;
        Object attendeesSuspend;
        MeetingModel meetingModel3;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            meetingModel = this.this$0.meetingModel;
            if (meetingModel == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel = null;
            }
            Collection<RosterAttendee> values = meetingModel.getCurrentRoster().values();
            ArrayList arrayList = new ArrayList();
            for (Object obj2 : values) {
                if (((RosterAttendee) obj2).getAttendeeName().length() == 0) {
                    arrayList.add(obj2);
                }
            }
            ArrayList arrayList2 = arrayList;
            ArrayList arrayList3 = new ArrayList(CollectionsKt.collectionSizeOrDefault(arrayList2, 10));
            Iterator it = arrayList2.iterator();
            while (it.hasNext()) {
                arrayList3.add(((RosterAttendee) it.next()).getAttendeeId());
            }
            ArrayList arrayList4 = arrayList3;
            if (arrayList4.isEmpty()) {
                return Unit.INSTANCE;
            }
            ChimeMeetingHandler companion = ChimeMeetingHandler.INSTANCE.getInstance();
            meetingModel2 = this.this$0.meetingModel;
            if (meetingModel2 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                meetingModel2 = null;
            }
            this.label = 1;
            attendeesSuspend = companion.getAttendeesSuspend(meetingModel2.getSessionId(), arrayList4, this);
            if (attendeesSuspend == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
            attendeesSuspend = obj;
        }
        ChimeMeetingHandler.Result result = (ChimeMeetingHandler.Result) attendeesSuspend;
        if (result.getInfo().getSuccess()) {
            if (!(((Object[]) result.getData()).length == 0)) {
                LinkedHashSet linkedHashSet = new LinkedHashSet();
                meetingModel3 = this.this$0.meetingModel;
                if (meetingModel3 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("meetingModel");
                    meetingModel3 = null;
                }
                Map<String, RosterAttendee> currentRoster = meetingModel3.getCurrentRoster();
                for (Object obj3 : (Object[]) result.getData()) {
                    ChimeMeetingAttendee chimeMeetingAttendee = (ChimeMeetingAttendee) obj3;
                    String attendeeId = RosterAttendee.INSTANCE.getAttendeeId(chimeMeetingAttendee.getAttendeeId());
                    RosterAttendee rosterAttendee = currentRoster.get(attendeeId);
                    RosterAttendee copy = rosterAttendee != null ? rosterAttendee.copy((r24 & 1) != 0 ? rosterAttendee.attendeeId : null, (r24 & 2) != 0 ? rosterAttendee.attendeeName : chimeMeetingAttendee.getDisplayName(), (r24 & 4) != 0 ? rosterAttendee.userId : null, (r24 & 8) != 0 ? rosterAttendee.role : null, (r24 & 16) != 0 ? rosterAttendee.volumeLevel : null, (r24 & 32) != 0 ? rosterAttendee.signalStrength : null, (r24 & 64) != 0 ? rosterAttendee.isActiveSpeaker : false, (r24 & 128) != 0 ? rosterAttendee.isMuted : false, (r24 & 256) != 0 ? rosterAttendee.isSelf : false, (r24 & 512) != 0 ? rosterAttendee.isPinned : false, (r24 & 1024) != 0 ? rosterAttendee.isWeb : false) : null;
                    if (copy != null) {
                        Map.EL.replace(currentRoster, attendeeId, copy);
                        linkedHashSet.add(attendeeId);
                    }
                }
                if (!linkedHashSet.isEmpty()) {
                    MeetingController meetingController = this.this$0;
                    AttendeesUpdateInfo attendeesUpdateInfo = new AttendeesUpdateInfo(AttendeesUpdateInfo.Update.ATTENDEE);
                    attendeesUpdateInfo.setChanged(linkedHashSet);
                    meetingController.triggerChangedAttendees(attendeesUpdateInfo);
                }
                return Unit.INSTANCE;
            }
        }
        return Unit.INSTANCE;
    }
}
