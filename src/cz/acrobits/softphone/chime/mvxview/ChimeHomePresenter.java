package cz.acrobits.softphone.chime.mvxview;

import android.content.SharedPreferences;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LiveData;
import androidx.lifecycle.Observer;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.ali.Log;
import cz.acrobits.common.viewmvx.BaseObservablePresenterMvx;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.softphone.chime.calendar.ChimeCalendarProvider;
import cz.acrobits.softphone.chime.calendar.ChimeCalendarProviders;
import cz.acrobits.softphone.chime.calendar.ChimeCalendarUI;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendar;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import cz.acrobits.softphone.chime.calendar.providers.CalendarsStateInfo;
import cz.acrobits.softphone.chime.data.ChimeAccount;
import cz.acrobits.softphone.chime.data.ChimeMeetingRoom;
import cz.acrobits.softphone.chime.data.StatusInfo;
import cz.acrobits.softphone.chime.handler.ChimeMeetingHandler;
import cz.acrobits.softphone.content.SoftphoneGuiContext;
import cz.acrobits.util.InternalLiveData;
import cz.acrobits.util.ToastUtil;
import java.util.ArrayList;
import java.util.Date;
import java.util.List;
import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.Result;
import kotlin.ResultKt;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.SafeContinuation;
import kotlin.coroutines.intrinsics.IntrinsicsKt;
import kotlin.coroutines.jvm.internal.DebugProbesKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Ref;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;
import kotlinx.coroutines.Job;

