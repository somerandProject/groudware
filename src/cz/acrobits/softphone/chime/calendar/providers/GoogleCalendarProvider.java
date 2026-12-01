package cz.acrobits.softphone.chime.calendar.providers;

import android.content.ContentResolver;
import android.content.ContentUris;
import android.content.Intent;
import android.database.Cursor;
import android.net.Uri;
import android.provider.CalendarContract;
import androidx.exifinterface.media.ExifInterface;
import com.google.android.gms.actions.SearchIntents;
import cz.acrobits.ali.AndroidUtil;
import cz.acrobits.app.Activity;
import cz.acrobits.gui.softphone.R;
import cz.acrobits.libsoftphone.permission.AggregatePermissionResult;
import cz.acrobits.libsoftphone.permission.OnPermissionResult;
import cz.acrobits.libsoftphone.permission.Permission;
import cz.acrobits.softphone.chime.calendar.data.CalendarType;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendar;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarAttendee;
import cz.acrobits.softphone.chime.calendar.data.ChimeCalendarEvent;
import cz.acrobits.softphone.chime.calendar.data.ProviderState;
import cz.acrobits.softphone.chime.calendar.providers.CalendarProviderInterface;
import cz.acrobits.util.InternalLiveData;
import cz.acrobits.util.Permissions;
import cz.acrobits.util.ToastUtil;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Date;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.collections.CollectionsKt;
import kotlin.coroutines.Continuation;
import kotlin.io.CloseableKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.Regex;
import kotlin.text.StringsKt;
import kotlinx.coroutines.BuildersKt;
import kotlinx.coroutines.BuildersKt__Builders_commonKt;
import kotlinx.coroutines.CoroutineScope;
import kotlinx.coroutines.CoroutineScopeKt;
import kotlinx.coroutines.Dispatchers;
import kotlinx.coroutines.sync.Mutex;
import kotlinx.coroutines.sync.MutexKt;

