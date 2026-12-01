package cz.acrobits.softphone.chime.calendar;

import cz.acrobits.softphone.chime.calendar.data.ChimeCalendar;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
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
import kotlin.coroutines.jvm.internal.Boxing;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import kotlin.coroutines.jvm.internal.SuspendLambda;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlinx.coroutines.CoroutineScope;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"}, d2 = {"<anonymous>", "", "Lkotlinx/coroutines/CoroutineScope;"}, k = 3, mv = {1, 7, 1}, xi = 48)
@DebugMetadata(c = "cz.acrobits.softphone.chime.calendar.ChimeCalendarProviders$queryEvents$1", f = "ChimeCalendarProviders.kt", i = {0, 0, 1}, l = {394, 403}, m = "invokeSuspend", n = {"result", "providers", "result"}, s = {"L$0", "L$1", "L$0"})
final class ChimeCalendarProviders$queryEvents$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final String[] $args;
    final Function1<List<ChimeCalendarEvent>, Unit> $callback;
    final String $ownerAccount;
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
    ChimeCalendarProviders$queryEvents$1(String str, ChimeCalendarProviders chimeCalendarProviders, Function1<? super List<ChimeCalendarEvent>, Unit> function1, String str2, String[] strArr, Continuation<? super ChimeCalendarProviders$queryEvents$1> continuation) {
        super(2, continuation);
        this.$ownerAccount = str;
        this.this$0 = chimeCalendarProviders;
        this.$callback = function1;
        this.$selection = str2;
        this.$args = strArr;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new ChimeCalendarProviders$queryEvents$1(this.$ownerAccount, this.this$0, this.$callback, this.$selection, this.$args, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((ChimeCalendarProviders$queryEvents$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:10:0x00a6  */
    /* JADX WARN: Type inference failed for: r1v15, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r3v14, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r6v9, types: [java.util.List] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:15:0x00c5 -> B:6:0x00cd). Please report as a decompilation issue!!! */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final Object invokeSuspend(Object obj) {
        ArrayList arrayList;
        Set linkedHashSet;
        Set set;
        ArrayList arrayList2;
        String[] strArr;
        String str;
        Iterator it;
        ArrayList arrayList3;
        ChimeCalendarProviders$queryEvents$1 chimeCalendarProviders$queryEvents$1;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            arrayList = new ArrayList();
            linkedHashSet = new LinkedHashSet();
            String str2 = this.$ownerAccount;
            if (str2 == null) {
                set = this.this$0.calendarProviders;
                linkedHashSet.addAll(set);
                String str3 = this.$selection;
                strArr = this.$args;
                str = str3;
                it = linkedHashSet.iterator();
                arrayList3 = arrayList;
                chimeCalendarProviders$queryEvents$1 = this;
                while (it.hasNext()) {
                }
                chimeCalendarProviders$queryEvents$1.$callback.invoke(arrayList3);
                return Unit.INSTANCE;
            }
            this.L$0 = arrayList;
            this.L$1 = linkedHashSet;
            this.label = 1;
            Object findCalendar = this.this$0.findCalendar(str2, this);
            if (findCalendar == coroutine_suspended) {
                return coroutine_suspended;
            }
            arrayList2 = arrayList;
            obj = findCalendar;
        } else {
            if (i != 1) {
                if (i != 2) {
                    throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                }
                ?? r1 = (List) this.L$4;
                Iterator it2 = (Iterator) this.L$3;
                String[] strArr2 = (String[]) this.L$2;
                String str4 = (String) this.L$1;
                ?? r6 = (List) this.L$0;
                ResultKt.throwOnFailure(obj);
                ArrayList arrayList4 = r6;
                String str5 = str4;
                String[] strArr3 = strArr2;
                Iterator it3 = it2;
                ArrayList arrayList5 = r1;
                Object obj2 = coroutine_suspended;
                ChimeCalendarProviders$queryEvents$1 chimeCalendarProviders$queryEvents$12 = this;
                arrayList5.addAll((Collection) obj);
                chimeCalendarProviders$queryEvents$1 = chimeCalendarProviders$queryEvents$12;
                coroutine_suspended = obj2;
                it = it3;
                strArr = strArr3;
                str = str5;
                arrayList3 = arrayList4;
                while (it.hasNext()) {
                    CalendarProviderInterface calendarProviderInterface = (CalendarProviderInterface) it.next();
                    if (calendarProviderInterface.hasAccess()) {
                        chimeCalendarProviders$queryEvents$1.L$0 = arrayList3;
                        chimeCalendarProviders$queryEvents$1.L$1 = str;
                        chimeCalendarProviders$queryEvents$1.L$2 = strArr;
                        chimeCalendarProviders$queryEvents$1.L$3 = it;
                        chimeCalendarProviders$queryEvents$1.L$4 = arrayList3;
                        chimeCalendarProviders$queryEvents$1.label = 2;
                        Object queryEvents = calendarProviderInterface.queryEvents(str, strArr, chimeCalendarProviders$queryEvents$1);
                        if (queryEvents == coroutine_suspended) {
                            return coroutine_suspended;
                        }
                        arrayList4 = arrayList3;
                        obj2 = coroutine_suspended;
                        chimeCalendarProviders$queryEvents$12 = chimeCalendarProviders$queryEvents$1;
                        obj = queryEvents;
                        str5 = str;
                        strArr3 = strArr;
                        it3 = it;
                        arrayList5 = arrayList4;
                        arrayList5.addAll((Collection) obj);
                        chimeCalendarProviders$queryEvents$1 = chimeCalendarProviders$queryEvents$12;
                        coroutine_suspended = obj2;
                        it = it3;
                        strArr = strArr3;
                        str = str5;
                        arrayList3 = arrayList4;
                        while (it.hasNext()) {
                        }
                    }
                }
                chimeCalendarProviders$queryEvents$1.$callback.invoke(arrayList3);
                return Unit.INSTANCE;
            }
            linkedHashSet = (Set) this.L$1;
            ?? r3 = (List) this.L$0;
            ResultKt.throwOnFailure(obj);
            arrayList2 = r3;
        }
        ChimeCalendar chimeCalendar = (ChimeCalendar) obj;
        CalendarProviderInterface findProvider = chimeCalendar != null ? this.this$0.findProvider(chimeCalendar.getCalendarType()) : null;
        if (findProvider != null) {
            Boxing.boxBoolean(linkedHashSet.add(findProvider));
        }
        arrayList = arrayList2;
        String str32 = this.$selection;
        strArr = this.$args;
        str = str32;
        it = linkedHashSet.iterator();
        arrayList3 = arrayList;
        chimeCalendarProviders$queryEvents$1 = this;
        while (it.hasNext()) {
        }
        chimeCalendarProviders$queryEvents$1.$callback.invoke(arrayList3);
        return Unit.INSTANCE;
    }
}
