.class public final Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshotFactory;
.super Ljava/lang/Object;
.source "NetworkSnapshotFactory.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 25
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshotFactory;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLog;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshotFactory;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 30
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static buildNetworkSnapshot(Landroid/net/ConnectivityManager;)Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot;
    .locals 12

    .line 37
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;-><init>()V

    .line 39
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshotFactory;->getCurrentNetworks(Landroid/net/ConnectivityManager;)Ljava/util/List;

    move-result-object v1

    .line 41
    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_a

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Landroid/net/Network;

    .line 43
    invoke-virtual {p0, v2}, Landroid/net/ConnectivityManager;->getNetworkInfo(Landroid/net/Network;)Landroid/net/NetworkInfo;

    move-result-object v3

    if-eqz v3, :cond_9

    .line 44
    invoke-virtual {v3}, Landroid/net/NetworkInfo;->isConnected()Z

    move-result v4

    if-nez v4, :cond_0

    goto/16 :goto_4

    .line 50
    :cond_0
    invoke-virtual {p0, v2}, Landroid/net/ConnectivityManager;->getLinkProperties(Landroid/net/Network;)Landroid/net/LinkProperties;

    move-result-object v4

    const-string v5, "Ignoring network "

    if-nez v4, :cond_1

    .line 53
    sget-object v2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshotFactory;->LOG:Lcz/acrobits/ali/Log;

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v3, " with null link properties"

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    goto :goto_0

    .line 57
    :cond_1
    invoke-virtual {p0, v2}, Landroid/net/ConnectivityManager;->getNetworkCapabilities(Landroid/net/Network;)Landroid/net/NetworkCapabilities;

    move-result-object v6

    invoke-static {v6}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->fromNetworkCapabilities(Landroid/net/NetworkCapabilities;)Ljava/util/EnumSet;

    move-result-object v6

    .line 58
    invoke-virtual {p0, v2}, Landroid/net/ConnectivityManager;->getNetworkCapabilities(Landroid/net/Network;)Landroid/net/NetworkCapabilities;

    move-result-object v7

    invoke-static {v7}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->fromNetworkCapabilities(Landroid/net/NetworkCapabilities;)Ljava/util/EnumSet;

    move-result-object v7

    .line 60
    invoke-virtual {v4}, Landroid/net/LinkProperties;->getInterfaceName()Ljava/lang/String;

    move-result-object v8

    if-nez v8, :cond_2

    .line 63
    sget-object v2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshotFactory;->LOG:Lcz/acrobits/ali/Log;

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "Ignoring unknown network + "

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    goto :goto_0

    .line 67
    :cond_2
    invoke-static {v7}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshotFactory;->collapseNetworkTransport(Ljava/util/EnumSet;)Lcz/acrobits/ali/net/NativeTransport;

    move-result-object v9

    if-nez v9, :cond_3

    .line 70
    sget-object v2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshotFactory;->LOG:Lcz/acrobits/ali/Log;

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v3, " with unsupported transport "

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    goto/16 :goto_0

    .line 74
    :cond_3
    sget-object v5, Lcz/acrobits/ali/net/NativeTransport;->Cellular:Lcz/acrobits/ali/net/NativeTransport;

    if-ne v9, v5, :cond_4

    sget-object v5, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->Internet:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    invoke-virtual {v6, v5}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result v5

    if-nez v5, :cond_4

    .line 76
    sget-object v2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshotFactory;->LOG:Lcz/acrobits/ali/Log;

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "Ignoring mobile network without internet capability: "

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    goto/16 :goto_0

    .line 81
    :cond_4
    sget-object v3, Lcz/acrobits/ali/net/NativeTransport;->VPN:Lcz/acrobits/ali/net/NativeTransport;

    if-ne v9, v3, :cond_5

    .line 82
    invoke-static {v7}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshotFactory;->getTransportsIgnoringVPN(Ljava/util/EnumSet;)Lcz/acrobits/ali/net/NativeTransport;

    move-result-object v3

    goto :goto_1

    :cond_5
    const/4 v3, 0x0

    .line 86
    :goto_1
    sget v5, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v6, 0x17

    if-lt v5, v6, :cond_6

    invoke-virtual {v2}, Landroid/net/Network;->getNetworkHandle()J

    move-result-wide v5

    goto :goto_2

    :cond_6
    const-wide/16 v5, 0x0

    .line 88
    :goto_2
    invoke-virtual {v4}, Landroid/net/LinkProperties;->getLinkAddresses()Ljava/util/List;

    move-result-object v2

    invoke-interface {v2}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :goto_3
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v7

    if-eqz v7, :cond_8

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v7

    check-cast v7, Landroid/net/LinkAddress;

    .line 90
    invoke-virtual {v7}, Landroid/net/LinkAddress;->getAddress()Ljava/net/InetAddress;

    move-result-object v10

    .line 91
    invoke-virtual {v10}, Ljava/net/InetAddress;->isLinkLocalAddress()Z

    move-result v11

    if-eqz v11, :cond_7

    goto :goto_3

    .line 95
    :cond_7
    new-instance v11, Lcz/acrobits/ali/net/InterfaceInfo$Builder;

    invoke-direct {v11}, Lcz/acrobits/ali/net/InterfaceInfo$Builder;-><init>()V

    .line 96
    invoke-virtual {v11, v8}, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->setName(Ljava/lang/String;)Lcz/acrobits/ali/net/InterfaceInfo$Builder;

    move-result-object v11

    .line 97
    invoke-virtual {v11, v9}, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->setTransport(Lcz/acrobits/ali/net/NativeTransport;)Lcz/acrobits/ali/net/InterfaceInfo$Builder;

    move-result-object v11

    .line 98
    invoke-virtual {v11, v3}, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->setUnderlyingTransport(Lcz/acrobits/ali/net/NativeTransport;)Lcz/acrobits/ali/net/InterfaceInfo$Builder;

    move-result-object v11

    .line 99
    invoke-virtual {v11, v5, v6}, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->setNetworkHandle(J)Lcz/acrobits/ali/net/InterfaceInfo$Builder;

    move-result-object v11

    .line 100
    invoke-virtual {v11, v10}, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->setAddress(Ljava/net/InetAddress;)Lcz/acrobits/ali/net/InterfaceInfo$Builder;

    move-result-object v10

    .line 101
    invoke-virtual {v7}, Landroid/net/LinkAddress;->getPrefixLength()I

    move-result v7

    int-to-short v7, v7

    invoke-virtual {v10, v7}, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->setMask(S)Lcz/acrobits/ali/net/InterfaceInfo$Builder;

    move-result-object v7

    .line 102
    invoke-virtual {v7}, Lcz/acrobits/ali/net/InterfaceInfo$Builder;->build()Lcz/acrobits/ali/net/InterfaceInfo;

    move-result-object v7

    .line 104
    invoke-virtual {v0, v7}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;->addNetworkInterface(Lcz/acrobits/ali/net/InterfaceInfo;)Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;

    goto :goto_3

    .line 107
    :cond_8
    invoke-virtual {v4}, Landroid/net/LinkProperties;->getDnsServers()Ljava/util/List;

    move-result-object v2

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;->addNameServers(Ljava/util/List;)Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;

    goto/16 :goto_0

    .line 46
    :cond_9
    :goto_4
    sget-object v2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshotFactory;->LOG:Lcz/acrobits/ali/Log;

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "Ignoring disconnected network "

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    goto/16 :goto_0

    .line 110
    :cond_a
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot$Builder;->build()Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot;

    move-result-object p0

    .line 111
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshotFactory;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Built network snapshot: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-object p0
.end method