@Metadata(d1 = {"\u0000\u009c\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\t\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0011\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\t\u0018\u0000 E2\u00020\u0001:\u0001EB\u0015\u0012\u000e\u0010\u0002\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\u0005J\u0012\u0010\u001b\u001a\u0004\u0018\u00010\u001c2\u0006\u0010\u001d\u001a\u00020\u001eH\u0016J\u0012\u0010\u001f\u001a\u0004\u0018\u00010\u001c2\u0006\u0010 \u001a\u00020!H\u0016J\b\u0010\"\u001a\u00020#H\u0016J\b\u0010$\u001a\u00020#H\u0016J\u001e\u0010%\u001a\u00020&2\u0014\u0010'\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010!\u0012\u0004\u0012\u00020&0(H\u0016J\u0010\u0010)\u001a\u00020&2\u0006\u0010 \u001a\u00020!H\u0016J\u001d\u0010*\u001a\u00020&2\u000e\u0010+\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010,H\u0002¢\u0006\u0002\u0010-J]\u0010.\u001a\b\u0012\u0004\u0012\u0002H00/\"\u0004\b\u0000\u001002\u0006\u00101\u001a\u0002022\f\u00103\u001a\b\u0012\u0004\u0012\u00020\u00180,2\b\u00104\u001a\u0004\u0018\u00010\u00182\u000e\u0010+\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010,2\u0012\u00105\u001a\u000e\u0012\u0004\u0012\u000206\u0012\u0004\u0012\u0002H00(H\u0003¢\u0006\u0002\u00107J1\u00108\u001a\b\u0012\u0004\u0012\u0002090/2\b\u00104\u001a\u0004\u0018\u00010\u00182\u000e\u0010+\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010,H\u0082@ø\u0001\u0000¢\u0006\u0002\u0010:JA\u0010;\u001a\u00020&2\b\u00104\u001a\u0004\u0018\u00010\u00182\u000e\u0010+\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010,2\u0018\u0010'\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020=0<\u0012\u0004\u0012\u00020&0(H\u0016¢\u0006\u0002\u0010>JA\u0010?\u001a\u00020&2\b\u00104\u001a\u0004\u0018\u00010\u00182\u000e\u0010+\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010,2\u0018\u0010'\u001a\u0014\u0012\n\u0012\b\u0012\u0004\u0012\u00020!0<\u0012\u0004\u0012\u00020&0(H\u0016¢\u0006\u0002\u0010>J\b\u0010@\u001a\u00020&H\u0016J\u0006\u0010A\u001a\u00020&J\b\u0010B\u001a\u00020&H\u0002J\u000f\u0010C\u001a\u0004\u0018\u00010&H\u0002¢\u0006\u0002\u0010DR\u0014\u0010\u0006\u001a\u00020\u0007X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\"\u0010\u0002\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u0003X\u0096\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\n\u0010\u000b\"\u0004\b\f\u0010\u0005R\u001a\u0010\r\u001a\u00020\u000eX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000f\u0010\u0010\"\u0004\b\u0011\u0010\u0012R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0016X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u001aX\u0082\u0004¢\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006F"}, d2 = {"Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;", "Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;", "calendarsStateInfo", "Lcz/acrobits/util/InternalLiveData;", "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;", "(Lcz/acrobits/util/InternalLiveData;)V", "calendarType", "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;", "getCalendarType", "()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;", "getCalendarsStateInfo", "()Lcz/acrobits/util/InternalLiveData;", "setCalendarsStateInfo", "latestEventId", "", "getLatestEventId", "()J", "setLatestEventId", "(J)V", "mainDispatcher", "Lkotlinx/coroutines/CoroutineScope;", "mutex", "Lkotlinx/coroutines/sync/Mutex;", "pendingEventLink", "", "resolver", "Landroid/content/ContentResolver;", "getCalendarIntent", "Landroid/content/Intent;", "date", "Ljava/util/Date;", "getEventIntent", "event", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;", "hasAccess", "", "hasUI", "onEventScheduled", "", "callback", "Lkotlin/Function1;", "onScheduleEvent", "processArgs", "args", "", "([Ljava/lang/String;)V", SearchIntents.EXTRA_QUERY, "", ExifInterface.GPS_DIRECTION_TRUE, "uri", "Landroid/net/Uri;", "projection", "selection", "processCursor", "Landroid/database/Cursor;", "(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)Ljava/util/List;", "queryAttendees", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarAttendee;", "(Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "queryCalendars", "", "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;", "(Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V", "queryEvents", "release", "requestPermission", "updateLatestEventId", "updateState", "()Lkotlin/Unit;", "Companion", "GUI.Softphone_release"}, k = 1, mv = {1, 7, 1}, xi = 48)
public final class GoogleCalendarProvider implements CalendarProviderInterface {
    private static final String ATTENDEE_SELECTION = "event_id = ?";
    private static final String PENDING_EVENT_SELECTION = "_id > ?";
    private static final String PRIMARY_CALENDAR_SELECTION = "isPrimary = 1";
    private static final String UI_SUPPORT_PACKAGE = "com.google.android.calendar";
    private InternalLiveData<CalendarsStateInfo> calendarsStateInfo;
    private long latestEventId;
    private final CoroutineScope mainDispatcher;
    private String pendingEventLink;
    private final ContentResolver resolver;
    private static final String[] EVENT_PROJECTION = {"_id", "calendar_id", "ownerAccount", "title", "description", "dtstart", "dtend"};
    private static final String[] CALENDAR_PROJECTION = {"_id", "calendar_displayName", "ownerAccount"};
    private static final String[] ATTENDEE_PROJECTION = {"event_id", "attendeeName", "attendeeEmail"};
    private final CalendarType calendarType = CalendarType.GOOGLE;
    private volatile Mutex mutex = MutexKt.Mutex$default(false, 1, null);

    public GoogleCalendarProvider(InternalLiveData<CalendarsStateInfo> internalLiveData) {
        this.calendarsStateInfo = internalLiveData;
        ContentResolver contentResolver = AndroidUtil.getApplicationContext().getContentResolver();
        Intrinsics.checkNotNullExpressionValue(contentResolver, "getApplicationContext().contentResolver");
        this.resolver = contentResolver;
        this.mainDispatcher = CoroutineScopeKt.CoroutineScope(Dispatchers.getMain());
        this.pendingEventLink = "";
        updateState();
    }

    @Override
    public InternalLiveData<CalendarsStateInfo> getCalendarsStateInfo() {
        return this.calendarsStateInfo;
    }

    @Override
    public Object queryCalendars(String str, String[] strArr, Continuation<? super List<ChimeCalendar>> continuation) {
        return CalendarProviderInterface.DefaultImpls.queryCalendars(this, str, strArr, continuation);
    }

    @Override
    public Object queryEvents(String str, String[] strArr, Continuation<? super List<ChimeCalendarEvent>> continuation) {
        return CalendarProviderInterface.DefaultImpls.queryEvents(this, str, strArr, continuation);
    }

    public void setCalendarsStateInfo(InternalLiveData<CalendarsStateInfo> internalLiveData) {
        this.calendarsStateInfo = internalLiveData;
    }

    @Override
    public CalendarType getCalendarType() {
        return this.calendarType;
    }

    public final long getLatestEventId() {
        return this.latestEventId;
    }

    public final void setLatestEventId(long j) {
        this.latestEventId = j;
    }

    @Override
    public void release() {
        setCalendarsStateInfo(null);
        this.latestEventId = 0L;
        this.pendingEventLink = "";
    }

    private final Unit updateState() {
        InternalLiveData<CalendarsStateInfo> calendarsStateInfo = getCalendarsStateInfo();
        if (calendarsStateInfo == null) {
            return null;
        }
        calendarsStateInfo.updateValue(new InternalLiveData.OnUpdateCallback() {
            @Override
            public final void onUpdate(Object obj) {
                GoogleCalendarProvider.updateState$lambda$0(GoogleCalendarProvider.this, (CalendarsStateInfo) obj);
            }
        });
        return Unit.INSTANCE;
    }

    public static final void updateState$lambda$0(GoogleCalendarProvider this$0, CalendarsStateInfo calendarsStateInfo) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Map<CalendarType, ProviderState> internal = calendarsStateInfo.getInternal();
        Intrinsics.checkNotNullExpressionValue(internal, "it.internal");
        internal.put(this$0.getCalendarType(), this$0.hasAccess() ? ProviderState.Available : ProviderState.LoggedOut);
    }

    @Override
    public boolean hasAccess() {
        return Permissions.CALENDAR.isGranted();
    }

    @Override
    public boolean hasUI() {
        Intent intent = new Intent().setPackage(UI_SUPPORT_PACKAGE);
        Intrinsics.checkNotNullExpressionValue(intent, "Intent().setPackage(UI_SUPPORT_PACKAGE)");
        return AndroidUtil.getApplicationContext().getPackageManager().queryIntentActivities(intent, 65536).size() > 0;
    }

    @Override
    public Intent getEventIntent(ChimeCalendarEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        if (!hasUI()) {
            return null;
        }
        Intent intent = new Intent();
        intent.setData(event.getId().length() == 0 ? CalendarContract.Events.CONTENT_URI : ContentUris.withAppendedId(CalendarContract.Events.CONTENT_URI, Long.parseLong(event.getId())));
        intent.setAction(event.getId().length() == 0 ? "android.intent.action.INSERT" : Activity.ACTION_VIEW);
        intent.setPackage(UI_SUPPORT_PACKAGE);
        return intent;
    }

    @Override
    public Intent getCalendarIntent(Date date) {
        Intrinsics.checkNotNullParameter(date, "date");
        if (!hasUI()) {
            return null;
        }
        Uri.Builder appendPath = CalendarContract.CONTENT_URI.buildUpon().appendPath("time");
        ContentUris.appendId(appendPath, date.getTime());
        Intent intent = new Intent();
        intent.setData(appendPath.build());
        intent.setPackage(UI_SUPPORT_PACKAGE);
        return intent;
    }

    @Override
    public void onScheduleEvent(ChimeCalendarEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        this.pendingEventLink = event.getMeetingLink();
        updateLatestEventId();
    }

    @Override
    public void onEventScheduled(final Function1<? super ChimeCalendarEvent, Unit> callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        if (this.pendingEventLink.length() > 0) {
            queryEvents(PENDING_EVENT_SELECTION, new String[]{String.valueOf(this.latestEventId)}, new Function1<List<? extends ChimeCalendarEvent>, Unit>() {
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

                /* JADX WARN: Multi-variable type inference failed */
                public final void invoke2(List<ChimeCalendarEvent> events) {
                    String str;
                    Intrinsics.checkNotNullParameter(events, "events");
                    List<ChimeCalendarEvent> list = events;
                    GoogleCalendarProvider googleCalendarProvider = this;
                    boolean z = false;
                    if (!(list instanceof Collection) || !list.isEmpty()) {
                        Iterator<T> it = list.iterator();
                        while (true) {
                            if (!it.hasNext()) {
                                break;
                            }
                            String meetingLink = ((ChimeCalendarEvent) it.next()).getMeetingLink();
                            str = googleCalendarProvider.pendingEventLink;
                            if (Intrinsics.areEqual(meetingLink, str)) {
                                z = true;
                                break;
                            }
                        }
                    }
                    if (z) {
                        callback.invoke(CollectionsKt.last((List) events));
                    } else {
                        callback.invoke(null);
                    }
                    this.pendingEventLink = "";
                }
            });
        } else {
            callback.invoke(null);
        }
    }

    private final void updateLatestEventId() {
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new GoogleCalendarProvider$updateLatestEventId$1(this, null), 3, null);
    }

    @Override
    public void queryEvents(String selection, String[] args, Function1<? super List<ChimeCalendarEvent>, Unit> callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new GoogleCalendarProvider$queryEvents$1(selection, callback, this, args, null), 3, null);
    }

    @Override
    public void queryCalendars(String selection, String[] args, Function1<? super List<ChimeCalendar>, Unit> callback) {
        Intrinsics.checkNotNullParameter(callback, "callback");
        BuildersKt__Builders_commonKt.launch$default(this.mainDispatcher, null, null, new GoogleCalendarProvider$queryCalendars$1(selection, callback, this, args, null), 3, null);
    }

    public final Object queryAttendees(String str, String[] strArr, Continuation<? super List<ChimeCalendarAttendee>> continuation) {
        return BuildersKt.withContext(Dispatchers.getDefault(), new GoogleCalendarProvider$queryAttendees$2(this, str, strArr, null), continuation);
    }

    public final <T> List<T> query(Uri uri, String[] projection, String selection, String[] args, Function1<? super Cursor, ? extends T> processCursor) {
        ArrayList arrayList = new ArrayList();
        if (!hasAccess()) {
            return arrayList;
        }
        processArgs(args);
        Cursor query = this.resolver.query(uri, projection, selection, args, null);
        if (query != null) {
            Cursor cursor = query;
            try {
                Cursor cursor2 = cursor;
                while (cursor2.moveToNext()) {
                    arrayList.add(processCursor.invoke(query));
                }
                Unit unit = Unit.INSTANCE;
                CloseableKt.closeFinally(cursor, null);
            } finally {
            }
        }
        return arrayList;
    }

    private final void processArgs(String[] args) {
        int i = 0;
        boolean z = true;
        if (args != null) {
            if (!(args.length == 0)) {
                z = false;
            }
        }
        if (z) {
            return;
        }
        int length = args.length;
        int i2 = 0;
        while (i < length) {
            String str = args[i];
            int i3 = i2 + 1;
            if (new Regex("[0-9]*:date").matches(str)) {
                args[i2] = StringsKt.replace$default(str, ":date", "", false, 4, (Object) null);
            }
            i++;
            i2 = i3;
        }
    }

    public final void requestPermission() {
        final Permission permission = Permissions.CALENDAR;
        permission.request(new OnPermissionResult() {
            @Override
            public final void onPermission(AggregatePermissionResult aggregatePermissionResult) {
                GoogleCalendarProvider.requestPermission$lambda$6$lambda$5(GoogleCalendarProvider.this, permission, aggregatePermissionResult);
            }
        });
    }

    public static final void requestPermission$lambda$6$lambda$5(GoogleCalendarProvider this$0, Permission permission, AggregatePermissionResult result) {
        Intrinsics.checkNotNullParameter(this$0, "this$0");
        Intrinsics.checkNotNullParameter(result, "result");
        if (!result.allGranted()) {
            ToastUtil.longToast(R.string.chime_permission_error_calendar);
            this$0.updateState();
        } else if (permission.isGranted()) {
            this$0.updateState();
        }
    }
}
