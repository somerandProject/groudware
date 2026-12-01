.class public abstract Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;
.super Ljava/lang/Object;
.source "ExternalCalendarProvider.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nExternalCalendarProvider.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ExternalCalendarProvider.kt\ncz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 3 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n*L\n1#1,239:1\n1#2:240\n13543#3,2:241\n13543#3,2:243\n13608#3,3:245\n*S KotlinDebug\n*F\n+ 1 ExternalCalendarProvider.kt\ncz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider\n*L\n186#1:241,2\n215#1:243,2\n234#1:245,3\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000v\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0008\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\n\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0010\u0011\n\u0002\u0008\u0004\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\u000e\u0008&\u0018\u0000 C2\u00020\u0001:\u0001CB\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u000e\u0010\u0004\u001a\n\u0012\u0004\u0012\u00020\u0006\u0018\u00010\u0005\u00a2\u0006\u0002\u0010\u0007J\u0011\u0010\u0019\u001a\u00020\u00182\u0006\u0010\u0012\u001a\u00020\u0013H\u0083 J\u0010\u0010\u001a\u001a\u00020\u00182\u0006\u0010\u001b\u001a\u00020\u001cH\u0002J\t\u0010\u001d\u001a\u00020\u001eH\u0087 J\t\u0010\u001f\u001a\u00020 H\u0087 J\u0008\u0010!\u001a\u00020\"H\u0016J\t\u0010#\u001a\u00020\"H\u0085 J\t\u0010$\u001a\u00020\"H\u0087 J\t\u0010%\u001a\u00020\u0018H\u0087 J\t\u0010&\u001a\u00020\u0018H\u0087 J\u0011\u0010\'\u001a\u00020\u00182\u0006\u0010\u0012\u001a\u00020\u0013H\u0083 J\u001e\u0010(\u001a\u00020\u00182\u0014\u0010)\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u0015\u0012\u0004\u0012\u00020\u00180\u0017H\u0016J\u0010\u0010*\u001a\u00020\u00182\u0006\u0010+\u001a\u00020\u0015H\u0016J\'\u0010,\u001a\u00020-2\u0008\u0010.\u001a\u0004\u0018\u00010-2\u000e\u0010/\u001a\n\u0012\u0004\u0012\u00020-\u0018\u000100H\u0003\u00a2\u0006\u0002\u00101J\u001d\u00102\u001a\u00020\u00182\u000e\u0010/\u001a\n\u0012\u0004\u0012\u00020-\u0018\u000100H\u0002\u00a2\u0006\u0002\u00103JA\u00104\u001a\u00020\u00182\u0008\u0010.\u001a\u0004\u0018\u00010-2\u000e\u0010/\u001a\n\u0012\u0004\u0012\u00020-\u0018\u0001002\u0018\u0010)\u001a\u0014\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020605\u0012\u0004\u0012\u00020\u00180\u0017H\u0016\u00a2\u0006\u0002\u00107J\u001c\u00108\u001a\u0008\u0012\u0004\u0012\u000206002\u0006\u00109\u001a\u00020-H\u0083 \u00a2\u0006\u0002\u0010:JA\u0010;\u001a\u00020\u00182\u0008\u0010.\u001a\u0004\u0018\u00010-2\u000e\u0010/\u001a\n\u0012\u0004\u0012\u00020-\u0018\u0001002\u0018\u0010)\u001a\u0014\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u001505\u0012\u0004\u0012\u00020\u00180\u0017H\u0016\u00a2\u0006\u0002\u00107J\u001c\u0010<\u001a\u0008\u0012\u0004\u0012\u00020\u0015002\u0006\u00109\u001a\u00020-H\u0083 \u00a2\u0006\u0002\u0010=J\u0008\u0010>\u001a\u00020\u0018H\u0016J\t\u0010?\u001a\u00020\u0018H\u0087 J\u0019\u0010@\u001a\u0004\u0018\u00010\u00182\u0008\u0008\u0002\u0010A\u001a\u00020 H\u0002\u00a2\u0006\u0002\u0010BR\u0016\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0008\u0010\tR\"\u0010\u0004\u001a\n\u0012\u0004\u0012\u00020\u0006\u0018\u00010\u0005X\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\n\u0010\u000b\"\u0004\u0008\u000c\u0010\rR\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0012\u001a\u00020\u0013X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0014\u001a\u0004\u0018\u00010\u0015X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001e\u0010\u0016\u001a\u0012\u0012\u0006\u0012\u0004\u0018\u00010\u0015\u0012\u0004\u0012\u00020\u0018\u0018\u00010\u0017X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006D"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;",
        "Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;",
        "calendarType",
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "calendarsStateInfo",
        "Lcz/acrobits/util/InternalLiveData;",
        "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
        "(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;Lcz/acrobits/util/InternalLiveData;)V",
        "getCalendarType",
        "()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "getCalendarsStateInfo",
        "()Lcz/acrobits/util/InternalLiveData;",
        "setCalendarsStateInfo",
        "(Lcz/acrobits/util/InternalLiveData;)V",
        "mainDispatcher",
        "Lkotlinx/coroutines/CoroutineScope;",
        "mutex",
        "Lkotlinx/coroutines/sync/Mutex;",
        "observer",
        "Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;",
        "pendingEvent",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        "pendingEventCallback",
        "Lkotlin/Function1;",
        "",
        "cancelObserveUpdates",
        "checkPendingEventUpdate",
        "update",
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;",
        "getLoginState",
        "Lcz/acrobits/softphone/chime/calendar/data/LoginState;",
        "getProviderState",
        "Lcz/acrobits/softphone/chime/calendar/data/ProviderState;",
        "hasAccess",
        "",
        "isAvailable",
        "isRequestPending",
        "logIn",
        "logOut",
        "observeUpdates",
        "onEventScheduled",
        "callback",
        "onScheduleEvent",
        "event",
        "parseSelection",
        "",
        "selection",
        "args",
        "",
        "(Ljava/lang/String;[Ljava/lang/String;)Ljava/lang/String;",
        "processArgs",
        "([Ljava/lang/String;)V",
        "queryCalendars",
        "",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
        "(Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V",
        "queryCalendarsNative",
        "whereClause",
        "(Ljava/lang/String;)[Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
        "queryEvents",
        "queryEventsNative",
        "(Ljava/lang/String;)[Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        "release",
        "sync",
        "updateState",
        "state",
        "(Lcz/acrobits/softphone/chime/calendar/data/ProviderState;)Lkotlin/Unit;",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$Companion;

