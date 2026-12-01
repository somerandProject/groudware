.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;
.super Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;
.source "ChimeHomePresenter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$Companion;,
        Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$Listener;,
        Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$Listener;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeHomePresenter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeHomePresenter.kt\ncz/acrobits/softphone/chime/mvxview/ChimeHomePresenter\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,288:1\n1#2:289\n766#3:290\n857#3,2:291\n*S KotlinDebug\n*F\n+ 1 ChimeHomePresenter.kt\ncz/acrobits/softphone/chime/mvxview/ChimeHomePresenter\n*L\n213#1:290\n213#1:291,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u00b6\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0002\u0008\u0007\u0018\u0000 I2\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0002IJB\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0002\u0010\u0005J>\u0010\u001a\u001a\u00020\u001b26\u0010\u001c\u001a2\u0012\u0013\u0012\u00110\u001e\u00a2\u0006\u000c\u0008\u001f\u0012\u0008\u0008 \u0012\u0004\u0008\u0008(!\u0012\u0013\u0012\u00110\"\u00a2\u0006\u000c\u0008\u001f\u0012\u0008\u0008 \u0012\u0004\u0008\u0008(#\u0012\u0004\u0012\u00020\u001b0\u001dJ\"\u0010$\u001a\u00020\u001b2\u0018\u0010\u001c\u001a\u0014\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00110\u0010\u0012\u0004\u0012\u00020\u001b0%H\u0002J\u001c\u0010&\u001a\u0008\u0012\u0004\u0012\u00020\u00110\'2\u000c\u0010(\u001a\u0008\u0012\u0004\u0012\u00020\u00110\u0010H\u0002J>\u0010)\u001a\u00020\u001b26\u0010\u001c\u001a2\u0012\u0013\u0012\u00110*\u00a2\u0006\u000c\u0008\u001f\u0012\u0008\u0008 \u0012\u0004\u0008\u0008(+\u0012\u0013\u0012\u00110\"\u00a2\u0006\u000c\u0008\u001f\u0012\u0008\u0008 \u0012\u0004\u0008\u0008(#\u0012\u0004\u0012\u00020\u001b0\u001dJ\u0006\u0010,\u001a\u00020-J\u000c\u0010.\u001a\u0008\u0012\u0004\u0012\u00020\u00190/J#\u00100\u001a\u0008\u0012\u0004\u0012\u00020\u00110\u00102\n\u0008\u0002\u00101\u001a\u0004\u0018\u000102H\u0082@\u00f8\u0001\u0000\u00a2\u0006\u0002\u00103J3\u00104\u001a\u0008\u0012\u0004\u0012\u00020\u00110\u00102\n\u0008\u0002\u00101\u001a\u0004\u0018\u0001022\u0006\u00105\u001a\u0002062\u0006\u00107\u001a\u000206H\u0082@\u00f8\u0001\u0000\u00a2\u0006\u0002\u00108JH\u00109\u001a\u00020\u001b2\u0006\u0010:\u001a\u00020\u001528\u0010\u001c\u001a4\u0012\u0015\u0012\u0013\u0018\u00010\u001e\u00a2\u0006\u000c\u0008\u001f\u0012\u0008\u0008 \u0012\u0004\u0008\u0008(!\u0012\u0013\u0012\u00110\"\u00a2\u0006\u000c\u0008\u001f\u0012\u0008\u0008 \u0012\u0004\u0008\u0008(#\u0012\u0004\u0012\u00020\u001b0\u001dJ@\u0010;\u001a\u00020\u001b28\u0010\u001c\u001a4\u0012\u0015\u0012\u0013\u0018\u00010\u001e\u00a2\u0006\u000c\u0008\u001f\u0012\u0008\u0008 \u0012\u0004\u0008\u0008(!\u0012\u0013\u0012\u00110\"\u00a2\u0006\u000c\u0008\u001f\u0012\u0008\u0008 \u0012\u0004\u0008\u0008(#\u0012\u0004\u0012\u00020\u001b0\u001dJ\u0013\u0010<\u001a\u0004\u0018\u00010=H\u0086@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010>J\n\u0010?\u001a\u0004\u0018\u000102H\u0002J\u0012\u0010@\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00110\u00100/J\u0018\u0010A\u001a\u00020\u001b2\u0006\u0010B\u001a\u00020\u00042\u0006\u0010C\u001a\u00020DH\u0016J\u0008\u0010E\u001a\u00020\u001bH\u0002J\u0010\u0010F\u001a\u00020\u001b2\u0006\u0010G\u001a\u00020\u0004H\u0016J\u0008\u0010H\u001a\u00020\u001bH\u0002R\u0010\u0010\u0006\u001a\u0004\u0018\u00010\u0007X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\rX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u000e\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00110\u00100\u000fX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u0012\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00110\u00100\u0013X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u0015X\u0082D\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0016\u001a\u0004\u0018\u00010\u0017X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0018\u001a\u0008\u0012\u0004\u0012\u00020\u00190\u000fX\u0082\u000e\u00a2\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\u0008\u0019\u00a8\u0006K"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;",
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$Listener;",
        "owner",
        "Landroidx/lifecycle/LifecycleOwner;",
        "(Landroidx/lifecycle/LifecycleOwner;)V",
        "calendarProvider",
        "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;",
        "mainDispatcher",
        "Lkotlinx/coroutines/CoroutineScope;",
        "meetingHandler",
        "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
        "preferences",
        "Landroid/content/SharedPreferences;",
        "scheduleUpdateEventsObserver",
        "Landroidx/lifecycle/Observer;",
        "",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        "upcomingEvents",
        "Lcz/acrobits/util/InternalLiveData;",
        "upcomingEventsTolerance",
        "",
        "upcomingEventsUpdateJob",
        "Lkotlinx/coroutines/Job;",
        "updateEventsObserver",
        "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
        "createMeeting",
        "",
        "callback",
        "Lkotlin/Function2;",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "Lkotlin/ParameterName;",
        "name",
        "room",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "info",
        "fetchUpcomingEvents",
        "Lkotlin/Function1;",
        "filterEvents",
        "",
        "events",
        "getAccount",
        "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
        "account",
        "getCalendarUI",
        "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;",
        "getCalendarsInfo",
        "Landroidx/lifecycle/LiveData;",
        "getCurrentlyRunningEvents",
        "ownerAccount",
        "",
        "(Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "getEventsWithinDates",
        "dateStart",
        "Ljava/util/Date;",
        "dateEnd",
        "(Ljava/lang/String;Ljava/util/Date;Ljava/util/Date;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "getMeeting",
        "meetingId",
        "getPersonalMeeting",
        "getStoredCalendar",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
        "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "getStoredCalendarAccount",
        "getUpcomingEvents",
        "onLifecycleEvent",
        "source",
        "event",
        "Landroidx/lifecycle/Lifecycle$Event;",
        "scheduleUpcomingEventsUpdate",
        "updateLifecycleOwner",
        "lifecycleOwner",
        "updateUpcomingEvents",
        "Companion",
        "Listener",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

