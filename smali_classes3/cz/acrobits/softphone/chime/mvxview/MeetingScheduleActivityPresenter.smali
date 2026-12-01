.class public final Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;
.super Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;
.source "MeetingScheduleActivityPresenter.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter$Listener;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010!\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010\u000e\n\u0002\u0008\u0002\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u001fB\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0002\u0010\u0005J\u0010\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0006\u0010\u0012\u001a\u00020\u0013J\u0006\u0010\u0014\u001a\u00020\u0015J\'\u0010\u0016\u001a\u0008\u0012\u0004\u0012\u00020\u00110\u00172\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u0019H\u0086@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010\u001bJ\'\u0010\u001c\u001a\u0008\u0012\u0004\u0012\u00020\u00110\u00172\u0006\u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u0019H\u0086@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010\u001bJ\u0008\u0010\u001d\u001a\u0004\u0018\u00010\u001eR\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001b\u0010\u0008\u001a\u00020\t8BX\u0082\u0084\u0002\u00a2\u0006\u000c\n\u0004\u0008\u000c\u0010\r\u001a\u0004\u0008\n\u0010\u000bR\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\u0008\u0019\u00a8\u0006 "
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;",
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter$Listener;",
        "owner",
        "Landroidx/lifecycle/LifecycleOwner;",
        "(Landroidx/lifecycle/LifecycleOwner;)V",
        "calendarProvider",
        "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;",
        "closeTogetherTolerance",
        "",
        "getCloseTogetherTolerance",
        "()J",
        "closeTogetherTolerance$delegate",
        "Lkotlin/Lazy;",
        "preferences",
        "Landroid/content/SharedPreferences;",
        "constructNewEvent",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        "data",
        "Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;",
        "getCalendarUI",
        "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;",
        "getCloseTogether",
        "",
        "startDate",
        "Ljava/util/Date;",
        "endDate",
        "(Ljava/util/Date;Ljava/util/Date;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "getConflicts",
        "getStoredCalendarAccount",
        "",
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


# instance fields
.field private final calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

.field private final closeTogetherTolerance$delegate:Lkotlin/Lazy;

.field private final preferences:Landroid/content/SharedPreferences;


# direct methods
.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 3

    const-string v0, "owner"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 17
    invoke-direct {p0, p1}, Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    .line 20
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "calendar"

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/content/Context;->getSharedPreferences(Ljava/lang/String;I)Landroid/content/SharedPreferences;

    move-result-object v0

    const-string v1, "getApplicationContext().\u2026r\", Context.MODE_PRIVATE)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;->preferences:Landroid/content/SharedPreferences;

    .line 21
    sget-object v0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->Companion:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$Companion;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$Companion;->createProviderInterface(Landroidx/lifecycle/LifecycleOwner;)Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    .line 22
    sget-object p1, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter$closeTogetherTolerance$2;->INSTANCE:Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter$closeTogetherTolerance$2;

    check-cast p1, Lkotlin/jvm/functions/Function0;

    invoke-static {p1}, Lkotlin/LazyKt;->lazy(Lkotlin/jvm/functions/Function0;)Lkotlin/Lazy;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;->closeTogetherTolerance$delegate:Lkotlin/Lazy;

    return-void
.end method

.method private final getCloseTogetherTolerance()J
    .locals 2

    .line 22
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;->closeTogetherTolerance$delegate:Lkotlin/Lazy;

    invoke-interface {v0}, Lkotlin/Lazy;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Number;

    invoke-virtual {v0}, Ljava/lang/Number;->longValue()J

    move-result-wide v0

    return-wide v0
.end method