.field private static final PENDING_EVENT_SELECTION:Ljava/lang/String; = "id = ?"


# instance fields
.field private final calendarType:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field

.field private calendarsStateInfo:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
            ">;"
        }
    .end annotation
.end field

.field private final mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

.field private volatile mutex:Lkotlinx/coroutines/sync/Mutex;

.field private final observer:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;

.field private pendingEvent:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

.field private pendingEventCallback:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$sQmzRaBAZsIuD9orvuHcCHSXUF0(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Lcz/acrobits/softphone/chime/calendar/data/ProviderState;Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->updateState$lambda$1(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Lcz/acrobits/softphone/chime/calendar/data/ProviderState;Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->Companion:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$Companion;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;Lcz/acrobits/util/InternalLiveData;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
            "Lcz/acrobits/util/InternalLiveData<",
            "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
            ">;)V"
        }
    .end annotation

    const-string v0, "calendarType"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 22
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 23
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->calendarType:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    .line 24
    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->calendarsStateInfo:Lcz/acrobits/util/InternalLiveData;

    .line 32
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getMain()Lkotlinx/coroutines/MainCoroutineDispatcher;

    move-result-object p2

    check-cast p2, Lkotlin/coroutines/CoroutineContext;

    invoke-static {p2}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object p2

    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    const/4 p2, 0x0

    const/4 v0, 0x1

    const/4 v1, 0x0

    .line 33
    invoke-static {p2, v0, v1}, Lkotlinx/coroutines/sync/MutexKt;->Mutex$default(ZILjava/lang/Object;)Lkotlinx/coroutines/sync/Mutex;

    move-result-object p2

    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->mutex:Lkotlinx/coroutines/sync/Mutex;

    .line 68
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->isAvailable()Z

    move-result p2

    if-eqz p2, :cond_0

    .line 71
    invoke-static {p0, v1, v0, v1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->updateState$default(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Lcz/acrobits/softphone/chime/calendar/data/ProviderState;ILjava/lang/Object;)Lkotlin/Unit;

    .line 74
    new-instance p1, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$1;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$1;-><init>(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;)V

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->observer:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;

    .line 93
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->observeUpdates(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;)V

    return-void

    .line 69
    :cond_0
    new-instance p2, Ljava/lang/IllegalStateException;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->name()Ljava/lang/String;

    move-result-object p1

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Can\'t create provider for unavailable calendar "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p2, p1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p2
.end method

.method public static final synthetic access$checkPendingEventUpdate(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;)V
    .locals 0

    .line 22
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->checkPendingEventUpdate(Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;)V

    return-void
.end method

.method public static final synthetic access$getMutex$p(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;)Lkotlinx/coroutines/sync/Mutex;
    .locals 0

    .line 22
    iget-object p0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->mutex:Lkotlinx/coroutines/sync/Mutex;

    return-object p0
.end method

.method public static final synthetic access$getPendingEvent$p(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;)Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;
    .locals 0

    .line 22
    iget-object p0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->pendingEvent:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    return-object p0
.end method

.method public static final synthetic access$getPendingEventCallback$p(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;)Lkotlin/jvm/functions/Function1;
    .locals 0

    .line 22
    iget-object p0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->pendingEventCallback:Lkotlin/jvm/functions/Function1;

    return-object p0
.end method

.method public static final synthetic access$parseSelection(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Ljava/lang/String;[Ljava/lang/String;)Ljava/lang/String;
    .locals 0

    .line 22
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->parseSelection(Ljava/lang/String;[Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$processArgs(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;[Ljava/lang/String;)V
    .locals 0

    .line 22
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->processArgs([Ljava/lang/String;)V

    return-void
.end method

.method public static final synthetic access$queryCalendarsNative(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Ljava/lang/String;)[Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;
    .locals 0

    .line 22
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->queryCalendarsNative(Ljava/lang/String;)[Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$queryEventsNative(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Ljava/lang/String;)[Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;
    .locals 0

    .line 22
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->queryEventsNative(Ljava/lang/String;)[Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$setPendingEvent$p(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V
    .locals 0

    .line 22
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->pendingEvent:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    return-void
.end method

.method public static final synthetic access$setPendingEventCallback$p(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Lkotlin/jvm/functions/Function1;)V
    .locals 0

    .line 22
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->pendingEventCallback:Lkotlin/jvm/functions/Function1;

    return-void
.end method

.method public static final synthetic access$updateState(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Lcz/acrobits/softphone/chime/calendar/data/ProviderState;)Lkotlin/Unit;
    .locals 0

    .line 22
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->updateState(Lcz/acrobits/softphone/chime/calendar/data/ProviderState;)Lkotlin/Unit;

    move-result-object p0

    return-object p0
.end method

.method private final native cancelObserveUpdates(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final checkPendingEventUpdate(Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;)V
    .locals 5

    .line 173
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->pendingEvent:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    if-eqz v0, :cond_6

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->pendingEventCallback:Lkotlin/jvm/functions/Function1;

    if-eqz v0, :cond_6

    .line 175
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;->isSuccess()Z

    move-result v0

    if-eqz v0, :cond_4

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;->getTotalCount()I

    move-result v0

    if-nez v0, :cond_0

    goto :goto_2

    .line 183
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;->getRecentIds()[Ljava/lang/String;

    move-result-object p1

    .line 184
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 241
    array-length v1, p1

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    if-ge v3, v1, :cond_3

    aget-object v4, p1, v3

    .line 187
    move-object v4, v0

    check-cast v4, Ljava/lang/CharSequence;

    invoke-interface {v4}, Ljava/lang/CharSequence;->length()I

    move-result v4

    if-lez v4, :cond_1

    const/4 v4, 0x1

    goto :goto_1

    :cond_1
    move v4, v2

    :goto_1
    if-eqz v4, :cond_2

    const-string v4, " AND "

    .line 188
    invoke-virtual {v0, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    :cond_2
    const-string v4, "id = ?"

    .line 189
    invoke-virtual {v0, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 192
    :cond_3
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$checkPendingEventUpdate$3;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$checkPendingEventUpdate$3;-><init>(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-virtual {p0, v0, p1, v1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->queryEvents(Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V

    goto :goto_3

    .line 177
    :cond_4
    :goto_2
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->pendingEventCallback:Lkotlin/jvm/functions/Function1;

    const/4 v0, 0x0

    if-eqz p1, :cond_5

    invoke-interface {p1, v0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    .line 178
    :cond_5
    iput-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->pendingEvent:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    .line 179
    iput-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->pendingEventCallback:Lkotlin/jvm/functions/Function1;

    :cond_6
    :goto_3
    return-void
.end method

.method private final native observeUpdates(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final parseSelection(Ljava/lang/String;[Ljava/lang/String;)Ljava/lang/String;
    .locals 8

    .line 208
    move-object v0, p1

    check-cast v0, Ljava/lang/CharSequence;

    const/4 v1, 0x0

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
    const/4 v0, 0x1

    :goto_1
    if-eqz v0, :cond_2

    const-string p1, ""

    return-object p1

    .line 213
    :cond_2
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0, p1}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    if-eqz p2, :cond_3

    .line 243
    array-length p1, p2

    move v2, v1

    :goto_2
    if-ge v2, p1, :cond_3

    aget-object v3, p2, v2

    .line 216
    move-object v4, v0

    check-cast v4, Ljava/lang/CharSequence;

    new-instance v5, Lkotlin/text/Regex;

    const-string v6, "\\?"

    invoke-direct {v5, v6}, Lkotlin/text/Regex;-><init>(Ljava/lang/String;)V

    new-instance v6, Ljava/lang/StringBuilder;

    invoke-direct {v6}, Ljava/lang/StringBuilder;-><init>()V

    const-string v7, "\'"

    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v5, v4, v3}, Lkotlin/text/Regex;->replaceFirst(Ljava/lang/CharSequence;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    .line 217
    invoke-static {v0}, Lkotlin/text/StringsKt;->clear(Ljava/lang/StringBuilder;)Ljava/lang/StringBuilder;

    .line 218
    invoke-virtual {v0, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    add-int/lit8 v2, v2, 0x1

    goto :goto_2

    .line 221
    :cond_3
    move-object p1, v0

    check-cast p1, Ljava/lang/CharSequence;

    const-string p2, "?"

    check-cast p2, Ljava/lang/CharSequence;

    const/4 v2, 0x2

    const/4 v3, 0x0

    invoke-static {p1, p2, v1, v2, v3}, Lkotlin/text/StringsKt;->contains$default(Ljava/lang/CharSequence;Ljava/lang/CharSequence;ZILjava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_4

    .line 224
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    const-string p2, "parsedSelection.toString()"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1

    .line 222
    :cond_4
    new-instance p1, Ljava/sql/SQLException;

    const-string p2, "Incomplete query arguments."

    invoke-direct {p1, p2}, Ljava/sql/SQLException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method private final processArgs([Ljava/lang/String;)V
    .locals 10

    const/4 v0, 0x0

    const/4 v1, 0x1

    if-eqz p1, :cond_2

    .line 231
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

    .line 246
    :cond_3
    array-length v1, p1

    move v2, v0

    :goto_2
    if-ge v0, v1, :cond_5

    aget-object v3, p1, v0

    add-int/lit8 v9, v2, 0x1

    .line 235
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

    .line 236
    invoke-static/range {v3 .. v8}, Lkotlin/text/StringsKt;->replace$default(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ZILjava/lang/Object;)Ljava/lang/String;

    move-result-object v3

    invoke-static {v3}, Ljava/lang/Long;->parseLong(Ljava/lang/String;)J

    move-result-wide v3

    invoke-static {v3, v4}, Lcz/acrobits/libsoftphone/event/Timestamp;->fromMilliseconds(J)Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v3

    iget-wide v3, v3, Lcz/acrobits/libsoftphone/event/Timestamp;->value:D

    invoke-static {v3, v4}, Ljava/lang/String;->valueOf(D)Ljava/lang/String;

    move-result-object v3

    aput-object v3, p1, v2

    :cond_4
    add-int/lit8 v0, v0, 0x1

    move v2, v9

    goto :goto_2

    :cond_5
    return-void
.end method

.method private final native queryCalendarsNative(Ljava/lang/String;)[Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final native queryEventsNative(Ljava/lang/String;)[Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private final updateState(Lcz/acrobits/softphone/chime/calendar/data/ProviderState;)Lkotlin/Unit;
    .locals 2

    .line 166
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->getCalendarsStateInfo()Lcz/acrobits/util/InternalLiveData;

    move-result-object v0

    if-eqz v0, :cond_0

    new-instance v1, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Lcz/acrobits/softphone/chime/calendar/data/ProviderState;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method static synthetic updateState$default(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Lcz/acrobits/softphone/chime/calendar/data/ProviderState;ILjava/lang/Object;)Lkotlin/Unit;
    .locals 0

    if-nez p3, :cond_1

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    .line 166
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->getProviderState()Lcz/acrobits/softphone/chime/calendar/data/ProviderState;

    move-result-object p1

    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->updateState(Lcz/acrobits/softphone/chime/calendar/data/ProviderState;)Lkotlin/Unit;

    move-result-object p0

    return-object p0

    :cond_1
    new-instance p0, Ljava/lang/UnsupportedOperationException;

    const-string p1, "Super calls with default arguments not supported in this target, function: updateState"

    invoke-direct {p0, p1}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw p0
.end method

.method private static final updateState$lambda$1(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Lcz/acrobits/softphone/chime/calendar/data/ProviderState;Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "$state"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 166
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;->getInternal()Ljava/util/Map;

    move-result-object p2

    const-string v0, "it.internal"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object p0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->calendarType:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    invoke-interface {p2, p0, p1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public final getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;
    .locals 1

    .line 23
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->calendarType:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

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

    .line 24
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->calendarsStateInfo:Lcz/acrobits/util/InternalLiveData;

    return-object v0
.end method

.method public final native getLoginState()Lcz/acrobits/softphone/chime/calendar/data/LoginState;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public final native getProviderState()Lcz/acrobits/softphone/chime/calendar/data/ProviderState;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public hasAccess()Z
    .locals 2

    .line 130
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->getLoginState()Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/chime/calendar/data/LoginState;->LoggedIn:Lcz/acrobits/softphone/chime/calendar/data/LoginState;

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method protected final native isAvailable()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public final native isRequestPending()Z
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public final native logIn()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public final native logOut()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public onEventScheduled(Lkotlin/jvm/functions/Function1;)V
    .locals 1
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

    .line 146
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->pendingEvent:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    if-eqz v0, :cond_0

    .line 148
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->pendingEventCallback:Lkotlin/jvm/functions/Function1;

    .line 149
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->sync()V

    :cond_0
    return-void
.end method

.method public onScheduleEvent(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V
    .locals 1

    const-string v0, "event"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 137
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->pendingEvent:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    .line 138
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->pendingEventCallback:Lkotlin/jvm/functions/Function1;

    const/4 v0, 0x0

    if-eqz p1, :cond_0

    invoke-interface {p1, v0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    .line 139
    :cond_0
    iput-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->pendingEventCallback:Lkotlin/jvm/functions/Function1;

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

    .line 22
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

    .line 114
    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1;

    const/4 v7, 0x0

    move-object v2, v0

    move-object v3, p0

    move-object v4, p2

    move-object v5, p3

    move-object v6, p1

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1;-><init>(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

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

    .line 22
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

    .line 100
    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryEvents$1;

    const/4 v7, 0x0

    move-object v2, v0

    move-object v3, p0

    move-object v4, p2

    move-object v5, p3

    move-object v6, p1

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryEvents$1;-><init>(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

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
    .locals 1

    const/4 v0, 0x0

    .line 157
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->setCalendarsStateInfo(Lcz/acrobits/util/InternalLiveData;)V

    .line 158
    iput-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->pendingEvent:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    .line 159
    iput-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->pendingEventCallback:Lkotlin/jvm/functions/Function1;

    .line 161
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->isAvailable()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 162
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->observer:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->cancelObserveUpdates(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;)V

    :cond_0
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

    .line 24
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->calendarsStateInfo:Lcz/acrobits/util/InternalLiveData;

    return-void
.end method

.method public final native sync()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
