.class public final Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;
.super Ljava/lang/Object;
.source "ChimeCalendarProviders.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;
.implements Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;
.implements Landroidx/lifecycle/DefaultLifecycleObserver;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$Companion;,
        Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;,
        Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;,
        Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeCalendarProviders.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeCalendarProviders.kt\ncz/acrobits/softphone/chime/calendar/ChimeCalendarProviders\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 4 ArraysJVM.kt\nkotlin/collections/ArraysKt__ArraysJVMKt\n*L\n1#1,462:1\n1851#2,2:463\n1851#2,2:465\n1#3:467\n37#4,2:468\n*S KotlinDebug\n*F\n+ 1 ChimeCalendarProviders.kt\ncz/acrobits/softphone/chime/calendar/ChimeCalendarProviders\n*L\n84#1:463,2\n105#1:465,2\n246#1:468,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0094\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\t\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0008\n\n\u0002\u0010\u000b\n\u0002\u0008\r\n\u0002\u0010\u0011\n\u0002\u0008\u000b\u0018\u0000 I2\u00020\u00012\u00020\u00022\u00020\u0003:\u0003IJKB\u000f\u0008\u0002\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J&\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u00182\u0014\u0010\u0019\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u001b\u0012\u0004\u0012\u00020\u00160\u001aH\u0016J\u0012\u0010\u001c\u001a\u0004\u0018\u00010\t2\u0006\u0010\u001d\u001a\u00020\u001eH\u0002J\u000e\u0010\u001f\u001a\u0008\u0012\u0004\u0012\u00020\u000c0 H\u0016J:\u0010!\u001a\u00020\u00162\u0006\u0010\"\u001a\u00020#2\u0006\u0010$\u001a\u00020#2\u0006\u0010%\u001a\u00020&2\u0018\u0010\u0019\u001a\u0014\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020(0\'\u0012\u0004\u0012\u00020\u00160\u001aH\u0016J,\u0010)\u001a\u00020\u00162\u0008\u0010*\u001a\u0004\u0018\u00010\u00182\u0018\u0010\u0019\u001a\u0014\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020(0\'\u0012\u0004\u0012\u00020\u00160\u001aH\u0016J\u0010\u0010+\u001a\u00020\u00182\u0006\u0010,\u001a\u00020#H\u0002J<\u0010-\u001a\u00020\u00162\u0008\u0010*\u001a\u0004\u0018\u00010\u00182\u0006\u0010\"\u001a\u00020#2\u0006\u0010$\u001a\u00020#2\u0018\u0010\u0019\u001a\u0014\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020(0\'\u0012\u0004\u0012\u00020\u00160\u001aH\u0016J2\u0010.\u001a\u00020\u00162\u0006\u0010\"\u001a\u00020#2\u0006\u0010$\u001a\u00020#2\u0018\u0010\u0019\u001a\u0014\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020(0\'\u0012\u0004\u0012\u00020\u00160\u001aH\u0016J\u0008\u0010/\u001a\u00020\u0002H\u0016J\"\u00100\u001a\u00020\u00162\u0018\u0010\u0019\u001a\u0014\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u001b0\'\u0012\u0004\u0012\u00020\u00160\u001aH\u0016J\u0008\u00101\u001a\u00020\u0016H\u0002J\u0010\u00102\u001a\u0002032\u0006\u00104\u001a\u00020\u001eH\u0016J\u0010\u00105\u001a\u0002032\u0006\u0010\u001d\u001a\u00020\u001eH\u0016J\u0014\u00106\u001a\u0002032\n\u00107\u001a\u00060\u0012R\u00020\u0000H\u0002J\u0010\u00108\u001a\u00020\u00162\u0006\u00109\u001a\u00020\u0005H\u0016J\u0010\u0010:\u001a\u00020\u00162\u0006\u00109\u001a\u00020\u0005H\u0016J\u0018\u0010;\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u00182\u0006\u0010,\u001a\u00020#H\u0016J\u0010\u0010<\u001a\u00020\u00162\u0006\u0010=\u001a\u00020(H\u0016JA\u0010>\u001a\u00020\u00162\u0008\u0010?\u001a\u0004\u0018\u00010\u00182\u000e\u0010@\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010A2\u0018\u0010\u0019\u001a\u0014\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u001b0\'\u0012\u0004\u0012\u00020\u00160\u001aH\u0002\u00a2\u0006\u0002\u0010BJK\u0010C\u001a\u00020\u00162\u0008\u0010*\u001a\u0004\u0018\u00010\u00182\u0008\u0010?\u001a\u0004\u0018\u00010\u00182\u000e\u0010@\u001a\n\u0012\u0004\u0012\u00020\u0018\u0018\u00010A2\u0018\u0010\u0019\u001a\u0014\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020(0\'\u0012\u0004\u0012\u00020\u00160\u001aH\u0002\u00a2\u0006\u0002\u0010DJ\u0008\u0010E\u001a\u00020\u0016H\u0002J&\u0010F\u001a\u00020\u00162\u0006\u0010=\u001a\u00020(2\u0014\u0010\u0019\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010(\u0012\u0004\u0012\u00020\u00160\u001aH\u0016J\u0010\u0010G\u001a\u00020\u00162\u0006\u00104\u001a\u00020\u001eH\u0016J\u0010\u0010H\u001a\u00020\u00162\u0006\u00104\u001a\u00020\u001eH\u0016R\u0014\u0010\u0007\u001a\u0008\u0012\u0004\u0012\u00020\t0\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001c\u0010\n\u001a\u0010\u0012\u000c\u0012\n \r*\u0004\u0018\u00010\u000c0\u000c0\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u0010\u001a\u000e\u0012\u0008\u0012\u00060\u0012R\u00020\u0000\u0018\u00010\u0011X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0012\u0010\u0013\u001a\u00060\u0014R\u00020\u0000X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006L"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;",
        "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;",
        "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;",
        "Landroidx/lifecycle/DefaultLifecycleObserver;",
        "lifecycleOwner",
        "Landroidx/lifecycle/LifecycleOwner;",
        "(Landroidx/lifecycle/LifecycleOwner;)V",
        "calendarProviders",
        "",
        "Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;",
        "calendarsInfo",
        "Lcz/acrobits/util/InternalLiveData;",
        "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
        "kotlin.jvm.PlatformType",
        "mainDispatcher",
        "Lkotlinx/coroutines/CoroutineScope;",
        "scheduleEventLauncher",
        "Landroidx/activity/result/ActivityResultLauncher;",
        "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;",
        "scheduleEventObserver",
        "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;",
        "findCalendar",
        "",
        "account",
        "",
        "callback",
        "Lkotlin/Function1;",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
        "findProvider",
        "calendarType",
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "getCalendarsInfo",
        "Landroidx/lifecycle/LiveData;",
        "getCloseTogetherEvents",
        "dateStart",
        "Ljava/util/Date;",
        "dateEnd",
        "toleranceMillis",
        "",
        "",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        "getCurrentlyRunningEvents",
        "ownerAccount",
        "getDateSelectionArg",
        "date",
        "getEventsWithinDates",
        "getOverlapEvents",
        "getUIInterface",
        "getUserCalendars",
        "initProviders",
        "isSignedIn",
        "",
        "type",
        "isUIAvailable",
        "launchScheduleEventUI",
        "data",
        "onCreate",
        "owner",
        "onDestroy",
        "openCalendar",
        "openEvent",
        "event",
        "queryCalendars",
        "selection",
        "args",
        "",
        "(Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V",
        "queryEvents",
        "(Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V",
        "releaseProviders",
        "scheduleEvent",
        "signInCalendar",
        "signOutCalendar",
        "Companion",
        "ScheduleEventData",
        "ScheduleEventObserver",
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
.field private static final BY_ACCOUNT_SELECTION:Ljava/lang/String; = "ownerAccount = ?"

