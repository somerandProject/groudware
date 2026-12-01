.class public final Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;
.super Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;
.source "LeaveMeetingFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx$Listener;
.implements Lcz/acrobits/app/ClientFragment;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Companion;,
        Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx$Listener;",
        "Lcz/acrobits/app/ClientFragment<",
        "Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000H\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0007\u0018\u0000 \u001a2\u00020\u00012\u00020\u00022\u0008\u0012\u0004\u0012\u00020\u00040\u0003:\u0002\u001a\u001bB\u0005\u00a2\u0006\u0002\u0010\u0005J\n\u0010\n\u001a\u0004\u0018\u00010\u0004H\u0016J\u0008\u0010\u000b\u001a\u00020\u000cH\u0016J\u0012\u0010\r\u001a\u00020\u000c2\u0008\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0016J&\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0006\u0010\u0012\u001a\u00020\u00132\u0008\u0010\u0014\u001a\u0004\u0018\u00010\u00152\u0008\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0016J\u0008\u0010\u0016\u001a\u00020\u000cH\u0016J\u0008\u0010\u0017\u001a\u00020\u000cH\u0016J\u0008\u0010\u0018\u001a\u00020\u000cH\u0016J\u0006\u0010\u0019\u001a\u00020\u000cR\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001c"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;",
        "Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx$Listener;",
        "Lcz/acrobits/app/ClientFragment;",
        "Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;",
        "()V",
        "leaveMeetingFragmentMvx",
        "Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx;",
        "meetingController",
        "Lcz/acrobits/softphone/chime/controller/MeetingController;",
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
        "onEndMeetingForAllClicked",
        "onLeaveMeetingClicked",
        "updateView",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Companion;

.field public static final TAG:Ljava/lang/String; = "LeaveMeetingFragment"


# instance fields
.field private leaveMeetingFragmentMvx:Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx;

.field private final meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;


# direct methods
.method public static synthetic $r8$lambda$WVsHWntGk1t34CrhoImwEKw_8eg(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->onCreateView$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->Companion:Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 18
    invoke-direct {p0}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;-><init>()V

    .line 26
    sget-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->Companion:Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;->getInstance()Lcz/acrobits/softphone/chime/controller/MeetingController;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    return-void
.end method

.method private static final onCreateView$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 52
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public getParentInterface()Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;
    .locals 2

    .line 42
    const-class v0, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;

    move-object v1, p0

    check-cast v1, Landroidx/fragment/app/Fragment;

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;

    return-object v0
.end method

.method public getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;",
            ">;",
            "Landroidx/fragment/app/Fragment;",
            ")",
            "Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;"
        }
    .end annotation

    .line 18
    invoke-static {p0, p1, p2}, Lcz/acrobits/app/ClientFragment$DefaultImpls;->getParentInterface(Lcz/acrobits/app/ClientFragment;Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;

    return-object p1
.end method

.method public bridge synthetic getParentInterface()Ljava/lang/Object;
    .locals 1

    .line 18
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->getParentInterface()Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;
    .locals 0

    .line 18
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;

    move-result-object p1

    return-object p1
.end method

.method public onCancelClicked()V
    .locals 0

    .line 82
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->dismiss()V

    return-void
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 33
    invoke-super {p0, p1}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->onCreate(Landroid/os/Bundle;)V

    .line 34
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p1

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Landroidx/fragment/app/FragmentActivity;->setRequestedOrientation(I)V

    .line 35
    sget p1, Lcz/acrobits/gui/softphone/R$style;->ChimeLeaveMeetingBottomSheetDialogTheme:I

    const/4 v0, 0x0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->setStyle(II)V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 49
    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;

    invoke-direct {p3, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V

    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->leaveMeetingFragmentMvx:Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx;

    .line 50
    invoke-interface {p3, p0}, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx;->registerListener(Ljava/lang/Object;)V

    .line 52
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getChangedAttendees()Landroidx/lifecycle/LiveData;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object p2

    new-instance p3, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$onCreateView$1;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$onCreateView$1;-><init>(Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;)V

    check-cast p3, Lkotlin/jvm/functions/Function1;

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$$ExternalSyntheticLambda0;

    invoke-direct {v0, p3}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p1, p2, v0}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 54
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->leaveMeetingFragmentMvx:Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx;

    if-nez p1, :cond_0

    const-string p1, "leaveMeetingFragmentMvx"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p1, 0x0

    :cond_0
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onDestroyView()V
    .locals 1

    .line 61
    invoke-super {p0}, Lcom/google/android/material/bottomsheet/BottomSheetDialogFragment;->onDestroyView()V

    .line 62
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->getParentInterface()Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;->onDismiss()V

    :cond_0
    return-void
.end method

.method public onEndMeetingForAllClicked()V
    .locals 1

    .line 77
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->getParentInterface()Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;->onEndMeetingForAllClicked()V

    .line 78
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->dismiss()V

    return-void
.end method

.method public onLeaveMeetingClicked()V
    .locals 1

    .line 69
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->getParentInterface()Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment$Listener;->onLeaveMeetingClicked()V

    .line 70
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->dismiss()V

    return-void
.end method

.method public final updateView()V
    .locals 6

    .line 89
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getSelfAttendee()Lcz/acrobits/softphone/chime/data/RosterAttendee;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 90
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v2

    goto :goto_0

    :cond_0
    move-object v2, v1

    :goto_0
    sget-object v3, Lcz/acrobits/softphone/chime/role/UserRole;->MODERATOR:Lcz/acrobits/softphone/chime/role/UserRole;

    const/4 v4, 0x0

    const/4 v5, 0x1

    if-eq v2, v3, :cond_3

    if-eqz v0, :cond_1

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/RosterAttendee;->getRole()Lcz/acrobits/softphone/chime/role/UserRole;

    move-result-object v0

    goto :goto_1

    :cond_1
    move-object v0, v1

    :goto_1
    sget-object v2, Lcz/acrobits/softphone/chime/role/UserRole;->OWNER:Lcz/acrobits/softphone/chime/role/UserRole;

    if-ne v0, v2, :cond_2

    goto :goto_2

    :cond_2
    move v0, v4

    goto :goto_3

    :cond_3
    :goto_2
    move v0, v5

    .line 91
    :goto_3
    iget-object v2, p0, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getModerators()Ljava/util/List;

    move-result-object v2

    invoke-interface {v2}, Ljava/util/List;->size()I

    move-result v2

    if-eqz v0, :cond_5

    .line 92
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getNotModerators()Ljava/util/List;

    move-result-object v0

    check-cast v0, Ljava/util/Collection;

    invoke-interface {v0}, Ljava/util/Collection;->isEmpty()Z

    move-result v0

    xor-int/2addr v0, v5

    if-nez v0, :cond_4

    if-le v2, v5, :cond_5

    :cond_4
    move v4, v5

    .line 93
    :cond_5
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/LeaveMeetingFragment;->leaveMeetingFragmentMvx:Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx;

    if-nez v0, :cond_6

    const-string v0, "leaveMeetingFragmentMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_4

    :cond_6
    move-object v1, v0

    :goto_4
    invoke-interface {v1, v4, v2}, Lcz/acrobits/softphone/chime/mvxview/LeaveMeetingFragmentMvx;->updateView(ZI)V

    return-void
.end method
