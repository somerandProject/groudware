.class public final Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;
.super Lcz/acrobits/softphone/app/HomeFragment;
.source "ChimeHomeFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx$Listener;
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$Listener;
.implements Lcz/acrobits/app/ClientFragment;
.implements Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$FragmentInterface;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/app/HomeFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$Listener;",
        "Lcz/acrobits/app/ClientFragment<",
        "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;",
        ">;",
        "Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$FragmentInterface;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeHomeFragment.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeHomeFragment.kt\ncz/acrobits/softphone/chime/fragment/ChimeHomeFragment\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,274:1\n1#2:275\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0098\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\t\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u0000 :2\u00020\u00012\u00020\u00022\u00020\u00032\u0008\u0012\u0004\u0012\u00020\u00050\u00042\u00020\u0006:\u0001:B\u0005\u00a2\u0006\u0002\u0010\u0007J\u0008\u0010\u0010\u001a\u00020\u0011H\u0002J\u0008\u0010\u0012\u001a\u00020\u0011H\u0002J\u0014\u0010\u0013\u001a\u0004\u0018\u00010\u00142\u0008\u0010\u0015\u001a\u0004\u0018\u00010\u0014H\u0002J\n\u0010\u0016\u001a\u0004\u0018\u00010\u0005H\u0016J\u0008\u0010\u0017\u001a\u00020\u0018H\u0014J\u0008\u0010\u0019\u001a\u00020\u0011H\u0016J&\u0010\u001a\u001a\u0004\u0018\u00010\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\u0008\u0010\u001e\u001a\u0004\u0018\u00010\u001f2\u0008\u0010 \u001a\u0004\u0018\u00010!H\u0016J\u001a\u0010\"\u001a\u00020\u00112\u0008\u0010#\u001a\u0004\u0018\u00010$2\u0006\u0010%\u001a\u00020&H\u0002J\u0010\u0010\'\u001a\u00020\u00112\u0006\u0010\u0015\u001a\u00020\u0014H\u0016J\u0006\u0010(\u001a\u00020\u0011J\u0008\u0010)\u001a\u00020\u0011H\u0016J\u0008\u0010*\u001a\u00020\u0011H\u0016J\u0010\u0010+\u001a\u00020\u00112\u0006\u0010\u0015\u001a\u00020,H\u0016J\u0008\u0010-\u001a\u00020\u0011H\u0016J\u0010\u0010.\u001a\u00020\u00112\u0006\u0010/\u001a\u000200H\u0016J\u001a\u00101\u001a\u00020\u00112\u0006\u00102\u001a\u00020\u001b2\u0008\u0010 \u001a\u0004\u0018\u00010!H\u0016J\u0012\u00103\u001a\u0004\u0018\u00010\u00142\u0006\u0010\u0015\u001a\u00020\u0014H\u0002J\u0010\u00104\u001a\u00020\u00112\u0006\u00105\u001a\u000206H\u0002J\u0010\u00107\u001a\u00020\u00112\u0006\u0010/\u001a\u000200H\u0002J\u0010\u00108\u001a\u00020\u00112\u0006\u0010%\u001a\u000209H\u0002R\u000e\u0010\u0008\u001a\u00020\tX\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\rX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006;"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;",
        "Lcz/acrobits/softphone/app/HomeFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$Listener;",
        "Lcz/acrobits/app/ClientFragment;",
        "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;",
        "Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment$FragmentInterface;",
        "()V",
        "chimeHomeFragmentViewMvx",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx;",
        "chimeHomePresenter",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;",
        "mainDispatcher",
        "Lkotlinx/coroutines/CoroutineScope;",
        "preferences",
        "Landroid/content/SharedPreferences;",
        "createAndSetupMeeting",
        "",
        "createMeeting",
        "extractMeetingId",
        "",
        "meetingId",
        "getParentInterface",
        "getSoftInputMode",
        "",
        "onCreateMeetingSetupClicked",
        "onCreateView",
        "Landroid/view/View;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "onGetMeetingResponse",
        "room",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "info",
        "Lcz/acrobits/softphone/chime/data/StatusInfo;",
        "onJoinMeetingClicked",
        "onMeetingJoined",
        "onMeetingScheduleClicked",
        "onPersonalMeetingClicked",
        "onShareMeetingInfoClicked",
        "",
        "onSharePersonalMeetingClicked",
        "onUpcomingMeetingInfoClicked",
        "event",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        "onViewCreated",
        "view",
        "processMeetingId",
        "showCalendarUISupportDialog",
        "calendarType",
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "showUpcomingMeetingInfo",
        "updateScheduleMetingDisplay",
        "Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private chimeHomeFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx;