.field public static final Companion:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$Companion;

.field private static final EVENTS_CLOSE_TOGETHER_SELECTION:Ljava/lang/String; = "( eventEndDate BETWEEN ? AND ? ) OR ( eventStartDate BETWEEN ? AND ? )"

.field private static final EVENTS_CURRENTLY_RUNNING_SELECTION:Ljava/lang/String; = "( ? BETWEEN eventStartDate AND eventEndDate )"

.field private static final EVENTS_OVERLAP_SELECTION:Ljava/lang/String; = "(( ? BETWEEN eventStartDate AND eventEndDate ) OR ( ? BETWEEN eventStartDate AND eventEndDate )) OR (( eventStartDate BETWEEN ? AND ? ) AND ( eventEndDate BETWEEN ? AND ? ))"

.field private static final EVENTS_WITHIN_DATES_SELECTION:Ljava/lang/String; = "( eventStartDate BETWEEN ? AND ? )"

.field private static final EVENT_SELECTION:Ljava/lang/String; = "id = ?"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final calendars:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final calendarProviders:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;",
            ">;"
        }
    .end annotation
.end field

.field private final calendarsInfo:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
            ">;"
        }
    .end annotation
.end field

.field private final lifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

.field private final mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

.field private scheduleEventLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;",
            ">;"
        }
    .end annotation
