.class public Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "NetworkServiceImpl.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/libsoftphone/support/SDKServices$Service;",
        ">;",
        "Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;"
    }
.end annotation


# static fields
.field private static final DEFAULT_OBSERVER_NETWORK_REQUEST:Landroid/net/NetworkRequest;


# instance fields
.field private mCellularNetworkLock:Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;

.field private mConnectivityManager:Landroid/net/ConnectivityManager;

.field private mNetworkPropsLiveData:Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;

.field private mWiFiInterrogator:Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 24
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkRequestFactory;->createDefaultObserver()Landroid/net/NetworkRequest;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->DEFAULT_OBSERVER_NETWORK_REQUEST:Landroid/net/NetworkRequest;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 16
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    return-void
.end method


# virtual methods
.method public getCellularLock()Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;
    .locals 1

    .line 85
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mCellularNetworkLock:Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;

    return-object v0
.end method

.method public getCurrentNetwork()Lcz/acrobits/libsoftphone/network/Network;
    .locals 3

    .line 93
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mConnectivityManager:Landroid/net/ConnectivityManager;

    invoke-virtual {v0}, Landroid/net/ConnectivityManager;->getActiveNetworkInfo()Landroid/net/NetworkInfo;

    move-result-object v0

    if-eqz v0, :cond_2

    .line 94
    invoke-virtual {v0}, Landroid/net/NetworkInfo;->getState()Landroid/net/NetworkInfo$State;

    move-result-object v1

    sget-object v2, Landroid/net/NetworkInfo$State;->CONNECTED:Landroid/net/NetworkInfo$State;

    if-eq v1, v2, :cond_0

    goto :goto_1

    .line 96
    :cond_0
    invoke-virtual {v0}, Landroid/net/NetworkInfo;->getType()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_1

    sget-object v0, Lcz/acrobits/libsoftphone/network/Network;->Wifi:Lcz/acrobits/libsoftphone/network/Network;

    goto :goto_0

    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/network/Network;->Cellular:Lcz/acrobits/libsoftphone/network/Network;

    :goto_0
    return-object v0

    .line 95
    :cond_2
    :goto_1
    sget-object v0, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    return-object v0
.end method

.method public getNetworkPropsLiveData()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/util/Map<",
            "Landroid/net/Network;",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;",
            ">;>;"
        }
    .end annotation

    .line 69
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mNetworkPropsLiveData:Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;

    return-object v0
.end method

.method public getNetworkSnapshot()Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot;
    .locals 1

    .line 104
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mConnectivityManager:Landroid/net/ConnectivityManager;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshotFactory;->buildNetworkSnapshot(Landroid/net/ConnectivityManager;)Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot;

    move-result-object v0

    return-object v0
.end method

.method public getWiFiInterrogator()Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;
    .locals 1

    .line 77
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mWiFiInterrogator:Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;

    return-object v0
.end method

.method public onServiceCreated()V
    .locals 0

    return-void
.end method

.method public onServiceStarted()V
    .locals 3

    .line 38
    const-class v0, Landroid/net/ConnectivityManager;

    invoke-static {p0, v0}, Landroidx/core/content/ContextCompat;->getSystemService(Landroid/content/Context;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/net/ConnectivityManager;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mConnectivityManager:Landroid/net/ConnectivityManager;

    const-string v1, "ConnectivityManager must not be null"

    .line 39
    invoke-static {v0, v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 41
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mConnectivityManager:Landroid/net/ConnectivityManager;

    sget-object v2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->DEFAULT_OBSERVER_NETWORK_REQUEST:Landroid/net/NetworkRequest;

    invoke-direct {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;-><init>(Landroid/net/ConnectivityManager;Landroid/net/NetworkRequest;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mNetworkPropsLiveData:Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;

    .line 43
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mConnectivityManager:Landroid/net/ConnectivityManager;

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/network/CellularNetworkLock;-><init>(Landroid/net/ConnectivityManager;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mCellularNetworkLock:Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;

    .line 45
    const-class v0, Landroid/net/wifi/WifiManager;

    invoke-static {p0, v0}, Landroidx/core/content/ContextCompat;->getSystemService(Landroid/content/Context;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/net/wifi/WifiManager;

    if-nez v0, :cond_0

    .line 47
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogatorNoWiFi;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogatorNoWiFi;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mWiFiInterrogator:Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;

    goto :goto_0

    .line 49
    :cond_0
    new-instance v1, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogatorImpl;

    invoke-direct {v1, v0}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogatorImpl;-><init>(Landroid/net/wifi/WifiManager;)V

    iput-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mWiFiInterrogator:Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;

    :goto_0
    return-void
.end method

.method public onServiceStopped()V
    .locals 1

    .line 57
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->unlockAll()V

    const/4 v0, 0x0

    .line 58
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mWiFiInterrogator:Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;

    .line 59
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mCellularNetworkLock:Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;

    .line 60
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mNetworkPropsLiveData:Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;

    .line 61
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mConnectivityManager:Landroid/net/ConnectivityManager;

    return-void
.end method

.method public unlockAll()V
    .locals 1

    .line 112
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mWiFiInterrogator:Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;

    if-eqz v0, :cond_0

    .line 114
    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;->unlockWiFi()V

    .line 115
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mWiFiInterrogator:Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;->unlockWiFiConnection()V

    .line 118
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkServiceImpl;->mCellularNetworkLock:Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;

    if-eqz v0, :cond_1

    .line 119
    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;->unlock()V

    :cond_1
    return-void
.end method
