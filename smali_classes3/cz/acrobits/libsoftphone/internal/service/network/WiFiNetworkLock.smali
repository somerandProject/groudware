.class public Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;
.super Ljava/lang/Object;
.source "WiFiNetworkLock.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/internal/ListenerHolder<",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock$NetworkLockListener;",
            ">;"
        }
    .end annotation
.end field

.field private final mTag:Ljava/lang/String;

.field private final mWifiLock:Landroid/net/wifi/WifiManager$WifiLock;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 17
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLog;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/net/wifi/WifiManager;Ljava/lang/String;)V
    .locals 1

    .line 27
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 22
    new-instance v0, Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    const-string v0, "wifiManager must not be null"

    .line 28
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "tag must not be null"

    .line 29
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 31
    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->mTag:Ljava/lang/String;

    const/4 v0, 0x3

    .line 32
    invoke-virtual {p1, v0, p2}, Landroid/net/wifi/WifiManager;->createWifiLock(ILjava/lang/String;)Landroid/net/wifi/WifiManager$WifiLock;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->mWifiLock:Landroid/net/wifi/WifiManager$WifiLock;

    const/4 p2, 0x0

    .line 33
    invoke-virtual {p1, p2}, Landroid/net/wifi/WifiManager$WifiLock;->setReferenceCounted(Z)V

    return-void
.end method

.method private dispatchLockFulfilled()V
    .locals 2

    .line 98
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock$$ExternalSyntheticLambda0;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->apply(Lj$/util/function/Consumer;)V

    return-void
.end method

.method private dispatchLockReleased()V
    .locals 2

    .line 105
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock$$ExternalSyntheticLambda1;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->apply(Lj$/util/function/Consumer;)V

    return-void
.end method

.method private dispatchLockRequested()V
    .locals 2

    .line 91
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock$$ExternalSyntheticLambda2;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->apply(Lj$/util/function/Consumer;)V

    return-void
.end method


# virtual methods
.method public addListener(Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock$NetworkLockListener;)Lcz/acrobits/commons/Disposable;
    .locals 1

    .line 84
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->mListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->add(Ljava/lang/Object;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method

.method public isLockFulfilled()Z
    .locals 1

    .line 76
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->mWifiLock:Landroid/net/wifi/WifiManager$WifiLock;

    invoke-virtual {v0}, Landroid/net/wifi/WifiManager$WifiLock;->isHeld()Z

    move-result v0

    return v0
.end method

.method public isLockRequested()Z
    .locals 1

    .line 68
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->mWifiLock:Landroid/net/wifi/WifiManager$WifiLock;

    invoke-virtual {v0}, Landroid/net/wifi/WifiManager$WifiLock;->isHeld()Z

    move-result v0

    return v0
.end method

.method public lock()V
    .locals 3

    .line 41
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->isLockRequested()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 44
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->mWifiLock:Landroid/net/wifi/WifiManager$WifiLock;

    invoke-virtual {v0}, Landroid/net/wifi/WifiManager$WifiLock;->acquire()V

    .line 45
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->mTag:Ljava/lang/String;

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v2, ": lock"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 46
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->dispatchLockRequested()V

    .line 47
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->dispatchLockFulfilled()V

    return-void
.end method

.method public unlock()V
    .locals 3

    .line 55
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->isLockRequested()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 58
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->mWifiLock:Landroid/net/wifi/WifiManager$WifiLock;

    invoke-virtual {v0}, Landroid/net/wifi/WifiManager$WifiLock;->release()V

    .line 59
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->mTag:Ljava/lang/String;

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v2, ": unlock"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 60
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;->dispatchLockReleased()V

    return-void
.end method
