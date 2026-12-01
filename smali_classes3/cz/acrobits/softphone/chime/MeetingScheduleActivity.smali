.class public final Lcz/acrobits/softphone/chime/MeetingScheduleActivity;
.super Lcz/acrobits/app/Activity;
.source "MeetingScheduleActivity.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx$Listener;
.implements Lcz/acrobits/softphone/chime/fragment/MeetingScheduleFragment$MeetingScheduleInterface;
.implements Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;
.implements Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/MeetingScheduleActivity$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMeetingScheduleActivity.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingScheduleActivity.kt\ncz/acrobits/softphone/chime/MeetingScheduleActivity\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,186:1\n1#2:187\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000J\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0008\u0018\u0000 \u001f2\u00020\u00012\u00020\u00022\u00020\u00032\u00020\u00042\u00020\u0005:\u0001\u001fB\u0005\u00a2\u0006\u0002\u0010\u0006J\u0008\u0010\u0011\u001a\u00020\u0012H\u0016J\u0008\u0010\u0013\u001a\u00020\u0012H\u0016J\u0010\u0010\u0014\u001a\u00020\u00122\u0006\u0010\u0015\u001a\u00020\u000cH\u0016J\u0012\u0010\u0016\u001a\u00020\u00122\u0008\u0010\u0017\u001a\u0004\u0018\u00010\u0018H\u0014J\u0008\u0010\u0019\u001a\u00020\u0012H\u0016J\u0008\u0010\u001a\u001a\u00020\u0012H\u0016J\u0010\u0010\u001b\u001a\u00020\u00122\u0006\u0010\u0015\u001a\u00020\u000cH\u0016J\u0010\u0010\u001c\u001a\u00020\u00122\u0006\u0010\u0015\u001a\u00020\u000cH\u0016J\u0008\u0010\u001d\u001a\u00020\u0012H\u0016J\u0010\u0010\u001e\u001a\u00020\u00122\u0006\u0010\u0015\u001a\u00020\u000cH\u0002R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\r\u001a\u0004\u0018\u00010\u000eX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006 "
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/MeetingScheduleActivity;",
        "Lcz/acrobits/app/Activity;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/fragment/MeetingScheduleFragment$MeetingScheduleInterface;",
        "Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;",
        "Lcz/acrobits/softphone/chime/fragment/ChimeScheduleConflictsDialog$DialogInterface;",
        "()V",
        "mainDispatcher",
        "Lkotlinx/coroutines/CoroutineScope;",
        "presenter",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;",
        "scheduleMeetingData",
        "Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;",
        "scheduledEvent",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        "viewMvx",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;",
        "onCompleteClicked",
        "",
        "onConfirmClicked",
        "onConfirmMeetingCancel",
        "data",
        "onCreate",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "onReviewConflictsClicked",
        "onScheduleMeetingCancel",
        "onScheduleMeetingCompleted",
        "onScheduleMeetingConfirmed",
        "onShowEventInCalendarClicked",
        "scheduleMeeting",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/MeetingScheduleActivity$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final MEETING_SCHEDULE_DATA:Ljava/lang/String; = "meeting_schedule_data"

.field public static final SELECTED_ROOM:Ljava/lang/String; = "selected_room"


# instance fields
.field private final mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

.field private presenter:Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;

.field private final scheduleMeetingData:Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

.field private scheduledEvent:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

