package cz.acrobits.softphone.chime.calendar.providers;

import cz.acrobits.softphone.chime.calendar.data.ChimeCalendar;
import cz.acrobits.softphone.chime.calendar.providers.ChimeCalendarContract;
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
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.Dispatchers;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.calendar.providers.GoogleCalendarProvider$queryCalendars$1", f = "GoogleCalendarProvider.kt", i = {}, l = {231}, m = "invokeSuspend", n = {}, s = {})
final class GoogleCalendarProvider$queryCalendars$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final String[] $args;
    final Function1<List<ChimeCalendar>, Unit> $callback;
    final String $selection;
    int label;
    final GoogleCalendarProvider this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    GoogleCalendarProvider$queryCalendars$1(String str, Function1<? super List<ChimeCalendar>, Unit> function1, GoogleCalendarProvider googleCalendarProvider, String[] strArr, Continuation<? super GoogleCalendarProvider$queryCalendars$1> continuation) {
        super(2, continuation);
        this.$selection = str;
        this.$callback = function1;
        this.this$0 = googleCalendarProvider;
        this.$args = strArr;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new GoogleCalendarProvider$queryCalendars$1(this.$selection, this.$callback, this.this$0, this.$args, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((GoogleCalendarProvider$queryCalendars$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    @Override
    public final Object invokeSuspend(Object obj) {
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            String str = this.$selection;
            if (str == null) {
                str = "";
            }
            StringBuilder sb = new StringBuilder(str);
            String str2 = this.$selection;
            if (!(str2 == null || str2.length() == 0)) {
                sb.append(" AND ");
            }
            sb.append("isPrimary = 1");
            ChimeCalendarContract.Calendars.Companion companion = ChimeCalendarContract.Calendars.INSTANCE;
            String sb2 = sb.toString();
            Intrinsics.checkNotNullExpressionValue(sb2, "primaryCalendarSelection.toString()");
            String convertSelectionToNative = companion.convertSelectionToNative(sb2);
            this.label = 1;
            obj = BuildersKt.withContext(Dispatchers.getDefault(), new GoogleCalendarProvider$queryCalendars$1$calendars$1(this.this$0, convertSelectionToNative, this.$args, null), this);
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
