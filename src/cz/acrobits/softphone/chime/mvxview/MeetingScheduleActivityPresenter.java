package cz.acrobits.softphone.chime.mvxview;

import android.content.SharedPreferences;
import androidx.lifecycle.LifecycleOwner;
import com.google.firebase.messaging.Constants;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.common.viewmvx.BaseObservablePresenterMvx;
import cz.acrobits.softphone.chime.calendar.ChimeCalendarProvider;
import cz.acrobits.softphone.chime.calendar.ChimeCalendarProviders;
import cz.acrobits.softphone.chime.calendar.ChimeCalendarUI;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import cz.acrobits.softphone.chime.data.ChimeScheduleMeetingData;
import cz.acrobits.softphone.chime.utils.ChimeUtilsKt;
import java.util.Date;
import java.util.List;
import kotlin.Lazy;
import kotlin.LazyKt;
import kotlin.Metadata;
import kotlin.Result;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.SafeContinuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugProbesKt;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

@Metadata(d1 = {"\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010!\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0002\b\u0002\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u001fB\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0006\u0010\u0012\u001a\u00020\u0013J\u0006\u0010\u0014\u001a\u00020\u0015J'\u0010\u0016\u001a\b\u0012\u0004\u0012\u00020\u00110\u00172\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u0019H\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u001bJ'\u0010\u001c\u001a\b\u0012\u0004\u0012\u00020\u00110\u00172\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u0019H\u0086@ø\u0001\u0000¢\u0006\u0002\u0010\u001bJ\b\u0010\u001d\u001a\u0004\u0018\u00010\u001eR\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u001b\u0010\b\u001a\u00020\t8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\f\u0010\r\u001a\u0004\b\n\u0010\u000bR\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006 "}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;", "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;", "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter$Listener;", "owner", "Landroidx/lifecycle/LifecycleOwner;", "(Landroidx/lifecycle/LifecycleOwner;)V", "calendarProvider", "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;", "closeTogetherTolerance", "", "getCloseTogetherTolerance", "()J", "closeTogetherTolerance$delegate", "Lkotlin/Lazy;", "preferences", "Landroid/content/SharedPreferences;", "constructNewEvent", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;", "getCalendarUI", "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;", "getCloseTogether", "", "startDate", "Ljava/util/Date;", "endDate", "(Ljava/util/Date;Ljava/util/Date;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "getConflicts", "getStoredCalendarAccount", "", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class MeetingScheduleActivityPresenter extends BaseObservablePresenterMvx<Listener> {
    private final ChimeCalendarProvider calendarProvider;

    private final Lazy closeTogetherTolerance;
    private final SharedPreferences preferences;

    @Metadata(d1 = {"\u0000\n\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\bf\u0018\u00002\u00020\u0001¨\u0006\u0002"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter$Listener;", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MeetingScheduleActivityPresenter(LifecycleOwner owner) {
        super(owner);
        Intrinsics.checkNotNullParameter(owner, "owner");
        SharedPreferences sharedPreferences = AndroidUtil.getApplicationContext().getSharedPreferences("calendar", 0);
        Intrinsics.checkNotNullExpressionValue(sharedPreferences, "getApplicationContext().…r\", Context.MODE_PRIVATE)");
        this.preferences = sharedPreferences;
        this.calendarProvider = ChimeCalendarProviders.INSTANCE.createProviderInterface(owner);
        this.closeTogetherTolerance = LazyKt.lazy(new Function0<Long>() {
            /* JADX WARN: Can't rename method to resolve collision */
            @Override
            public final Long invoke() {
                return 600000L;
            }
        });
    }

    private final long getCloseTogetherTolerance() {
        return ((Number) this.closeTogetherTolerance.getValue()).longValue();
    }

    public final Object getConflicts(Date date, Date date2, Continuation<? super List<ChimeCalendarEvent>> continuation) {
        SafeContinuation safeContinuation = new SafeContinuation(IntrinsicsKt.intercepted(continuation));
        final SafeContinuation safeContinuation2 = safeContinuation;
        this.calendarProvider.getOverlapEvents(date, date2, new Function1<List<ChimeCalendarEvent>, Unit>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            /* JADX WARN: Multi-variable type inference failed */
            {
                super(1);
            }

            @Override
            public Unit invoke(List<ChimeCalendarEvent> list) {
                invoke2(list);
                return Unit.INSTANCE;
            }

            public final void invoke2(List<ChimeCalendarEvent> events) {
                Intrinsics.checkNotNullParameter(events, "events");
                Continuation<List<ChimeCalendarEvent>> continuation2 = safeContinuation2;
                Result.Companion companion = Result.INSTANCE;
                continuation2.resumeWith(Result.m1428constructorimpl(events));
            }
        });
        Object orThrow = safeContinuation.getOrThrow();
        if (orThrow == IntrinsicsKt.getCOROUTINE_SUSPENDED()) {
            DebugProbesKt.probeCoroutineSuspended(continuation);
        }
        return orThrow;
    }

    public final Object getCloseTogether(Date date, Date date2, Continuation<? super List<ChimeCalendarEvent>> continuation) {
        SafeContinuation safeContinuation = new SafeContinuation(IntrinsicsKt.intercepted(continuation));
        final SafeContinuation safeContinuation2 = safeContinuation;
        this.calendarProvider.getCloseTogetherEvents(date, date2, getCloseTogetherTolerance(), new Function1<List<ChimeCalendarEvent>, Unit>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            /* JADX WARN: Multi-variable type inference failed */
            {
                super(1);
            }

            @Override
            public Unit invoke(List<ChimeCalendarEvent> list) {
                invoke2(list);
                return Unit.INSTANCE;
            }

            public final void invoke2(List<ChimeCalendarEvent> events) {
                Intrinsics.checkNotNullParameter(events, "events");
                Continuation<List<ChimeCalendarEvent>> continuation2 = safeContinuation2;
                Result.Companion companion = Result.INSTANCE;
                continuation2.resumeWith(Result.m1428constructorimpl(events));
            }
        });
        Object orThrow = safeContinuation.getOrThrow();
        if (orThrow == IntrinsicsKt.getCOROUTINE_SUSPENDED()) {
            DebugProbesKt.probeCoroutineSuspended(continuation);
        }
        return orThrow;
    }

    public final ChimeCalendarEvent constructNewEvent(ChimeScheduleMeetingData data) {
        Intrinsics.checkNotNullParameter(data, "data");
        if (!data.isValid()) {
            return null;
        }
        String storedCalendarAccount = getStoredCalendarAccount();
        String str = storedCalendarAccount;
        if (str == null || str.length() == 0) {
            return null;
        }
        Date eventStartDate = data.getEventStartDate();
        Intrinsics.checkNotNull(eventStartDate);
        Date eventEndDate = data.getEventEndDate();
        Intrinsics.checkNotNull(eventEndDate);
        return new ChimeCalendarEvent("", "", storedCalendarAccount, data.getEventTitle(), ChimeUtilsKt.getMeetingEventDescription(data), eventStartDate, eventEndDate, null, 128, null);
    }

    public final ChimeCalendarUI getCalendarUI() {
        return this.calendarProvider.getUIInterface();
    }

    public final String getStoredCalendarAccount() {
        return this.preferences.getString(ChimeSettingsPresenter.CALENDAR_KEY, "");
    }
}