.field private viewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->Companion:Lcz/acrobits/softphone/chime/MeetingScheduleActivity$Companion;

    .line 34
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/chime/fragment/MeetingScheduleFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 9

    .line 25
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    .line 39
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getMain()Lkotlinx/coroutines/MainCoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    invoke-static {v0}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    .line 43
    new-instance v0, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/16 v7, 0x1f

    const/4 v8, 0x0

    move-object v1, v0

    invoke-direct/range {v1 .. v8}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;-><init>(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/lang/String;Ljava/lang/String;Ljava/util/Date;Ljava/util/Date;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduleMeetingData:Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    return-void
.end method

.method public static final synthetic access$getLOG$cp()Lcz/acrobits/ali/Log;
    .locals 1

    .line 24
    sget-object v0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method public static final synthetic access$getPresenter$p(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;)Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;
    .locals 0

    .line 24
    iget-object p0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->presenter:Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;

    return-object p0
.end method

.method public static final synthetic access$getScheduleMeetingData$p(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;)Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;
    .locals 0

    .line 24
    iget-object p0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduleMeetingData:Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    return-object p0
.end method

.method public static final synthetic access$getViewMvx$p(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;)Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;
    .locals 0

    .line 24
    iget-object p0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;

    return-object p0
.end method

.method public static final synthetic access$scheduleMeeting(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V
    .locals 0

    .line 24
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduleMeeting(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V

    return-void
.end method

.method public static final synthetic access$setScheduledEvent$p(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V
    .locals 0

    .line 24
    iput-object p1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduledEvent:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    return-void
.end method

.method private final scheduleMeeting(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V
    .locals 4

    .line 171
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->presenter:Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;

    const-string v1, "presenter"

    const/4 v2, 0x0

    if-nez v0, :cond_0

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;->constructNewEvent(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    move-result-object p1

    if-eqz p1, :cond_3

    .line 173
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;

    if-nez v0, :cond_1

    const-string v0, "viewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v2

    :cond_1
    const/4 v3, 0x1

    invoke-interface {v0, v3}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;->showLoading(Z)V

    .line 175
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->presenter:Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;

    if-nez v0, :cond_2

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_2
    move-object v2, v0

    :goto_0
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;->getCalendarUI()Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$scheduleMeeting$1$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$scheduleMeeting$1$1;-><init>(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-interface {v0, p1, v1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;->scheduleEvent(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;Lkotlin/jvm/functions/Function1;)V

    :cond_3
    return-void
.end method


# virtual methods
.method public onCompleteClicked()V
    .locals 0

    .line 73
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->finish()V

    return-void
.end method

.method public onConfirmClicked()V
    .locals 1

    .line 153
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduleMeetingData:Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduleMeeting(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V

    return-void
.end method

.method public onConfirmMeetingCancel(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V
    .locals 2

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 140
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduleMeetingData:Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    .line 141
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->getEventTitle()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->setEventTitle(Ljava/lang/String;)V

    .line 142
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->getUserDescription()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->setUserDescription(Ljava/lang/String;)V

    .line 145
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;

    if-nez p1, :cond_0

    const-string p1, "viewMvx"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p1, 0x0

    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduleMeetingData:Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;->showMeetingSchedule(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 4

    .line 50
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 52
    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v1

    const-string v2, "layoutInflater"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->getSupportFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object v2

    const-string v3, "supportFragmentManager"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v3, 0x0

    invoke-direct {v0, v1, p1, v3, v2}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/os/Bundle;Landroid/view/ViewGroup;Landroidx/fragment/app/FragmentManager;)V

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;

    iput-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;

    .line 53
    invoke-interface {v0, p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 54
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;

    const-string v0, "viewMvx"

    if-nez p1, :cond_0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v3

    :cond_0
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->setContentView(Landroid/view/View;)V

    .line 56
    new-instance p1, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;

    move-object v1, p0

    check-cast v1, Landroidx/lifecycle/LifecycleOwner;

    invoke-direct {p1, v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->presenter:Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;

    .line 58
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v1, "selected_room"

    invoke-virtual {p1, v1}, Landroid/content/Intent;->getParcelableExtra(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    .line 59
    iget-object v1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduleMeetingData:Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->setRoom(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    .line 61
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;

    if-nez p1, :cond_1

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v3, p1

    :goto_0
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduleMeetingData:Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    invoke-interface {v3, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;->showMeetingSchedule(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V

    .line 63
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->getWindow()Landroid/view/Window;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$color;->chime_home_bg_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    invoke-virtual {p1, v0}, Landroid/view/Window;->setNavigationBarColor(I)V

    const/4 p1, 0x1

    .line 64
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->setRequestedOrientation(I)V

    .line 65
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->getWindow()Landroid/view/Window;

    move-result-object p1

    const/16 v0, 0x20

    invoke-virtual {p1, v0}, Landroid/view/Window;->setSoftInputMode(I)V

    return-void
.end method

.method public onReviewConflictsClicked()V
    .locals 4

    .line 160
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduleMeetingData:Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->isValid()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 163
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->presenter:Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;

    const/4 v1, 0x0

    const-string v2, "presenter"

    if-nez v0, :cond_1

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;->getStoredCalendarAccount()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    .line 164
    iget-object v3, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->presenter:Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;

    if-nez v3, :cond_2

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_2
    move-object v1, v3

    :goto_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;->getCalendarUI()Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduleMeetingData:Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->getEventStartDate()Ljava/util/Date;

    move-result-object v2

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-interface {v1, v0, v2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;->openCalendar(Ljava/lang/String;Ljava/util/Date;)V

    return-void
.end method

.method public onScheduleMeetingCancel()V
    .locals 0

    .line 101
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->finish()V

    return-void
.end method

.method public onScheduleMeetingCompleted(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V
    .locals 2

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 88
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduleMeetingData:Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    .line 89
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->getRoom()Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->setRoom(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    .line 90
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->getEventStartDate()Ljava/util/Date;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->setEventStartDate(Ljava/util/Date;)V

    .line 91
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->getEventEndDate()Ljava/util/Date;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->setEventEndDate(Ljava/util/Date;)V

    .line 94
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;

    if-nez p1, :cond_0

    const-string p1, "viewMvx"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p1, 0x0

    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduleMeetingData:Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;->showMeetingConfirmation(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V

    return-void
.end method

.method public onScheduleMeetingConfirmed(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V
    .locals 6

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 109
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduleMeetingData:Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    .line 110
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->getEventTitle()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->setEventTitle(Ljava/lang/String;)V

    .line 111
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->getUserDescription()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->setUserDescription(Ljava/lang/String;)V

    .line 114
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduleMeetingData:Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->isValid()Z

    move-result p1

    if-nez p1, :cond_0

    return-void

    .line 117
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    const/4 v1, 0x0

    const/4 v2, 0x0

    new-instance p1, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;

    const/4 v3, 0x0

    invoke-direct {p1, p0, v3}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;-><init>(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;Lkotlin/coroutines/Continuation;)V

    move-object v3, p1

    check-cast v3, Lkotlin/jvm/functions/Function2;

    const/4 v4, 0x3

    const/4 v5, 0x0

    invoke-static/range {v0 .. v5}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public onShowEventInCalendarClicked()V
    .locals 2

    .line 80
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduledEvent:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    if-eqz v0, :cond_1

    iget-object v1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->presenter:Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;

    if-nez v1, :cond_0

    const-string v1, "presenter"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v1, 0x0

    :cond_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;->getCalendarUI()Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;

    move-result-object v1

    invoke-interface {v1, v0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;->openEvent(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V

    :cond_1
    return-void
.end method
