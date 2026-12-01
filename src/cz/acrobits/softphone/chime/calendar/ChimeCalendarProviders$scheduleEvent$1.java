package cz.acrobits.softphone.chime.calendar;

import androidx.activity.result.ActivityResultLauncher;
import cz.acrobits.softphone.chime.calendar.ChimeCalendarProviders;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendar;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import cz.acrobits.softphone.chime.calendar.providers.CalendarProviderInterface;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.calendar.ChimeCalendarProviders$scheduleEvent$1", f = "ChimeCalendarProviders.kt", i = {}, l = {296}, m = "invokeSuspend", n = {}, s = {})
final class ChimeCalendarProviders$scheduleEvent$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final Function1<ChimeCalendarEvent, Unit> $callback;
    final ChimeCalendarEvent $event;
    int label;
    final ChimeCalendarProviders this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    ChimeCalendarProviders$scheduleEvent$1(ChimeCalendarProviders chimeCalendarProviders, ChimeCalendarEvent chimeCalendarEvent, Function1<? super ChimeCalendarEvent, Unit> function1, Continuation<? super ChimeCalendarProviders$scheduleEvent$1> continuation) {
        super(2, continuation);
        this.this$0 = chimeCalendarProviders;
        this.$event = chimeCalendarEvent;
        this.$callback = function1;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ChimeCalendarProviders$scheduleEvent$1(this.this$0, this.$event, this.$callback, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((ChimeCalendarProviders$scheduleEvent$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        ActivityResultLauncher activityResultLauncher;
        final CalendarProviderInterface findProvider;
        boolean launchScheduleEventUI;
        ChimeCalendarProviders.ScheduleEventObserver scheduleEventObserver;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            activityResultLauncher = this.this$0.scheduleEventLauncher;
            if (activityResultLauncher == null) {
                return Unit.INSTANCE;
            }
            this.label = 1;
            obj = this.this$0.findCalendar(this.$event.getOwnerAccount(), this);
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
        findProvider = this.this$0.findProvider(chimeCalendar.getCalendarType());
        if (findProvider == null || !findProvider.hasAccess()) {
            return Unit.INSTANCE;
        }
        ChimeCalendarProviders chimeCalendarProviders = this.this$0;
        launchScheduleEventUI = chimeCalendarProviders.launchScheduleEventUI(new ChimeCalendarProviders.ScheduleEventData(chimeCalendarProviders, chimeCalendar, this.$event));
        if (launchScheduleEventUI) {
            findProvider.onScheduleEvent(this.$event);
            scheduleEventObserver = this.this$0.scheduleEventObserver;
            final Function1<ChimeCalendarEvent, Unit> function1 = this.$callback;
            scheduleEventObserver.observe(new Function0<Unit>() {
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                /* JADX WARN: Multi-variable type inference failed */
                {
                    super(0);
                }

                @Override
                public Unit invoke() {
                    invoke2();
                    return Unit.INSTANCE;
                }

                public final void invoke2() {
                    CalendarProviderInterface.this.onEventScheduled(function1);
                }
            });
        } else if (!launchScheduleEventUI) {
            this.$callback.invoke(null);
        }
        return Unit.INSTANCE;
    }
}
