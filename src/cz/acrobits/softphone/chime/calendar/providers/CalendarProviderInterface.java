package cz.acrobits.softphone.chime.calendar.providers;

import android.content.Intent;
import cz.acrobits.softphone.chime.calendar.data.CalendarType;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendar;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import cz.acrobits.util.InternalLiveData;
import java.util.Date;
import java.util.List;
import kotlin.Metadata;
import kotlin.Result;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.SafeContinuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugProbesKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000`\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0011\n\u0002\b\u0005\bf\u0018\u00002\u00020\u0001J\u0012\u0010\u000b\u001a\u0004\u0018\u00010\f2\u0006\u0010\r\u001a\u00020\u000eH&J\u0012\u0010\u000f\u001a\u0004\u0018\u00010\f2\u0006\u0010\u0010\u001a\u00020\u0011H&J\b\u0010\u0012\u001a\u00020\u0013H&J\b\u0010\u0014\u001a\u00020\u0013H&J\u001e\u0010\u0015\u001a\u00020\u00162\u0014\u0010\u0017\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u0011\u0012\u0004\u0012\u00020\u00160\u0018H&J\u0010\u0010\u0019\u001a\u00020\u00162\u0006\u0010\u0010\u001a\u00020\u0011H&J1\u0010\u001a\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001b2\b\u0010\u001d\u001a\u0004\u0018\u00010\u001e2\u000e\u0010\u001f\u001a\n\u0012\u0004\u0012\u00020\u001e\u0018\u00010 H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010!JA\u0010\u001a\u001a\u00020\u00162\b\u0010\u001d\u001a\u0004\u0018\u00010\u001e2\u000e\u0010\u001f\u001a\n\u0012\u0004\u0012\u00020\u001e\u0018\u00010 2\u0018\u0010\u0017\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u001c0\u001b\u0012\u0004\u0012\u00020\u00160\u0018H&¢\u0006\u0002\u0010\"J1\u0010#\u001a\b\u0012\u0004\u0012\u00020\u00110\u001b2\b\u0010\u001d\u001a\u0004\u0018\u00010\u001e2\u000e\u0010\u001f\u001a\n\u0012\u0004\u0012\u00020\u001e\u0018\u00010 H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010!JA\u0010#\u001a\u00020\u00162\b\u0010\u001d\u001a\u0004\u0018\u00010\u001e2\u000e\u0010\u001f\u001a\n\u0012\u0004\u0012\u00020\u001e\u0018\u00010 2\u0018\u0010\u0017\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00110\u001b\u0012\u0004\u0012\u00020\u00160\u0018H&¢\u0006\u0002\u0010\"J\b\u0010$\u001a\u00020\u0016H&R\u0012\u0010\u0002\u001a\u00020\u0003X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0004\u0010\u0005R\u001a\u0010\u0006\u001a\n\u0012\u0004\u0012\u00020\b\u0018\u00010\u0007X¦\u0004¢\u0006\u0006\u001a\u0004\b\t\u0010\n\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006%"}, d2 = {"Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;", "", "calendarType", "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;", "getCalendarType", "()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;", "calendarsStateInfo", "Lcz/acrobits/util/InternalLiveData;", "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;", "getCalendarsStateInfo", "()Lcz/acrobits/util/InternalLiveData;", "getCalendarIntent", "Landroid/content/Intent;", "date", "Ljava/util/Date;", "getEventIntent", "event", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "hasAccess", "", "hasUI", "onEventScheduled", "", "callback", "Lkotlin/Function1;", "onScheduleEvent", "queryCalendars", "", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;", "selection", "", "args", "", "(Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "(Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V", "queryEvents", "release", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface CalendarProviderInterface {
    Intent getCalendarIntent(Date date);

    CalendarType getCalendarType();

    InternalLiveData<CalendarsStateInfo> getCalendarsStateInfo();

    Intent getEventIntent(ChimeCalendarEvent event);

    boolean hasAccess();

    boolean hasUI();

    void onEventScheduled(Function1<? super ChimeCalendarEvent, Unit> callback);

    void onScheduleEvent(ChimeCalendarEvent event);

    Object queryCalendars(String str, String[] strArr, Continuation<? super List<ChimeCalendar>> continuation);

    void queryCalendars(String selection, String[] args, Function1<? super List<ChimeCalendar>, Unit> callback);

    Object queryEvents(String str, String[] strArr, Continuation<? super List<ChimeCalendarEvent>> continuation);

    void queryEvents(String selection, String[] args, Function1<? super List<ChimeCalendarEvent>, Unit> callback);

    void release();

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        public static Object queryEvents(CalendarProviderInterface calendarProviderInterface, String str, String[] strArr, Continuation<? super List<ChimeCalendarEvent>> continuation) {
            SafeContinuation safeContinuation = new SafeContinuation(IntrinsicsKt.intercepted(continuation));
            final SafeContinuation safeContinuation2 = safeContinuation;
            calendarProviderInterface.queryEvents(str, strArr, new Function1<List<? extends ChimeCalendarEvent>, Unit>() {
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                /* JADX WARN: Multi-variable type inference failed */
                {
                    super(1);
                }

                @Override
                public Unit invoke(List<? extends ChimeCalendarEvent> list) {
                    invoke2((List<ChimeCalendarEvent>) list);
                    return Unit.INSTANCE;
                }

                public final void invoke2(List<ChimeCalendarEvent> it) {
                    Intrinsics.checkNotNullParameter(it, "it");
                    Continuation<List<ChimeCalendarEvent>> continuation2 = safeContinuation2;
                    Result.Companion companion = Result.INSTANCE;
                    continuation2.resumeWith(Result.m1428constructorimpl(it));
                }
            });
            Object orThrow = safeContinuation.getOrThrow();
            if (orThrow == IntrinsicsKt.getCOROUTINE_SUSPENDED()) {
                DebugProbesKt.probeCoroutineSuspended(continuation);
            }
            return orThrow;
        }

        public static Object queryCalendars(CalendarProviderInterface calendarProviderInterface, String str, String[] strArr, Continuation<? super List<ChimeCalendar>> continuation) {
            SafeContinuation safeContinuation = new SafeContinuation(IntrinsicsKt.intercepted(continuation));
            final SafeContinuation safeContinuation2 = safeContinuation;
            calendarProviderInterface.queryCalendars(str, strArr, new Function1<List<? extends ChimeCalendar>, Unit>() {
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                /* JADX WARN: Multi-variable type inference failed */
                {
                    super(1);
                }

                @Override
                public Unit invoke(List<? extends ChimeCalendar> list) {
                    invoke2((List<ChimeCalendar>) list);
                    return Unit.INSTANCE;
                }

                public final void invoke2(List<ChimeCalendar> it) {
                    Intrinsics.checkNotNullParameter(it, "it");
                    Continuation<List<ChimeCalendar>> continuation2 = safeContinuation2;
                    Result.Companion companion = Result.INSTANCE;
                    continuation2.resumeWith(Result.m1428constructorimpl(it));
                }
            });
            Object orThrow = safeContinuation.getOrThrow();
            if (orThrow == IntrinsicsKt.getCOROUTINE_SUSPENDED()) {
                DebugProbesKt.probeCoroutineSuspended(continuation);
            }
            return orThrow;
        }
    }
}
