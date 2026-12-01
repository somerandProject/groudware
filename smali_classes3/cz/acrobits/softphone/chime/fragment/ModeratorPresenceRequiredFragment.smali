.class public final Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;
.super Lcz/acrobits/softphone/app/HomeFragment;
.source "ModeratorPresenceRequiredFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx$Listener;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;
.implements Lcz/acrobits/app/ClientFragment;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/app/HomeFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx$Listener;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;",
        "Lcz/acrobits/app/ClientFragment<",
        "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000`\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u000b\n\u0002\u0008\u0003\u0018\u0000 \"2\u00020\u00012\u00020\u00022\u00020\u00032\u0008\u0012\u0004\u0012\u00020\u00050\u0004:\u0001\"B\r\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0002\u0010\u0008J\n\u0010\u000e\u001a\u0004\u0018\u00010\u0005H\u0016J\u0008\u0010\u000f\u001a\u00020\u0010H\u0014J\u0008\u0010\u0011\u001a\u00020\u0012H\u0016J&\u0010\u0013\u001a\u0004\u0018\u00010\u00142\u0006\u0010\u0015\u001a\u00020\u00162\u0008\u0010\u0017\u001a\u0004\u0018\u00010\u00182\u0008\u0010\u0019\u001a\u0004\u0018\u00010\u001aH\u0016J\u0010\u0010\u001b\u001a\u00020\u00122\u0006\u0010\u001c\u001a\u00020\nH\u0016J\u001a\u0010\u001d\u001a\u00020\u00122\u0006\u0010\u001e\u001a\u00020\u00142\u0008\u0010\u0019\u001a\u0004\u0018\u00010\u001aH\u0016J\u0006\u0010\u001f\u001a\u00020 J\u0006\u0010!\u001a\u00020\u0012R\u000e\u0010\t\u001a\u00020\nX\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u0007X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\rX\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006#"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;",
        "Lcz/acrobits/softphone/app/HomeFragment;",
        "Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx$Listener;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;",
        "Lcz/acrobits/app/ClientFragment;",
        "Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;",
        "meetingId",
        "",
        "(J)V",
        "lastNetwork",
        "Lcz/acrobits/libsoftphone/network/Network;",
        "lastRequestCheckTime",
        "moderatorPresenceRequiredFragmentMvx",
        "Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx;",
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
        "onNetworkChangeDetected",
        "network",
        "onViewCreated",
        "view",
        "shouldJoinAsMuted",
        "",
        "waitAndJoinAgain",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment$Companion;

.field public static final EXTRA_JOIN_AS_MUTED:Ljava/lang/String; = "extra_join_as_muted"

.field public static final REQUEST_THRESH_HOLD:I = 0x2710


# instance fields
.field private lastNetwork:Lcz/acrobits/libsoftphone/network/Network;

.field private lastRequestCheckTime:J

.field private final meetingId:J

.field private moderatorPresenceRequiredFragmentMvx:Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx;