.field private final chimeHomePresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

.field private final mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

.field private preferences:Landroid/content/SharedPreferences;


# direct methods
.method public static synthetic $r8$lambda$SUgUTB_kI7RfIPO_mQHyUxfD_WE(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->onViewCreated$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public static synthetic $r8$lambda$sVR3DnGmFlenEFmeqo9Vej26Re0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->onViewCreated$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->Companion:Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$Companion;

    .line 42
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 2

    .line 33
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeFragment;-><init>()V

    .line 45
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getMain()Lkotlinx/coroutines/MainCoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    invoke-static {v0}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    .line 48
    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    move-object v1, p0

    check-cast v1, Landroidx/lifecycle/LifecycleOwner;

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->chimeHomePresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    return-void
.end method

.method public static final synthetic access$getChimeHomeFragmentViewMvx$p(Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;)Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx;
    .locals 0

    .line 32
    iget-object p0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->chimeHomeFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx;

    return-object p0
.end method

.method public static final synthetic access$getChimeHomePresenter$p(Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;)Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;
    .locals 0

    .line 32
    iget-object p0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->chimeHomePresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    return-object p0
.end method

.method public static final synthetic access$getLOG$cp()Lcz/acrobits/ali/Log;
    .locals 1

    .line 32
    sget-object v0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method public static final synthetic access$onGetMeetingResponse(Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 0

    .line 32
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->onGetMeetingResponse(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V

    return-void
.end method

.method public static final synthetic access$showCalendarUISupportDialog(Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V
    .locals 0

    .line 32
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->showCalendarUISupportDialog(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V

    return-void
.end method

.method public static final synthetic access$updateScheduleMetingDisplay(Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;)V
    .locals 0

    .line 32
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->updateScheduleMetingDisplay(Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;)V

    return-void
.end method

.method private final createAndSetupMeeting()V
    .locals 0

    .line 235
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->createMeeting()V

    return-void
.end method

.method private final createMeeting()V
    .locals 2

    .line 224
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->chimeHomePresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$createMeeting$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$createMeeting$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->createMeeting(Lkotlin/jvm/functions/Function2;)V

    return-void
.end method

.method private final extractMeetingId(Ljava/lang/String;)Ljava/lang/String;
    .locals 6

    if-eqz p1, :cond_0

    .line 243
    move-object v0, p1

    check-cast v0, Ljava/lang/CharSequence;

    const-string p1, "-"

    filled-new-array {p1}, [Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x6

    const/4 v5, 0x0

    invoke-static/range {v0 .. v5}, Lkotlin/text/StringsKt;->split$default(Ljava/lang/CharSequence;[Ljava/lang/String;ZIILjava/lang/Object;)Ljava/util/List;

    move-result-object p1

    if-eqz p1, :cond_0

    const/4 v0, 0x0

    invoke-interface {p1, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method private final onGetMeetingResponse(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lcz/acrobits/softphone/chime/data/StatusInfo;)V
    .locals 4

    .line 215
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v1, 0x0

    const/4 v2, 0x1

    const/4 v3, 0x0

    invoke-static {v0, v1, v2, v3}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface$DefaultImpls;->onShowProgressDialog$default(Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;ZILjava/lang/Object;)V

    .line 216
    :cond_0
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result p2

    if-eqz p2, :cond_1

    if-eqz p1, :cond_1

    .line 217
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object p2

    if-eqz p2, :cond_1

    invoke-interface {p2, p1}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onShareMeetingClicked(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    :cond_1
    return-void
.end method

.method private static final onViewCreated$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 71
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private static final onViewCreated$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 72
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private final processMeetingId(Ljava/lang/String;)Ljava/lang/String;
    .locals 5

    const-string v0, "http"

    const/4 v1, 0x0

    const/4 v2, 0x2

    const/4 v3, 0x0

    .line 112
    invoke-static {p1, v0, v1, v2, v3}, Lkotlin/text/StringsKt;->startsWith$default(Ljava/lang/String;Ljava/lang/String;ZILjava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 116
    invoke-static {p1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    const-string v0, "parse(meetingId)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 117
    invoke-virtual {p1}, Landroid/net/Uri;->getLastPathSegment()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->extractMeetingId(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1

    .line 119
    :cond_0
    move-object v0, p1

    check-cast v0, Ljava/lang/CharSequence;

    const-string v4, "-"

    check-cast v4, Ljava/lang/CharSequence;

    invoke-static {v0, v4, v1, v2, v3}, Lkotlin/text/StringsKt;->contains$default(Ljava/lang/CharSequence;Ljava/lang/CharSequence;ZILjava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 123
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->extractMeetingId(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    :cond_1
    return-object p1
.end method

.method private final showCalendarUISupportDialog(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V
    .locals 3

    .line 200
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;-><init>()V

    .line 201
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    .line 202
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->getValue()Ljava/lang/String;

    move-result-object p1

    const-string v2, "calendar_type"

    invoke-virtual {v1, v2, p1}, Landroid/os/Bundle;->putString(Ljava/lang/String;Ljava/lang/String;)V

    .line 203
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;->setArguments(Landroid/os/Bundle;)V

    .line 204
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->getChildFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object p1

    const-string v1, "CalendarUISupportDialog"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/chime/fragment/CalendarUISupportDialog;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method private final showUpcomingMeetingInfo(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V
    .locals 3

    .line 250
    new-instance v0, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;-><init>()V

    .line 251
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    .line 252
    check-cast p1, Landroid/os/Parcelable;

    const-string v2, "calendar_event"

    invoke-virtual {v1, v2, p1}, Landroid/os/Bundle;->putParcelable(Ljava/lang/String;Landroid/os/Parcelable;)V

    .line 253
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;->setArguments(Landroid/os/Bundle;)V

    .line 255
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->getChildFragmentManager()Landroidx/fragment/app/FragmentManager;

    move-result-object p1

    const-string v1, "UpcomingEventInfoFragment"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/chime/fragment/UpcomingMeetingInfoFragment;->show(Landroidx/fragment/app/FragmentManager;Ljava/lang/String;)V

    return-void
.end method

.method private final updateScheduleMetingDisplay(Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;)V
    .locals 6

    .line 133
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$updateScheduleMetingDisplay$1;

    const/4 v2, 0x0

    invoke-direct {v1, p0, p1, v2}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$updateScheduleMetingDisplay$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;Lkotlin/coroutines/Continuation;)V

    move-object v3, v1

    check-cast v3, Lkotlin/jvm/functions/Function2;

    const/4 v1, 0x0

    const/4 v4, 0x3

    const/4 v5, 0x0

    invoke-static/range {v0 .. v5}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method


# virtual methods
.method public getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;
    .locals 2

    .line 79
    const-class v0, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-object v1, p0

    check-cast v1, Landroidx/fragment/app/Fragment;

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    return-object v0
.end method

.method public getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;",
            ">;",
            "Landroidx/fragment/app/Fragment;",
            ")",
            "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;"
        }
    .end annotation

    .line 32
    invoke-static {p0, p1, p2}, Lcz/acrobits/app/ClientFragment$DefaultImpls;->getParentInterface(Lcz/acrobits/app/ClientFragment;Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    return-object p1
.end method

.method public bridge synthetic getParentInterface()Ljava/lang/Object;
    .locals 1

    .line 32
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;
    .locals 0

    .line 32
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object p1

    return-object p1
.end method

.method protected getSoftInputMode()I
    .locals 1

    const/16 v0, 0x30

    return v0
.end method

.method public onCreateMeetingSetupClicked()V
    .locals 2

    .line 169
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v1, 0x1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onShowProgressDialog(Z)V

    .line 170
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->createAndSetupMeeting()V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 55
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p3

    const/4 v0, 0x0

    invoke-virtual {p3, v0}, Landroidx/fragment/app/FragmentActivity;->getPreferences(I)Landroid/content/SharedPreferences;

    move-result-object p3

    const-string v0, "requireActivity().getPre\u2026ces(Context.MODE_PRIVATE)"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->preferences:Landroid/content/SharedPreferences;

    .line 57
    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl;

    invoke-direct {p3, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V

    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->chimeHomeFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx;

    .line 58
    invoke-interface {p3, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 60
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->chimeHomePresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    move-object p2, p0

    check-cast p2, Landroidx/lifecycle/LifecycleOwner;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->updateLifecycleOwner(Landroidx/lifecycle/LifecycleOwner;)V

    .line 61
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->chimeHomePresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->registerListener(Ljava/lang/Object;)V

    .line 63
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->chimeHomeFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx;

    if-nez p1, :cond_0

    const-string p1, "chimeHomeFragmentViewMvx"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p1, 0x0

    :cond_0
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onJoinMeetingClicked(Ljava/lang/String;)V
    .locals 6

    const-string v0, "meetingId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 86
    move-object v0, p1

    check-cast v0, Ljava/lang/CharSequence;

    invoke-static {v0}, Lkotlin/text/StringsKt;->isBlank(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 88
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_alert_enter_meeting_id:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void

    .line 91
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->processMeetingId(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 92
    move-object p1, v0

    check-cast p1, Ljava/lang/CharSequence;

    if-eqz p1, :cond_2

    invoke-static {p1}, Lkotlin/text/StringsKt;->isBlank(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_1

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    goto :goto_1

    :cond_2
    :goto_0
    const/4 p1, 0x1

    :goto_1
    if-eqz p1, :cond_3

    .line 94
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_alert_enter_valid_meeting_id:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void

    :cond_3
    const/4 v3, 0x0

    const/4 v4, 0x4

    const/4 v5, 0x0

    const-string v1, " "

    const-string v2, ""

    .line 98
    invoke-static/range {v0 .. v5}, Lkotlin/text/StringsKt;->replace$default(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ZILjava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lkotlin/text/StringsKt;->toLongOrNull(Ljava/lang/String;)Ljava/lang/Long;

    move-result-object p1

    if-nez p1, :cond_4

    .line 101
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_alert_enter_valid_meeting_id:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    return-void

    .line 105
    :cond_4
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_5

    invoke-virtual {p1}, Ljava/lang/Long;->longValue()J

    move-result-wide v1

    invoke-interface {v0, v1, v2}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onJoinMeeting(J)V

    :cond_5
    return-void
.end method

.method public final onMeetingJoined()V
    .locals 1

    .line 208
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->chimeHomeFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx;

    if-nez v0, :cond_0

    const-string v0, "chimeHomeFragmentViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx;->onMeetingJoined()V

    return-void
.end method

.method public onMeetingScheduleClicked()V
    .locals 6

    .line 177
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->mainDispatcher:Lkotlinx/coroutines/CoroutineScope;

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$onMeetingScheduleClicked$1;

    const/4 v2, 0x0

    invoke-direct {v1, p0, v2}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$onMeetingScheduleClicked$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;Lkotlin/coroutines/Continuation;)V

    move-object v3, v1

    check-cast v3, Lkotlin/jvm/functions/Function2;

    const/4 v1, 0x0

    const/4 v4, 0x3

    const/4 v5, 0x0

    invoke-static/range {v0 .. v5}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public onPersonalMeetingClicked()V
    .locals 2

    .line 148
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v1, 0x1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onShowProgressDialog(Z)V

    .line 149
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->chimeHomePresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$onPersonalMeetingClicked$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$onPersonalMeetingClicked$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->getAccount(Lkotlin/jvm/functions/Function2;)V

    return-void
.end method

.method public onShareMeetingInfoClicked(J)V
    .locals 2

    .line 263
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v1, 0x1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onShowProgressDialog(Z)V

    .line 265
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->chimeHomePresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$onShareMeetingInfoClicked$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$onShareMeetingInfoClicked$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-virtual {v0, p1, p2, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->getMeeting(JLkotlin/jvm/functions/Function2;)V

    return-void
.end method

.method public onSharePersonalMeetingClicked()V
    .locals 2

    .line 161
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v1, 0x1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onShowProgressDialog(Z)V

    .line 162
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->chimeHomePresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$onSharePersonalMeetingClicked$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$onSharePersonalMeetingClicked$1;-><init>(Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->getPersonalMeeting(Lkotlin/jvm/functions/Function2;)V

    return-void
.end method

.method public onUpcomingMeetingInfoClicked(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V
    .locals 1

    const-string v0, "event"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 193
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->showUpcomingMeetingInfo(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V

    return-void
.end method

.method public onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V
    .locals 2

    const-string v0, "view"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 70
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/app/HomeFragment;->onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V

    .line 71
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->chimeHomePresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->getUpcomingEvents()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object p2

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$onViewCreated$1;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->chimeHomeFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeHomeFragmentViewMvx;

    if-nez v1, :cond_0

    const-string v1, "chimeHomeFragmentViewMvx"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v1, 0x0

    :cond_0
    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$onViewCreated$1;-><init>(Ljava/lang/Object;)V

    check-cast v0, Lkotlin/jvm/functions/Function1;

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$$ExternalSyntheticLambda1;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$$ExternalSyntheticLambda1;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, p2, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 72
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->chimeHomePresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->getCalendarsInfo()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object p2

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$onViewCreated$2;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$onViewCreated$2;-><init>(Ljava/lang/Object;)V

    check-cast v0, Lkotlin/jvm/functions/Function1;

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$$ExternalSyntheticLambda0;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/chime/fragment/ChimeHomeFragment$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, p2, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    return-void
.end method