.field private final mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

.field private final meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

.field private preferences:Landroid/content/SharedPreferences;

.field private scheduleUpdateEventsObserver:Landroidx/lifecycle/Observer;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/Observer<",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;>;"
        }
    .end annotation
.end field

.field private upcomingEvents:Lcz/acrobits/util/InternalLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InternalLiveData<",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;>;"
        }
    .end annotation
.end field

.field private final upcomingEventsTolerance:J

.field private upcomingEventsUpdateJob:Lkotlinx/coroutines/Job;

.field private updateEventsObserver:Landroidx/lifecycle/Observer;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/Observer<",
            "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$RO4Nvqb3H2pWSqMbXAHyJ34KPxQ(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Ljava/util/List;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->scheduleUpdateEventsObserver$lambda$0(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Ljava/util/List;)V

    return-void
.end method

.method public static synthetic $r8$lambda$xnqCLng5CQK6av1aPWpiQUWHkdo(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->updateEventsObserver$lambda$1(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->Companion:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$Companion;

    .line 51
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 3

    const-string v0, "owner"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 36
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;-><init>()V

    .line 39
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getMain()Lkotlinx/coroutines/MainCoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    invoke-static {v0}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    .line 40
    sget-object v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->Companion:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;->getInstance()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    const-wide/32 v0, 0x5265c00

    .line 42
    iput-wide v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->upcomingEventsTolerance:J

    .line 43
    new-instance v0, Lcz/acrobits/util/InternalLiveData;

    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/List;

    invoke-direct {v0, v1}, Lcz/acrobits/util/InternalLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->upcomingEvents:Lcz/acrobits/util/InternalLiveData;

    .line 45
    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->scheduleUpdateEventsObserver:Landroidx/lifecycle/Observer;

    .line 46
    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->updateEventsObserver:Landroidx/lifecycle/Observer;

    .line 47
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "calendar"

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/content/Context;->getSharedPreferences(Ljava/lang/String;I)Landroid/content/SharedPreferences;

    move-result-object v0

    const-string v1, "getApplicationContext().\u2026ar\",Context.MODE_PRIVATE)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->preferences:Landroid/content/SharedPreferences;

    .line 58
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->updateLifecycleOwner(Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public static final synthetic access$filterEvents(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Ljava/util/List;)Ljava/util/List;
    .locals 0

    .line 36
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->filterEvents(Ljava/util/List;)Ljava/util/List;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$getCurrentlyRunningEvents(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0

    .line 36
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->getCurrentlyRunningEvents(Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$getEventsWithinDates(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Ljava/lang/String;Ljava/util/Date;Ljava/util/Date;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0

    .line 36
    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->getEventsWithinDates(Ljava/lang/String;Ljava/util/Date;Ljava/util/Date;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$getLOG$cp()Lcz/acrobits/ali/Log;
    .locals 1

    .line 36
    sget-object v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method public static final synthetic access$getStoredCalendarAccount(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;)Ljava/lang/String;
    .locals 0

    .line 36
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->getStoredCalendarAccount()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$getUpcomingEvents$p(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;)Lcz/acrobits/util/InternalLiveData;
    .locals 0

    .line 36
    iget-object p0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->upcomingEvents:Lcz/acrobits/util/InternalLiveData;

    return-object p0
.end method

.method public static final synthetic access$getUpcomingEventsTolerance$p(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;)J
    .locals 2

    .line 36
    iget-wide v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->upcomingEventsTolerance:J

    return-wide v0
.end method

.method public static final synthetic access$updateUpcomingEvents(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;)V
    .locals 0

    .line 36
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->updateUpcomingEvents()V

    return-void
.end method

.method private final fetchUpcomingEvents(Lkotlin/jvm/functions/Function1;)V
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    .line 172
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;

    const/4 v2, 0x0

    invoke-direct {v1, p0, p1, v2}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)V

    move-object v3, v1

    check-cast v3, Lkotlin/jvm/functions/Function2;

    const/4 v1, 0x0

    const/4 v4, 0x3

    const/4 v5, 0x0

    invoke-static/range {v0 .. v5}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method private final filterEvents(Ljava/util/List;)Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;)",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;"
        }
    .end annotation

    .line 213
    check-cast p1, Ljava/lang/Iterable;

    .line 290
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/Collection;

    .line 291
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v2, v1

    check-cast v2, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    .line 213
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->isMeetingEvent()Z

    move-result v2

    if-eqz v2, :cond_0

    .line 291
    invoke-interface {v0, v1}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 292
    :cond_1
    check-cast v0, Ljava/util/List;

    return-object v0
.end method

.method private final getCurrentlyRunningEvents(Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 202
    new-instance v0, Lkotlin/coroutines/SafeContinuation;

    invoke-static {p2}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->intercepted(Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object v1

    invoke-direct {v0, v1}, Lkotlin/coroutines/SafeContinuation;-><init>(Lkotlin/coroutines/Continuation;)V

    move-object v1, v0

    check-cast v1, Lkotlin/coroutines/Continuation;

    .line 203
    iget-object v2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    new-instance v3, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getCurrentlyRunningEvents$2$1;

    invoke-direct {v3, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getCurrentlyRunningEvents$2$1;-><init>(Lkotlin/coroutines/Continuation;)V

    check-cast v3, Lkotlin/jvm/functions/Function1;

    invoke-interface {v2, p1, v3}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->getCurrentlyRunningEvents(Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V

    .line 202
    invoke-virtual {v0}, Lkotlin/coroutines/SafeContinuation;->getOrThrow()Ljava/lang/Object;

    move-result-object p1

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    if-ne p1, v0, :cond_0

    invoke-static {p2}, Lkotlin/coroutines/jvm/internal/DebugProbesKt;->probeCoroutineSuspended(Lkotlin/coroutines/Continuation;)V

    :cond_0
    return-object p1
.end method

.method static synthetic getCurrentlyRunningEvents$default(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Ljava/lang/String;Lkotlin/coroutines/Continuation;ILjava/lang/Object;)Ljava/lang/Object;
    .locals 0

    and-int/lit8 p3, p3, 0x1

    if-eqz p3, :cond_0

    const/4 p1, 0x0

    .line 199
    :cond_0
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->getCurrentlyRunningEvents(Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method private final getEventsWithinDates(Ljava/lang/String;Ljava/util/Date;Ljava/util/Date;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Ljava/util/Date;",
            "Ljava/util/Date;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 191
    new-instance v0, Lkotlin/coroutines/SafeContinuation;

    invoke-static {p4}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->intercepted(Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object v1

    invoke-direct {v0, v1}, Lkotlin/coroutines/SafeContinuation;-><init>(Lkotlin/coroutines/Continuation;)V

    move-object v1, v0

    check-cast v1, Lkotlin/coroutines/Continuation;

    .line 192
    iget-object v2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    new-instance v3, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getEventsWithinDates$2$1;

    invoke-direct {v3, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getEventsWithinDates$2$1;-><init>(Lkotlin/coroutines/Continuation;)V

    check-cast v3, Lkotlin/jvm/functions/Function1;

    invoke-interface {v2, p1, p2, p3, v3}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->getEventsWithinDates(Ljava/lang/String;Ljava/util/Date;Ljava/util/Date;Lkotlin/jvm/functions/Function1;)V

    .line 191
    invoke-virtual {v0}, Lkotlin/coroutines/SafeContinuation;->getOrThrow()Ljava/lang/Object;

    move-result-object p1

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object p2

    if-ne p1, p2, :cond_0

    invoke-static {p4}, Lkotlin/coroutines/jvm/internal/DebugProbesKt;->probeCoroutineSuspended(Lkotlin/coroutines/Continuation;)V

    :cond_0
    return-object p1
.end method

.method static synthetic getEventsWithinDates$default(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Ljava/lang/String;Ljava/util/Date;Ljava/util/Date;Lkotlin/coroutines/Continuation;ILjava/lang/Object;)Ljava/lang/Object;
    .locals 0

    and-int/lit8 p5, p5, 0x1

    if-eqz p5, :cond_0

    const/4 p1, 0x0

    .line 188
    :cond_0
    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->getEventsWithinDates(Ljava/lang/String;Ljava/util/Date;Ljava/util/Date;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method private final getStoredCalendarAccount()Ljava/lang/String;
    .locals 3

    .line 98
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->preferences:Landroid/content/SharedPreferences;

    const-string v1, "calendar_key"

    const-string v2, ""

    invoke-interface {v0, v1, v2}, Landroid/content/SharedPreferences;->getString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method private final scheduleUpcomingEventsUpdate()V
    .locals 8

    .line 134
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->upcomingEventsUpdateJob:Lkotlinx/coroutines/Job;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    const/4 v2, 0x1

    invoke-static {v0, v1, v2, v1}, Lkotlinx/coroutines/Job$DefaultImpls;->cancel$default(Lkotlinx/coroutines/Job;Ljava/util/concurrent/CancellationException;ILjava/lang/Object;)V

    .line 136
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->upcomingEvents:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v0, Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_1

    return-void

    .line 139
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->upcomingEvents:Lcz/acrobits/util/InternalLiveData;

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v0, Ljava/util/List;

    .line 141
    iget-object v2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    const/4 v3, 0x0

    const/4 v4, 0x0

    new-instance v5, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;

    invoke-direct {v5, v0, p0, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;-><init>(Ljava/util/List;Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Lkotlin/coroutines/Continuation;)V

    check-cast v5, Lkotlin/jvm/functions/Function2;

    const/4 v6, 0x3

    const/4 v7, 0x0

    invoke-static/range {v2 .. v7}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->upcomingEventsUpdateJob:Lkotlinx/coroutines/Job;

    return-void
.end method

.method private static final scheduleUpdateEventsObserver$lambda$0(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Ljava/util/List;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 45
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->scheduleUpcomingEventsUpdate()V

    return-void
.end method

.method private static final updateEventsObserver$lambda$1(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 46
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->updateUpcomingEvents()V

    return-void
.end method

.method private final updateUpcomingEvents()V
    .locals 1

    .line 160
    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$updateUpcomingEvents$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$updateUpcomingEvents$1;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;)V

    check-cast v0, Lkotlin/jvm/functions/Function1;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->fetchUpcomingEvents(Lkotlin/jvm/functions/Function1;)V

    return-void
.end method


# virtual methods
.method public final createMeeting(Lkotlin/jvm/functions/Function2;)V
    .locals 35
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    move-object/from16 v0, p1

    const-string v1, "callback"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 268
    new-instance v1, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    move-object v2, v1

    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v3

    iget-object v3, v3, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->conferencingRegion:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v3

    const-string v4, "instance().conferencingRegion.get()"

    invoke-static {v3, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    move-object/from16 v18, v3

    check-cast v18, Ljava/lang/String;

    const-wide/16 v3, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    const-wide/16 v7, 0x0

    const-wide/16 v9, 0x0

    const/4 v11, 0x0

    const/4 v12, 0x0

    const/4 v13, 0x0

    const/4 v14, 0x0

    const/4 v15, 0x0

    const/16 v16, 0x0

    const/16 v17, 0x0

    const/16 v19, 0x0

    const/16 v20, 0x0

    const-wide/16 v21, 0x0

    const-wide/16 v23, 0x0

    const-wide/16 v25, 0x0

    const/16 v27, 0x0

    const/16 v28, 0x0

    const-wide/16 v29, 0x0

    const/16 v31, 0x0

    const/16 v32, 0x0

    const v33, 0x7fefff

    const/16 v34, 0x0

    invoke-direct/range {v2 .. v34}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;-><init>(JLjava/lang/String;Ljava/lang/String;JJLjava/lang/String;Ljava/lang/String;ZZZZZLjava/lang/String;ZLcz/acrobits/softphone/chime/data/PasswordRequiredType;DDDLcz/acrobits/softphone/chime/role/UserRole;Ljava/lang/String;J[Lcz/acrobits/softphone/chime/data/ChimeMeetingModerator;[Lcz/acrobits/softphone/chime/data/ChimePstnPhoneNumberInfo;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    move-object/from16 v2, p0

    .line 269
    iget-object v3, v2, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    new-instance v4, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$createMeeting$1;

    invoke-direct {v4, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$createMeeting$1;-><init>(Lkotlin/jvm/functions/Function2;)V

    check-cast v4, Lkotlin/jvm/functions/Function2;

    invoke-virtual {v3, v1, v4}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->createMeeting(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lkotlin/jvm/functions/Function2;)V

    return-void
.end method

.method public final getAccount(Lkotlin/jvm/functions/Function2;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "callback"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 224
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getAccount$1;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getAccount$1;-><init>(Lkotlin/jvm/functions/Function2;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    const/4 p1, 0x0

    const/4 v2, 0x1

    const/4 v3, 0x0

    invoke-static {v0, p1, v1, v2, v3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getAccount$default(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;ZLkotlin/jvm/functions/Function2;ILjava/lang/Object;)V

    return-void
.end method

.method public final getCalendarUI()Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;
    .locals 1

    .line 127
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->getUIInterface()Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;

    move-result-object v0

    return-object v0
.end method

.method public final getCalendarsInfo()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
            ">;"
        }
    .end annotation

    .line 123
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->getCalendarsInfo()Landroidx/lifecycle/LiveData;

    move-result-object v0

    return-object v0
.end method

.method public final getMeeting(JLkotlin/jvm/functions/Function2;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(J",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "callback"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 260
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    const/4 v1, 0x0

    invoke-virtual {v0, p1, p2, v1, p3}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMeeting(JZLkotlin/jvm/functions/Function2;)V

    return-void
.end method

.method public final getPersonalMeeting(Lkotlin/jvm/functions/Function2;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "callback"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 242
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->meetingHandler:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getPersonalMeeting$1;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getPersonalMeeting$1;-><init>(Lkotlin/jvm/functions/Function2;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getPersonalMeeting(Lkotlin/jvm/functions/Function2;)V

    return-void
.end method

.method public final getStoredCalendar(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    instance-of v0, p1, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;

    if-eqz v0, :cond_0

    move-object v0, p1

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;

    iget v1, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->label:I

    const/high16 v2, -0x80000000

    and-int/2addr v1, v2

    if-eqz v1, :cond_0

    iget p1, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->label:I

    sub-int/2addr p1, v2

    iput p1, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->label:I

    goto :goto_0

    :cond_0
    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Lkotlin/coroutines/Continuation;)V

    :goto_0
    iget-object p1, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->result:Ljava/lang/Object;

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v1

    .line 102
    iget v2, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->label:I

    const/4 v3, 0x0

    const/4 v4, 0x2

    const/4 v5, 0x1

    if-eqz v2, :cond_3

    if-eq v2, v5, :cond_2

    if-ne v2, v4, :cond_1

    iget-object v1, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->L$2:Ljava/lang/Object;

    check-cast v1, Lkotlin/jvm/internal/Ref$ObjectRef;

    iget-object v2, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->L$1:Ljava/lang/Object;

    check-cast v2, Lkotlin/jvm/internal/Ref$ObjectRef;

    iget-object v0, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->L$0:Ljava/lang/Object;

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto/16 :goto_3

    :cond_1
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_2
    iget-object v2, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->L$2:Ljava/lang/Object;

    check-cast v2, Lkotlin/jvm/internal/Ref$ObjectRef;

    iget-object v5, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->L$1:Ljava/lang/Object;

    check-cast v5, Lkotlin/jvm/internal/Ref$ObjectRef;

    iget-object v6, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->L$0:Ljava/lang/Object;

    check-cast v6, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto :goto_1

    :cond_3
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 105
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->getStoredCalendarAccount()Ljava/lang/String;

    move-result-object p1

    .line 106
    new-instance v2, Lkotlin/jvm/internal/Ref$ObjectRef;

    invoke-direct {v2}, Lkotlin/jvm/internal/Ref$ObjectRef;-><init>()V

    if-eqz p1, :cond_5

    iget-object v6, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    invoke-static {v6}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    iput-object p0, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->L$0:Ljava/lang/Object;

    iput-object v2, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->L$1:Ljava/lang/Object;

    iput-object v2, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->L$2:Ljava/lang/Object;

    iput v5, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->label:I

    invoke-interface {v6, p1, v0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->findCalendar(Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v1, :cond_4

    return-object v1

    :cond_4
    move-object v6, p0

    move-object v5, v2

    :goto_1
    check-cast p1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    move-object v7, v5

    move-object v5, v2

    move-object v2, v7

    goto :goto_2

    :cond_5
    move-object v6, p0

    move-object v5, v2

    move-object p1, v3

    :goto_2
    iput-object p1, v5, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    .line 108
    iget-object p1, v2, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    if-eqz p1, :cond_6

    iget-object p1, v2, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    goto :goto_4

    .line 111
    :cond_6
    iget-object p1, v6, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    iput-object v6, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->L$0:Ljava/lang/Object;

    iput-object v2, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->L$1:Ljava/lang/Object;

    iput-object v2, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->L$2:Ljava/lang/Object;

    iput v4, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$getStoredCalendar$1;->label:I

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->getUserCalendars(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v1, :cond_7

    return-object v1

    :cond_7
    move-object v1, v2

    move-object v0, v6

    :goto_3
    check-cast p1, Ljava/util/List;

    invoke-static {p1}, Lkotlin/collections/CollectionsKt;->firstOrNull(Ljava/util/List;)Ljava/lang/Object;

    move-result-object p1

    iput-object p1, v1, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    .line 112
    iget-object p1, v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->preferences:Landroid/content/SharedPreferences;

    invoke-interface {p1}, Landroid/content/SharedPreferences;->edit()Landroid/content/SharedPreferences$Editor;

    move-result-object p1

    .line 114
    iget-object v0, v2, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    check-cast v0, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    if-eqz v0, :cond_8

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->getOwnerAccount()Ljava/lang/String;

    move-result-object v3

    :cond_8
    const-string v0, "calendar_key"

    invoke-interface {p1, v0, v3}, Landroid/content/SharedPreferences$Editor;->putString(Ljava/lang/String;Ljava/lang/String;)Landroid/content/SharedPreferences$Editor;

    .line 115
    invoke-interface {p1}, Landroid/content/SharedPreferences$Editor;->apply()V

    .line 118
    iget-object p1, v2, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    :goto_4
    return-object p1
.end method

.method public final getUpcomingEvents()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;>;"
        }
    .end annotation

    .line 217
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->upcomingEvents:Lcz/acrobits/util/InternalLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public onLifecycleEvent(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Lifecycle$Event;)V
    .locals 1

    const-string v0, "source"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p1, "event"

    invoke-static {p2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 73
    sget-object p1, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p2}, Landroidx/lifecycle/Lifecycle$Event;->ordinal()I

    move-result p2

    aget p1, p1, p2

    const/4 p2, 0x1

    if-eq p1, p2, :cond_2

    const/4 v0, 0x2

    if-eq p1, v0, :cond_1

    const/4 v0, 0x3

    if-eq p1, v0, :cond_0

    goto :goto_0

    .line 88
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->upcomingEvents:Lcz/acrobits/util/InternalLiveData;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->scheduleUpdateEventsObserver:Landroidx/lifecycle/Observer;

    invoke-virtual {p1, v0}, Lcz/acrobits/util/InternalLiveData;->removeObserver(Landroidx/lifecycle/Observer;)V

    .line 89
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-interface {p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->getCalendarsInfo()Landroidx/lifecycle/LiveData;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->updateEventsObserver:Landroidx/lifecycle/Observer;

    invoke-virtual {p1, v0}, Landroidx/lifecycle/LiveData;->removeObserver(Landroidx/lifecycle/Observer;)V

    .line 90
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->upcomingEventsUpdateJob:Lkotlinx/coroutines/Job;

    if-eqz p1, :cond_3

    const/4 v0, 0x0

    invoke-static {p1, v0, p2, v0}, Lkotlinx/coroutines/Job$DefaultImpls;->cancel$default(Lkotlinx/coroutines/Job;Ljava/util/concurrent/CancellationException;ILjava/lang/Object;)V

    goto :goto_0

    .line 83
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->updateUpcomingEvents()V

    goto :goto_0

    .line 77
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->upcomingEvents:Lcz/acrobits/util/InternalLiveData;

    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->scheduleUpdateEventsObserver:Landroidx/lifecycle/Observer;

    invoke-virtual {p1, p2}, Lcz/acrobits/util/InternalLiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    .line 78
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-interface {p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->getCalendarsInfo()Landroidx/lifecycle/LiveData;

    move-result-object p1

    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->updateEventsObserver:Landroidx/lifecycle/Observer;

    invoke-virtual {p1, p2}, Landroidx/lifecycle/LiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    :cond_3
    :goto_0
    return-void
.end method

.method public updateLifecycleOwner(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 1

    const-string v0, "lifecycleOwner"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 65
    sget-object v0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->Companion:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$Companion;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$Companion;->createProviderInterface(Landroidx/lifecycle/LifecycleOwner;)Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    .line 66
    invoke-super {p0, p1}, Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;->updateLifecycleOwner(Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method
