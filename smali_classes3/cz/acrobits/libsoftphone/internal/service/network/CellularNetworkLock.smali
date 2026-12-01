.class public Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;
.super Ljava/lang/Object;
.source "CellularNetworkLock.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final NETWORK_REQUEST:Landroid/net/NetworkRequest;


# instance fields
.field private final mConnectivityManager:Landroid/net/ConnectivityManager;

.field private mIsLockFulfilled:Z

.field private mIsLockRequested:Z

.field private final mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/internal/ListenerHolder<",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock$NetworkLockListener;",
            ">;"
        }
    .end annotation
.end field

.field private final mNetworkChangedCallback:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;


# direct methods
.method public static synthetic $r8$lambda$06ApfNRinlNHHLmfZhBVjuicQfk(Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;Ljava/util/Map;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->onNetworkChange(Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;Ljava/util/Map;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 21
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLog;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->LOG:Lcz/acrobits/ali/Log;

    .line 26
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkRequestFactory;->createCellularLock()Landroid/net/NetworkRequest;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->NETWORK_REQUEST:Landroid/net/NetworkRequest;

    return-void
.end method

.method public constructor <init>(Landroid/net/ConnectivityManager;)V
    .locals 2

    .line 34
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 28
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;)V

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;-><init>(Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeListener;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mNetworkChangedCallback:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;

    .line 29
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    .line 35
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mConnectivityManager:Landroid/net/ConnectivityManager;

    return-void
.end method

.method private isNetworkGood(Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;)Z
    .locals 3

    .line 147
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->getBlocked()Lj$/util/Optional;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    invoke-virtual {v0, v2}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    return v1

    .line 150
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->getTransportTypes()Lj$/util/Optional;

    move-result-object v0

    const-class v2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    invoke-static {v2}, Ljava/util/EnumSet;->noneOf(Ljava/lang/Class;)Ljava/util/EnumSet;

    move-result-object v2

    invoke-virtual {v0, v2}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/EnumSet;

    sget-object v2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Cellular:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    invoke-virtual {v0, v2}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    return v1

    .line 153
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->getNetworkCapabilities()Lj$/util/Optional;

    move-result-object p1

    const-class v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    invoke-static {v0}, Ljava/util/EnumSet;->noneOf(Ljava/lang/Class;)Ljava/util/EnumSet;

    move-result-object v0

    invoke-virtual {p1, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/EnumSet;

    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->Internet:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    invoke-virtual {p1, v0}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_2

    return v1

    :cond_2
    const/4 p1, 0x1

    return p1
.end method

.method static synthetic lambda$updateLockFulfilled$0(ZLcz/acrobits/libsoftphone/internal/service/network/NetworkLock$NetworkLockListener;)V
    .locals 0

    if-eqz p0, :cond_0

    .line 123
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock$NetworkLockListener;->onLockFulfilled()V

    :cond_0
    return-void
.end method

.method static synthetic lambda$updateLockRequested$1(ZLcz/acrobits/libsoftphone/internal/service/network/NetworkLock$NetworkLockListener;)V
    .locals 0

    if-eqz p0, :cond_0

    .line 137
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock$NetworkLockListener;->onLockRequested()V

    goto :goto_0

    .line 139
    :cond_0
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock$NetworkLockListener;->onLockReleased()V

    :goto_0
    return-void
.end method

.method private onNetworkChange(Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;Ljava/util/Map;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;",
            "Ljava/util/Map<",
            "Landroid/net/Network;",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;",
            ">;)V"
        }
    .end annotation

    .line 93
    invoke-interface {p2}, Ljava/util/Map;->isEmpty()Z

    move-result p1

    const/4 v0, 0x0

    if-eqz p1, :cond_0

    .line 95
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->updateLockFulfilled(Z)V

    return-void

    .line 99
    :cond_0
    invoke-interface {p2}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    .line 101
    invoke-direct {p0, p2}, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->isNetworkGood(Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;)Z

    move-result p2

    if-eqz p2, :cond_1

    .line 103
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "CellularNetworkLock: lock fulfilled"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    const/4 p1, 0x1

    .line 104
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->updateLockFulfilled(Z)V

    return-void

    .line 109
    :cond_2
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "CellularNetworkLock: lock not fulfilled"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 110
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->updateLockFulfilled(Z)V

    return-void
.end method

.method private updateLockFulfilled(Z)V
    .locals 2

    .line 117
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mIsLockFulfilled:Z

    if-ne v0, p1, :cond_0

    return-void

    .line 120
    :cond_0
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mIsLockFulfilled:Z

    .line 121
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock$$ExternalSyntheticLambda1;

    invoke-direct {v1, p1}, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock$$ExternalSyntheticLambda1;-><init>(Z)V

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->apply(Lj$/util/function/Consumer;)V

    return-void
.end method

.method private updateLockRequested(Z)V
    .locals 2

    .line 131
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mIsLockRequested:Z

    if-ne v0, p1, :cond_0

    return-void

    .line 134
    :cond_0
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mIsLockRequested:Z

    .line 135
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock$$ExternalSyntheticLambda2;

    invoke-direct {v1, p1}, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock$$ExternalSyntheticLambda2;-><init>(Z)V

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->apply(Lj$/util/function/Consumer;)V

    return-void
.end method


# virtual methods
.method public addListener(Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock$NetworkLockListener;)Lcz/acrobits/commons/Disposable;
    .locals 1

    .line 43
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->add(Ljava/lang/Object;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method

.method public isLockFulfilled()Z
    .locals 1

    .line 86
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mIsLockFulfilled:Z

    return v0
.end method

.method public isLockRequested()Z
    .locals 1

    .line 78
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mIsLockRequested:Z

    return v0
.end method

.method public lock()V
    .locals 3

    .line 51
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mIsLockRequested:Z

    if-eqz v0, :cond_0

    return-void

    .line 54
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "CellularNetworkLock: lock"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 55
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mConnectivityManager:Landroid/net/ConnectivityManager;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->NETWORK_REQUEST:Landroid/net/NetworkRequest;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mNetworkChangedCallback:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;

    invoke-virtual {v0, v1, v2}, Landroid/net/ConnectivityManager;->requestNetwork(Landroid/net/NetworkRequest;Landroid/net/ConnectivityManager$NetworkCallback;)V

    const/4 v0, 0x1

    .line 56
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->updateLockRequested(Z)V

    return-void
.end method

.method public unlock()V
    .locals 2

    .line 64
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mIsLockRequested:Z

    if-nez v0, :cond_0

    return-void

    .line 67
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "CellularNetworkLock: unlock"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 68
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mConnectivityManager:Landroid/net/ConnectivityManager;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->mNetworkChangedCallback:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;

    invoke-virtual {v0, v1}, Landroid/net/ConnectivityManager;->unregisterNetworkCallback(Landroid/net/ConnectivityManager$NetworkCallback;)V

    const/4 v0, 0x0

    .line 69
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->updateLockFulfilled(Z)V

    .line 70
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;->updateLockRequested(Z)V

    return-void
.end method
