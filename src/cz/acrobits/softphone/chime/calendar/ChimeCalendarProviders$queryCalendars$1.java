package cz.acrobits.softphone.chime.calendar;

import cz.acrobits.softphone.chime.calendar.data.ChimeCalendar;
import cz.acrobits.softphone.chime.calendar.providers.CalendarProviderInterface;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;
import kotlin.Metadata;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.calendar.ChimeCalendarProviders$queryCalendars$1", f = "ChimeCalendarProviders.kt", i = {0}, l = {423}, m = "invokeSuspend", n = {"result"}, s = {"L$0"})
final class ChimeCalendarProviders$queryCalendars$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final String[] $args;
    final Function1<List<ChimeCalendar>, Unit> $callback;
    final String $selection;
    Object L$0;
    Object L$1;
    Object L$2;
    Object L$3;
    Object L$4;
    int label;
    final ChimeCalendarProviders this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    ChimeCalendarProviders$queryCalendars$1(ChimeCalendarProviders chimeCalendarProviders, Function1<? super List<ChimeCalendar>, Unit> function1, String str, String[] strArr, Continuation<? super ChimeCalendarProviders$queryCalendars$1> continuation) {
        super(2, continuation);
        this.this$0 = chimeCalendarProviders;
        this.$callback = function1;
        this.$selection = str;
        this.$args = strArr;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ChimeCalendarProviders$queryCalendars$1(this.this$0, this.$callback, this.$selection, this.$args, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((ChimeCalendarProviders$queryCalendars$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0062  */
    /* JADX WARN: Type inference failed for: r1v11, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r6v7, types: [java.util.List] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:14:0x0081 -> B:5:0x0089). Please report as a decompilation issue!!! */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final Object invokeSuspend(Object obj) {
        Set set;
        String[] strArr;
        String str;
        Iterator it;
        ArrayList arrayList;
        ChimeCalendarProviders$queryCalendars$1 chimeCalendarProviders$queryCalendars$1;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            ArrayList arrayList2 = new ArrayList();
            LinkedHashSet linkedHashSet = new LinkedHashSet();
            set = this.this$0.calendarProviders;
            linkedHashSet.addAll(set);
            String str2 = this.$selection;
            strArr = this.$args;
            str = str2;
            it = linkedHashSet.iterator();
            arrayList = arrayList2;
            chimeCalendarProviders$queryCalendars$1 = this;
            while (it.hasNext()) {
            }
            chimeCalendarProviders$queryCalendars$1.$callback.invoke(arrayList);
            return Unit.INSTANCE;
        }
        if (i != 1) {
            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
        }
        ?? r1 = (List) this.L$4;
        Iterator it2 = (Iterator) this.L$3;
        String[] strArr2 = (String[]) this.L$2;
        String str3 = (String) this.L$1;
        ?? r6 = (List) this.L$0;
        ResultKt.throwOnFailure(obj);
        ArrayList arrayList3 = r6;
        String str4 = str3;
        String[] strArr3 = strArr2;
        Iterator it3 = it2;
        ArrayList arrayList4 = r1;
        Object obj2 = coroutine_suspended;
        ChimeCalendarProviders$queryCalendars$1 chimeCalendarProviders$queryCalendars$12 = this;
        arrayList4.addAll((Collection) obj);
        chimeCalendarProviders$queryCalendars$1 = chimeCalendarProviders$queryCalendars$12;
        coroutine_suspended = obj2;
        it = it3;
        strArr = strArr3;
        str = str4;
        arrayList = arrayList3;
        while (it.hasNext()) {
            CalendarProviderInterface calendarProviderInterface = (CalendarProviderInterface) it.next();
            if (calendarProviderInterface.hasAccess()) {
                chimeCalendarProviders$queryCalendars$1.L$0 = arrayList;
                chimeCalendarProviders$queryCalendars$1.L$1 = str;
                chimeCalendarProviders$queryCalendars$1.L$2 = strArr;
                chimeCalendarProviders$queryCalendars$1.L$3 = it;
                chimeCalendarProviders$queryCalendars$1.L$4 = arrayList;
                chimeCalendarProviders$queryCalendars$1.label = 1;
                Object queryCalendars = calendarProviderInterface.queryCalendars(str, strArr, chimeCalendarProviders$queryCalendars$1);
                if (queryCalendars == coroutine_suspended) {
                    return coroutine_suspended;
                }
                arrayList3 = arrayList;
                obj2 = coroutine_suspended;
                chimeCalendarProviders$queryCalendars$12 = chimeCalendarProviders$queryCalendars$1;
                obj = queryCalendars;
                str4 = str;
                strArr3 = strArr;
                it3 = it;
                arrayList4 = arrayList3;
                arrayList4.addAll((Collection) obj);
                chimeCalendarProviders$queryCalendars$1 = chimeCalendarProviders$queryCalendars$12;
                coroutine_suspended = obj2;
                it = it3;
                strArr = strArr3;
                str = str4;
                arrayList = arrayList3;
                while (it.hasNext()) {
                }
            }
        }
        chimeCalendarProviders$queryCalendars$1.$callback.invoke(arrayList);
        return Unit.INSTANCE;
    }
}
