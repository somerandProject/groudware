package cz.acrobits.softphone.chime.calendar;

import android.content.ActivityNotFoundException;
import androidx.activity.ComponentActivity;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.ActivityResultLauncher;
import androidx.activity.result.ActivityResultRegistry;
import androidx.fragment.app.Fragment;
import androidx.lifecycle.DefaultLifecycleObserver;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.LiveData;
import com.google.firebase.messaging.Constants;
import cz.acrobits.ali.Log;
import cz.acrobits.softphone.browser.jitsi.ConferencingUtil;
import cz.acrobits.softphone.chime.calendar.ChimeCalendarProvider;
import cz.acrobits.softphone.chime.calendar.data.CalendarType;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendar;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import cz.acrobits.softphone.chime.calendar.providers.CalendarProviderInterface;
import cz.acrobits.softphone.chime.calendar.providers.CalendarsStateInfo;
import cz.acrobits.softphone.chime.calendar.providers.ChimeCalendarContract;
import cz.acrobits.softphone.chime.calendar.providers.ExternalCalendarProvider;
import cz.acrobits.softphone.chime.calendar.providers.GoogleCalendarProvider;
import cz.acrobits.softphone.chime.calendar.providers.Office365CalendarProvider;
import cz.acrobits.util.InternalLiveData;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.Date;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.collections.SetsKt;
import kotlin.coroutines.Continuation;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;

