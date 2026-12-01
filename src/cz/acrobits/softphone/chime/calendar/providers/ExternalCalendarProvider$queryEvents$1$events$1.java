package cz.acrobits.softphone.chime.calendar.providers;

import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import java.util.List;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.collections.ArraysKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.sync.Mutex;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\b\u0012\u0004\u0012\u00020\u00020\u0001*\u00020\u0003H\u008a@"}, d2 = {"<anonymous>", "", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.calendar.providers.ExternalCalendarProvider$queryEvents$1$events$1", f = "ExternalCalendarProvider.kt", i = {0}, l = {245}, m = "invokeSuspend", n = {"$this$withLock_u24default$iv"}, s = {"L$0"})
final class ExternalCalendarProvider$queryEvents$1$events$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super List<? extends ChimeCalendarEvent>>, Object> {
    final String[] $args;
    final String $selection;
    Object L$0;
    Object L$1;
    Object L$2;
    Object L$3;
    int label;
    final ExternalCalendarProvider this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    ExternalCalendarProvider$queryEvents$1$events$1(ExternalCalendarProvider externalCalendarProvider, String str, String[] strArr, Continuation<? super ExternalCalendarProvider$queryEvents$1$events$1> continuation) {
        super(2, continuation);
        this.this$0 = externalCalendarProvider;
        this.$selection = str;
        this.$args = strArr;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ExternalCalendarProvider$queryEvents$1$events$1(this.this$0, this.$selection, this.$args, continuation);
    }

    @Override
    public Object invoke(CoroutineScope coroutineScope, Continuation<? super List<? extends ChimeCalendarEvent>> continuation) {
        return invoke2(coroutineScope, (Continuation<? super List<ChimeCalendarEvent>>) continuation);
    }

    public final Object invoke2(CoroutineScope coroutineScope, Continuation<? super List<ChimeCalendarEvent>> continuation) {
        return ((ExternalCalendarProvider$queryEvents$1$events$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        Mutex mutex;
        String str;
        ExternalCalendarProvider externalCalendarProvider;
        String[] strArr;
        String parseSelection;
        ChimeCalendarEvent[] queryEventsNative;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            mutex = this.this$0.mutex;
            ExternalCalendarProvider externalCalendarProvider2 = this.this$0;
            str = this.$selection;
            String[] strArr2 = this.$args;
            this.L$0 = mutex;
            this.L$1 = externalCalendarProvider2;
            this.L$2 = str;
            this.L$3 = strArr2;
            this.label = 1;
            if (mutex.lock(null, this) == coroutine_suspended) {
                return coroutine_suspended;
            }
            externalCalendarProvider = externalCalendarProvider2;
            strArr = strArr2;
        } else {
            if (i != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            strArr = (String[]) this.L$3;
            str = (String) this.L$2;
            externalCalendarProvider = (ExternalCalendarProvider) this.L$1;
            mutex = (Mutex) this.L$0;
            ResultKt.throwOnFailure(obj);
        }
        try {
            parseSelection = externalCalendarProvider.parseSelection(str, strArr);
            queryEventsNative = externalCalendarProvider.queryEventsNative(parseSelection);
            return ArraysKt.asList(queryEventsNative);
        } finally {
            mutex.unlock(null);
        }
    }
}