# virtual methods
.method public final constructNewEvent(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;
    .locals 13

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 50
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->isValid()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 53
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;->getStoredCalendarAccount()Ljava/lang/String;

    move-result-object v5

    .line 54
    move-object v0, v5

    check-cast v0, Ljava/lang/CharSequence;

    if-eqz v0, :cond_2

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-nez v0, :cond_1

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    goto :goto_1

    :cond_2
    :goto_0
    const/4 v0, 0x1

    :goto_1
    if-eqz v0, :cond_3

    return-object v1

    .line 57
    :cond_3
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->getEventStartDate()Ljava/util/Date;

    move-result-object v8

    invoke-static {v8}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    .line 58
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->getEventEndDate()Ljava/util/Date;

    move-result-object v9

    invoke-static {v9}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    .line 59
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->getEventTitle()Ljava/lang/String;

    move-result-object v6

    .line 60
    invoke-static {p1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getMeetingEventDescription(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)Ljava/lang/String;

    move-result-object v7

    .line 62
    new-instance p1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    const/4 v10, 0x0

    const/16 v11, 0x80

    const/4 v12, 0x0

    const-string v3, ""

    const-string v4, ""

    move-object v2, p1

    invoke-direct/range {v2 .. v12}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/util/Date;Ljava/util/Date;Ljava/util/List;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-object p1
.end method

.method public final getCalendarUI()Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;
    .locals 1

    .line 66
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->getUIInterface()Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;

    move-result-object v0

    return-object v0
.end method

.method public final getCloseTogether(Ljava/util/Date;Ljava/util/Date;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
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

    .line 39
    new-instance v0, Lkotlin/coroutines/SafeContinuation;

    invoke-static {p3}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->intercepted(Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object v1

    invoke-direct {v0, v1}, Lkotlin/coroutines/SafeContinuation;-><init>(Lkotlin/coroutines/Continuation;)V

    move-object v1, v0

    check-cast v1, Lkotlin/coroutines/Continuation;

    .line 40
    iget-object v2, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;->getCloseTogetherTolerance()J

    move-result-wide v5

    new-instance v3, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter$getCloseTogether$2$1;

    invoke-direct {v3, v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter$getCloseTogether$2$1;-><init>(Lkotlin/coroutines/Continuation;)V

    move-object v7, v3

    check-cast v7, Lkotlin/jvm/functions/Function1;

    move-object v3, p1

    move-object v4, p2

    invoke-interface/range {v2 .. v7}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->getCloseTogetherEvents(Ljava/util/Date;Ljava/util/Date;JLkotlin/jvm/functions/Function1;)V

    .line 39
    invoke-virtual {v0}, Lkotlin/coroutines/SafeContinuation;->getOrThrow()Ljava/lang/Object;

    move-result-object p1

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object p2

    if-ne p1, p2, :cond_0

    invoke-static {p3}, Lkotlin/coroutines/jvm/internal/DebugProbesKt;->probeCoroutineSuspended(Lkotlin/coroutines/Continuation;)V

    :cond_0
    return-object p1
.end method

.method public final getConflicts(Ljava/util/Date;Ljava/util/Date;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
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

    .line 28
    new-instance v0, Lkotlin/coroutines/SafeContinuation;

    invoke-static {p3}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->intercepted(Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object v1

    invoke-direct {v0, v1}, Lkotlin/coroutines/SafeContinuation;-><init>(Lkotlin/coroutines/Continuation;)V

    move-object v1, v0

    check-cast v1, Lkotlin/coroutines/Continuation;

    .line 29
    iget-object v2, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;->calendarProvider:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;

    new-instance v3, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter$getConflicts$2$1;

    invoke-direct {v3, v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter$getConflicts$2$1;-><init>(Lkotlin/coroutines/Continuation;)V

    check-cast v3, Lkotlin/jvm/functions/Function1;

    invoke-interface {v2, p1, p2, v3}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProvider;->getOverlapEvents(Ljava/util/Date;Ljava/util/Date;Lkotlin/jvm/functions/Function1;)V

    .line 28
    invoke-virtual {v0}, Lkotlin/coroutines/SafeContinuation;->getOrThrow()Ljava/lang/Object;

    move-result-object p1

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object p2

    if-ne p1, p2, :cond_0

    invoke-static {p3}, Lkotlin/coroutines/jvm/internal/DebugProbesKt;->probeCoroutineSuspended(Lkotlin/coroutines/Continuation;)V

    :cond_0
    return-object p1
.end method

.method public final getStoredCalendarAccount()Ljava/lang/String;
    .locals 3

    .line 71
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;->preferences:Landroid/content/SharedPreferences;

    const-string v1, "calendar_key"

    const-string v2, ""

    invoke-interface {v0, v1, v2}, Landroid/content/SharedPreferences;->getString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
