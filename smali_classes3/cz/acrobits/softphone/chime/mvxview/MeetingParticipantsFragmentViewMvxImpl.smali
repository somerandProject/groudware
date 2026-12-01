.class public final Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "MeetingParticipantsFragmentViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx;
.implements Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx;",
        "Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMeetingParticipantsFragmentViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MeetingParticipantsFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,131:1\n1#2:132\n1851#3,2:133\n1851#3,2:135\n1851#3,2:137\n1851#3,2:139\n1851#3,2:141\n1851#3,2:143\n1851#3,2:145\n*S KotlinDebug\n*F\n+ 1 MeetingParticipantsFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl\n*L\n105#1:133,2\n109#1:135,2\n113#1:137,2\n117#1:139,2\n121#1:141,2\n125#1:143,2\n129#1:145,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000j\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0008\n\u0002\u0018\u0002\n\u0002\u0008\u0006\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004B-\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0008\u0010\u0007\u001a\u0004\u0018\u00010\u0008\u0012\u000c\u0010\t\u001a\u0008\u0012\u0004\u0012\u00020\u000b0\n\u0012\u0006\u0010\u000c\u001a\u00020\r\u00a2\u0006\u0002\u0010\u000eJ\u0012\u0010\u0015\u001a\u0004\u0018\u00010\u000b2\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J \u0010\u0018\u001a\u00020\u00192\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001dH\u0002J\u0008\u0010\u001f\u001a\u00020\u0019H\u0002J\u0010\u0010 \u001a\u00020\u00192\u0006\u0010\u0016\u001a\u00020\u0017H\u0002J\u0010\u0010!\u001a\u00020\u00192\u0006\u0010\u0016\u001a\u00020\u0017H\u0002J\u0010\u0010\"\u001a\u00020\u00192\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J\u0018\u0010#\u001a\u00020\u00192\u0006\u0010$\u001a\u00020\u00142\u0006\u0010%\u001a\u00020&H\u0016J\u0008\u0010\'\u001a\u00020\u0019H\u0002J\u0010\u0010(\u001a\u00020\u00192\u0006\u0010\u0016\u001a\u00020\u0017H\u0002J\u0010\u0010)\u001a\u00020\u00192\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J\u0016\u0010*\u001a\u00020\u00192\u000c\u0010+\u001a\u0008\u0012\u0004\u0012\u00020\u00140\nH\u0016R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\rX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0013\u001a\u0004\u0018\u00010\u0014X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0014\u0010\t\u001a\u0008\u0012\u0004\u0012\u00020\u000b0\nX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006,"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx;",
        "Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "videoCollectionTiles",
        "",
        "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
        "personalMeeting",
        "",
        "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Ljava/util/Collection;Z)V",
        "adapter",
        "Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;",
        "meetingParticipantBinding",
        "Lcz/acrobits/gui/softphone/databinding/MeetingParticipantBinding;",
        "selfAttendee",
        "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
        "getVideoCollectionTile",
        "attendeeId",
        "",
        "handleViewsVisibility",
        "",
        "viewBinding",
        "Lcz/acrobits/gui/softphone/databinding/ChimeParticipantsMoreOptionsBinding;",
        "modViewVisibility",
        "",
        "revokeModViewVisibility",
        "onCancelClicked",
        "onKickAttendeeClicked",
        "onMakeModeratorClicked",
        "onMicClicked",
        "onMoreClicked",
        "attendee",
        "role",
        "Lcz/acrobits/softphone/chime/role/UserRole;",
        "onMuteAllClicked",
        "onRevokeModeratorClicked",
        "onVideoClicked",
        "refreshData",
        "attendees",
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
.field private final adapter:Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;

.field private final meetingParticipantBinding:Lcz/acrobits/gui/softphone/databinding/MeetingParticipantBinding;

.field private final personalMeeting:Z

.field private selfAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