@Metadata(d1 = {"\u0000¶\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0007\u0018\u0000 I2\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0002IJB\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J>\u0010\u001a\u001a\u00020\u001b26\u0010\u001c\u001a2\u0012\u0013\u0012\u00110\u001e¢\u0006\f\b\u001f\u0012\b\b \u0012\u0004\b\b(!\u0012\u0013\u0012\u00110\"¢\u0006\f\b\u001f\u0012\b\b \u0012\u0004\b\b(#\u0012\u0004\u0012\u00020\u001b0\u001dJ\"\u0010$\u001a\u00020\u001b2\u0018\u0010\u001c\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00110\u0010\u0012\u0004\u0012\u00020\u001b0%H\u0002J\u001c\u0010&\u001a\b\u0012\u0004\u0012\u00020\u00110'2\f\u0010(\u001a\b\u0012\u0004\u0012\u00020\u00110\u0010H\u0002J>\u0010)\u001a\u00020\u001b26\u0010\u001c\u001a2\u0012\u0013\u0012\u00110*¢\u0006\f\b\u001f\u0012\b\b \u0012\u0004\b\b(+\u0012\u0013\u0012\u00110\"¢\u0006\f\b\u001f\u0012\b\b \u0012\u0004\b\b(#\u0012\u0004\u0012\u00020\u001b0\u001dJ\u0006\u0010,\u001a\u00020-J\f\u0010.\u001a\b\u0012\u0004\u0012\u00020\u00190/J#\u00100\u001a\b\u0012\u0004\u0012\u00020\u00110\u00102\n\b\u0002\u00101\u001a\u0004\u0018\u000102H\u0082@ø\u0001\u0000¢\u0006\u0002\u00103J3\u00104\u001a\b\u0012\u0004\u0012\u00020\u00110\u00102\n\b\u0002\u00101\u001a\u0004\u0018\u0001022\u0006\u00105\u001a\u0002062\u0006\u00107\u001a\u000206H\u0082@ø\u0001\u0000¢\u0006\u0002\u00108JH\u00109\u001a\u00020\u001b2\u0006\u0010:\u001a\u00020\u001528\u0010\u001c\u001a4\u0012\u0015\u0012\u0013\u0018\u00010\u001e¢\u0006\f\b\u001f\u0012\b\b \u0012\u0004\b\b(!\u0012\u0013\u0012\u00110\"¢\u0006\f\b\u001f\u0012\b\b \u0012\u0004\b\b(#\u0012\u0004\u0012\u00020\u001b0\u001dJ@\u0010;\u001a\u00020\u001b28\u0010\u001c\u001a4\u0012\u0015\u0012\u0013\u0018\u00010\u001e¢\u0006\f\b\u001f\u0012\b\b \u0012\u0004\b\b(!\u0012\u0013\u0012\u00110\"¢\u0006\f\b\u001f\u0012\b\b \u0012\u0004\b\b(#\u0012\u0004\u0012\u00020\u001b0\u001dJ\u0013\u0010<\u001a\u0004\u0018\u00010=H\u0086@ø\u0001\u0000¢\u0006\u0002\u0010>J\n\u0010?\u001a\u0004\u0018\u000102H\u0002J\u0012\u0010@\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00110\u00100/J\u0018\u0010A\u001a\u00020\u001b2\u0006\u0010B\u001a\u00020\u00042\u0006\u0010C\u001a\u00020DH\u0016J\b\u0010E\u001a\u00020\u001bH\u0002J\u0010\u0010F\u001a\u00020\u001b2\u0006\u0010G\u001a\u00020\u0004H\u0016J\b\u0010H\u001a\u00020\u001bH\u0002R\u0010\u0010\u0006\u001a\u0004\u0018\u00010\u0007X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\f\u001a\u00020\rX\u0082\u000e¢\u0006\u0002\n\u0000R\u001a\u0010\u000e\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00110\u00100\u000fX\u0082\u000e¢\u0006\u0002\n\u0000R\u001a\u0010\u0012\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00110\u00100\u0013X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0015X\u0082D¢\u0006\u0002\n\u0000R\u0010\u0010\u0016\u001a\u0004\u0018\u00010\u0017X\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u0018\u001a\b\u0012\u0004\u0012\u00020\u00190\u000fX\u0082\u000e¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006K"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;", "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;", "Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$Listener;", "owner", "Landroidx/lifecycle/LifecycleOwner;", "(Landroidx/lifecycle/LifecycleOwner;)V", "calendarProvider", "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;", "mainDispatcher", "Lkotlinx/coroutines/CoroutineScope;", "meetingHandler", "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;", "preferences", "Landroid/content/SharedPreferences;", "scheduleUpdateEventsObserver", "Landroidx/lifecycle/Observer;", "", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "upcomingEvents", "Lcz/acrobits/util/InternalLiveData;", "upcomingEventsTolerance", "", "upcomingEventsUpdateJob", "Lkotlinx/coroutines/Job;", "updateEventsObserver", "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;", "createMeeting", "", "callback", "Lkotlin/Function2;", "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;", "Lkotlin/ParameterName;", "name", "room", "Lcz/acrobits/softphone/chime/data/StatusInfo;", "info", "fetchUpcomingEvents", "Lkotlin/Function1;", "filterEvents", "", "events", "getAccount", "Lcz/acrobits/softphone/chime/data/ChimeAccount;", "account", "getCalendarUI", "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;", "getCalendarsInfo", "Landroidx/lifecycle/LiveData;", "getCurrentlyRunningEvents", "ownerAccount", "", "(Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "getEventsWithinDates", "dateStart", "Ljava/util/Date;", "dateEnd", "(Ljava/lang/String;Ljava/util/Date;Ljava/util/Date;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "getMeeting", "meetingId", "getPersonalMeeting", "getStoredCalendar", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "getStoredCalendarAccount", "getUpcomingEvents", "onLifecycleEvent", "source", "event", "Landroidx/lifecycle/Lifecycle$Event;", "scheduleUpcomingEventsUpdate", "updateLifecycleOwner", "lifecycleOwner", "updateUpcomingEvents", "Companion", "Listener", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeHomePresenter extends BaseObservablePresenterMvx<Listener> {

    public static final Companion INSTANCE = new Companion(null);
    private static final Log LOG = new Log(ChimeHomePresenter.class);
    private ChimeCalendarProvider calendarProvider;
    private final CoroutineScope mainDispatcher;
    private final ChimeMeetingHandler meetingHandler;
    private SharedPreferences preferences;
    private Observer<List<ChimeCalendarEvent>> scheduleUpdateEventsObserver;
    private InternalLiveData<List<ChimeCalendarEvent>> upcomingEvents;
    private final long upcomingEventsTolerance;
    private Job upcomingEventsUpdateJob;
    private Observer<CalendarsStateInfo> updateEventsObserver;

    @Metadata(d1 = {"\u0000\n\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\bf\u0018\u00002\u00020\u0001¨\u0006\u0002"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$Listener;", "", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[Lifecycle.Event.values().length];
            try {
                iArr[Lifecycle.Event.ON_CREATE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[Lifecycle.Event.ON_RESUME.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[Lifecycle.Event.ON_DESTROY.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public ChimeHomePresenter(LifecycleOwner owner) {
        Intrinsics.checkNotNullParameter(owner, "owner");
        this.mainDispatcher = CoroutineScopeKt.CoroutineScope(Dispatchers.getMain());
        this.meetingHandler = ChimeMeetingHandler.INSTANCE.getInstance();
        this.upcomingEventsTolerance = 86400000L;
        this.upcomingEvents = new InternalLiveData<>(new ArrayList());
        this.scheduleUpdateEventsObserver = new Observer() {
            @Override
            public final void onChanged(Object obj) {
                ChimeHomePresenter.scheduleUpdateEventsObserver$lambda$0(ChimeHomePresenter.this, (List) obj);
            }
        };
        this.updateEventsObserver = new Observer() {
            @Override
            public final void onChanged(Object obj) {
                ChimeHomePresenter.updateEventsObserver$lambda$1(ChimeHomePresenter.this, (CalendarsStateInfo) obj);
            }
        };
        SharedPreferences sharedPreferences = AndroidUtil.getApplicationContext().getSharedPreferences("calendar", 0);
        Intrinsics.checkNotNullExpressionValue(sharedPreferences, "getApplicationContext().…ar\",Context.MODE_PRIVATE)");
        this.preferences = sharedPreferences;
        updateLifecycleOwner(owner);
    }

    public static final void scheduleUpdateEventsObserver$lambda$0(ChimeHomePresenter this$0, List list) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.scheduleUpcomingEventsUpdate();
    }

    public static final void updateEventsObserver$lambda$1(ChimeHomePresenter this$0, CalendarsStateInfo calendarsStateInfo) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        this$0.updateUpcomingEvents();
    }

    @Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002R\u0011\u0010\u0003\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0007"}, d2 = {"Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$Companion;", "", "()V", "LOG", "Lcz/acrobits/ali/Log;", "getLOG", "()Lcz/acrobits/ali/Log;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final Log getLOG() {
            return ChimeHomePresenter.LOG;
        }
    }

    @Override
    public void updateLifecycleOwner(LifecycleOwner lifecycleOwner) {
        Intrinsics.checkNotNullParameter(lifecycleOwner, "lifecycleOwner");
        this.calendarProvider = ChimeCalendarProviders.INSTANCE.createProviderInterface(lifecycleOwner);
        super.updateLifecycleOwner(lifecycleOwner);
    }

    @Override
    public void onLifecycleEvent(LifecycleOwner source, Lifecycle.Event event) {
        Intrinsics.checkNotNullParameter(source, "source");
        Intrinsics.checkNotNullParameter(event, "event");
        int i = WhenMappings.$EnumSwitchMapping$0[event.ordinal()];
        if (i == 1) {
            this.upcomingEvents.observeForever(this.scheduleUpdateEventsObserver);
            ChimeCalendarProvider chimeCalendarProvider = this.calendarProvider;
            Intrinsics.checkNotNull(chimeCalendarProvider);
            chimeCalendarProvider.getCalendarsInfo().observeForever(this.updateEventsObserver);
            return;
        }
        if (i == 2) {
            updateUpcomingEvents();
            return;
        }
        if (i != 3) {
            return;
        }
        this.upcomingEvents.removeObserver(this.scheduleUpdateEventsObserver);
        ChimeCalendarProvider chimeCalendarProvider2 = this.calendarProvider;
        Intrinsics.checkNotNull(chimeCalendarProvider2);
        chimeCalendarProvider2.getCalendarsInfo().removeObserver(this.updateEventsObserver);
        Job job = this.upcomingEventsUpdateJob;
        if (job != null) {
            Job.DefaultImpls.cancel$default(job, (CancellationException) null, 1, (Object) null);
        }
    }

    public final String getStoredCalendarAccount() {
        return this.preferences.getString(ChimeSettingsPresenter.CALENDAR_KEY, "");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:13:0x00b5  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0086  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x008b  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0053  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0026  */
    /* JADX WARN: Type inference failed for: r9v15, types: [T, java.lang.Object] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
    */
    public final Object getStoredCalendar(Continuation<? super ChimeCalendar> continuation) {
        ChimeHomePresenter$getStoredCalendar$1 chimeHomePresenter$getStoredCalendar$1;
        int i;
        Ref.ObjectRef objectRef;
        ChimeHomePresenter chimeHomePresenter;
        Ref.ObjectRef objectRef2;
        T t;
        Ref.ObjectRef objectRef3;
        Ref.ObjectRef objectRef4;
        ChimeHomePresenter chimeHomePresenter2;
        if (continuation instanceof ChimeHomePresenter$getStoredCalendar$1) {
            chimeHomePresenter$getStoredCalendar$1 = (ChimeHomePresenter$getStoredCalendar$1) continuation;
            if ((chimeHomePresenter$getStoredCalendar$1.label & Integer.MIN_VALUE) != 0) {
                chimeHomePresenter$getStoredCalendar$1.label -= Integer.MIN_VALUE;
                Object obj = chimeHomePresenter$getStoredCalendar$1.result;
                Object coroutine_suspended = IntrinsicsKt.getCOROUTINE_SUSPENDED();
                i = chimeHomePresenter$getStoredCalendar$1.label;
                if (i != 0) {
                    ResultKt.throwOnFailure(obj);
                    String storedCalendarAccount = getStoredCalendarAccount();
                    objectRef = new Ref.ObjectRef();
                    if (storedCalendarAccount == null) {
                        chimeHomePresenter = this;
                        objectRef2 = objectRef;
                        t = 0;
                        objectRef2.element = t;
                        if (objectRef.element != 0) {
                            return (ChimeCalendar) objectRef.element;
                        }
                        ChimeCalendarProvider chimeCalendarProvider = chimeHomePresenter.calendarProvider;
                        Intrinsics.checkNotNull(chimeCalendarProvider);
                        chimeHomePresenter$getStoredCalendar$1.L$0 = chimeHomePresenter;
                        chimeHomePresenter$getStoredCalendar$1.L$1 = objectRef;
                        chimeHomePresenter$getStoredCalendar$1.L$2 = objectRef;
                        chimeHomePresenter$getStoredCalendar$1.label = 2;
                        obj = chimeCalendarProvider.getUserCalendars(chimeHomePresenter$getStoredCalendar$1);
                        if (obj == coroutine_suspended) {
                            return coroutine_suspended;
                        }
                        objectRef4 = objectRef;
                        chimeHomePresenter2 = chimeHomePresenter;
                        objectRef4.element = CollectionsKt.firstOrNull((List) obj);
                        SharedPreferences.Editor edit = chimeHomePresenter2.preferences.edit();
                        ChimeCalendar chimeCalendar = (ChimeCalendar) objectRef.element;
                        edit.putString(ChimeSettingsPresenter.CALENDAR_KEY, chimeCalendar != null ? chimeCalendar.getOwnerAccount() : null);
                        edit.apply();
                        return (ChimeCalendar) objectRef.element;
                    }
                    ChimeCalendarProvider chimeCalendarProvider2 = this.calendarProvider;
                    Intrinsics.checkNotNull(chimeCalendarProvider2);
                    chimeHomePresenter$getStoredCalendar$1.L$0 = this;
                    chimeHomePresenter$getStoredCalendar$1.L$1 = objectRef;
                    chimeHomePresenter$getStoredCalendar$1.L$2 = objectRef;
                    chimeHomePresenter$getStoredCalendar$1.label = 1;
                    obj = chimeCalendarProvider2.findCalendar(storedCalendarAccount, chimeHomePresenter$getStoredCalendar$1);
                    if (obj == coroutine_suspended) {
                        return coroutine_suspended;
                    }
                    chimeHomePresenter = this;
                    objectRef3 = objectRef;
                } else {
                    if (i != 1) {
                        if (i != 2) {
                            throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
                        }
                        objectRef4 = (Ref.ObjectRef) chimeHomePresenter$getStoredCalendar$1.L$2;
                        objectRef = (Ref.ObjectRef) chimeHomePresenter$getStoredCalendar$1.L$1;
                        chimeHomePresenter2 = (ChimeHomePresenter) chimeHomePresenter$getStoredCalendar$1.L$0;
                        ResultKt.throwOnFailure(obj);
                        objectRef4.element = CollectionsKt.firstOrNull((List) obj);
                        SharedPreferences.Editor edit2 = chimeHomePresenter2.preferences.edit();
                        ChimeCalendar chimeCalendar2 = (ChimeCalendar) objectRef.element;
                        edit2.putString(ChimeSettingsPresenter.CALENDAR_KEY, chimeCalendar2 != null ? chimeCalendar2.getOwnerAccount() : null);
                        edit2.apply();
                        return (ChimeCalendar) objectRef.element;
                    }
                    objectRef = (Ref.ObjectRef) chimeHomePresenter$getStoredCalendar$1.L$2;
                    objectRef3 = (Ref.ObjectRef) chimeHomePresenter$getStoredCalendar$1.L$1;
                    chimeHomePresenter = (ChimeHomePresenter) chimeHomePresenter$getStoredCalendar$1.L$0;
                    ResultKt.throwOnFailure(obj);
                }
                Ref.ObjectRef objectRef5 = objectRef3;
                objectRef2 = objectRef;
                objectRef = objectRef5;
                t = (ChimeCalendar) obj;
                objectRef2.element = t;
                if (objectRef.element != 0) {
                }
            }
        }
        chimeHomePresenter$getStoredCalendar$1 = new ChimeHomePresenter$getStoredCalendar$1(this, continuation);
        Object obj2 = chimeHomePresenter$getStoredCalendar$1.result;
        Object coroutine_suspended2 = IntrinsicsKt.getCOROUTINE_SUSPENDED();
        i = chimeHomePresenter$getStoredCalendar$1.label;
        if (i != 0) {
        }
        Ref.ObjectRef objectRef52 = objectRef3;
        objectRef2 = objectRef;
        objectRef = objectRef52;
        t = (ChimeCalendar) obj2;
        objectRef2.element = t;
        if (objectRef.element != 0) {
        }
    }

    public final LiveData<CalendarsStateInfo> getCalendarsInfo() {
        ChimeCalendarProvider chimeCalendarProvider = this.calendarProvider;
        Intrinsics.checkNotNull(chimeCalendarProvider);
        return chimeCalendarProvider.getCalendarsInfo();
    }

    public final ChimeCalendarUI getCalendarUI() {
        ChimeCalendarProvider chimeCalendarProvider = this.calendarProvider;
        Intrinsics.checkNotNull(chimeCalendarProvider);
        return chimeCalendarProvider.getUIInterface();
    }

    private final void scheduleUpcomingEventsUpdate() {
        Job launch$default;
        Job job = this.upcomingEventsUpdateJob;
        if (job != null) {
            Job.DefaultImpls.cancel$default(job, (CancellationException) null, 1, (Object) null);
        }
        List<ChimeCalendarEvent> value = this.upcomingEvents.getValue();
        Intrinsics.checkNotNull(value);
        if (value.isEmpty()) {
            return;
        }
        List<ChimeCalendarEvent> value2 = this.upcomingEvents.getValue();
        Intrinsics.checkNotNull(value2);
        launch$default = BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new ChimeHomePresenter$scheduleUpcomingEventsUpdate$1(value2, this, null), 3, null);
        this.upcomingEventsUpdateJob = launch$default;
    }

    public final void updateUpcomingEvents() {
        fetchUpcomingEvents(new ChimeHomePresenter$updateUpcomingEvents$1(this));
    }

    private final void fetchUpcomingEvents(Function1<? super List<ChimeCalendarEvent>, Unit> callback) {
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new ChimeHomePresenter$fetchUpcomingEvents$1(this, callback, null), 3, null);
    }

    static Object getEventsWithinDates$default(ChimeHomePresenter chimeHomePresenter, String str, Date date, Date date2, Continuation continuation, int i, Object obj) {
        if ((i & 1) != 0) {
            str = null;
        }
        return chimeHomePresenter.getEventsWithinDates(str, date, date2, continuation);
    }

    public final Object getEventsWithinDates(String str, Date date, Date date2, Continuation<? super List<ChimeCalendarEvent>> continuation) {
        SafeContinuation safeContinuation = new SafeContinuation(IntrinsicsKt.intercepted(continuation));
        final SafeContinuation safeContinuation2 = safeContinuation;
        ChimeCalendarProvider chimeCalendarProvider = this.calendarProvider;
        Intrinsics.checkNotNull(chimeCalendarProvider);
        chimeCalendarProvider.getEventsWithinDates(str, date, date2, new Function1<List<ChimeCalendarEvent>, Unit>() {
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

    static Object getCurrentlyRunningEvents$default(ChimeHomePresenter chimeHomePresenter, String str, Continuation continuation, int i, Object obj) {
        if ((i & 1) != 0) {
            str = null;
        }
        return chimeHomePresenter.getCurrentlyRunningEvents(str, continuation);
    }

    public final Object getCurrentlyRunningEvents(String str, Continuation<? super List<ChimeCalendarEvent>> continuation) {
        SafeContinuation safeContinuation = new SafeContinuation(IntrinsicsKt.intercepted(continuation));
        final SafeContinuation safeContinuation2 = safeContinuation;
        ChimeCalendarProvider chimeCalendarProvider = this.calendarProvider;
        Intrinsics.checkNotNull(chimeCalendarProvider);
        chimeCalendarProvider.getCurrentlyRunningEvents(str, new Function1<List<ChimeCalendarEvent>, Unit>() {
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

    public final List<ChimeCalendarEvent> filterEvents(List<ChimeCalendarEvent> events) {
        ArrayList arrayList = new ArrayList();
        for (Object obj : events) {
            if (((ChimeCalendarEvent) obj).isMeetingEvent()) {
                arrayList.add(obj);
            }
        }
        return arrayList;
    }

    public final LiveData<List<ChimeCalendarEvent>> getUpcomingEvents() {
        return this.upcomingEvents;
    }

    public final void getAccount(final Function2<? super ChimeAccount, ? super StatusInfo, Unit> callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        ChimeMeetingHandler.getAccount$default(this.meetingHandler, false, new Function2<ChimeAccount, StatusInfo, Unit>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            /* JADX WARN: Multi-variable type inference failed */
            {
                super(2);
            }

            @Override
            public Unit invoke(ChimeAccount chimeAccount, StatusInfo statusInfo) {
                invoke2(chimeAccount, statusInfo);
                return Unit.INSTANCE;
            }

            public final void invoke2(ChimeAccount chimeAccount, StatusInfo info) {
                Intrinsics.checkNotNullParameter(chimeAccount, "chimeAccount");
                Intrinsics.checkNotNullParameter(info, "info");
                callback.invoke(chimeAccount, info);
                if (info.getSuccess()) {
                    return;
                }
                String message = info.getMessage();
                if (message.length() == 0) {
                    message = AndroidUtil.getResources().getString(R.string.chime_unable_to_process);
                    Intrinsics.checkNotNullExpressionValue(message, "getResources()\n         ….chime_unable_to_process)");
                }
                ToastUtil.longToast(message);
            }
        }, 1, null);
    }

    public final void getPersonalMeeting(final Function2<? super ChimeMeetingRoom, ? super StatusInfo, Unit> callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        this.meetingHandler.getPersonalMeeting(new Function2<ChimeMeetingRoom, StatusInfo, Unit>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            /* JADX WARN: Multi-variable type inference failed */
            {
                super(2);
            }

            @Override
            public Unit invoke(ChimeMeetingRoom chimeMeetingRoom, StatusInfo statusInfo) {
                invoke2(chimeMeetingRoom, statusInfo);
                return Unit.INSTANCE;
            }

            public final void invoke2(ChimeMeetingRoom chimeMeetingRoom, StatusInfo info) {
                Intrinsics.checkNotNullParameter(info, "info");
                callback.invoke(chimeMeetingRoom, info);
                if (info.getSuccess()) {
                    return;
                }
                String message = info.getMessage();
                if (message.length() == 0) {
                    message = AndroidUtil.getResources().getString(R.string.chime_unable_to_process);
                    Intrinsics.checkNotNullExpressionValue(message, "getResources()\n         ….chime_unable_to_process)");
                }
                ToastUtil.longToast(message);
            }
        });
    }

    public final void getMeeting(long meetingId, Function2<? super ChimeMeetingRoom, ? super StatusInfo, Unit> callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        this.meetingHandler.getMeeting(meetingId, false, callback);
    }

    public final void createMeeting(final Function2<? super ChimeMeetingRoom, ? super StatusInfo, Unit> callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        String str = SoftphoneGuiContext.instance().conferencingRegion.get();
        Intrinsics.checkNotNullExpressionValue(str, "instance().conferencingRegion.get()");
        this.meetingHandler.createMeeting(new ChimeMeetingRoom(0L, null, null, 0L, 0L, null, null, false, false, false, false, false, str, false, null, 0.0d, 0.0d, 0.0d, null, null, 0L, null, null, 8384511, null), new Function2<ChimeMeetingRoom, StatusInfo, Unit>() {
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            /* JADX WARN: Multi-variable type inference failed */
            {
                super(2);
            }

            @Override
            public Unit invoke(ChimeMeetingRoom chimeMeetingRoom, StatusInfo statusInfo) {
                invoke2(chimeMeetingRoom, statusInfo);
                return Unit.INSTANCE;
            }

            public final void invoke2(ChimeMeetingRoom meetingRoom, StatusInfo info) {
                Intrinsics.checkNotNullParameter(meetingRoom, "meetingRoom");
                Intrinsics.checkNotNullParameter(info, "info");
                callback.invoke(meetingRoom, info);
                if (info.getSuccess()) {
                    ChimeHomePresenter.INSTANCE.getLOG().info("A user can join this meeting using the Id -->" + meetingRoom.getId(), new Object[0]);
                    return;
                }
                if (info.getMessage().length() > 0) {
                    ToastUtil.longToast(info.getMessage());
                } else {
                    ToastUtil.longToast(R.string.chime_unable_to_process);
                }
            }
        });
    }
}