.end field

.field private scheduleEventObserver:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;


# direct methods
.method static constructor <clinit>()V
    .locals 3

    new-instance v0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->Companion:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$Companion;

    .line 34
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x2

    new-array v0, v0, [Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    .line 36
    sget-object v1, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->GOOGLE:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    sget-object v1, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->OFFICE_365:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    invoke-static {v0}, Lkotlin/collections/SetsKt;->setOf([Ljava/lang/Object;)Ljava/util/Set;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->calendars:Ljava/util/Set;

    return-void
.end method

.method private constructor <init>(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 2

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->lifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

    .line 69
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast v0, Ljava/util/Set;

    iput-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->calendarProviders:Ljava/util/Set;

    .line 70
    new-instance v0, Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;

    invoke-direct {v1}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;-><init>()V

    invoke-direct {v0, v1}, Lcz/acrobits/util/InternalLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->calendarsInfo:Lcz/acrobits/util/InternalLiveData;

    .line 71
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getMain()Lkotlinx/coroutines/MainCoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    invoke-static {v0}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    .line 73
    new-instance v0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;-><init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->scheduleEventObserver:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;

    .line 77
    invoke-interface {p1}, Landroidx/lifecycle/LifecycleOwner;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object p1

    move-object v0, p0

    check-cast v0, Landroidx/lifecycle/LifecycleObserver;

    invoke-virtual {p1, v0}, Landroidx/lifecycle/Lifecycle;->addObserver(Landroidx/lifecycle/LifecycleObserver;)V

    return-void
.end method

.method public synthetic constructor <init>(Landroidx/lifecycle/LifecycleOwner;Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public static final synthetic access$findProvider(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;
    .locals 0

    .line 26
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->findProvider(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$getCalendarProviders$p(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)Ljava/util/Set;
    .locals 0

    .line 26
    iget-object p0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->calendarProviders:Ljava/util/Set;

    return-object p0
.end method

.method public static final synthetic access$getLifecycleOwner$p(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)Landroidx/lifecycle/LifecycleOwner;
    .locals 0

    .line 26
    iget-object p0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->lifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

    return-object p0
.end method

.method public static final synthetic access$getScheduleEventLauncher$p(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)Landroidx/activity/result/ActivityResultLauncher;
    .locals 0

    .line 26
    iget-object p0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->scheduleEventLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-object p0
.end method

.method public static final synthetic access$getScheduleEventObserver$p(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;
    .locals 0

    .line 26
    iget-object p0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->scheduleEventObserver:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;

    return-object p0
.end method

.method public static final synthetic access$launchScheduleEventUI(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;)Z
    .locals 0

    .line 26
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->launchScheduleEventUI(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;)Z

    move-result p0

    return p0
.end method

.method public static final synthetic access$queryEvents(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V
    .locals 0

    .line 26
    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->queryEvents(Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method private final findProvider(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;
    .locals 3

    .line 186
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->calendarProviders:Ljava/util/Set;

    check-cast v0, Ljava/lang/Iterable;

    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v2, v1

    check-cast v2, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    invoke-interface {v2}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;->getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object v2

    if-ne v2, p1, :cond_1

    const/4 v2, 0x1

    goto :goto_0

    :cond_1
    const/4 v2, 0x0

    :goto_0
    if-eqz v2, :cond_0

    goto :goto_1

    :cond_2
    const/4 v1, 0x0

    :goto_1
    check-cast v1, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    return-object v1
.end method

.method private final getDateSelectionArg(Ljava/util/Date;)Ljava/lang/String;
    .locals 2

    .line 434
    invoke-virtual {p1}, Ljava/util/Date;->getTime()J

    move-result-wide v0

    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p1, v0, v1}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    const-string v0, ":date"

    invoke-virtual {p1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private final initProviders()V
    .locals 5

    .line 84
    sget-object v0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->calendars:Ljava/util/Set;

    check-cast v0, Ljava/lang/Iterable;

    .line 463
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    .line 87
    :try_start_0
    sget-object v2, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->ordinal()I

    move-result v1

    aget v1, v2, v1

    const/4 v2, 0x1

    if-eq v1, v2, :cond_1

    const/4 v2, 0x2

    if-eq v1, v2, :cond_0

    goto :goto_0

    .line 90
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->calendarProviders:Ljava/util/Set;

    new-instance v2, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->calendarsInfo:Lcz/acrobits/util/InternalLiveData;

    invoke-direct {v2, v3}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;-><init>(Lcz/acrobits/util/InternalLiveData;)V

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 89
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->calendarProviders:Ljava/util/Set;

    new-instance v2, Lcz/acrobits/softphone/chime/calendar/providers/Office365CalendarProvider;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->calendarsInfo:Lcz/acrobits/util/InternalLiveData;

    invoke-direct {v2, v3}, Lcz/acrobits/softphone/chime/calendar/providers/Office365CalendarProvider;-><init>(Lcz/acrobits/util/InternalLiveData;)V

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z
    :try_end_0
    .catch Ljava/lang/IllegalStateException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v1

    .line 96
    sget-object v2, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v1}, Ljava/lang/IllegalStateException;->getMessage()Ljava/lang/String;

    move-result-object v1

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Calendar is not available : "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    const/4 v3, 0x0

    new-array v3, v3, [Ljava/lang/Object;

    invoke-virtual {v2, v1, v3}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    goto :goto_0

    :cond_2
    return-void
.end method

.method private final launchScheduleEventUI(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;)Z
    .locals 4

    const/4 v0, 0x0

    .line 373
    :try_start_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->scheduleEventLauncher:Landroidx/activity/result/ActivityResultLauncher;

    if-eqz v1, :cond_0

    invoke-virtual {v1, p1}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V
    :try_end_0
    .catch Landroid/content/ActivityNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    :cond_0
    const/4 v0, 0x1

    goto :goto_0

    :catch_0
    move-exception p1

    .line 378
    sget-object v1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {p1}, Landroid/content/ActivityNotFoundException;->getMessage()Ljava/lang/String;

    move-result-object p1

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "ERROR: Can\'t launch calendar UI due to : "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    new-array v2, v0, [Ljava/lang/Object;

    invoke-virtual {v1, p1, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_0
    return v0
.end method

.method private final queryCalendars(Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V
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

    .line 414
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v7, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;

    const/4 v6, 0x0

    move-object v1, v7

    move-object v2, p0

    move-object v3, p3

    move-object v4, p1

    move-object v5, p2

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;-><init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lkotlin/jvm/functions/Function1;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    move-object v3, v7

    check-cast v3, Lkotlin/jvm/functions/Function2;

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v4, 0x3

    const/4 v5, 0x0

    invoke-static/range {v0 .. v5}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method private final queryEvents(Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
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

    .line 387
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v8, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;

    const/4 v7, 0x0

    move-object v1, v8

    move-object v2, p1

    move-object v3, p0

    move-object v4, p4

    move-object v5, p2

    move-object v6, p3

    invoke-direct/range {v1 .. v7}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;-><init>(Ljava/lang/String;Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lkotlin/jvm/functions/Function1;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    move-object v3, v8

    check-cast v3, Lkotlin/jvm/functions/Function2;

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v4, 0x3

    const/4 v5, 0x0

    invoke-static/range {v0 .. v5}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method private final releaseProviders()V
    .locals 2

    .line 105
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->calendarProviders:Ljava/util/Set;

    check-cast v0, Ljava/lang/Iterable;

    .line 465
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    .line 105
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;->release()V

    goto :goto_0

    .line 106
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->calendarProviders:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->clear()V

    return-void
.end method


# virtual methods
.method public findCalendar(Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 26
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider$DefaultImpls;->findCalendar(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public findCalendar(Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "account"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "callback"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/String;

    const/4 v1, 0x0

    aput-object p1, v0, v1

    .line 273
    new-instance p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$findCalendar$1;

    invoke-direct {p1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$findCalendar$1;-><init>(Lkotlin/jvm/functions/Function1;)V

    check-cast p1, Lkotlin/jvm/functions/Function1;

    const-string p2, "ownerAccount = ?"

    invoke-direct {p0, p2, v0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->queryCalendars(Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public getCalendarsInfo()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
            ">;"
        }
    .end annotation

    .line 143
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->calendarsInfo:Lcz/acrobits/util/InternalLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public getCloseTogetherEvents(Ljava/util/Date;Ljava/util/Date;JLkotlin/jvm/functions/Function1;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Date;",
            "Ljava/util/Date;",
            "J",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "dateStart"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "dateEnd"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "callback"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x4

    new-array v0, v0, [Ljava/lang/String;

    .line 255
    new-instance v1, Ljava/util/Date;

    invoke-virtual {p1}, Ljava/util/Date;->getTime()J

    move-result-wide v2

    sub-long/2addr v2, p3

    invoke-direct {v1, v2, v3}, Ljava/util/Date;-><init>(J)V

    invoke-direct {p0, v1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->getDateSelectionArg(Ljava/util/Date;)Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    aput-object v1, v0, v2

    .line 256
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->getDateSelectionArg(Ljava/util/Date;)Ljava/lang/String;

    move-result-object p1

    const/4 v1, 0x1

    aput-object p1, v0, v1

    .line 257
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->getDateSelectionArg(Ljava/util/Date;)Ljava/lang/String;

    move-result-object p1

    const/4 v1, 0x2

    aput-object p1, v0, v1

    .line 258
    new-instance p1, Ljava/util/Date;

    invoke-virtual {p2}, Ljava/util/Date;->getTime()J

    move-result-wide v1

    add-long/2addr v1, p3

    invoke-direct {p1, v1, v2}, Ljava/util/Date;-><init>(J)V

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->getDateSelectionArg(Ljava/util/Date;)Ljava/lang/String;

    move-result-object p1

    const/4 p2, 0x3

    aput-object p1, v0, p2

    const/4 p1, 0x0

    const-string p2, "( eventEndDate BETWEEN ? AND ? ) OR ( eventStartDate BETWEEN ? AND ? )"

    .line 253
    invoke-direct {p0, p1, p2, v0, p5}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->queryEvents(Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public getCurrentlyRunningEvents(Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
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

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 218
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/Calendar;->getTime()Ljava/util/Date;

    move-result-object v0

    .line 220
    move-object v1, p1

    check-cast v1, Ljava/lang/CharSequence;

    const/4 v2, 0x0

    const/4 v3, 0x1

    if-eqz v1, :cond_1

    invoke-interface {v1}, Ljava/lang/CharSequence;->length()I

    move-result v1

    if-nez v1, :cond_0

    goto :goto_0

    :cond_0
    move v1, v2

    goto :goto_1

    :cond_1
    :goto_0
    move v1, v3

    :goto_1
    const-string v4, "currentTime"

    if-ne v1, v3, :cond_2

    new-array v1, v3, [Ljava/lang/String;

    .line 225
    invoke-static {v0, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->getDateSelectionArg(Ljava/util/Date;)Ljava/lang/String;

    move-result-object v0

    aput-object v0, v1, v2

    const-string v0, "( ? BETWEEN eventStartDate AND eventEndDate )"

    goto :goto_2

    :cond_2
    if-nez v1, :cond_3

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/String;

    .line 230
    invoke-static {v0, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->getDateSelectionArg(Ljava/util/Date;)Ljava/lang/String;

    move-result-object v0

    aput-object v0, v1, v2

    aput-object p1, v1, v3

    const-string v0, "( ? BETWEEN eventStartDate AND eventEndDate ) AND ownerAccount = ?"

    .line 233
    :goto_2
    invoke-direct {p0, p1, v0, v1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->queryEvents(Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V

    return-void

    .line 230
    :cond_3
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1
.end method

.method public getEventsWithinDates(Ljava/lang/String;Ljava/util/Date;Ljava/util/Date;Lkotlin/jvm/functions/Function1;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Ljava/util/Date;",
            "Ljava/util/Date;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "dateStart"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "dateEnd"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "callback"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 196
    move-object v0, p1

    check-cast v0, Ljava/lang/CharSequence;

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-eqz v0, :cond_1

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    move v0, v1

    goto :goto_1

    :cond_1
    :goto_0
    move v0, v2

    :goto_1
    const/4 v3, 0x2

    if-ne v0, v2, :cond_2

    new-array v0, v3, [Ljava/lang/String;

    .line 201
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->getDateSelectionArg(Ljava/util/Date;)Ljava/lang/String;

    move-result-object p2

    aput-object p2, v0, v1

    invoke-direct {p0, p3}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->getDateSelectionArg(Ljava/util/Date;)Ljava/lang/String;

    move-result-object p2

    aput-object p2, v0, v2

    const-string p2, "( eventStartDate BETWEEN ? AND ? )"

    goto :goto_2

    :cond_2
    if-nez v0, :cond_3

    const/4 v0, 0x3

    new-array v0, v0, [Ljava/lang/String;

    .line 206
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->getDateSelectionArg(Ljava/util/Date;)Ljava/lang/String;

    move-result-object p2

    aput-object p2, v0, v1

    invoke-direct {p0, p3}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->getDateSelectionArg(Ljava/util/Date;)Ljava/lang/String;

    move-result-object p2

    aput-object p2, v0, v2

    aput-object p1, v0, v3

    const-string p2, "( eventStartDate BETWEEN ? AND ? ) AND ownerAccount = ?"

    .line 209
    :goto_2
    invoke-direct {p0, p1, p2, v0, p4}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->queryEvents(Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V

    return-void

    .line 206
    :cond_3
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1
.end method

.method public getOverlapEvents(Ljava/util/Date;Ljava/util/Date;Lkotlin/jvm/functions/Function1;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Date;",
            "Ljava/util/Date;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "dateStart"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "dateEnd"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "callback"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 240
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    const/4 v3, 0x3

    if-ge v2, v3, :cond_0

    .line 243
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->getDateSelectionArg(Ljava/util/Date;)Ljava/lang/String;

    move-result-object v3

    invoke-interface {v0, v3}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 244
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->getDateSelectionArg(Ljava/util/Date;)Ljava/lang/String;

    move-result-object v3

    invoke-interface {v0, v3}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    .line 246
    check-cast v0, Ljava/util/Collection;

    new-array p2, v1, [Ljava/lang/String;

    .line 469
    invoke-interface {v0, p2}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object p2

    check-cast p2, [Ljava/lang/String;

    const-string v0, "(( ? BETWEEN eventStartDate AND eventEndDate ) OR ( ? BETWEEN eventStartDate AND eventEndDate )) OR (( eventStartDate BETWEEN ? AND ? ) AND ( eventEndDate BETWEEN ? AND ? ))"

    .line 246
    invoke-direct {p0, p1, v0, p2, p3}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->queryEvents(Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public getUIInterface()Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;
    .locals 1

    .line 280
    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;

    return-object v0
.end method

.method public getUserCalendars(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 26
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider$DefaultImpls;->getUserCalendars(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public getUserCalendars(Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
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

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 266
    invoke-direct {p0, v0, v0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->queryCalendars(Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public isSignedIn(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Z
    .locals 1

    const-string v0, "type"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 178
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->findProvider(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 179
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;->hasAccess()Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public isUIAvailable(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Z
    .locals 2

    const-string v0, "calendarType"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 364
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->findProvider(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    move-result-object p1

    const/4 v0, 0x1

    const/4 v1, 0x0

    if-eqz p1, :cond_0

    invoke-interface {p1}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;->hasUI()Z

    move-result p1

    if-ne p1, v0, :cond_0

    goto :goto_0

    :cond_0
    move v0, v1

    :goto_0
    return v0
.end method

.method public onCreate(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 4

    const-string v0, "owner"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 115
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->initProviders()V

    .line 119
    instance-of v0, p1, Landroidx/activity/ComponentActivity;

    if-eqz v0, :cond_0

    move-object v0, p1

    check-cast v0, Landroidx/activity/ComponentActivity;

    invoke-virtual {v0}, Landroidx/activity/ComponentActivity;->getActivityResultRegistry()Landroidx/activity/result/ActivityResultRegistry;

    move-result-object v0

    goto :goto_0

    .line 120
    :cond_0
    instance-of v0, p1, Landroidx/fragment/app/Fragment;

    if-eqz v0, :cond_1

    move-object v0, p1

    check-cast v0, Landroidx/fragment/app/Fragment;

    invoke-virtual {v0}, Landroidx/fragment/app/Fragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentActivity;->getActivityResultRegistry()Landroidx/activity/result/ActivityResultRegistry;

    move-result-object v0

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    :goto_0
    if-nez v0, :cond_2

    return-void

    .line 126
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->toString()Ljava/lang/String;

    move-result-object v1

    .line 128
    new-instance v2, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$ScheduleEventWithNativeUIContract;

    .line 125
    new-instance v3, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$onCreate$1;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$onCreate$1;-><init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)V

    check-cast v3, Lkotlin/jvm/functions/Function1;

    .line 128
    invoke-direct {v2, v3}, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$ScheduleEventWithNativeUIContract;-><init>(Lkotlin/jvm/functions/Function1;)V

    check-cast v2, Landroidx/activity/result/contract/ActivityResultContract;

    .line 129
    iget-object v3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->scheduleEventObserver:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;

    check-cast v3, Landroidx/activity/result/ActivityResultCallback;

    .line 125
    invoke-virtual {v0, v1, p1, v2, v3}, Landroidx/activity/result/ActivityResultRegistry;->register(Ljava/lang/String;Landroidx/lifecycle/LifecycleOwner;Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->scheduleEventLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method public onDestroy(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 1

    const-string v0, "owner"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 136
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->releaseProviders()V

    return-void
.end method

.method public synthetic onPause(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onPause(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public synthetic onResume(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onResume(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public synthetic onStart(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onStart(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public synthetic onStop(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onStop(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public openCalendar(Ljava/lang/String;Ljava/util/Date;)V
    .locals 7

    const-string v0, "account"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "date"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 346
    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;

    const/4 v2, 0x0

    invoke-direct {v0, p0, p1, p2, v2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;-><init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Ljava/lang/String;Ljava/util/Date;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public openEvent(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V
    .locals 7

    const-string v0, "event"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 319
    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;

    const/4 v2, 0x0

    invoke-direct {v0, p0, p1, v2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;-><init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public scheduleEvent(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;Lkotlin/jvm/functions/Function1;)V
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "event"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "callback"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 291
    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;

    const/4 v2, 0x0

    invoke-direct {v0, p0, p1, p2, v2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;-><init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public signInCalendar(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V
    .locals 1

    const-string v0, "type"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 150
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->findProvider(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    move-result-object p1

    if-eqz p1, :cond_2

    .line 151
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;->hasAccess()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 156
    :cond_0
    instance-of v0, p1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    if-eqz v0, :cond_1

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->requestPermission()V

    goto :goto_0

    .line 157
    :cond_1
    instance-of v0, p1, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    if-eqz v0, :cond_2

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->logIn()V

    :cond_2
    :goto_0
    return-void
.end method

.method public signOutCalendar(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V
    .locals 1

    const-string v0, "type"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 165
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->findProvider(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    move-result-object p1

    if-nez p1, :cond_0

    return-void

    .line 169
    :cond_0
    instance-of v0, p1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    if-nez v0, :cond_1

    .line 170
    instance-of v0, p1, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    if-eqz v0, :cond_1

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->logOut()V

    :cond_1
    return-void
.end method
