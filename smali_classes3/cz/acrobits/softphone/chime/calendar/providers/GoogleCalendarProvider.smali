.class public final Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;
.super Ljava/lang/Object;
.source "GoogleCalendarProvider.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nGoogleCalendarProvider.kt\nKotlin\n*S Kotlin\n*F\n+ 1 GoogleCalendarProvider.kt\ncz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider\n+ 2 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,321:1\n13608#2,3:322\n1#3:325\n*S KotlinDebug\n*F\n+ 1 GoogleCalendarProvider.kt\ncz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider\n*L\n297#1:322,3\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u009c\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\t\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0011\n\u0002\u0008\u0002\n\u0002\u0010!\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\t\u0018\u0000 E2\u00020\u0001:\u0001EB\u0015\u0012\u000e\u0010\u0002\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u0003\u00a2\u0006\u0002\u0010\u0005J\u0012\u0010\u001b\u001a\u0004\u0018\u00010\u001c2\u0006\u0010\u001d\u001a\u00020\u001eH\u0016J\u0012\u0010\u001f\u001a\u0004\u0018\u00010\u001c2\u0006\u0010 \u001a\u00020!H\u0016J\u0008\u0010\"\u001a\u00020#H\u0016J\u0008\u0010$\u001a\u00020#H\u0016J\u001e\u0010%\u001a\u00020&2\u0014\u0010\'\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010!\u0012\u0004\u0012\u00020&0(H\u0016J\u0010\u0010)\u001a\u00020&2\u0006\u0010 \u001a\u00020!H\u0016J\u001d\u0010*\u001a\u00020&2\u000e\u0010+\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010,H\u0002\u00a2\u0006\u0002\u0010-J]\u0010.\u001a\u0008\u0012\u0004\u0012\u0002H00/\"\u0004\u0008\u0000\u001002\u0006\u00101\u001a\u0002022\u000c\u00103\u001a\u0008\u0012\u0004\u0012\u00020\u00180,2\u0008\u00104\u001a\u0004\u0018\u00010\u00182\u000e\u0010+\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010,2\u0012\u00105\u001a\u000e\u0012\u0004\u0012\u000206\u0012\u0004\u0012\u0002H00(H\u0003\u00a2\u0006\u0002\u00107J1\u00108\u001a\u0008\u0012\u0004\u0012\u0002090/2\u0008\u00104\u001a\u0004\u0018\u00010\u00182\u000e\u0010+\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010,H\u0082@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010:JA\u0010;\u001a\u00020&2\u0008\u00104\u001a\u0004\u0018\u00010\u00182\u000e\u0010+\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010,2\u0018\u0010\'\u001a\u0014\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020=0<\u0012\u0004\u0012\u00020&0(H\u0016\u00a2\u0006\u0002\u0010>JA\u0010?\u001a\u00020&2\u0008\u00104\u001a\u0004\u0018\u00010\u00182\u000e\u0010+\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010,2\u0018\u0010\'\u001a\u0014\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020!0<\u0012\u0004\u0012\u00020&0(H\u0016\u00a2\u0006\u0002\u0010>J\u0008\u0010@\u001a\u00020&H\u0016J\u0006\u0010A\u001a\u00020&J\u0008\u0010B\u001a\u00020&H\u0002J\u000f\u0010C\u001a\u0004\u0018\u00010&H\u0002\u00a2\u0006\u0002\u0010DR\u0014\u0010\u0006\u001a\u00020\u0007X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0008\u0010\tR\"\u0010\u0002\u001a\n\u0012\u0004\u0012\u00020\u0004\u0018\u00010\u0003X\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\n\u0010\u000b\"\u0004\u0008\u000c\u0010\u0005R\u001a\u0010\r\u001a\u00020\u000eX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010\"\u0004\u0008\u0011\u0010\u0012R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0016X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0019\u001a\u00020\u001aX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\u0008\u0019\u00a8\u0006F"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;",
        "Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;",
        "calendarsStateInfo",
        "Lcz/acrobits/util/InternalLiveData;",
        "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
        "(Lcz/acrobits/util/InternalLiveData;)V",
        "calendarType",
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "getCalendarType",
        "()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "getCalendarsStateInfo",
        "()Lcz/acrobits/util/InternalLiveData;",
        "setCalendarsStateInfo",
        "latestEventId",
        "",
        "getLatestEventId",
        "()J",
        "setLatestEventId",
        "(J)V",
        "mainDispatcher",
        "Lkotlinx/coroutines/CoroutineScope;",
        "mutex",
        "Lkotlinx/coroutines/sync/Mutex;",
        "pendingEventLink",
        "",
        "resolver",
        "Landroid/content/ContentResolver;",
        "getCalendarIntent",
        "Landroid/content/Intent;",
        "date",
        "Ljava/util/Date;",
        "getEventIntent",
        "event",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        "hasAccess",
        "",
        "hasUI",
        "onEventScheduled",
        "",
        "callback",
        "Lkotlin/Function1;",
        "onScheduleEvent",
        "processArgs",
        "args",
        "",
        "([Ljava/lang/String;)V",
        "query",
        "",
        "T",
        "uri",
        "Landroid/net/Uri;",
        "projection",
        "selection",
        "processCursor",
        "Landroid/database/Cursor;",
        "(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)Ljava/util/List;",
        "queryAttendees",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarAttendee;",
        "(Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "queryCalendars",
        "",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
        "(Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V",
        "queryEvents",
        "release",
        "requestPermission",
        "updateLatestEventId",
        "updateState",
        "()Lkotlin/Unit;",
        "Companion",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field private static final ATTENDEE_PROJECTION:[Ljava/lang/String;

.field private static final ATTENDEE_SELECTION:Ljava/lang/String; = "event_id = ?"

.field private static final CALENDAR_PROJECTION:[Ljava/lang/String;

.field public static final Companion:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$Companion;

.field private static final EVENT_PROJECTION:[Ljava/lang/String;

.field private static final PENDING_EVENT_SELECTION:Ljava/lang/String; = "_id > ?"

.field private static final PRIMARY_CALENDAR_SELECTION:Ljava/lang/String; = "isPrimary = 1"

.field private static final UI_SUPPORT_PACKAGE:Ljava/lang/String; = "com.google.android.calendar"


# instance fields
.field private final calendarType:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

.field private calendarsStateInfo:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
            ">;"
        }
    .end annotation
.end field

.field private latestEventId:J

.field private final mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

.field private volatile mutex:Lkotlinx/coroutines/sync/Mutex;

.field private pendingEventLink:Ljava/lang/String;

.field private final resolver:Landroid/content/ContentResolver;


# direct methods
.method public static synthetic $r8$lambda$-_bpGMXbMoeO2MehwgbKjBkQWVI(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->updateState$lambda$0(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;)V

    return-void
.end method

.method public static synthetic $r8$lambda$Kz5_z3FhOdcRWUsunnU0gIMHhTE(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Lcz/acrobits/libsoftphone/permission/Permission;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->requestPermission$lambda$6$lambda$5(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Lcz/acrobits/libsoftphone/permission/Permission;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 9

    new-instance v0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->Companion:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$Companion;

    const-string v2, "_id"

    const-string v3, "calendar_id"

    const-string v4, "ownerAccount"

    const-string v5, "title"

    const-string v6, "description"

    const-string v7, "dtstart"

    const-string v8, "dtend"

    .line 50
    filled-new-array/range {v2 .. v8}, [Ljava/lang/String;

    move-result-object v0

    .line 43
    sput-object v0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->EVENT_PROJECTION:[Ljava/lang/String;

    const-string v0, "_id"

    const-string v1, "calendar_displayName"

    const-string v2, "ownerAccount"

    .line 56
    filled-new-array {v0, v1, v2}, [Ljava/lang/String;

    move-result-object v0

    .line 53
    sput-object v0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->CALENDAR_PROJECTION:[Ljava/lang/String;

    const-string v0, "event_id"

    const-string v1, "attendeeName"

    const-string v2, "attendeeEmail"

    .line 62
    filled-new-array {v0, v1, v2}, [Ljava/lang/String;

    move-result-object v0

    .line 59
    sput-object v0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->ATTENDEE_PROJECTION:[Ljava/lang/String;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/util/InternalLiveData;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
            ">;)V"
        }
    .end annotation

    .line 30
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->calendarsStateInfo:Lcz/acrobits/util/InternalLiveData;

    .line 33
    sget-object p1, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->GOOGLE:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->calendarType:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    const/4 p1, 0x0

    const/4 v0, 0x1

    const/4 v1, 0x0

    .line 66
    invoke-static {p1, v0, v1}, Lkotlinx/coroutines/sync/MutexKt;->Mutex$default(ZILjava/lang/Object;)Lkotlinx/coroutines/sync/Mutex;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->mutex:Lkotlinx/coroutines/sync/Mutex;

    .line 67
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object p1

    invoke-virtual {p1}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object p1

    const-string v0, "getApplicationContext().contentResolver"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->resolver:Landroid/content/ContentResolver;

    .line 68
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getMain()Lkotlinx/coroutines/MainCoroutineDispatcher;

    move-result-object p1

    check-cast p1, Lkotlin/coroutines/CoroutineContext;

    invoke-static {p1}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    const-string p1, ""

    .line 71
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->pendingEventLink:Ljava/lang/String;

    .line 75
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->updateState()Lkotlin/Unit;

    return-void
.end method

.method public static final synthetic access$getATTENDEE_PROJECTION$cp()[Ljava/lang/String;
    .locals 1

    .line 30
    sget-object v0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->ATTENDEE_PROJECTION:[Ljava/lang/String;

    return-object v0
.end method

.method public static final synthetic access$getCALENDAR_PROJECTION$cp()[Ljava/lang/String;
    .locals 1

    .line 30
    sget-object v0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->CALENDAR_PROJECTION:[Ljava/lang/String;

    return-object v0
.end method

.method public static final synthetic access$getEVENT_PROJECTION$cp()[Ljava/lang/String;
    .locals 1

    .line 30
    sget-object v0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->EVENT_PROJECTION:[Ljava/lang/String;

    return-object v0
.end method

.method public static final synthetic access$getMutex$p(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;)Lkotlinx/coroutines/sync/Mutex;
    .locals 0

    .line 30
    iget-object p0, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->mutex:Lkotlinx/coroutines/sync/Mutex;

    return-object p0
.end method

.method public static final synthetic access$getPendingEventLink$p(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;)Ljava/lang/String;
    .locals 0

    .line 30
    iget-object p0, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->pendingEventLink:Ljava/lang/String;

    return-object p0
.end method

.method public static final synthetic access$query(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)Ljava/util/List;
    .locals 0

    .line 30
    invoke-direct/range {p0 .. p5}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->query(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)Ljava/util/List;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$queryAttendees(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0

    .line 30
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->queryAttendees(Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$setPendingEventLink$p(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Ljava/lang/String;)V
    .locals 0

    .line 30
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->pendingEventLink:Ljava/lang/String;

    return-void
.end method

.method private final processArgs([Ljava/lang/String;)V
    .locals 10

    const/4 v0, 0x0

    const/4 v1, 0x1

    if-eqz p1, :cond_2

    .line 294
    array-length v2, p1

    if-nez v2, :cond_0

    move v2, v1

    goto :goto_0

    :cond_0
    move v2, v0

    :goto_0
    if-eqz v2, :cond_1

    goto :goto_1

    :cond_1
    move v1, v0

    :cond_2
    :goto_1
    if-eqz v1, :cond_3

    return-void

    .line 323
    :cond_3
    array-length v1, p1

    move v2, v0

    :goto_2
    if-ge v0, v1, :cond_5

    aget-object v3, p1, v0

    add-int/lit8 v9, v2, 0x1

    .line 298
    move-object v4, v3

    check-cast v4, Ljava/lang/CharSequence;

    new-instance v5, Lkotlin/text/Regex;

    const-string v6, "[0-9]*:date"

    invoke-direct {v5, v6}, Lkotlin/text/Regex;-><init>(Ljava/lang/String;)V

    invoke-virtual {v5, v4}, Lkotlin/text/Regex;->matches(Ljava/lang/CharSequence;)Z

    move-result v4

    if-eqz v4, :cond_4

    const/4 v6, 0x0

    const/4 v7, 0x4

    const/4 v8, 0x0

    const-string v4, ":date"

    const-string v5, ""

    .line 299
    invoke-static/range {v3 .. v8}, Lkotlin/text/StringsKt;->replace$default(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ZILjava/lang/Object;)Ljava/lang/String;

    move-result-object v3

    aput-object v3, p1, v2

    :cond_4
    add-int/lit8 v0, v0, 0x1

    move v2, v9

    goto :goto_2

    :cond_5
    return-void
.end method

.method private final query(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)Ljava/util/List;
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Landroid/net/Uri;",
            "[",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "[",
            "Ljava/lang/String;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Landroid/database/Cursor;",
            "+TT;>;)",
            "Ljava/util/List<",
            "TT;>;"
        }
    .end annotation

    .line 272
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    .line 273
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->hasAccess()Z

    move-result v1

    if-nez v1, :cond_0

    return-object v0

    .line 276
    :cond_0
    invoke-direct {p0, p4}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->processArgs([Ljava/lang/String;)V

    .line 278
    iget-object v2, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->resolver:Landroid/content/ContentResolver;

    const/4 v7, 0x0

    move-object v3, p1

    move-object v4, p2

    move-object v5, p3

    move-object v6, p4

    invoke-virtual/range {v2 .. v7}, Landroid/content/ContentResolver;->query(Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/String;)Landroid/database/Cursor;

    move-result-object p1

    if-eqz p1, :cond_2

    .line 279
    move-object p2, p1

    check-cast p2, Ljava/io/Closeable;

    const/4 p3, 0x0

    :try_start_0
    move-object p4, p2

    check-cast p4, Landroid/database/Cursor;

    .line 280
    :goto_0
    invoke-interface {p4}, Landroid/database/Cursor;->moveToNext()Z

    move-result v1

    if-eqz v1, :cond_1

    .line 282
    invoke-interface {p5, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    .line 283
    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 285
    :cond_1
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 279
    invoke-static {p2, p3}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    goto :goto_1

    :catchall_0
    move-exception p1

    :try_start_1
    throw p1
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    :catchall_1
    move-exception p3

    invoke-static {p2, p1}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    throw p3

    :cond_2
    :goto_1
    return-object v0
.end method

.method private final queryAttendees(Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "[",
            "Ljava/lang/String;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarAttendee;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 255
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getDefault()Lkotlinx/coroutines/CoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    new-instance v1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;

    const/4 v2, 0x0

    invoke-direct {v1, p0, p1, p2, v2}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;-><init>(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-static {v0, v1, p3}, Lkotlinx/coroutines/BuildersKt;->withContext(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method private static final requestPermission$lambda$6$lambda$5(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Lcz/acrobits/libsoftphone/permission/Permission;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "result"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 309
    invoke-interface {p2}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p2

    if-nez p2, :cond_0

    .line 311
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_permission_error_calendar:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    .line 312
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->updateState()Lkotlin/Unit;

    return-void

    .line 316
    :cond_0
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 317
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->updateState()Lkotlin/Unit;

    :cond_1
    return-void
.end method

.method private final updateLatestEventId()V
    .locals 6

    .line 170
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$updateLatestEventId$1;

    const/4 v2, 0x0

    invoke-direct {v1, p0, v2}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$updateLatestEventId$1;-><init>(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Lkotlin/coroutines/Continuation;)V

    move-object v3, v1

    check-cast v3, Lkotlin/jvm/functions/Function2;

    const/4 v1, 0x0

    const/4 v4, 0x3

    const/4 v5, 0x0

    invoke-static/range {v0 .. v5}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method private final updateState()Lkotlin/Unit;
    .locals 2

    .line 88
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->getCalendarsStateInfo()Lcz/acrobits/util/InternalLiveData;

    move-result-object v0

    if-eqz v0, :cond_0

    new-instance v1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    sget-object v0, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return-object v0
.end method

.method private static final updateState$lambda$0(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 88
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;->getInternal()Ljava/util/Map;

    move-result-object p1

    const-string v0, "it.internal"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->hasAccess()Z

    move-result p0

    if-eqz p0, :cond_0

    sget-object p0, Lcz/acrobits/softphone/chime/calendar/data/ProviderState;->Available:Lcz/acrobits/softphone/chime/calendar/data/ProviderState;

    goto :goto_0

    :cond_0
    sget-object p0, Lcz/acrobits/softphone/chime/calendar/data/ProviderState;->LoggedOut:Lcz/acrobits/softphone/chime/calendar/data/ProviderState;

    :goto_0
    invoke-interface {p1, v0, p0}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public getCalendarIntent(Ljava/util/Date;)Landroid/content/Intent;
    .locals 3

    const-string v0, "date"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 123
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->hasUI()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 125
    sget-object v0, Landroid/provider/CalendarContract;->CONTENT_URI:Landroid/net/Uri;

    invoke-virtual {v0}, Landroid/net/Uri;->buildUpon()Landroid/net/Uri$Builder;

    move-result-object v0

    const-string v1, "time"

    invoke-virtual {v0, v1}, Landroid/net/Uri$Builder;->appendPath(Ljava/lang/String;)Landroid/net/Uri$Builder;

    move-result-object v0

    .line 126
    invoke-virtual {p1}, Ljava/util/Date;->getTime()J

    move-result-wide v1

    invoke-static {v0, v1, v2}, Landroid/content/ContentUris;->appendId(Landroid/net/Uri$Builder;J)Landroid/net/Uri$Builder;

    .line 128
    new-instance p1, Landroid/content/Intent;

    invoke-direct {p1}, Landroid/content/Intent;-><init>()V

    .line 129
    invoke-virtual {v0}, Landroid/net/Uri$Builder;->build()Landroid/net/Uri;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/content/Intent;->setData(Landroid/net/Uri;)Landroid/content/Intent;

    const-string v0, "com.google.android.calendar"

    .line 130
    invoke-virtual {p1, v0}, Landroid/content/Intent;->setPackage(Ljava/lang/String;)Landroid/content/Intent;

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;
    .locals 1

    .line 33
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->calendarType:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    return-object v0
.end method

.method public getCalendarsStateInfo()Lcz/acrobits/util/InternalLiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
            ">;"
        }
    .end annotation

    .line 30
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->calendarsStateInfo:Lcz/acrobits/util/InternalLiveData;

    return-object v0
.end method

.method public getEventIntent(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)Landroid/content/Intent;
    .locals 6

    const-string v0, "event"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 107
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->hasUI()Z

    move-result v0

    if-eqz v0, :cond_4

    .line 109
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    .line 110
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getId()Ljava/lang/String;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-interface {v1}, Ljava/lang/CharSequence;->length()I

    move-result v1

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-nez v1, :cond_0

    move v1, v2

    goto :goto_0

    :cond_0
    move v1, v3

    :goto_0
    if-eqz v1, :cond_1

    sget-object v1, Landroid/provider/CalendarContract$Events;->CONTENT_URI:Landroid/net/Uri;

    goto :goto_1

    :cond_1
    sget-object v1, Landroid/provider/CalendarContract$Events;->CONTENT_URI:Landroid/net/Uri;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getId()Ljava/lang/String;

    move-result-object v4

    invoke-static {v4}, Ljava/lang/Long;->parseLong(Ljava/lang/String;)J

    move-result-wide v4

    invoke-static {v1, v4, v5}, Landroid/content/ContentUris;->withAppendedId(Landroid/net/Uri;J)Landroid/net/Uri;

    move-result-object v1

    :goto_1
    invoke-virtual {v0, v1}, Landroid/content/Intent;->setData(Landroid/net/Uri;)Landroid/content/Intent;

    .line 111
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getId()Ljava/lang/String;

    move-result-object p1

    check-cast p1, Ljava/lang/CharSequence;

    invoke-interface {p1}, Ljava/lang/CharSequence;->length()I

    move-result p1

    if-nez p1, :cond_2

    goto :goto_2

    :cond_2
    move v2, v3

    :goto_2
    if-eqz v2, :cond_3

    const-string p1, "android.intent.action.INSERT"

    goto :goto_3

    :cond_3
    const-string p1, "android.intent.action.VIEW"

    :goto_3
    invoke-virtual {v0, p1}, Landroid/content/Intent;->setAction(Ljava/lang/String;)Landroid/content/Intent;

    const-string p1, "com.google.android.calendar"

    .line 112
    invoke-virtual {v0, p1}, Landroid/content/Intent;->setPackage(Ljava/lang/String;)Landroid/content/Intent;

    goto :goto_4

    :cond_4
    const/4 v0, 0x0

    :goto_4
    return-object v0
.end method

.method public final getLatestEventId()J
    .locals 2

    .line 70
    iget-wide v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->latestEventId:J

    return-wide v0
.end method

.method public hasAccess()Z
    .locals 1

    .line 92
    sget-object v0, Lcz/acrobits/util/Permissions;->CALENDAR:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v0

    return v0
.end method

.method public hasUI()Z
    .locals 3

    .line 99
    new-instance v0, Landroid/content/Intent;

    invoke-direct {v0}, Landroid/content/Intent;-><init>()V

    const-string v1, "com.google.android.calendar"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->setPackage(Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    const-string v1, "Intent().setPackage(UI_SUPPORT_PACKAGE)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 100
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v1

    const/high16 v2, 0x10000

    invoke-virtual {v1, v0, v2}, Landroid/content/pm/PackageManager;->queryIntentActivities(Landroid/content/Intent;I)Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    if-lez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public onEventScheduled(Lkotlin/jvm/functions/Function1;)V
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "callback"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 149
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->pendingEventLink:Ljava/lang/String;

    check-cast v0, Ljava/lang/CharSequence;

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-lez v0, :cond_0

    move v0, v1

    goto :goto_0

    :cond_0
    move v0, v2

    :goto_0
    if-eqz v0, :cond_1

    new-array v0, v1, [Ljava/lang/String;

    .line 151
    iget-wide v3, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->latestEventId:J

    invoke-static {v3, v4}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v1

    aput-object v1, v0, v2

    new-instance v1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$onEventScheduled$1;

    invoke-direct {v1, p1, p0}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$onEventScheduled$1;-><init>(Lkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    const-string p1, "_id > ?"

    invoke-virtual {p0, p1, v0, v1}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->queryEvents(Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V

    goto :goto_1

    :cond_1
    const/4 v0, 0x0

    .line 163
    invoke-interface {p1, v0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    :goto_1
    return-void
.end method

.method public onScheduleEvent(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V
    .locals 1

    const-string v0, "event"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 141
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getMeetingLink()Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->pendingEventLink:Ljava/lang/String;

    .line 142
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->updateLatestEventId()V

    return-void
.end method

.method public queryCalendars(Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "[",
            "Ljava/lang/String;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 30
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface$DefaultImpls;->queryCalendars(Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public queryCalendars(Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "[",
            "Ljava/lang/String;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
            ">;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "callback"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 222
    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1;

    const/4 v7, 0x0

    move-object v2, v0

    move-object v3, p1

    move-object v4, p3

    move-object v5, p0

    move-object v6, p2

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1;-><init>(Ljava/lang/String;Lkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public queryEvents(Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "[",
            "Ljava/lang/String;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 30
    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface$DefaultImpls;->queryEvents(Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public queryEvents(Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "[",
            "Ljava/lang/String;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "callback"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 187
    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;

    const/4 v7, 0x0

    move-object v2, v0

    move-object v3, p1

    move-object v4, p3

    move-object v5, p0

    move-object v6, p2

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;-><init>(Ljava/lang/String;Lkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public release()V
    .locals 2

    const/4 v0, 0x0

    .line 82
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->setCalendarsStateInfo(Lcz/acrobits/util/InternalLiveData;)V

    const-wide/16 v0, 0x0

    .line 83
    iput-wide v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->latestEventId:J

    const-string v0, ""

    .line 84
    iput-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->pendingEventLink:Ljava/lang/String;

    return-void
.end method

.method public final requestPermission()V
    .locals 2

    .line 307
    sget-object v0, Lcz/acrobits/util/Permissions;->CALENDAR:Lcz/acrobits/libsoftphone/permission/Permission;

    new-instance v1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, v0}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Lcz/acrobits/libsoftphone/permission/Permission;)V

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void
.end method

.method public setCalendarsStateInfo(Lcz/acrobits/util/InternalLiveData;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
            ">;)V"
        }
    .end annotation

    .line 30
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->calendarsStateInfo:Lcz/acrobits/util/InternalLiveData;

    return-void
.end method

.method public final setLatestEventId(J)V
    .locals 0

    .line 70
    iput-wide p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->latestEventId:J

    return-void
.end method
