.class public final Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;
.super Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;
.source "MeetingParticipantsFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;
.implements Lcz/acrobits/app/ClientFragment;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;",
        "Lcz/acrobits/app/ClientFragment<",
        "Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\\\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u000e\n\u0002\u0008\u0008\u0018\u0000 $2\u00020\u00012\u00020\u00022\u0008\u0012\u0004\u0012\u00020\u00040\u0003:\u0001$B\u0005\u00a2\u0006\u0002\u0010\u0005J\n\u0010\u000e\u001a\u0004\u0018\u00010\u0004H\u0016J\u0008\u0010\u000f\u001a\u00020\u0010H\u0016J\u0012\u0010\u0011\u001a\u00020\u00102\u0008\u0010\u0012\u001a\u0004\u0018\u00010\u0013H\u0016J&\u0010\u0014\u001a\u0004\u0018\u00010\u00152\u0006\u0010\u0016\u001a\u00020\u00172\u0008\u0010\u0018\u001a\u0004\u0018\u00010\u00192\u0008\u0010\u0012\u001a\u0004\u0018\u00010\u0013H\u0016J\u0008\u0010\u001a\u001a\u00020\u0010H\u0016J\u0010\u0010\u001b\u001a\u00020\u00102\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u0010\u0010\u001e\u001a\u00020\u00102\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u0010\u0010\u001f\u001a\u00020\u00102\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u0008\u0010 \u001a\u00020\u0010H\u0016J\u0010\u0010!\u001a\u00020\u00102\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u0010\u0010\"\u001a\u00020\u00102\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u0008\u0010#\u001a\u00020\u0010H\u0002R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082.\u00a2\u0006\u0002\n\u0000R\u0010\u0010\n\u001a\u0004\u0018\u00010\u000bX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\rX\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006%"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;",
        "Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx$Listener;",
        "Lcz/acrobits/app/ClientFragment;",
        "Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;",
        "()V",
        "meetingController",
        "Lcz/acrobits/softphone/chime/controller/MeetingController;",
        "meetingParticipantsFragmentViewMvx",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx;",
        "meetingRoom",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "moderatorControlsHandler",
        "Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;",
        "getParentInterface",
        "onCancelClicked",
        "",
        "onCreate",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "onCreateView",
        "Landroid/view/View;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "onDestroyView",
        "onKickAttendeeClicked",
        "attendeeId",
        "",
        "onMakeModeratorClicked",
        "onMicClicked",
        "onMuteAllClicked",
        "onRevokeModeratorClicked",
        "onVideoClicked",
        "refreshData",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$Companion;

.field public static final TAG:Ljava/lang/String; = "MeetingParticipantsFragment"


# instance fields
.field private final meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

.field private meetingParticipantsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx;

.field private meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

.field private moderatorControlsHandler:Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;


