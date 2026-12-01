.class public final Lcz/acrobits/network/NetworkServiceImpl;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "NetworkServiceImpl.kt"

# interfaces
.implements Lcz/acrobits/network/NetworkService;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/app/Application$Service;",
        ">;",
        "Lcz/acrobits/network/NetworkService;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000@\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003B\u0005\u00a2\u0006\u0002\u0010\u0004J\u0008\u0010\u0010\u001a\u00020\nH\u0016J\u0008\u0010\u0011\u001a\u00020\nH\u0016J\u001c\u0010\u0012\u001a\u00020\u00132\u0012\u0010\u0014\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\n0\tH\u0016J\u0016\u0010\u0015\u001a\u00020\u00132\u000c\u0010\u0014\u001a\u0008\u0012\u0004\u0012\u00020\n0\rH\u0016J\u001c\u0010\u0016\u001a\u00020\u00132\u0012\u0010\u0014\u001a\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\n0\tH\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u000e\u00a2\u0006\u0002\n\u0000R \u0010\u0007\u001a\u0014\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\n0\t0\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000R \u0010\u000b\u001a\u0014\u0012\u0010\u0012\u000e\u0012\u0004\u0012\u00020\u0006\u0012\u0004\u0012\u00020\n0\t0\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u000c\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\n0\r0\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0017"
    }
    d2 = {
        "Lcz/acrobits/network/NetworkServiceImpl;",
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;",
        "Lcz/acrobits/app/Application$Service;",
        "Lcz/acrobits/network/NetworkService;",
        "()V",
        "currentKnownNetwork",
        "Lcz/acrobits/libsoftphone/network/Network;",
        "networkChangedListeners",
        "Lcz/acrobits/libsoftphone/internal/ListenerHolder;",
        "Lkotlin/Function1;",
        "",
        "networkGainedListeners",
        "networkLostListeners",
        "Lkotlin/Function0;",
        "onNetworkChanged",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;",
        "onServiceCreated",
        "onServiceStarted",
        "registerOnConnectivityGainedListener",
        "Lcz/acrobits/commons/Disposable;",
        "listener",
        "registerOnConnectivityLostListener",
        "registerOnNetworkChangedListener",
        "GUI_release"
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
.field private currentKnownNetwork:Lcz/acrobits/libsoftphone/network/Network;

.field private final networkChangedListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/internal/ListenerHolder<",
            "Lkotlin/jvm/functions/Function1<",
            "Lcz/acrobits/libsoftphone/network/Network;",
            "Lkotlin/Unit;",
            ">;>;"
        }
    .end annotation
.end field

.field private final networkGainedListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/internal/ListenerHolder<",
            "Lkotlin/jvm/functions/Function1<",
            "Lcz/acrobits/libsoftphone/network/Network;",
            "Lkotlin/Unit;",
            ">;>;"
        }
    .end annotation
.end field

.field private final networkLostListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/internal/ListenerHolder<",
            "Lkotlin/jvm/functions/Function0<",
            "Lkotlin/Unit;",
            ">;>;"
        }
    .end annotation
.end field

.field private final onNetworkChanged:Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;


