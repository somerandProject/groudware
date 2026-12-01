package cz.acrobits.softphone.chime.calendar;

import androidx.lifecycle.LiveData;
import cz.acrobits.softphone.chime.calendar.data.CalendarType;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendar;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import cz.acrobits.softphone.chime.calendar.providers.CalendarsStateInfo;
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

@Metadata(d1 = {"\u0000\\\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001J\u001b\u0010\u0002\u001a\u0004\u0018\u00010\u00032\u0006\u0010\u0004\u001a\u00020\u0005H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\u0006J&\u0010\u0002\u001a\u00020\u00072\u0006\u0010\u0004\u001a\u00020\u00052\u0014\u0010\b\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u0003\u0012\u0004\u0012\u00020\u00070\tH&J\u000e\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000bH&J:\u0010\r\u001a\u00020\u00072\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u000f2\u0006\u0010\u0011\u001a\u00020\u00122\u0018\u0010\b\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00140\u0013\u0012\u0004\u0012\u00020\u00070\tH&J.\u0010\u0015\u001a\u00020\u00072\n\b\u0002\u0010\u0016\u001a\u0004\u0018\u00010\u00052\u0018\u0010\b\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00140\u0013\u0012\u0004\u0012\u00020\u00070\tH&J>\u0010\u0017\u001a\u00020\u00072\n\b\u0002\u0010\u0016\u001a\u0004\u0018\u00010\u00052\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u000f2\u0018\u0010\b\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00140\u0013\u0012\u0004\u0012\u00020\u00070\tH&J2\u0010\u0018\u001a\u00020\u00072\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u000f2\u0018\u0010\b\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00140\u0013\u0012\u0004\u0012\u00020\u00070\tH&J\b\u0010\u0019\u001a\u00020\u001aH&J\u0017\u0010\u001b\u001a\b\u0012\u0004\u0012\u00020\u00030\u0013H\u0096@ø\u0001\u0000¢\u0006\u0002\u0010\u001cJ\"\u0010\u001b\u001a\u00020\u00072\u0018\u0010\b\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00030\u0013\u0012\u0004\u0012\u00020\u00070\tH&J\u0010\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u001f\u001a\u00020 H&J\u0010\u0010!\u001a\u00020\u00072\u0006\u0010\u001f\u001a\u00020 H&J\u0010\u0010\"\u001a\u00020\u00072\u0006\u0010\u001f\u001a\u00020 H&\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006#"}, d2 = {"Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;", "", "findCalendar", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;", "account", "", "(Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "", "callback", "Lkotlin/Function1;", "getCalendarsInfo", "Landroidx/lifecycle/LiveData;", "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;", "getCloseTogetherEvents", "dateStart", "Ljava/util/Date;", "dateEnd", "toleranceMillis", "", "", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "getCurrentlyRunningEvents", "ownerAccount", "getEventsWithinDates", "getOverlapEvents", "getUIInterface", "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;", "getUserCalendars", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "isSignedIn", "", "type", "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;", "signInCalendar", "signOutCalendar", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public interface ChimeCalendarProvider {
    Object findCalendar(String str, Continuation<? super ChimeCalendar> continuation);

    void findCalendar(String account, Function1<? super ChimeCalendar, Unit> callback);

    LiveData<CalendarsStateInfo> getCalendarsInfo();

    void getCloseTogetherEvents(Date dateStart, Date dateEnd, long toleranceMillis, Function1<? super List<ChimeCalendarEvent>, Unit> callback);

    void getCurrentlyRunningEvents(String ownerAccount, Function1<? super List<ChimeCalendarEvent>, Unit> callback);

    void getEventsWithinDates(String ownerAccount, Date dateStart, Date dateEnd, Function1<? super List<ChimeCalendarEvent>, Unit> callback);

    void getOverlapEvents(Date dateStart, Date dateEnd, Function1<? super List<ChimeCalendarEvent>, Unit> callback);

    ChimeCalendarUI getUIInterface();

    Object getUserCalendars(Continuation<? super List<ChimeCalendar>> continuation);

    void getUserCalendars(Function1<? super List<ChimeCalendar>, Unit> callback);

    boolean isSignedIn(CalendarType type);

    void signInCalendar(CalendarType type);

    void signOutCalendar(CalendarType type);

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public static final class DefaultImpls {
        public static void getEventsWithinDates$default(ChimeCalendarProvider chimeCalendarProvider, String str, Date date, Date date2, Function1 function1, int i, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: getEventsWithinDates");
            }
            if ((i & 1) != 0) {
                str = null;
            }
            chimeCalendarProvider.getEventsWithinDates(str, date, date2, function1);
        }

        public static void getCurrentlyRunningEvents$default(ChimeCalendarProvider chimeCalendarProvider, String str, Function1 function1, int i, Object obj) {
            if (obj != null) {
                throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: getCurrentlyRunningEvents");
            }
            if ((i & 1) != 0) {
                str = null;
            }
            chimeCalendarProvider.getCurrentlyRunningEvents(str, function1);
        }

        public static Object getUserCalendars(ChimeCalendarProvider chimeCalendarProvider, Continuation<? super List<ChimeCalendar>> continuation) {
            SafeContinuation safeContinuation = new SafeContinuation(IntrinsicsKt.intercepted(continuation));
            final SafeContinuation safeContinuation2 = safeContinuation;
            chimeCalendarProvider.getUserCalendars(new Function1<List<ChimeCalendar>, Unit>() {
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                /* JADX WARN: Multi-variable type inference failed */
                {
                    super(1);
                }

                @Override
                public Unit invoke(List<ChimeCalendar> list) {
                    invoke2(list);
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

        public static Object findCalendar(ChimeCalendarProvider chimeCalendarProvider, String str, Continuation<? super ChimeCalendar> continuation) {
            SafeContinuation safeContinuation = new SafeContinuation(IntrinsicsKt.intercepted(continuation));
            final SafeContinuation safeContinuation2 = safeContinuation;
            chimeCalendarProvider.findCalendar(str, new Function1<ChimeCalendar, Unit>() {
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                /* JADX WARN: Multi-variable type inference failed */
                {
                    super(1);
                }

                @Override
                public Unit invoke(ChimeCalendar chimeCalendar) {
                    invoke2(chimeCalendar);
                    return Unit.INSTANCE;
                }

                public final void invoke2(ChimeCalendar chimeCalendar) {
                    Continuation<ChimeCalendar> continuation2 = safeContinuation2;
                    Result.Companion companion = Result.INSTANCE;
                    continuation2.resumeWith(Result.m1428constructorimpl(chimeCalendar));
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