# direct methods
.method public static synthetic $r8$lambda$CeYlVCmGMU9r1kgT-1m6nqFfFxw(Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->waitAndJoinAgain$lambda$0(Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->Companion:Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment$Companion;

    return-void
.end method

.method public constructor <init>(J)V
    .locals 0

    .line 20
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeFragment;-><init>()V

    .line 19
    iput-wide p1, p0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->meetingId:J

    return-void
.end method

.method private static final waitAndJoinAgain$lambda$0(Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;)V
    .locals 3

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 74
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v0

    iput-wide v0, p0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->lastRequestCheckTime:J

    .line 75
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->isRemoving()Z

    move-result v0

    if-nez v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->isDetached()Z

    move-result v0

    if-nez v0, :cond_0

    .line 76
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    iget-wide v1, p0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->meetingId:J

    invoke-interface {v0, v1, v2}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onJoinMeeting(J)V

    :cond_0
    return-void
.end method


# virtual methods
.method public getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;
    .locals 2

    .line 55
    const-class v0, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-object v1, p0

    check-cast v1, Landroidx/fragment/app/Fragment;

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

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

    .line 19
    invoke-static {p0, p1, p2}, Lcz/acrobits/app/ClientFragment$DefaultImpls;->getParentInterface(Lcz/acrobits/app/ClientFragment;Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    return-object p1
.end method

.method public bridge synthetic getParentInterface()Ljava/lang/Object;
    .locals 1

    .line 19
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    return-object v0
.end method

.method public bridge synthetic getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Ljava/lang/Object;
    .locals 0

    .line 19
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->getParentInterface(Ljava/lang/Class;Landroidx/fragment/app/Fragment;)Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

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

    .line 86
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onCancelClicked()Z

    :cond_0
    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 2

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 37
    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->getArguments()Landroid/os/Bundle;

    move-result-object v0

    if-eqz v0, :cond_0

    const-string v1, "extra_join_as_muted"

    invoke-virtual {v0, v1}, Landroid/os/Bundle;->getBoolean(Ljava/lang/String;)Z

    move-result v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    invoke-direct {p3, p1, p2, v0}, Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)V

    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->moderatorPresenceRequiredFragmentMvx:Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx;

    .line 38
    invoke-interface {p3, p0}, Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx;->registerListener(Ljava/lang/Object;)V

    .line 39
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->moderatorPresenceRequiredFragmentMvx:Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx;

    if-nez p1, :cond_1

    const-string p1, "moderatorPresenceRequiredFragmentMvx"

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 p1, 0x0

    :cond_1
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onNetworkChangeDetected(Lcz/acrobits/libsoftphone/network/Network;)V
    .locals 3

    const-string v0, "network"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 62
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->lastNetwork:Lcz/acrobits/libsoftphone/network/Network;

    if-nez v0, :cond_0

    const-string v0, "lastNetwork"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    sget-object v1, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-ne v0, v1, :cond_1

    sget-object v0, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-eq p1, v0, :cond_1

    .line 63
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->getParentInterface()Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;

    move-result-object v0

    if-eqz v0, :cond_1

    iget-wide v1, p0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->meetingId:J

    invoke-interface {v0, v1, v2}, Lcz/acrobits/softphone/chime/interfaces/MeetingActionInterface;->onJoinMeeting(J)V

    .line 64
    :cond_1
    iput-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->lastNetwork:Lcz/acrobits/libsoftphone/network/Network;

    return-void
.end method

.method public onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V
    .locals 1

    const-string v0, "view"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 46
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/app/HomeFragment;->onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V

    .line 47
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p1

    check-cast p1, Landroid/app/Activity;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->hideSoftKeyboard(Landroid/app/Activity;)V

    .line 48
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->waitAndJoinAgain()V

    return-void
.end method

.method public final shouldJoinAsMuted()Z
    .locals 1

    .line 94
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->moderatorPresenceRequiredFragmentMvx:Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx;

    if-nez v0, :cond_0

    const-string v0, "moderatorPresenceRequiredFragmentMvx"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/mvxview/ModeratorPresenceRequiredFragmentMvx;->shouldJoinAsMuted()Z

    move-result v0

    return v0
.end method

.method public final waitAndJoinAgain()V
    .locals 10

    .line 71
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v0

    iget-wide v2, p0, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;->lastRequestCheckTime:J

    sub-long/2addr v0, v2

    .line 72
    sget-object v2, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v3, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment$$ExternalSyntheticLambda0;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/fragment/ModeratorPresenceRequiredFragment;)V

    const-wide/16 v4, 0x1

    cmp-long v6, v4, v0

    const/4 v7, 0x0

    if-gtz v6, :cond_0

    const-wide/16 v8, 0x2710

    cmp-long v6, v0, v8

    if-gez v6, :cond_0

    const/4 v7, 0x1

    :cond_0
    if-eqz v7, :cond_1

    goto :goto_0

    :cond_1
    move-wide v0, v4

    :goto_0
    invoke-virtual {v2, v3, v0, v1}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method
