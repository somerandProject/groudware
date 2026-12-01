.class public Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogatorImpl;
.super Ljava/lang/Object;
.source "WiFiInterrogatorImpl.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogator;


# instance fields
.field private final mWiFiConnectionLock:Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;

.field private final mWiFiNetworkLock:Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;

.field private final mWifiManager:Landroid/net/wifi/WifiManager;


# direct methods
.method public constructor <init>(Landroid/net/wifi/WifiManager;)V
    .locals 2

    .line 22
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-string v0, "wifiManager must not be null"

    .line 23
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 25
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogatorImpl;->mWifiManager:Landroid/net/wifi/WifiManager;

    .line 26
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;

    const-string v1, "libsoftphone"

    invoke-direct {v0, p1, v1}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;-><init>(Landroid/net/wifi/WifiManager;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogatorImpl;->mWiFiNetworkLock:Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;

    .line 27
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;

    const-string v1, "libsoftphone/Connection"

    invoke-direct {v0, p1, v1}, Lcz/acrobits/libsoftphone/internal/service/network/WiFiNetworkLock;-><init>(Landroid/net/wifi/WifiManager;Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogatorImpl;->mWiFiConnectionLock:Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;

    return-void
.end method


# virtual methods
.method public getWiFiSSID()Ljava/lang/String;
    .locals 4

    .line 35
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogatorImpl;->mWifiManager:Landroid/net/wifi/WifiManager;

    invoke-virtual {v0}, Landroid/net/wifi/WifiManager;->getConnectionInfo()Landroid/net/wifi/WifiInfo;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz v0, :cond_2

    .line 38
    invoke-virtual {v0}, Landroid/net/wifi/WifiInfo;->getSSID()Ljava/lang/String;

    move-result-object v0

    .line 39
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-eqz v2, :cond_0

    return-object v1

    :cond_0
    const/4 v1, 0x0

    .line 41
    invoke-virtual {v0, v1}, Ljava/lang/String;->charAt(I)C

    move-result v1

    const/16 v2, 0x22

    if-ne v1, v2, :cond_1

    invoke-virtual {v0}, Ljava/lang/String;->length()I

    move-result v1

    const/4 v3, 0x1

    sub-int/2addr v1, v3

    invoke-virtual {v0, v1}, Ljava/lang/String;->charAt(I)C

    move-result v1

    if-ne v1, v2, :cond_1

    invoke-virtual {v0}, Ljava/lang/String;->length()I

    move-result v1

    sub-int/2addr v1, v3

    invoke-virtual {v0, v3, v1}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object v0

    :cond_1
    return-object v0

    :cond_2
    return-object v1
.end method

.method public isWiFiConnectionLocked()Z
    .locals 1

    .line 92
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogatorImpl;->mWiFiConnectionLock:Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;->isLockRequested()Z

    move-result v0

    return v0
.end method

.method public isWiFiEnabled()Z
    .locals 1

    .line 100
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogatorImpl;->mWifiManager:Landroid/net/wifi/WifiManager;

    invoke-virtual {v0}, Landroid/net/wifi/WifiManager;->getConnectionInfo()Landroid/net/wifi/WifiInfo;

    move-result-object v0

    invoke-virtual {v0}, Landroid/net/wifi/WifiInfo;->getBSSID()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isWiFiLocked()Z
    .locals 1

    .line 68
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogatorImpl;->mWiFiNetworkLock:Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;->isLockRequested()Z

    move-result v0

    return v0
.end method

.method public lockWiFi()V
    .locals 1

    .line 52
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogatorImpl;->mWiFiNetworkLock:Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;->lock()V

    return-void
.end method

.method public lockWiFiConnection()V
    .locals 1

    .line 76
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogatorImpl;->mWiFiConnectionLock:Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;->lock()V

    return-void
.end method

.method public unlockWiFi()V
    .locals 1

    .line 60
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogatorImpl;->mWiFiNetworkLock:Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;->unlock()V

    return-void
.end method

.method public unlockWiFiConnection()V
    .locals 1

    .line 84
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/WiFiInterrogatorImpl;->mWiFiConnectionLock:Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLock;->unlock()V

    return-void
.end method
