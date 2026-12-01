package cz.acrobits.softphone.chime;

import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import cz.acrobits.softphone.chime.data.ChimeScheduleMeetingData;
import cz.acrobits.softphone.chime.mvxview.MeetingScheduleActivityPresenter;
import cz.acrobits.softphone.chime.mvxview.MeetingScheduleActivityViewMvx;
import java.util.Date;
import java.util.List;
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
@DebugMetadata(c = "cz.acrobits.softphone.chime.MeetingScheduleActivity$onScheduleMeetingConfirmed$2", f = "MeetingScheduleActivity.kt", i = {0, 0, 1}, l = {122, 123}, m = "invokeSuspend", n = {"startDate", "endDate", "conflicts"}, s = {"L$0", "L$1", "L$0"})
final class MeetingScheduleActivity$onScheduleMeetingConfirmed$2 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    Object L$0;
    Object L$1;
    int label;
    final MeetingScheduleActivity this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    MeetingScheduleActivity$onScheduleMeetingConfirmed$2(MeetingScheduleActivity meetingScheduleActivity, Continuation<? super MeetingScheduleActivity$onScheduleMeetingConfirmed$2> continuation) {
        super(2, continuation);
        this.this$0 = meetingScheduleActivity;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new MeetingScheduleActivity$onScheduleMeetingConfirmed$2(this.this$0, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((MeetingScheduleActivity$onScheduleMeetingConfirmed$2) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x00af  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x00b5  */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final Object invokeSuspend(Object obj) {
        ChimeScheduleMeetingData chimeScheduleMeetingData;
        Date eventStartDate;
        ChimeScheduleMeetingData chimeScheduleMeetingData2;
        Date eventEndDate;
        MeetingScheduleActivityPresenter meetingScheduleActivityPresenter;
        MeetingScheduleActivityPresenter meetingScheduleActivityPresenter2;
        List<ChimeCalendarEvent> list;
        List<ChimeCalendarEvent> list2;
        MeetingScheduleActivityViewMvx meetingScheduleActivityViewMvx;
        ChimeScheduleMeetingData chimeScheduleMeetingData3;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        MeetingScheduleActivityViewMvx meetingScheduleActivityViewMvx2 = null;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            chimeScheduleMeetingData = this.this$0.scheduleMeetingData;
            eventStartDate = chimeScheduleMeetingData.getEventStartDate();
            Intrinsics.checkNotNull(eventStartDate);
            chimeScheduleMeetingData2 = this.this$0.scheduleMeetingData;
            eventEndDate = chimeScheduleMeetingData2.getEventEndDate();
            Intrinsics.checkNotNull(eventEndDate);
            meetingScheduleActivityPresenter = this.this$0.presenter;
            if (meetingScheduleActivityPresenter == null) {
                Intrinsics.throwUninitializedPropertyAccessException("presenter");
                meetingScheduleActivityPresenter = null;
            }
            this.L$0 = eventStartDate;
            this.L$1 = eventEndDate;
            this.label = 1;
            obj = meetingScheduleActivityPresenter.getConflicts(eventStartDate, eventEndDate, this);
            if (obj == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else {
            if (i != 1) {
                if (i != 2) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                list = (List) this.L$0;
                ResultKt.throwOnFailure(obj);
                list2 = (List) obj;
                if (!(!list.isEmpty()) || (!list2.isEmpty())) {
                    meetingScheduleActivityViewMvx = this.this$0.viewMvx;
                    if (meetingScheduleActivityViewMvx != null) {
                        Intrinsics.throwUninitializedPropertyAccessException("viewMvx");
                    } else {
                        meetingScheduleActivityViewMvx2 = meetingScheduleActivityViewMvx;
                    }
                    meetingScheduleActivityViewMvx2.showConflicts(list, list2);
                } else {
                    MeetingScheduleActivity meetingScheduleActivity = this.this$0;
                    chimeScheduleMeetingData3 = meetingScheduleActivity.scheduleMeetingData;
                    meetingScheduleActivity.scheduleMeeting(chimeScheduleMeetingData3);
                }
                return Unit.INSTANCE;
            }
            eventEndDate = (Date) this.L$1;
            eventStartDate = (Date) this.L$0;
            ResultKt.throwOnFailure(obj);
        }
        List<ChimeCalendarEvent> list3 = (List) obj;
        meetingScheduleActivityPresenter2 = this.this$0.presenter;
        if (meetingScheduleActivityPresenter2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("presenter");
            meetingScheduleActivityPresenter2 = null;
        }
        this.L$0 = list3;
        this.L$1 = null;
        this.label = 2;
        Object closeTogether = meetingScheduleActivityPresenter2.getCloseTogether(eventStartDate, eventEndDate, this);
        if (closeTogether == coroutine_suspended) {
            return coroutine_suspended;
        }
        list = list3;
        obj = closeTogether;
        list2 = (List) obj;
        if (!(!list.isEmpty())) {
        }
        meetingScheduleActivityViewMvx = this.this$0.viewMvx;
        if (meetingScheduleActivityViewMvx != null) {
        }
        meetingScheduleActivityViewMvx2.showConflicts(list, list2);
        return Unit.INSTANCE;
    }
}
