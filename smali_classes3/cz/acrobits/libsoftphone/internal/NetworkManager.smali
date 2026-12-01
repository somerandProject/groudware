.class final Lcz/acrobits/libsoftphone/internal/NetworkManager;
.super Ljava/lang/Object;
.source "NetworkManager.java"


# instance fields
.field private final mNetworkService:Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;


# direct methods
.method private constructor <init>()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 32
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 33
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/NetworkManager;->mNetworkService:Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    .line 35
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/NetworkManager;->shouldKeepCellularNetworkActive()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 36
    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;->getCellularLock()Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;->lock()V

    :cond_0
    return-void
.end method

.method private detect()Lcz/acrobits/libsoftphone/network/Network;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 76
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/NetworkManager;->mNetworkService:Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;->getCurrentNetwork()Lcz/acrobits/libsoftphone/network/Network;

    move-result-object v0

    return-object v0
.end method

.method private getWifiSsid()Ljava/lang/String;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 85
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/NetworkManager;->mNetworkService:Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;->getWiFiInterrogator()Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;->getWiFiSSID()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method private isConnectionLocked()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 139
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/NetworkManager;->mNetworkService:Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;->getWiFiInterrogator()Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;->isWiFiConnectionLocked()Z

    move-result v0

    return v0
.end method

.method private isLocked()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 112
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/NetworkManager;->mNetworkService:Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;->getWiFiInterrogator()Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;->isWiFiLocked()Z

    move-result v0

    return v0
.end method

.method private lock()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 94
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/NetworkManager;->mNetworkService:Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;->getWiFiInterrogator()Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;->lockWiFi()V

    return-void
.end method

.method private lockConnection()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 121
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/NetworkManager;->mNetworkService:Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;->getWiFiInterrogator()Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;->lockWiFiConnection()V

    return-void
.end method

.method private onSettingsChanged()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 54
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/NetworkManager;->mNetworkService:Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;->getCellularLock()Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;

    move-result-object v0

    .line 56
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/NetworkManager;->shouldKeepCellularNetworkActive()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 57
    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;->lock()V

    goto :goto_0

    .line 59
    :cond_0
    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;->unlock()V

    :goto_0
    return-void
.end method

.method private shouldKeepCellularNetworkActive()Z
    .locals 2

    .line 66
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->keepCellularNetworkActive:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-nez v0, :cond_1

    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->networkUse:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 67
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    const-string v1, "prefer3G"

    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    return v0
.end method

.method private tearDown()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 45
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/NetworkManager;->mNetworkService:Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;->unlockAll()V

    return-void
.end method

.method private unlock()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 103
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/NetworkManager;->mNetworkService:Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;->getWiFiInterrogator()Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;->unlockWiFi()V

    return-void
.end method

.method private unlockConnection()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 130
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/NetworkManager;->mNetworkService:Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;->getWiFiInterrogator()Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;->unlockWiFiConnection()V

    return-void
.end method
