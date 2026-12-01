.class public final Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;
.super Lcz/acrobits/app/Fragment;
.source "MeetingConfirmFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx$Listener;
.implements Lcz/acrobits/app/ClientFragment;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/app/Fragment;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx$Listener;",
        "Lcz/acrobits/app/ClientFragment<",
        "Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0018\u00002\u00020\u00012\u00020\u00022\u0008\u0012\u0004\u0012\u00020\u00040\u0003:\u0001\u0015B\u0005\u00a2\u0006\u0002\u0010\u0005J\n\u0010\u0008\u001a\u0004\u0018\u00010\u0004H\u0016J\u0008\u0010\t\u001a\u00020\nH\u0002J\u0008\u0010\u000b\u001a\u00020\nH\u0016J&\u0010\u000c\u001a\u0004\u0018\u00010\r2\u0006\u0010\u000e\u001a\u00020\u000f2\u0008\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0008\u0010\u0012\u001a\u0004\u0018\u00010\u0013H\u0016J\u0008\u0010\u0014\u001a\u00020\nH\u0016R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0016"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;",
        "Lcz/acrobits/app/Fragment;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx$Listener;",
        "Lcz/acrobits/app/ClientFragment;",
        "Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;",
        "()V",
        "viewMvx",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx;",
        "getParentInterface",
        "goBack",
        "",
        "onCancelClicked",
        "onCreateView",
        "Landroid/view/View;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "onNextClicked",
        "MeetingConfirmInterface",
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
.field private viewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 16
    invoke-direct {p0}, Lcz/acrobits/app/Fragment;-><init>()V

    return-void
.end method

.method public static final synthetic access$goBack(Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;)V
    .locals 0

    .line 16
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;->goBack()V

    return-void
.end method

.method private final goBack()V
    .locals 2

    .line 54
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;->getParentInterface()Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;

    move-result-object v0

    if-eqz v0, :cond_1

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx;

    if-nez v1, :cond_0

    const-string v1, "viewMvx"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v1, 0x0

    :cond_0
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx;->getSelectedData()Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;->onConfirmMeetingCancel(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V

    :cond_1
    return-void
.end method


# virtual methods
.method public getParentInterface()Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;
    .locals 2

    .line 47
    const-class v0, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;

    move-object v1, p0

    check-cast v1, Landroidx/fragment/app/Fragment;

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;

    return-object v0
.end method

.method public getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;",
            ">;",
            "Landroidx/fragment/app/Fragment;",
            ")",
            "Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;"
        }
    .end annotation

    .line 16
    invoke-static {p0, p1, p2}, Lcz/acrobits/app/ClientFragment$DefaultImpls;->getParentInterface(Lcz/acrobits/app/ClientFragment;Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;

    return-object p1
.end method

.method public bridge synthetic getParentInterface()Ljava/lang/Object;
    .locals 1

    .line 16
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;->getParentInterface()Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;
    .locals 0

    .line 16
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;

    move-result-object p1

    return-object p1
.end method

.method public onCancelClicked()V
    .locals 0

    .line 59
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;->goBack()V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 2

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 28
    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvxImpl;

    invoke-direct {p3, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;)V

    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx;

    .line 29
    invoke-interface {p3, p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 31
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;->getArguments()Landroid/os/Bundle;

    move-result-object p1

    const/4 p2, 0x0

    if-eqz p1, :cond_0

    const-string p3, "meeting_schedule_data"

    invoke-virtual {p1, p3}, Landroid/os/Bundle;->getParcelable(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    goto :goto_0

    :cond_0
    move-object p1, p2

    :goto_0
    const-string p3, "viewMvx"

    if-eqz p1, :cond_2

    .line 33
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx;

    if-nez v0, :cond_1

    invoke-static {p3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, p2

    :cond_1
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx;->showSelectedData(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V

    .line 35
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p1

    if-eqz p1, :cond_3

    invoke-virtual {p1}, Landroidx/fragment/app/FragmentActivity;->getOnBackPressedDispatcher()Landroidx/activity/OnBackPressedDispatcher;

    move-result-object p1

    if-eqz p1, :cond_3

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$onCreateView$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$onCreateView$1;-><init>(Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;)V

    check-cast v1, Landroidx/activity/OnBackPressedCallback;

    invoke-virtual {p1, v0, v1}, Landroidx/activity/OnBackPressedDispatcher;->addCallback(Landroidx/lifecycle/LifecycleOwner;Landroidx/activity/OnBackPressedCallback;)V

    .line 40
    :cond_3
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx;

    if-nez p1, :cond_4

    invoke-static {p3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_1

    :cond_4
    move-object p2, p1

    :goto_1
    invoke-interface {p2}, Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onNextClicked()V
    .locals 2

    .line 66
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;->getParentInterface()Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;

    move-result-object v0

    if-eqz v0, :cond_1

    iget-object v1, p0, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment;->viewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx;

    if-nez v1, :cond_0

    const-string v1, "viewMvx"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v1, 0x0

    :cond_0
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingConfirmFragmentViewMvx;->getSelectedData()Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/chime/fragment/MeetingConfirmFragment$MeetingConfirmInterface;->onScheduleMeetingConfirmed(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V

    :cond_1
    return-void
.end method
