package cz.acrobits.softphone.chime.fragment;

import cz.acrobits.softphone.chime.calendar.data.ChimeCalendar;
import cz.acrobits.softphone.chime.interfaces.MeetingActionInterface;
import cz.acrobits.softphone.chime.mvxview.ChimeHomeFragmentViewMvx;
import cz.acrobits.softphone.chime.mvxview.ChimeHomePresenter;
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
@DebugMetadata(c = "cz.acrobits.softphone.chime.fragment.ChimeHomeFragment$onMeetingScheduleClicked$1", f = "ChimeHomeFragment.kt", i = {}, l = {181}, m = "invokeSuspend", n = {}, s = {})
final class ChimeHomeFragment$onMeetingScheduleClicked$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    int label;
    final ChimeHomeFragment this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ChimeHomeFragment$onMeetingScheduleClicked$1(ChimeHomeFragment chimeHomeFragment, Continuation<? super ChimeHomeFragment$onMeetingScheduleClicked$1> continuation) {
        super(2, continuation);
        this.this$0 = chimeHomeFragment;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ChimeHomeFragment$onMeetingScheduleClicked$1(this.this$0, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((ChimeHomeFragment$onMeetingScheduleClicked$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        ChimeHomeFragmentViewMvx chimeHomeFragmentViewMvx;
        ChimeHomePresenter chimeHomePresenter;
        ChimeHomePresenter chimeHomePresenter2;
        ChimeHomeFragmentViewMvx chimeHomeFragmentViewMvx2;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        ChimeHomeFragmentViewMvx chimeHomeFragmentViewMvx3 = null;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            chimeHomeFragmentViewMvx = this.this$0.chimeHomeFragmentViewMvx;
            if (chimeHomeFragmentViewMvx == null) {
                Intrinsics.throwUninitializedPropertyAccessException("chimeHomeFragmentViewMvx");
                chimeHomeFragmentViewMvx = null;
            }
            chimeHomeFragmentViewMvx.enableScheduleMeeting(false);
            chimeHomePresenter = this.this$0.chimeHomePresenter;
            this.label = 1;
            obj = chimeHomePresenter.getStoredCalendar(this);
            if (obj == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        ChimeCalendar chimeCalendar = (ChimeCalendar) obj;
        if (chimeCalendar == null) {
            return Unit.INSTANCE;
        }
        chimeHomePresenter2 = this.this$0.chimeHomePresenter;
        boolean isUIAvailable = chimeHomePresenter2.getCalendarUI().isUIAvailable(chimeCalendar.getCalendarType());
        if (isUIAvailable) {
            MeetingActionInterface parentInterface = this.this$0.getParentInterface();
            if (parentInterface != null) {
                parentInterface.onMeetingSchedule(null);
            }
        } else if (!isUIAvailable) {
            this.this$0.showCalendarUISupportDialog(chimeCalendar.getCalendarType());
        }
        chimeHomeFragmentViewMvx2 = this.this$0.chimeHomeFragmentViewMvx;
        if (chimeHomeFragmentViewMvx2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("chimeHomeFragmentViewMvx");
        } else {
            chimeHomeFragmentViewMvx3 = chimeHomeFragmentViewMvx2;
        }
        chimeHomeFragmentViewMvx3.enableScheduleMeeting(true);
        return Unit.INSTANCE;
    }
}