.method private static collapseNetworkTransport(Ljava/util/EnumSet;)Lcz/acrobits/ali/net/NativeTransport;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;",
            ">;)",
            "Lcz/acrobits/ali/net/NativeTransport;"
        }
    .end annotation

    .line 145
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->VPN:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    invoke-virtual {p0, v0}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 146
    sget-object p0, Lcz/acrobits/ali/net/NativeTransport;->VPN:Lcz/acrobits/ali/net/NativeTransport;

    return-object p0

    .line 147
    :cond_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshotFactory;->getTransportsIgnoringVPN(Ljava/util/EnumSet;)Lcz/acrobits/ali/net/NativeTransport;

    move-result-object p0

    return-object p0
.end method

.method private static getCurrentNetworks(Landroid/net/ConnectivityManager;)Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/net/ConnectivityManager;",
            ")",
            "Ljava/util/List<",
            "Landroid/net/Network;",
            ">;"
        }
    .end annotation

    .line 119
    invoke-virtual {p0}, Landroid/net/ConnectivityManager;->getAllNetworks()[Landroid/net/Network;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v0

    .line 121
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x17

    if-gt v1, v2, :cond_0

    return-object v0

    .line 126
    :cond_0
    invoke-virtual {p0}, Landroid/net/ConnectivityManager;->getActiveNetwork()Landroid/net/Network;

    move-result-object p0

    if-nez p0, :cond_1

    return-object v0

    .line 130
    :cond_1
    invoke-interface {v0, p0}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return-object v0

    .line 135
    :cond_2
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1, v0}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    .line 136
    invoke-interface {v1, p0}, Ljava/util/List;->remove(Ljava/lang/Object;)Z

    const/4 v0, 0x0

    .line 137
    invoke-interface {v1, v0, p0}, Ljava/util/List;->add(ILjava/lang/Object;)V

    return-object v1
.end method

.method private static getTransportsIgnoringVPN(Ljava/util/EnumSet;)Lcz/acrobits/ali/net/NativeTransport;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;",
            ">;)",
            "Lcz/acrobits/ali/net/NativeTransport;"
        }
    .end annotation

    .line 155
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->WiFi:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    invoke-virtual {p0, v0}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_4

    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->WifiAware:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    invoke-virtual {p0, v0}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_4

    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->LoWPAN:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    invoke-virtual {p0, v0}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_4

    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Bluetooth:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    invoke-virtual {p0, v0}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_1

    .line 157
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Ethernet:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    invoke-virtual {p0, v0}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_3

    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->USB:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    invoke-virtual {p0, v0}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_3

    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Thread:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    invoke-virtual {p0, v0}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    goto :goto_0

    .line 159
    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Cellular:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    invoke-virtual {p0, v0}, Ljava/util/EnumSet;->contains(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_2

    .line 160
    sget-object p0, Lcz/acrobits/ali/net/NativeTransport;->Cellular:Lcz/acrobits/ali/net/NativeTransport;

    return-object p0

    :cond_2
    const/4 p0, 0x0

    return-object p0

    .line 158
    :cond_3
    :goto_0
    sget-object p0, Lcz/acrobits/ali/net/NativeTransport;->Cable:Lcz/acrobits/ali/net/NativeTransport;

    return-object p0

    .line 156
    :cond_4
    :goto_1
    sget-object p0, Lcz/acrobits/ali/net/NativeTransport;->WiFi:Lcz/acrobits/ali/net/NativeTransport;

    return-object p0
.end method
