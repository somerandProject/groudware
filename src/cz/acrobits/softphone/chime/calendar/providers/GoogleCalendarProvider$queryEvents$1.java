package cz.acrobits.softphone.chime.calendar.providers;

import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarAttendee;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import cz.acrobits.softphone.chime.calendar.providers.ChimeCalendarContract;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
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
@DebugMetadata(c = "cz.acrobits.softphone.chime.calendar.providers.GoogleCalendarProvider$queryEvents$1", f = "GoogleCalendarProvider.kt", i = {1}, l = {191, 211}, m = "invokeSuspend", n = {"events"}, s = {"L$0"})
final class GoogleCalendarProvider$queryEvents$1 extends SuspendLambda implements Function2<CoroutineScope, Continuation<? super Unit>, Object> {
    final String[] $args;
    final Function1<List<ChimeCalendarEvent>, Unit> $callback;
    final String $selection;
    Object L$0;
    Object L$1;
    Object L$2;
    Object L$3;
    int label;
    final GoogleCalendarProvider this$0;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    GoogleCalendarProvider$queryEvents$1(String str, Function1<? super List<ChimeCalendarEvent>, Unit> function1, GoogleCalendarProvider googleCalendarProvider, String[] strArr, Continuation<? super GoogleCalendarProvider$queryEvents$1> continuation) {
        super(2, continuation);
        this.$selection = str;
        this.$callback = function1;
        this.this$0 = googleCalendarProvider;
        this.$args = strArr;
    }

    @Override
    public final Continuation<Unit> create(Object obj, Continuation<?> continuation) {
        return new GoogleCalendarProvider$queryEvents$1(this.$selection, this.$callback, this.this$0, this.$args, continuation);
    }

    @Override
    public final Object invoke(CoroutineScope coroutineScope, Continuation<? super Unit> continuation) {
        return ((GoogleCalendarProvider$queryEvents$1) create(coroutineScope, continuation)).invokeSuspend(Unit.INSTANCE);
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x00b5  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0076  */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:13:0x00a9 -> B:6:0x00ad). Please report as a decompilation issue!!! */
    @Override
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final Object invokeSuspend(Object obj) {
        List<ChimeCalendarEvent> list;
        GoogleCalendarProvider googleCalendarProvider;
        GoogleCalendarProvider$queryEvents$1 googleCalendarProvider$queryEvents$1;
        Iterator it;
        Object queryAttendees;
        Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        int i = this.label;
        if (i == 0) {
            ResultKt.throwOnFailure(obj);
            String convertSelectionToNative = this.$selection != null ? ChimeCalendarContract.Events.INSTANCE.convertSelectionToNative(this.$selection) : null;
            this.label = 1;
            obj = BuildersKt.withContext(Dispatchers.getDefault(), new GoogleCalendarProvider$queryEvents$1$events$1(this.this$0, convertSelectionToNative, this.$args, null), this);
            if (obj == coroutine_suspended) {
                return coroutine_suspended;
            }
        } else if (i == 1) {
            ResultKt.throwOnFailure(obj);
        } else {
            if (i != 2) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            List<ChimeCalendarAttendee> list2 = (List) this.L$3;
            it = (Iterator) this.L$2;
            googleCalendarProvider = (GoogleCalendarProvider) this.L$1;
            list = (List) this.L$0;
            ResultKt.throwOnFailure(obj);
            List<ChimeCalendarAttendee> attendees = list2;
            Object obj2 = coroutine_suspended;
            GoogleCalendarProvider$queryEvents$1 googleCalendarProvider$queryEvents$12 = this;
            attendees.addAll((Collection) obj);
            googleCalendarProvider$queryEvents$1 = googleCalendarProvider$queryEvents$12;
            coroutine_suspended = obj2;
            if (it.hasNext()) {
                ChimeCalendarEvent chimeCalendarEvent = (ChimeCalendarEvent) it.next();
                chimeCalendarEvent.setAttendees(new ArrayList());
                attendees = chimeCalendarEvent.getAttendees();
                Intrinsics.checkNotNull(attendees);
                String[] strArr = {chimeCalendarEvent.getId()};
                googleCalendarProvider$queryEvents$1.L$0 = list;
                googleCalendarProvider$queryEvents$1.L$1 = googleCalendarProvider;
                googleCalendarProvider$queryEvents$1.L$2 = it;
                googleCalendarProvider$queryEvents$1.L$3 = attendees;
                googleCalendarProvider$queryEvents$1.label = 2;
                queryAttendees = googleCalendarProvider.queryAttendees("event_id = ?", strArr, googleCalendarProvider$queryEvents$1);
                if (queryAttendees == coroutine_suspended) {
                    return coroutine_suspended;
                }
                Object obj3 = coroutine_suspended;
                googleCalendarProvider$queryEvents$12 = googleCalendarProvider$queryEvents$1;
                obj = queryAttendees;
                obj2 = obj3;
                attendees.addAll((Collection) obj);
                googleCalendarProvider$queryEvents$1 = googleCalendarProvider$queryEvents$12;
                coroutine_suspended = obj2;
                if (it.hasNext()) {
                    googleCalendarProvider$queryEvents$1.$callback.invoke(list);
                    return Unit.INSTANCE;
                }
            }
        }
        List<ChimeCalendarEvent> list3 = (List) obj;
        GoogleCalendarProvider googleCalendarProvider2 = this.this$0;
        Iterator it2 = list3.iterator();
        list = list3;
        googleCalendarProvider = googleCalendarProvider2;
        googleCalendarProvider$queryEvents$1 = this;
        it = it2;
        if (it.hasNext()) {
        }
    }
}
