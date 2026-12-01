package cz.acrobits.softphone.chime.calendar.providers;

import cz.acrobits.softphone.chime.calendar.data.ChimeCalendar;
import java.util.List;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.BuildersKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.Dispatchers;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.calendar.providers.ExternalCalendarProvider$queryCalendars$1", f = "ExternalCalendarProvider.kt", i = {}, l = {117}, m = "invokeSuspend", n = {}, s = {})
final class ExternalCalendarProvider$queryCalendars$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final String[] $args;
    final Function1<List<ChimeCalendar>, Unit> $callback;
    final String $selection;
    int label;
    final ExternalCalendarProvider this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    ExternalCalendarProvider$queryCalendars$1(ExternalCalendarProvider externalCalendarProvider, String[] strArr, Function1<? super List<ChimeCalendar>, Unit> function1, String str, Continuation<? super ExternalCalendarProvider$queryCalendars$1> continuation) {
        super(2, continuation);
        this.this$0 = externalCalendarProvider;
        this.$args = strArr;
        this.$callback = function1;
        this.$selection = str;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ExternalCalendarProvider$queryCalendars$1(this.this$0, this.$args, this.$callback, this.$selection, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((ExternalCalendarProvider$queryCalendars$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            this.this$0.processArgs(this.$args);
            this.label = 1;
            obj = BuildersKt.withContext(Dispatchers.getDefault(), new ExternalCalendarProvider$queryCalendars$1$calendars$1(this.this$0, this.$selection, this.$args, null), this);
            if (obj == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            ResultKt.throwOnFailure(obj);
        }
        this.$callback.invoke((List) obj);
        return Unit.INSTANCE;
    }
}