.field private final videoCollectionTiles:Ljava/util/Collection;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$H-Zqi_v6aMFNjql_nRUAwKVASJc(Landroidx/appcompat/app/AlertDialog;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->onMoreClicked$lambda$2(Landroidx/appcompat/app/AlertDialog;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$HoLycKDYugjdzkRjgxYooztTBt0(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Lcz/acrobits/softphone/chime/data/RosterAttendee;Landroidx/appcompat/app/AlertDialog;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->onMoreClicked$lambda$5(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Lcz/acrobits/softphone/chime/data/RosterAttendee;Landroidx/appcompat/app/AlertDialog;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$chdFDMOL5B_p5qG8rExULAjIb_w(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Lcz/acrobits/softphone/chime/data/RosterAttendee;Landroidx/appcompat/app/AlertDialog;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->onMoreClicked$lambda$4(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Lcz/acrobits/softphone/chime/data/RosterAttendee;Landroidx/appcompat/app/AlertDialog;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$rR2Og0aQ2X2X6iLhk-mg1hwAs0g(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Lcz/acrobits/softphone/chime/data/RosterAttendee;Landroidx/appcompat/app/AlertDialog;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1, p2, p3}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->onMoreClicked$lambda$3(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Lcz/acrobits/softphone/chime/data/RosterAttendee;Landroidx/appcompat/app/AlertDialog;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$vCcFnk0LpA5nirmgGpJ5Twd_q0s(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->_init_$lambda$1(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$wIdijfSGrp7mRV303cxozDVDmmA(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->_init_$lambda$0(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Ljava/util/Collection;Z)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/view/LayoutInflater;",
            "Landroid/view/ViewGroup;",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
            ">;Z)V"
        }
    .end annotation

    const-string v0, "inflater"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoCollectionTiles"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 23
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    .line 21
    iput-object p3, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->videoCollectionTiles:Ljava/util/Collection;

    .line 22
    iput-boolean p4, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->personalMeeting:Z

    const/4 p3, 0x0

    .line 27
    invoke-static {p1, p2, p3}, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MeetingParticipantBinding;

    move-result-object p1

    const-string p2, "inflate(inflater, container, false)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->meetingParticipantBinding:Lcz/acrobits/gui/softphone/databinding/MeetingParticipantBinding;

    .line 33
    invoke-virtual {p1}, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object p2

    check-cast p2, Landroid/view/View;

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->setRootView(Landroid/view/View;)V

    .line 35
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantBinding;->cancelView:Landroidx/appcompat/widget/AppCompatImageView;

    new-instance p4, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl$$ExternalSyntheticLambda2;

    invoke-direct {p4, p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;)V

    invoke-virtual {p2, p4}, Landroidx/appcompat/widget/AppCompatImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 36
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantBinding;->muteAllButton:Lcom/google/android/material/button/MaterialButton;

    new-instance p4, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl$$ExternalSyntheticLambda1;

    invoke-direct {p4, p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;)V

    invoke-virtual {p2, p4}, Lcom/google/android/material/button/MaterialButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 38
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantBinding;->participantListView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object p4

    const-string v0, "context"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v1, 0x1

    invoke-static {p4, v1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getLayoutManager(Landroid/content/Context;I)Landroidx/recyclerview/widget/LinearLayoutManager;

    move-result-object p4

    check-cast p4, Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    invoke-virtual {p2, p4}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 39
    iget-object p2, p1, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantBinding;->participantListView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p2, p3}, Landroidx/recyclerview/widget/RecyclerView;->setNestedScrollingEnabled(Z)V

    .line 40
    new-instance p2, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object p3

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    move-object p4, p0

    check-cast p4, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;

    invoke-direct {p2, p3, p4}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter$Listener;)V

    iput-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->adapter:Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;

    .line 41
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantBinding;->participantListView:Landroidx/recyclerview/widget/RecyclerView;

    check-cast p2, Landroidx/recyclerview/widget/RecyclerView$Adapter;

    invoke-virtual {p1, p2}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    return-void
.end method

.method private static final _init_$lambda$0(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 35
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->onCancelClicked()V

    return-void
.end method

.method private static final _init_$lambda$1(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 36
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->onMuteAllClicked()V

    return-void
.end method

.method private final handleViewsVisibility(Lcz/acrobits/gui/softphone/databinding/ChimeParticipantsMoreOptionsBinding;II)V
    .locals 1

    .line 87
    iget-object v0, p1, Lcz/acrobits/gui/softphone/databinding/ChimeParticipantsMoreOptionsBinding;->makeModeratorView:Landroid/widget/Button;

    invoke-virtual {v0, p2}, Landroid/widget/Button;->setVisibility(I)V

    .line 88
    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/ChimeParticipantsMoreOptionsBinding;->revokeModeratorView:Landroid/widget/Button;

    invoke-virtual {p1, p3}, Landroid/widget/Button;->setVisibility(I)V

    return-void
.end method

.method private final onCancelClicked()V
    .locals 2

    .line 113
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 137
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;

    .line 113
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;->onCancelClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private final onKickAttendeeClicked(Ljava/lang/String;)V
    .locals 2

    .line 121
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 141
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;

    .line 121
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;->onKickAttendeeClicked(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private final onMakeModeratorClicked(Ljava/lang/String;)V
    .locals 2

    .line 125
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 143
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;

    .line 125
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;->onMakeModeratorClicked(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private static final onMoreClicked$lambda$2(Landroidx/appcompat/app/AlertDialog;Landroid/view/View;)V
    .locals 0

    const-string p1, "$alertDialog"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 66
    invoke-virtual {p0}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    return-void
.end method

.method private static final onMoreClicked$lambda$3(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Lcz/acrobits/softphone/chime/data/RosterAttendee;Landroidx/appcompat/app/AlertDialog;Landroid/view/View;)V
    .locals 0

    const-string p3, "this$0"

    invoke-static {p0, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p3, "$attendee"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p3, "$alertDialog"

    invoke-static {p2, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 68
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->onMakeModeratorClicked(Ljava/lang/String;)V

    .line 69
    invoke-virtual {p2}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    return-void
.end method

.method private static final onMoreClicked$lambda$4(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Lcz/acrobits/softphone/chime/data/RosterAttendee;Landroidx/appcompat/app/AlertDialog;Landroid/view/View;)V
    .locals 0

    const-string p3, "this$0"

    invoke-static {p0, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p3, "$attendee"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p3, "$alertDialog"

    invoke-static {p2, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 72
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->onRevokeModeratorClicked(Ljava/lang/String;)V

    .line 73
    invoke-virtual {p2}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    return-void
.end method

.method private static final onMoreClicked$lambda$5(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Lcz/acrobits/softphone/chime/data/RosterAttendee;Landroidx/appcompat/app/AlertDialog;Landroid/view/View;)V
    .locals 0

    const-string p3, "this$0"

    invoke-static {p0, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p3, "$attendee"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p3, "$alertDialog"

    invoke-static {p2, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 76
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeId()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->onKickAttendeeClicked(Ljava/lang/String;)V

    .line 77
    invoke-virtual {p2}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    return-void
.end method

.method private final onMuteAllClicked()V
    .locals 2

    .line 117
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 139
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;

    .line 117
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;->onMuteAllClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private final onRevokeModeratorClicked(Ljava/lang/String;)V
    .locals 2

    .line 129
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 145
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;

    .line 129
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;->onRevokeModeratorClicked(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method


# virtual methods
.method public getVideoCollectionTile(Ljava/lang/String;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;
    .locals 3

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 101
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->videoCollectionTiles:Ljava/util/Collection;

    check-cast v0, Ljava/lang/Iterable;

    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v2, v1

    check-cast v2, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->getVideoTileState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object v2

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getAttendeeId()Ljava/lang/String;

    move-result-object v2

    invoke-static {v2, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    :goto_0
    check-cast v1, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    return-object v1
.end method

.method public onMicClicked(Ljava/lang/String;)V
    .locals 2

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 105
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 133
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;

    .line 105
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;->onMicClicked(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onMoreClicked(Lcz/acrobits/softphone/chime/data/RosterAttendee;Lcz/acrobits/softphone/chime/role/UserRole;)V
    .locals 6

    const-string v0, "attendee"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "role"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 48
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/gui/softphone/databinding/ChimeParticipantsMoreOptionsBinding;->inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeParticipantsMoreOptionsBinding;

    move-result-object v0

    const-string v1, "inflate(LayoutInflater.from(context))"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 49
    iget-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeParticipantsMoreOptionsBinding;->titleView:Landroid/widget/TextView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getAttendeeName()Ljava/lang/String;

    move-result-object v2

    check-cast v2, Ljava/lang/CharSequence;

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 50
    iget-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeParticipantsMoreOptionsBinding;->roleView:Landroid/widget/TextView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/role/UserRole;->toString()Ljava/lang/String;

    move-result-object v2

    check-cast v2, Ljava/lang/CharSequence;

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 51
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v1

    sget-object v2, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    const/4 v3, 0x1

    const/4 v4, 0x0

    if-ne v1, v2, :cond_0

    move v1, v3

    goto :goto_0

    :cond_0
    move v1, v4

    .line 53
    :goto_0
    iget-boolean v2, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->personalMeeting:Z

    const/16 v5, 0x8

    if-ne v2, v3, :cond_1

    .line 55
    invoke-direct {p0, v0, v5, v5}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->handleViewsVisibility(Lcz/acrobits/gui/softphone/databinding/ChimeParticipantsMoreOptionsBinding;II)V

    goto :goto_3

    :cond_1
    if-nez v2, :cond_4

    if-eqz v1, :cond_2

    move v2, v5

    goto :goto_1

    :cond_2
    move v2, v4

    .line 58
    :goto_1
    sget-object v3, Lcz/acrobits/softphone/chime/role/UserRole;->OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne p2, v3, :cond_3

    if-eqz v1, :cond_3

    goto :goto_2

    :cond_3
    move v4, v5

    .line 56
    :goto_2
    invoke-direct {p0, v0, v2, v4}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->handleViewsVisibility(Lcz/acrobits/gui/softphone/databinding/ChimeParticipantsMoreOptionsBinding;II)V

    .line 61
    :cond_4
    :goto_3
    new-instance p2, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$style;->ChimeMeetingOptionsDialogTheme:I

    invoke-direct {p2, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;I)V

    .line 62
    invoke-virtual {v0}, Lcz/acrobits/gui/softphone/databinding/ChimeParticipantsMoreOptionsBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v1

    check-cast v1, Landroid/view/View;

    invoke-virtual {p2, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p2

    .line 63
    invoke-virtual {p2}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p2

    const-string v1, "Builder(context, R.style\u2026                .create()"

    invoke-static {p2, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 64
    invoke-static {p2}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 66
    iget-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeParticipantsMoreOptionsBinding;->cancelButton:Landroidx/appcompat/widget/AppCompatImageView;

    new-instance v2, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {v2, p2}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Landroidx/appcompat/app/AlertDialog;)V

    invoke-virtual {v1, v2}, Landroidx/appcompat/widget/AppCompatImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 67
    iget-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeParticipantsMoreOptionsBinding;->makeModeratorView:Landroid/widget/Button;

    new-instance v2, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl$$ExternalSyntheticLambda5;

    invoke-direct {v2, p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Lcz/acrobits/softphone/chime/data/RosterAttendee;Landroidx/appcompat/app/AlertDialog;)V

    invoke-virtual {v1, v2}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 71
    iget-object v1, v0, Lcz/acrobits/gui/softphone/databinding/ChimeParticipantsMoreOptionsBinding;->revokeModeratorView:Landroid/widget/Button;

    new-instance v2, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl$$ExternalSyntheticLambda4;

    invoke-direct {v2, p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Lcz/acrobits/softphone/chime/data/RosterAttendee;Landroidx/appcompat/app/AlertDialog;)V

    invoke-virtual {v1, v2}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 75
    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeParticipantsMoreOptionsBinding;->kickUserView:Landroid/widget/Button;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl$$ExternalSyntheticLambda3;

    invoke-direct {v1, p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;Lcz/acrobits/softphone/chime/data/RosterAttendee;Landroidx/appcompat/app/AlertDialog;)V

    invoke-virtual {v0, v1}, Landroid/widget/Button;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 80
    invoke-virtual {p2}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method public onVideoClicked(Ljava/lang/String;)V
    .locals 2

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 109
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 135
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;

    .line 109
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;->onVideoClicked(Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public refreshData(Ljava/util/Collection;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/RosterAttendee;",
            ">;)V"
        }
    .end annotation

    const-string v0, "attendees"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 95
    move-object v0, p1

    check-cast v0, Ljava/lang/Iterable;

    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    const/4 v2, 0x0

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v3, v1

    check-cast v3, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->isSelf()Z

    move-result v3

    if-eqz v3, :cond_0

    goto :goto_0

    :cond_1
    move-object v1, v2

    :goto_0
    check-cast v1, Lcz/acrobits/softphone/chime/data/RosterAttendee;

    iput-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->selfAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    .line 96
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->meetingParticipantBinding:Lcz/acrobits/gui/softphone/databinding/MeetingParticipantBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/MeetingParticipantBinding;->muteAllButton:Lcom/google/android/material/button/MaterialButton;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->selfAttendee:Lcz/acrobits/softphone/chime/data/RosterAttendee;

    if-eqz v1, :cond_2

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v2

    :cond_2
    sget-object v1, Lcz/acrobits/softphone/chime/role/UserRole;->OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne v2, v1, :cond_3

    const/4 v1, 0x0

    goto :goto_1

    :cond_3
    const/16 v1, 0x8

    :goto_1
    invoke-virtual {v0, v1}, Lcom/google/android/material/button/MaterialButton;->setVisibility(I)V

    .line 97
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;->adapter:Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/adapter/MeetingParticipantAdapter;->refreshData(Ljava/util/Collection;)V

    return-void
.end method