# direct methods
.method public static synthetic $r8$lambda$FYafFDEE0zMzaUP275Lmz1Cvn1I(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->onCreateView$lambda$2(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public static synthetic $r8$lambda$WtcjP3_JZjKYqXgqFR9QLVEKY_w(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->onCreateView$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method public static synthetic $r8$lambda$m-_NJs2SGcsTYs5aRvq6xIhKiCM(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->onCreateView$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->Companion:Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 20
    invoke-direct {p0}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;-><init>()V

    .line 30
    sget-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->Companion:Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;->getInstance()Lcz/acrobits/softphone/chime/controller/MeetingController;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    .line 32
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getMeetingRoom()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    return-void
.end method

.method public static final synthetic access$refreshData(Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;)V
    .locals 0

    .line 19
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->refreshData()V

    return-void
.end method

.method public static final synthetic access$setMeetingRoom$p(Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 0

    .line 19
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    return-void
.end method

.method private static final onCreateView$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 59
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private static final onCreateView$lambda$1(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 60
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private static final onCreateView$lambda$2(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 61
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private final refreshData()V
    .locals 2

    .line 75
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->meetingParticipantsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx;

    if-nez v0, :cond_0

    const-string v0, "meetingParticipantsFragmentViewMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getParticipantList()Ljava/util/List;

    move-result-object v1

    check-cast v1, Ljava/util/Collection;

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx;->refreshData(Ljava/util/Collection;)V

    return-void
.end method


# virtual methods
.method public getParentInterface()Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;
    .locals 2

    .line 39
    const-class v0, Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;

    move-object v1, p0

    check-cast v1, Landroidx/fragment/app/Fragment;

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;

    return-object v0
.end method

.method public getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;",
            ">;",
            "Landroidx/fragment/app/Fragment;",
            ")",
            "Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;"
        }
    .end annotation

    .line 19
    invoke-static {p0, p1, p2}, Lcz/acrobits/app/ClientFragment$DefaultImpls;->getParentInterface(Lcz/acrobits/app/ClientFragment;Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;

    return-object p1
.end method

.method public bridge synthetic getParentInterface()Ljava/lang/Object;
    .locals 1

    .line 19
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;
    .locals 0

    .line 19
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;

    move-result-object p1

    return-object p1
.end method

.method public onCancelClicked()V
    .locals 0

    .line 79
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->dismiss()V

    return-void
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 3

    .line 46
    invoke-super {p0, p1}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->onCreate(Landroid/os/Bundle;)V

    .line 47
    new-instance p1, Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    sget-object v1, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$onCreate$1;->INSTANCE:Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$onCreate$1;

    check-cast v1, Lkotlin/jvm/functions/Function1;

    sget-object v2, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$onCreate$2;->INSTANCE:Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$onCreate$2;

    check-cast v2, Lkotlin/jvm/functions/Function1;

    invoke-direct {p1, v0, v1, v2}, Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;-><init>(Lcz/acrobits/softphone/chime/controller/MeetingController;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->moderatorControlsHandler:Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;

    .line 48
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p1

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Landroidx/fragment/app/FragmentActivity;->setRequestedOrientation(I)V

    .line 49
    sget p1, Lcz/acrobits/gui/softphone/R$style;->ChimeBottomSheetDialogTheme:I

    const/4 v0, 0x0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->setStyle(II)V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 2

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 56
    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getVideoTilesStates()Ljava/util/Collection;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-eqz v1, :cond_0

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPersonal()Z

    move-result v1

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    invoke-direct {p3, p1, p2, v0, v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Ljava/util/Collection;Z)V

    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->meetingParticipantsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx;

    .line 57
    invoke-interface {p3, p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 59
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getChangedAttendees()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object p2

    new-instance p3, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$onCreateView$1;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$onCreateView$1;-><init>(Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;)V

    check-cast p3, Lkotlin/jvm/functions/Function1;

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$$ExternalSyntheticLambda1;

    invoke-direct {v0, p3}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$$ExternalSyntheticLambda1;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, p2, v0}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 60
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getChangedVideoTiles()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object p2

    new-instance p3, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$onCreateView$2;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$onCreateView$2;-><init>(Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;)V

    check-cast p3, Lkotlin/jvm/functions/Function1;

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$$ExternalSyntheticLambda2;

    invoke-direct {v0, p3}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$$ExternalSyntheticLambda2;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, p2, v0}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 61
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getMeetingRoom()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object p2

    new-instance p3, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$onCreateView$3;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$onCreateView$3;-><init>(Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;)V

    check-cast p3, Lkotlin/jvm/functions/Function1;

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$$ExternalSyntheticLambda0;

    invoke-direct {v0, p3}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, p2, v0}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 63
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->meetingParticipantsFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx;

    if-nez p1, :cond_1

    const-string p1, "meetingParticipantsFragmentViewMvx"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p1, 0x0

    :cond_1
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingParticipantsFragmentViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onDestroyView()V
    .locals 1

    .line 70
    invoke-super {p0}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->onDestroyView()V

    .line 71
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/interfaces/OnDismissListener;->onDismiss()V

    :cond_0
    return-void
.end method

.method public onKickAttendeeClicked(Ljava/lang/String;)V
    .locals 1

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 95
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->moderatorControlsHandler:Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;

    if-nez v0, :cond_0

    const-string v0, "moderatorControlsHandler"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;->kickAttendee(Ljava/lang/String;)V

    return-void
.end method

.method public onMakeModeratorClicked(Ljava/lang/String;)V
    .locals 2

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 99
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->moderatorControlsHandler:Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;

    if-nez v0, :cond_0

    const-string v0, "moderatorControlsHandler"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;->assignModerator(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/lang/String;)V

    return-void
.end method

.method public onMicClicked(Ljava/lang/String;)V
    .locals 1

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 87
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->moderatorControlsHandler:Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;

    if-nez v0, :cond_0

    const-string v0, "moderatorControlsHandler"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;->mute(Ljava/lang/String;)V

    return-void
.end method

.method public onMuteAllClicked()V
    .locals 1

    .line 83
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->moderatorControlsHandler:Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;

    if-nez v0, :cond_0

    const-string v0, "moderatorControlsHandler"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;->muteAll()V

    return-void
.end method

.method public onRevokeModeratorClicked(Ljava/lang/String;)V
    .locals 2

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 103
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->moderatorControlsHandler:Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;

    if-nez v0, :cond_0

    const-string v0, "moderatorControlsHandler"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;->unAssignModerator(Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Ljava/lang/String;)V

    return-void
.end method

.method public onVideoClicked(Ljava/lang/String;)V
    .locals 1

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 91
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/MeetingParticipantsFragment;->moderatorControlsHandler:Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;

    if-nez v0, :cond_0

    const-string v0, "moderatorControlsHandler"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/handler/ModeratorControlsHandler;->disableCamera(Ljava/lang/String;)V

    return-void
.end method