# direct methods
.method public static synthetic $r8$lambda$QYoc0OkDitkGK8eRLrzUVk26_to(Lcz/acrobits/network/NetworkServiceImpl;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/network/NetworkServiceImpl;->onServiceStarted$lambda$4(Lcz/acrobits/network/NetworkServiceImpl;)V

    return-void
.end method

.method public static synthetic $r8$lambda$qvFC2q2guhCUbnnU-Y9cuvHcTOM(Lkotlin/jvm/functions/Function0;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/network/NetworkServiceImpl;->onNetworkChanged$lambda$3$lambda$2(Lkotlin/jvm/functions/Function0;)V

    return-void
.end method

.method public static synthetic $r8$lambda$us7V1_ZXdieTksYYf-itCd3ynb8(Lcz/acrobits/network/NetworkServiceImpl;Lcz/acrobits/libsoftphone/network/Network;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/network/NetworkServiceImpl;->onNetworkChanged$lambda$3(Lcz/acrobits/network/NetworkServiceImpl;Lcz/acrobits/libsoftphone/network/Network;)V

    return-void
.end method

.method public static synthetic $r8$lambda$veq4gL3ruHQjj4O9tN3stah3cLM(Lcz/acrobits/libsoftphone/network/Network;Lkotlin/jvm/functions/Function1;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/network/NetworkServiceImpl;->onNetworkChanged$lambda$3$lambda$0(Lcz/acrobits/libsoftphone/network/Network;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public static synthetic $r8$lambda$wOGuV5CvCb-Lx_IzXxmsWfSJxW4(Lcz/acrobits/libsoftphone/network/Network;Lkotlin/jvm/functions/Function1;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/network/NetworkServiceImpl;->onNetworkChanged$lambda$3$lambda$1(Lcz/acrobits/libsoftphone/network/Network;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 12
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    .line 14
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->networkGainedListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    .line 15
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->networkLostListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    .line 16
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->networkChangedListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    .line 17
    sget-object v0, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    iput-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->currentKnownNetwork:Lcz/acrobits/libsoftphone/network/Network;

    .line 19
    new-instance v0, Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/network/NetworkServiceImpl;)V

    iput-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->onNetworkChanged:Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;

    return-void
.end method

.method private static final onNetworkChanged$lambda$3(Lcz/acrobits/network/NetworkServiceImpl;Lcz/acrobits/libsoftphone/network/Network;)V
    .locals 2

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "it"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 22
    iget-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->currentKnownNetwork:Lcz/acrobits/libsoftphone/network/Network;

    sget-object v1, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-ne v0, v1, :cond_0

    sget-object v0, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-eq p1, v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->networkGainedListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    new-instance v1, Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda2;

    invoke-direct {v1, p1}, Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/libsoftphone/network/Network;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->apply(Lj$/util/function/Consumer;)V

    goto :goto_0

    .line 23
    :cond_0
    iget-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->currentKnownNetwork:Lcz/acrobits/libsoftphone/network/Network;

    sget-object v1, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-eq v0, v1, :cond_1

    sget-object v0, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-eq p1, v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->networkChangedListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    new-instance v1, Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda3;

    invoke-direct {v1, p1}, Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/libsoftphone/network/Network;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->apply(Lj$/util/function/Consumer;)V

    goto :goto_0

    .line 24
    :cond_1
    iget-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->currentKnownNetwork:Lcz/acrobits/libsoftphone/network/Network;

    sget-object v1, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-eq v0, v1, :cond_2

    sget-object v0, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-ne p1, v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->networkLostListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    sget-object v1, Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda4;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->apply(Lj$/util/function/Consumer;)V

    .line 27
    :cond_2
    :goto_0
    iput-object p1, p0, Lcz/acrobits/network/NetworkServiceImpl;->currentKnownNetwork:Lcz/acrobits/libsoftphone/network/Network;

    return-void
.end method

.method private static final onNetworkChanged$lambda$3$lambda$0(Lcz/acrobits/libsoftphone/network/Network;Lkotlin/jvm/functions/Function1;)V
    .locals 1

    const-string v0, "$it"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 22
    invoke-interface {p1, p0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private static final onNetworkChanged$lambda$3$lambda$1(Lcz/acrobits/libsoftphone/network/Network;Lkotlin/jvm/functions/Function1;)V
    .locals 1

    const-string v0, "$it"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 23
    invoke-interface {p1, p0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private static final onNetworkChanged$lambda$3$lambda$2(Lkotlin/jvm/functions/Function0;)V
    .locals 0

    .line 24
    invoke-interface {p0}, Lkotlin/jvm/functions/Function0;->invoke()Ljava/lang/Object;

    return-void
.end method

.method private static final onServiceStarted$lambda$4(Lcz/acrobits/network/NetworkServiceImpl;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 62
    iget-object p0, p0, Lcz/acrobits/network/NetworkServiceImpl;->onNetworkChanged:Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;

    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Network;->get()Lcz/acrobits/libsoftphone/network/Network;

    move-result-object v0

    invoke-interface {p0, v0}, Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;->onNetworkChangeDetected(Lcz/acrobits/libsoftphone/network/Network;)V

    return-void
.end method


# virtual methods
.method public onServiceCreated()V
    .locals 0

    return-void
.end method

.method public onServiceStarted()V
    .locals 2

    .line 59
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    iget-object v1, p0, Lcz/acrobits/network/NetworkServiceImpl;->onNetworkChanged:Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Listeners;->registerDisposing(Lcz/acrobits/libsoftphone/support/Listeners$Any;)Lcz/acrobits/commons/Disposable;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/network/NetworkServiceImpl;->disposeWhenStopped(Lcz/acrobits/commons/Disposable;)V

    .line 61
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    new-instance v1, Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/network/NetworkServiceImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/network/NetworkServiceImpl;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/app/Application;->registerOnContextCreatedListener(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    return-void
.end method

.method public registerOnConnectivityGainedListener(Lkotlin/jvm/functions/Function1;)Lcz/acrobits/commons/Disposable;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/libsoftphone/network/Network;",
            "Lkotlin/Unit;",
            ">;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    const-string v0, "listener"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 32
    iget-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->currentKnownNetwork:Lcz/acrobits/libsoftphone/network/Network;

    sget-object v1, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-eq v0, v1, :cond_0

    .line 33
    iget-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->currentKnownNetwork:Lcz/acrobits/libsoftphone/network/Network;

    invoke-interface {p1, v0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    .line 35
    :cond_0
    iget-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->networkGainedListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->add(Ljava/lang/Object;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    const-string v0, "networkGainedListeners.add(listener)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1
.end method

.method public registerOnConnectivityLostListener(Lkotlin/jvm/functions/Function0;)Lcz/acrobits/commons/Disposable;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function0<",
            "Lkotlin/Unit;",
            ">;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    const-string v0, "listener"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 40
    iget-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->currentKnownNetwork:Lcz/acrobits/libsoftphone/network/Network;

    sget-object v1, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-ne v0, v1, :cond_0

    .line 41
    invoke-interface {p1}, Lkotlin/jvm/functions/Function0;->invoke()Ljava/lang/Object;

    .line 43
    :cond_0
    iget-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->networkLostListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->add(Ljava/lang/Object;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    const-string v0, "networkLostListeners.add(listener)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1
.end method

.method public registerOnNetworkChangedListener(Lkotlin/jvm/functions/Function1;)Lcz/acrobits/commons/Disposable;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/libsoftphone/network/Network;",
            "Lkotlin/Unit;",
            ">;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    const-string v0, "listener"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 48
    iget-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->currentKnownNetwork:Lcz/acrobits/libsoftphone/network/Network;

    invoke-interface {p1, v0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    .line 50
    iget-object v0, p0, Lcz/acrobits/network/NetworkServiceImpl;->networkChangedListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->add(Ljava/lang/Object;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    const-string v0, "networkChangedListeners.add(listener)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1
.end method
