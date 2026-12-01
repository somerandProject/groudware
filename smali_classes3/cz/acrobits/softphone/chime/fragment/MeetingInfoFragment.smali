.class public final Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;
.super Lcz/acrobits/softphone/app/HomeFragment;
.source "MeetingInfoFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx$Listener;
.implements Lcz/acrobits/app/ClientFragment;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/app/HomeFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx$Listener;",
        "Lcz/acrobits/app/ClientFragment<",
        "Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000Z\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0002\u0018\u0000 \u001c2\u00020\u00012\u00020\u00022\u0008\u0012\u0004\u0012\u00020\u00040\u0003:\u0001\u001cB\u0005\u00a2\u0006\u0002\u0010\u0005J\n\u0010\u000c\u001a\u0004\u0018\u00010\u0004H\u0016J\u0008\u0010\r\u001a\u00020\u000eH\u0014J\u0008\u0010\u000f\u001a\u00020\u0010H\u0016J&\u0010\u0011\u001a\u0004\u0018\u00010\u00122\u0006\u0010\u0013\u001a\u00020\u00142\u0008\u0010\u0015\u001a\u0004\u0018\u00010\u00162\u0008\u0010\u0017\u001a\u0004\u0018\u00010\u0018H\u0016J\u0010\u0010\u0019\u001a\u00020\u00102\u0006\u0010\u001a\u001a\u00020\u001bH\u0016R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082.\u00a2\u0006\u0002\n\u0000R\u0010\u0010\n\u001a\u0004\u0018\u00010\u000bX\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001d"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;",
        "Lcz/acrobits/softphone/app/HomeFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx$Listener;",
        "Lcz/acrobits/app/ClientFragment;",
        "Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;",
        "()V",
        "meetingController",
        "Lcz/acrobits/softphone/chime/controller/MeetingController;",
        "meetingInfoFragmentViewMvx",
        "Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx;",
        "meetingRoom",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
        "getParentInterface",
        "getSoftInputMode",
        "",
        "onCancelClicked",
        "",
        "onCreateView",
        "Landroid/view/View;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "onIconClicked",
        "text",
        "",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

.field private meetingInfoFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx;

.field private meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;


# direct methods
.method public static synthetic $r8$lambda$RQ9EMdiaqj_GyqwccDo1bEEbQfU(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;->onCreateView$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;->Companion:Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment$Companion;

    .line 26
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 21
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeFragment;-><init>()V

    .line 31
    sget-object v0, Lcz/acrobits/softphone/chime/controller/MeetingController;->Companion:Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/controller/MeetingController$Companion;->getInstance()Lcz/acrobits/softphone/chime/controller/MeetingController;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    return-void
.end method

.method public static final synthetic access$getLOG$cp()Lcz/acrobits/ali/Log;
    .locals 1

    .line 21
    sget-object v0, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method public static final synthetic access$setMeetingRoom$p(Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V
    .locals 0

    .line 21
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    return-void
.end method

.method private static final onCreateView$lambda$0(Lkotlin/jvm/functions/Function1;Ljava/lang/Object;)V
    .locals 1

    const-string v0, "$tmp0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 47
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public getParentInterface()Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;
    .locals 2

    .line 37
    const-class v0, Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;

    move-object v1, p0

    check-cast v1, Landroidx/fragment/app/Fragment;

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;

    return-object v0
.end method

.method public getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;",
            ">;",
            "Landroidx/fragment/app/Fragment;",
            ")",
            "Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;"
        }
    .end annotation

    .line 21
    invoke-static {p0, p1, p2}, Lcz/acrobits/app/ClientFragment$DefaultImpls;->getParentInterface(Lcz/acrobits/app/ClientFragment;Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;

    return-object p1
.end method

.method public bridge synthetic getParentInterface()Ljava/lang/Object;
    .locals 1

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;
    .locals 0

    .line 21
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;

    move-result-object p1

    return-object p1
.end method

.method protected getSoftInputMode()I
    .locals 1

    const/16 v0, 0x30

    return v0
.end method

.method public onCancelClicked()V
    .locals 1

    .line 63
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/interfaces/OnCancelListener;->onCancelClicked()Z

    :cond_0
    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 2

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 44
    iget-object p3, p0, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;->meetingController:Lcz/acrobits/softphone/chime/controller/MeetingController;

    invoke-virtual {p3}, Lcz/acrobits/softphone/chime/controller/MeetingController;->getMeetingRoom()Landroidx/lifecycle/LiveData;

    move-result-object p3

    .line 45
    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;

    invoke-virtual {p3}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-direct {v0, p1, p2, v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    check-cast v0, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx;

    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;->meetingInfoFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx;

    .line 46
    invoke-interface {v0, p0}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 47
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object p1

    new-instance p2, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment$onCreateView$1;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment$onCreateView$1;-><init>(Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;)V

    check-cast p2, Lkotlin/jvm/functions/Function1;

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment$$ExternalSyntheticLambda0;

    invoke-direct {v0, p2}, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment$$ExternalSyntheticLambda0;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p3, p1, v0}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 48
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;->meetingInfoFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx;

    if-nez p1, :cond_0

    const-string p1, "meetingInfoFragmentViewMvx"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p1, 0x0

    :cond_0
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingInfoFragmentViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onIconClicked(Ljava/lang/String;)V
    .locals 4

    const-string v0, "text"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 55
    invoke-static {p1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->copyText(Ljava/lang/String;)V

    .line 56
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getId()J

    move-result-wide v2

    invoke-static {v2, v3}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v0

    goto :goto_0

    :cond_0
    move-object v0, v1

    :goto_0
    invoke-static {v0}, Ljava/lang/String;->valueOf(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 57
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_meeting_id_copied:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->longToast(I)V

    goto :goto_1

    .line 58
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/MeetingInfoFragment;->meetingRoom:Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    if-eqz v0, :cond_2

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;->getPassword()Ljava/lang/String;

    move-result-object v1

    :cond_2
    invoke-static {v1, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_3

    .line 59
    sget p1, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_password_copied:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->shortToast(I)V

    :cond_3
    :goto_1
    return-void
.end method