@Metadata(d1 = {"\u0000\u0094\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0010\u000b\n\u0002\b\r\n\u0002\u0010\u0011\n\u0002\b\u000b\u0018\u0000 I2\u00020\u00012\u00020\u00022\u00020\u0003:\u0003IJKB\u000f\b\u0002\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J&\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u00182\u0014\u0010\u0019\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u001b\u0012\u0004\u0012\u00020\u00160\u001aH\u0016J\u0012\u0010\u001c\u001a\u0004\u0018\u00010\t2\u0006\u0010\u001d\u001a\u00020\u001eH\u0002J\u000e\u0010\u001f\u001a\b\u0012\u0004\u0012\u00020\f0 H\u0016J:\u0010!\u001a\u00020\u00162\u0006\u0010\"\u001a\u00020#2\u0006\u0010$\u001a\u00020#2\u0006\u0010%\u001a\u00020&2\u0018\u0010\u0019\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020(0'\u0012\u0004\u0012\u00020\u00160\u001aH\u0016J,\u0010)\u001a\u00020\u00162\b\u0010*\u001a\u0004\u0018\u00010\u00182\u0018\u0010\u0019\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020(0'\u0012\u0004\u0012\u00020\u00160\u001aH\u0016J\u0010\u0010+\u001a\u00020\u00182\u0006\u0010,\u001a\u00020#H\u0002J<\u0010-\u001a\u00020\u00162\b\u0010*\u001a\u0004\u0018\u00010\u00182\u0006\u0010\"\u001a\u00020#2\u0006\u0010$\u001a\u00020#2\u0018\u0010\u0019\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020(0'\u0012\u0004\u0012\u00020\u00160\u001aH\u0016J2\u0010.\u001a\u00020\u00162\u0006\u0010\"\u001a\u00020#2\u0006\u0010$\u001a\u00020#2\u0018\u0010\u0019\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020(0'\u0012\u0004\u0012\u00020\u00160\u001aH\u0016J\b\u0010/\u001a\u00020\u0002H\u0016J\"\u00100\u001a\u00020\u00162\u0018\u0010\u0019\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u001b0'\u0012\u0004\u0012\u00020\u00160\u001aH\u0016J\b\u00101\u001a\u00020\u0016H\u0002J\u0010\u00102\u001a\u0002032\u0006\u00104\u001a\u00020\u001eH\u0016J\u0010\u00105\u001a\u0002032\u0006\u0010\u001d\u001a\u00020\u001eH\u0016J\u0014\u00106\u001a\u0002032\n\u00107\u001a\u00060\u0012R\u00020\u0000H\u0002J\u0010\u00108\u001a\u00020\u00162\u0006\u00109\u001a\u00020\u0005H\u0016J\u0010\u0010:\u001a\u00020\u00162\u0006\u00109\u001a\u00020\u0005H\u0016J\u0018\u0010;\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u00182\u0006\u0010,\u001a\u00020#H\u0016J\u0010\u0010<\u001a\u00020\u00162\u0006\u0010=\u001a\u00020(H\u0016JA\u0010>\u001a\u00020\u00162\b\u0010?\u001a\u0004\u0018\u00010\u00182\u000e\u0010@\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010A2\u0018\u0010\u0019\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u001b0'\u0012\u0004\u0012\u00020\u00160\u001aH\u0002¢\u0006\u0002\u0010BJK\u0010C\u001a\u00020\u00162\b\u0010*\u001a\u0004\u0018\u00010\u00182\b\u0010?\u001a\u0004\u0018\u00010\u00182\u000e\u0010@\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010A2\u0018\u0010\u0019\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020(0'\u0012\u0004\u0012\u00020\u00160\u001aH\u0002¢\u0006\u0002\u0010DJ\b\u0010E\u001a\u00020\u0016H\u0002J&\u0010F\u001a\u00020\u00162\u0006\u0010=\u001a\u00020(2\u0014\u0010\u0019\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010(\u0012\u0004\u0012\u00020\u00160\u001aH\u0016J\u0010\u0010G\u001a\u00020\u00162\u0006\u00104\u001a\u00020\u001eH\u0016J\u0010\u0010H\u001a\u00020\u00162\u0006\u00104\u001a\u00020\u001eH\u0016R\u0014\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\t0\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u001c\u0010\n\u001a\u0010\u0012\f\u0012\n \r*\u0004\u0018\u00010\f0\f0\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004¢\u0006\u0002\n\u0000R\u001a\u0010\u0010\u001a\u000e\u0012\b\u0012\u00060\u0012R\u00020\u0000\u0018\u00010\u0011X\u0082\u000e¢\u0006\u0002\n\u0000R\u0012\u0010\u0013\u001a\u00060\u0014R\u00020\u0000X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006L"}, d2 = {"Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;", "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;", "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;", "Landroidx/lifecycle/DefaultLifecycleObserver;", "lifecycleOwner", "Landroidx/lifecycle/LifecycleOwner;", "(Landroidx/lifecycle/LifecycleOwner;)V", "calendarProviders", "", "Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;", "calendarsInfo", "Lcz/acrobits/util/InternalLiveData;", "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;", "kotlin.jvm.PlatformType", "mainDispatcher", "Lkotlinx/coroutines/CoroutineScope;", "scheduleEventLauncher", "Landroidx/activity/result/ActivityResultLauncher;", "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;", "scheduleEventObserver", "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;", "findCalendar", "", "account", "", "callback", "Lkotlin/Function1;", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;", "findProvider", "calendarType", "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;", "getCalendarsInfo", "Landroidx/lifecycle/LiveData;", "getCloseTogetherEvents", "dateStart", "Ljava/util/Date;", "dateEnd", "toleranceMillis", "", "", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "getCurrentlyRunningEvents", "ownerAccount", "getDateSelectionArg", "date", "getEventsWithinDates", "getOverlapEvents", "getUIInterface", "getUserCalendars", "initProviders", "isSignedIn", "", "type", "isUIAvailable", "launchScheduleEventUI", Constants.ScionAnalytics.MessageType.DATA_MESSAGE, "onCreate", "owner", "onDestroy", "openCalendar", "openEvent", "event", "queryCalendars", "selection", "args", "", "(Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V", "queryEvents", "(Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V", "releaseProviders", "scheduleEvent", "signInCalendar", "signOutCalendar", "Companion", "ScheduleEventData", "ScheduleEventObserver", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class ChimeCalendarProviders implements ChimeCalendarProvider, ChimeCalendarUI, DefaultLifecycleObserver {
    private static final String BY_ACCOUNT_SELECTION = "ownerAccount = ?";
    private static final String EVENTS_CLOSE_TOGETHER_SELECTION = "( eventEndDate BETWEEN ? AND ? ) OR ( eventStartDate BETWEEN ? AND ? )";
    private static final String EVENTS_CURRENTLY_RUNNING_SELECTION = "( ? BETWEEN eventStartDate AND eventEndDate )";
    private static final String EVENTS_OVERLAP_SELECTION = "(( ? BETWEEN eventStartDate AND eventEndDate ) OR ( ? BETWEEN eventStartDate AND eventEndDate )) OR (( eventStartDate BETWEEN ? AND ? ) AND ( eventEndDate BETWEEN ? AND ? ))";
    private static final String EVENTS_WITHIN_DATES_SELECTION = "( eventStartDate BETWEEN ? AND ? )";
    private static final String EVENT_SELECTION = "id = ?";
    private final Set<CalendarProviderInterface> calendarProviders;
    private final InternalLiveData<CalendarsStateInfo> calendarsInfo;
    private final LifecycleOwner lifecycleOwner;
    private final CoroutineScope mainDispatcher;
    private ActivityResultLauncher<ScheduleEventData> scheduleEventLauncher;
    private ScheduleEventObserver scheduleEventObserver;

    public static final Companion INSTANCE = new Companion(null);
    private static final Log LOG = new Log(ChimeCalendarProviders.class);
    private static final Set<CalendarType> calendars = SetsKt.setOf((Object[]) new CalendarType[]{CalendarType.GOOGLE, CalendarType.OFFICE_365});

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public class WhenMappings {
        public static final int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[CalendarType.values().length];
            try {
                iArr[CalendarType.OFFICE_365.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[CalendarType.GOOGLE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public ChimeCalendarProviders(LifecycleOwner lifecycleOwner, DefaultConstructorMarker defaultConstructorMarker) {
        this(lifecycleOwner);
    }

    @Override
    public void onPause(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onPause(this, lifecycleOwner);
    }

    @Override
    public void onResume(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onResume(this, lifecycleOwner);
    }

    @Override
    public void onStart(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onStart(this, lifecycleOwner);
    }

    @Override
    public void onStop(LifecycleOwner lifecycleOwner) {
        DefaultLifecycleObserver.CC.$default$onStop(this, lifecycleOwner);
    }

    private ChimeCalendarProviders(LifecycleOwner lifecycleOwner) {
        this.lifecycleOwner = lifecycleOwner;
        this.calendarProviders = new LinkedHashSet();
        this.calendarsInfo = new InternalLiveData<>(new CalendarsStateInfo());
        this.mainDispatcher = CoroutineScopeKt.CoroutineScope(Dispatchers.getMain());
        this.scheduleEventObserver = new ScheduleEventObserver();
        lifecycleOwner.getLifecycle().addObserver(this);
    }

    @Override
    public Object findCalendar(String str, Continuation<? super ChimeCalendar> continuation) {
        return ChimeCalendarProvider.DefaultImpls.findCalendar(this, str, continuation);
    }

    @Override
    public Object getUserCalendars(Continuation<? super List<ChimeCalendar>> continuation) {
        return ChimeCalendarProvider.DefaultImpls.getUserCalendars(this, continuation);
    }

    @Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u000e0\rX\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0013"}, d2 = {"Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$Companion;", "", "()V", "BY_ACCOUNT_SELECTION", "", "EVENTS_CLOSE_TOGETHER_SELECTION", "EVENTS_CURRENTLY_RUNNING_SELECTION", "EVENTS_OVERLAP_SELECTION", "EVENTS_WITHIN_DATES_SELECTION", "EVENT_SELECTION", "LOG", "Lcz/acrobits/ali/Log;", "calendars", "", "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;", "createProviderInterface", "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;", "lifecycleOwner", "Landroidx/lifecycle/LifecycleOwner;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class Companion {
        public Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        public final ChimeCalendarProvider createProviderInterface(LifecycleOwner lifecycleOwner) {
            Intrinsics.checkNotNullParameter(lifecycleOwner, "lifecycleOwner");
            if (lifecycleOwner.getLifecycle().getCurrentState().isAtLeast(Lifecycle.State.STARTED)) {
                throw new IllegalStateException("ChimeCalendarProviders: provider interface should be created before lifecycle owner state : " + Lifecycle.State.CREATED.name());
            }
            if (!ConferencingUtil.isChimeConferencingEnabled()) {
                throw new IllegalStateException("Can't create calendar provider interface as Chime conferencing is disabled.");
            }
            return new ChimeCalendarProviders(lifecycleOwner, null);
        }
    }

    private final void initProviders() {
        Iterator<T> it = calendars.iterator();
        while (it.hasNext()) {
            try {
                int i = WhenMappings.$EnumSwitchMapping$0[((CalendarType) it.next()).ordinal()];
                if (i == 1) {
                    this.calendarProviders.add(new Office365CalendarProvider(this.calendarsInfo));
                } else if (i == 2) {
                    this.calendarProviders.add(new GoogleCalendarProvider(this.calendarsInfo));
                }
            } catch (IllegalStateException e) {
                LOG.warning("Calendar is not available : " + e.getMessage(), new Object[0]);
            }
        }
    }

    private final void releaseProviders() {
        Iterator<T> it = this.calendarProviders.iterator();
        while (it.hasNext()) {
            ((CalendarProviderInterface) it.next()).release();
        }
        this.calendarProviders.clear();
    }

    @Override
    public void onCreate(LifecycleOwner owner) {
        ActivityResultRegistry activityResultRegistry;
        Intrinsics.checkNotNullParameter(owner, "owner");
        initProviders();
        if (owner instanceof ComponentActivity) {
            activityResultRegistry = ((ComponentActivity) owner).getActivityResultRegistry();
        } else {
            activityResultRegistry = owner instanceof Fragment ? ((Fragment) owner).requireActivity().getActivityResultRegistry() : null;
        }
        if (activityResultRegistry == null) {
            return;
        }
        this.scheduleEventLauncher = activityResultRegistry.register(toString(), owner, new ChimeCalendarContract.ScheduleEventWithNativeUIContract(new Function1<CalendarType, CalendarProviderInterface>() {
            {
                super(1);
            }

            @Override
            public final CalendarProviderInterface invoke(CalendarType calendarType) {
                CalendarProviderInterface findProvider;
                Intrinsics.checkNotNullParameter(calendarType, "calendarType");
                findProvider = ChimeCalendarProviders.this.findProvider(calendarType);
                Intrinsics.checkNotNull(findProvider);
                return findProvider;
            }
        }), this.scheduleEventObserver);
    }

    @Override
    public void onDestroy(LifecycleOwner owner) {
        Intrinsics.checkNotNullParameter(owner, "owner");
        releaseProviders();
    }

    @Override
    public LiveData<CalendarsStateInfo> getCalendarsInfo() {
        return this.calendarsInfo;
    }

    @Override
    public void signInCalendar(CalendarType type) {
        Intrinsics.checkNotNullParameter(type, "type");
        CalendarProviderInterface findProvider = findProvider(type);
        if (findProvider == null || findProvider.hasAccess()) {
            return;
        }
        if (findProvider instanceof GoogleCalendarProvider) {
            ((GoogleCalendarProvider) findProvider).requestPermission();
        } else if (findProvider instanceof ExternalCalendarProvider) {
            ((ExternalCalendarProvider) findProvider).logIn();
        }
    }

    @Override
    public void signOutCalendar(CalendarType type) {
        Intrinsics.checkNotNullParameter(type, "type");
        CalendarProviderInterface findProvider = findProvider(type);
        if (findProvider == null || (findProvider instanceof GoogleCalendarProvider) || !(findProvider instanceof ExternalCalendarProvider)) {
            return;
        }
        ((ExternalCalendarProvider) findProvider).logOut();
    }

    @Override
    public boolean isSignedIn(CalendarType type) {
        Intrinsics.checkNotNullParameter(type, "type");
        CalendarProviderInterface findProvider = findProvider(type);
        return findProvider != null && findProvider.hasAccess();
    }

    public final CalendarProviderInterface findProvider(CalendarType calendarType) {
        Object obj;
        Iterator<T> it = this.calendarProviders.iterator();
        while (true) {
            if (!it.hasNext()) {
                obj = null;
                break;
            }
            obj = it.next();
            if (((CalendarProviderInterface) obj).getCalendarType() == calendarType) {
                break;
            }
        }
        return (CalendarProviderInterface) obj;
    }

    @Override
    public void getEventsWithinDates(String ownerAccount, Date dateStart, Date dateEnd, Function1<? super List<ChimeCalendarEvent>, Unit> callback) {
        String[] strArr;
        String str;
        Intrinsics.checkNotNullParameter(dateStart, "dateStart");
        Intrinsics.checkNotNullParameter(dateEnd, "dateEnd");
        Intrinsics.checkNotNullParameter(callback, "callback");
        String str2 = ownerAccount;
        boolean z = str2 == null || str2.length() == 0;
        if (z) {
            strArr = new String[]{getDateSelectionArg(dateStart), getDateSelectionArg(dateEnd)};
            str = EVENTS_WITHIN_DATES_SELECTION;
        } else {
            if (z) {
                throw new NoWhenBranchMatchedException();
            }
            strArr = new String[]{getDateSelectionArg(dateStart), getDateSelectionArg(dateEnd), ownerAccount};
            str = "( eventStartDate BETWEEN ? AND ? ) AND ownerAccount = ?";
        }
        queryEvents(ownerAccount, str, strArr, callback);
    }

    @Override
    public void getCurrentlyRunningEvents(String ownerAccount, Function1<? super List<ChimeCalendarEvent>, Unit> callback) {
        String[] strArr;
        String str;
        Intrinsics.checkNotNullParameter(callback, "callback");
        Date currentTime = Calendar.getInstance().getTime();
        String str2 = ownerAccount;
        boolean z = str2 == null || str2.length() == 0;
        if (z) {
            Intrinsics.checkNotNullExpressionValue(currentTime, "currentTime");
            strArr = new String[]{getDateSelectionArg(currentTime)};
            str = EVENTS_CURRENTLY_RUNNING_SELECTION;
        } else if (!z) {
            Intrinsics.checkNotNullExpressionValue(currentTime, "currentTime");
            strArr = new String[]{getDateSelectionArg(currentTime), ownerAccount};
            str = "( ? BETWEEN eventStartDate AND eventEndDate ) AND ownerAccount = ?";
        } else {
            throw new NoWhenBranchMatchedException();
        }
        queryEvents(ownerAccount, str, strArr, callback);
    }

    @Override
    public void getOverlapEvents(Date dateStart, Date dateEnd, Function1<? super List<ChimeCalendarEvent>, Unit> callback) {
        Intrinsics.checkNotNullParameter(dateStart, "dateStart");
        Intrinsics.checkNotNullParameter(dateEnd, "dateEnd");
        Intrinsics.checkNotNullParameter(callback, "callback");
        ArrayList arrayList = new ArrayList();
        for (int i = 0; i < 3; i++) {
            arrayList.add(getDateSelectionArg(dateStart));
            arrayList.add(getDateSelectionArg(dateEnd));
        }
        queryEvents(null, EVENTS_OVERLAP_SELECTION, (String[]) arrayList.toArray(new String[0]), callback);
    }

    @Override
    public void getCloseTogetherEvents(Date dateStart, Date dateEnd, long toleranceMillis, Function1<? super List<ChimeCalendarEvent>, Unit> callback) {
        Intrinsics.checkNotNullParameter(dateStart, "dateStart");
        Intrinsics.checkNotNullParameter(dateEnd, "dateEnd");
        Intrinsics.checkNotNullParameter(callback, "callback");
        queryEvents(null, EVENTS_CLOSE_TOGETHER_SELECTION, new String[]{getDateSelectionArg(new Date(dateStart.getTime() - toleranceMillis)), getDateSelectionArg(dateStart), getDateSelectionArg(dateEnd), getDateSelectionArg(new Date(dateEnd.getTime() + toleranceMillis))}, callback);
    }

    @Override
    public void getUserCalendars(Function1<? super List<ChimeCalendar>, Unit> callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        queryCalendars(null, null, callback);
    }

    @Override
    public void findCalendar(String account, final Function1<? super ChimeCalendar, Unit> callback) {
        Intrinsics.checkNotNullParameter(account, "account");
        Intrinsics.checkNotNullParameter(callback, "callback");
        queryCalendars(BY_ACCOUNT_SELECTION, new String[]{account}, new Function1<List<ChimeCalendar>, Unit>() {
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
                callback.invoke(it.isEmpty() ^ true ? (ChimeCalendar) CollectionsKt.first((List) it) : null);
            }
        });
    }

    @Override
    public ChimeCalendarUI getUIInterface() {
        return this;
    }

    @Override
    public void scheduleEvent(ChimeCalendarEvent event, Function1<? super ChimeCalendarEvent, Unit> callback) {
        Intrinsics.checkNotNullParameter(event, "event");
        Intrinsics.checkNotNullParameter(callback, "callback");
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new ChimeCalendarProviders$scheduleEvent$1(this, event, callback, null), 3, null);
    }

    @Override
    public void openEvent(ChimeCalendarEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new ChimeCalendarProviders$openEvent$1(this, event, null), 3, null);
    }

    @Override
    public void openCalendar(String account, Date date) {
        Intrinsics.checkNotNullParameter(account, "account");
        Intrinsics.checkNotNullParameter(date, "date");
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new ChimeCalendarProviders$openCalendar$1(this, account, date, null), 3, null);
    }

    @Override
    public boolean isUIAvailable(CalendarType calendarType) {
        Intrinsics.checkNotNullParameter(calendarType, "calendarType");
        CalendarProviderInterface findProvider = findProvider(calendarType);
        return findProvider != null && findProvider.hasUI();
    }

    public final boolean launchScheduleEventUI(ScheduleEventData data) {
        try {
            ActivityResultLauncher<ScheduleEventData> activityResultLauncher = this.scheduleEventLauncher;
            if (activityResultLauncher != null) {
                activityResultLauncher.launch(data);
            }
            return true;
        } catch (ActivityNotFoundException e) {
            LOG.error("ERROR: Can't launch calendar UI due to : " + e.getMessage(), new Object[0]);
            return false;
        }
    }

    public final void queryEvents(String ownerAccount, String selection, String[] args, Function1<? super List<ChimeCalendarEvent>, Unit> callback) {
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new ChimeCalendarProviders$queryEvents$1(ownerAccount, this, callback, selection, args, null), 3, null);
    }

    private final void queryCalendars(String selection, String[] args, Function1<? super List<ChimeCalendar>, Unit> callback) {
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new ChimeCalendarProviders$queryCalendars$1(this, callback, selection, args, null), 3, null);
    }

    private final String getDateSelectionArg(Date date) {
        return date.getTime() + ":date";
    }

    @Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0004\b\u0086\u0004\u0018\u00002\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0003J\u0014\u0010\u0007\u001a\u00020\u00062\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005J\u0012\u0010\b\u001a\u00020\u00062\b\u0010\t\u001a\u0004\u0018\u00010\u0002H\u0016R\u0016\u0010\u0004\u001a\n\u0012\u0004\u0012\u00020\u0006\u0018\u00010\u0005X\u0082\u000e¢\u0006\u0002\n\u0000¨\u0006\n"}, d2 = {"Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;", "Landroidx/activity/result/ActivityResultCallback;", "", "(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)V", "callback", "Lkotlin/Function0;", "", "observe", "onActivityResult", "result", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public final class ScheduleEventObserver implements ActivityResultCallback<String> {
        private Function0<Unit> callback;

        public ScheduleEventObserver() {
        }

        public final void observe(Function0<Unit> callback) {
            Intrinsics.checkNotNullParameter(callback, "callback");
            this.callback = callback;
        }

        @Override
        public void onActivityResult(String result) {
            Function0<Unit> function0 = this.callback;
            if (function0 != null) {
                function0.invoke();
            }
            this.callback = null;
        }
    }

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\b\u0086\u0004\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u000b"}, d2 = {"Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;", "", "calendar", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;", "event", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V", "getCalendar", "()Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;", "getEvent", "()Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public final class ScheduleEventData {
        private final ChimeCalendar calendar;
        private final ChimeCalendarEvent event;
        final ChimeCalendarProviders this$0;

        public ScheduleEventData(ChimeCalendarProviders chimeCalendarProviders, ChimeCalendar calendar, ChimeCalendarEvent event) {
            Intrinsics.checkNotNullParameter(calendar, "calendar");
            Intrinsics.checkNotNullParameter(event, "event");
            this.this$0 = chimeCalendarProviders;
            this.calendar = calendar;
            this.event = event;
        }

        public final ChimeCalendar getCalendar() {
            return this.calendar;
        }

        public final ChimeCalendarEvent getEvent() {
            return this.event;
        }
    }
}
