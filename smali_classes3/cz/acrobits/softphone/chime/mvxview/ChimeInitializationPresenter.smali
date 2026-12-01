.class public final Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;
.super Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;
.source "ChimeInitializationPresenter.kt"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$Companion;,
        Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$Listener;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx<",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$Listener;",
        ">;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000V\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010\u000e\n\u0002\u0008\u0003\u0018\u0000 \u001d2\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003:\u0002\u001d\u001eB\r\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J\u0012\u0010\u0010\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\n0\t0\u0011J\u000c\u0010\u0012\u001a\u0008\u0012\u0004\u0012\u00020\u000e0\u0011J\u0006\u0010\u0013\u001a\u00020\u0014J\u0010\u0010\u0015\u001a\u00020\u00142\u0006\u0010\u0016\u001a\u00020\u0017H\u0016J\u000e\u0010\u0018\u001a\u00020\u00142\u0006\u0010\u0019\u001a\u00020\nJ\u000e\u0010\u001a\u001a\u00020\u00142\u0006\u0010\u001b\u001a\u00020\u001cR\u001a\u0010\u0007\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\n0\t0\u0008X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001c\u0010\r\u001a\u0010\u0012\u000c\u0012\n \u000f*\u0004\u0018\u00010\u000e0\u000e0\u0008X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001f"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;",
        "Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$Listener;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;",
        "owner",
        "Landroidx/lifecycle/LifecycleOwner;",
        "(Landroidx/lifecycle/LifecycleOwner;)V",
        "accountData",
        "Landroidx/lifecycle/MutableLiveData;",
        "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;",
        "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
        "fetchingScope",
        "Landroidx/lifecycle/LifecycleCoroutineScope;",
        "isFetching",
        "",
        "kotlin.jvm.PlatformType",
        "getAccount",
        "Landroidx/lifecycle/LiveData;",
        "getFetching",
        "initAccount",
        "",
        "onNetworkChangeDetected",
        "network",
        "Lcz/acrobits/libsoftphone/network/Network;",
        "saveAccount",
        "chimeAccount",
        "updateDisplayName",
        "displayName",
        "",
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
.field public static final Companion:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private accountData:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result<",
            "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
            ">;>;"
        }
    .end annotation
.end field

.field private final fetchingScope:Landroidx/lifecycle/LifecycleCoroutineScope;

.field private isFetching:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->Companion:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$Companion;

    .line 24
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 1

    const-string v0, "owner"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 19
    invoke-direct {p0, p1}, Lcz/acrobits/common/viewmvx/BaseObservablePresenterMvx;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    .line 27
    invoke-static {p1}, Landroidx/lifecycle/LifecycleOwnerKt;->getLifecycleScope(Landroidx/lifecycle/LifecycleOwner;)Landroidx/lifecycle/LifecycleCoroutineScope;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->fetchingScope:Landroidx/lifecycle/LifecycleCoroutineScope;

    .line 28
    new-instance p1, Landroidx/lifecycle/MutableLiveData;

    const/4 v0, 0x0

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-direct {p1, v0}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->isFetching:Landroidx/lifecycle/MutableLiveData;

    .line 29
    new-instance p1, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {p1}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->accountData:Landroidx/lifecycle/MutableLiveData;

    return-void
.end method

.method public static final synthetic access$getAccountData$p(Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;)Landroidx/lifecycle/MutableLiveData;
    .locals 0

    .line 19
    iget-object p0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->accountData:Landroidx/lifecycle/MutableLiveData;

    return-object p0
.end method

.method public static final synthetic access$isFetching$p(Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;)Landroidx/lifecycle/MutableLiveData;
    .locals 0

    .line 19
    iget-object p0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->isFetching:Landroidx/lifecycle/MutableLiveData;

    return-object p0
.end method


# virtual methods
.method public final getAccount()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result<",
            "Lcz/acrobits/softphone/chime/data/ChimeAccount;",
            ">;>;"
        }
    .end annotation

    .line 32
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->accountData:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final getFetching()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .line 36
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->isFetching:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final initAccount()V
    .locals 7

    .line 43
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->fetchingScope:Landroidx/lifecycle/LifecycleCoroutineScope;

    move-object v1, v0

    check-cast v1, Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$initAccount$1;

    const/4 v2, 0x0

    invoke-direct {v0, p0, v2}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$initAccount$1;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public onNetworkChangeDetected(Lcz/acrobits/libsoftphone/network/Network;)V
    .locals 1

    const-string v0, "network"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 97
    sget-object v0, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-eq p1, v0, :cond_1

    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->accountData:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {p1}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;

    const/4 v0, 0x0

    if-eqz p1, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;->getInfo()Lcz/acrobits/softphone/chime/data/StatusInfo;

    move-result-object p1

    if-eqz p1, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result p1

    if-nez p1, :cond_0

    const/4 v0, 0x1

    :cond_0
    if-eqz v0, :cond_1

    .line 98
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->initAccount()V

    :cond_1
    return-void
.end method

.method public final saveAccount(Lcz/acrobits/softphone/chime/data/ChimeAccount;)V
    .locals 1

    const-string v0, "chimeAccount"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 90
    invoke-static {p1}, Lcz/acrobits/softphone/chime/utils/ChimeAccountUtilsKt;->saveChimeAccount(Lcz/acrobits/softphone/chime/data/ChimeAccount;)V

    return-void
.end method

.method public final updateDisplayName(Ljava/lang/String;)V
    .locals 7

    const-string v0, "displayName"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 65
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->fetchingScope:Landroidx/lifecycle/LifecycleCoroutineScope;

    move-object v1, v0

    check-cast v1, Lkotlinx/coroutines/CoroutineScope;

    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;

    const/4 v2, 0x0

    invoke-direct {v0, p0, p1, v2}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v3, 0x0

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method
