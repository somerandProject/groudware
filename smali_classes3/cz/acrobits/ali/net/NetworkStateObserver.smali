.class public final Lcz/acrobits/ali/net/NetworkStateObserver;
.super Ljava/lang/Object;
.source "NetworkStateObserver.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final sObserverIdentityMap:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcz/acrobits/ali/net/OnNetworkParametersChanged;",
            "Landroidx/lifecycle/Observer<",
            "Ljava/util/Map<",
            "Landroid/net/Network;",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;",
            ">;>;>;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 36
    const-class v0, Lcz/acrobits/ali/net/NetworkStateObserver;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLog;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/ali/net/NetworkStateObserver;->LOG:Lcz/acrobits/ali/Log;

    .line 37
    new-instance v0, Ljava/util/IdentityHashMap;

    invoke-direct {v0}, Ljava/util/IdentityHashMap;-><init>()V

    invoke-static {v0}, Lj$/util/DesugarCollections;->synchronizedMap(Ljava/util/Map;)Ljava/util/Map;

    move-result-object v0

    sput-object v0, Lcz/acrobits/ali/net/NetworkStateObserver;->sObserverIdentityMap:Ljava/util/Map;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 42
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private static addObserver(Lcz/acrobits/ali/net/OnNetworkParametersChanged;)V
    .locals 4
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 51
    sget-object v0, Lcz/acrobits/ali/net/NetworkStateObserver;->sObserverIdentityMap:Ljava/util/Map;

    invoke-interface {v0, p0}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    return-void

    .line 53
    :cond_0
    invoke-static {p0}, Lcz/acrobits/ali/net/NetworkStateObserver;->createObserver(Lcz/acrobits/ali/net/OnNetworkParametersChanged;)Landroidx/lifecycle/Observer;

    move-result-object v1

    .line 54
    invoke-interface {v0, p0, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 55
    sget-object v0, Lcz/acrobits/ali/net/NetworkStateObserver;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p0, v2, v3

    const-string p0, "Adding observer %s"

    invoke-virtual {v0, p0, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 56
    const-class p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-static {p0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object p0

    check-cast p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-interface {p0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;->getNetworkPropsLiveData()Landroidx/lifecycle/LiveData;

    move-result-object p0

    invoke-virtual {p0, v1}, Landroidx/lifecycle/LiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    return-void
.end method

.method private static createObserver(Lcz/acrobits/ali/net/OnNetworkParametersChanged;)Landroidx/lifecycle/Observer;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/ali/net/OnNetworkParametersChanged;",
            ")",
            "Landroidx/lifecycle/Observer<",
            "Ljava/util/Map<",
            "Landroid/net/Network;",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;",
            ">;>;"
        }
    .end annotation

    .line 84
    new-instance v0, Lcz/acrobits/ali/net/NetworkStateObserver$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/ali/net/NetworkStateObserver$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/ali/net/OnNetworkParametersChanged;)V

    return-object v0
.end method

.method public static getConnectivityManager()Landroid/net/ConnectivityManager;
    .locals 1

    .line 260
    const-class v0, Landroid/net/ConnectivityManager;

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/net/ConnectivityManager;

    return-object v0
.end method

.method public static getDefaultNetworkHandle()J
    .locals 5

    .line 226
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const-wide/16 v1, 0x0

    const/16 v3, 0x17

    if-ge v0, v3, :cond_0

    return-wide v1

    .line 230
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/net/NetworkStateObserver;->getConnectivityManager()Landroid/net/ConnectivityManager;

    move-result-object v0

    .line 231
    invoke-virtual {v0}, Landroid/net/ConnectivityManager;->getActiveNetwork()Landroid/net/Network;

    move-result-object v3

    if-nez v3, :cond_1

    .line 234
    sget-object v0, Lcz/acrobits/ali/net/NetworkStateObserver;->LOG:Lcz/acrobits/ali/Log;

    const-string v3, "No default network available!"

    invoke-virtual {v0, v3}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-wide v1

    .line 239
    :cond_1
    sget-object v1, Lcz/acrobits/ali/net/NetworkStateObserver;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v4, 0x0

    invoke-virtual {v0, v3}, Landroid/net/ConnectivityManager;->getNetworkInfo(Landroid/net/Network;)Landroid/net/NetworkInfo;

    move-result-object v0

    aput-object v0, v2, v4

    const-string v0, "Returning default network %s"

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 241
    invoke-virtual {v3}, Landroid/net/Network;->getNetworkHandle()J

    move-result-wide v0

    return-wide v0
.end method

.method public static getNameServers()Ljava/util/List;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/net/InetAddress;",
            ">;"
        }
    .end annotation

    .line 117
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;->getNetworkSnapshot()Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot;->getNameServers()Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method public static getNetworkHandle(Ljava/net/InetAddress;)J
    .locals 11
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 189
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const-wide/16 v1, 0x0

    const/16 v3, 0x17

    if-ge v0, v3, :cond_0

    return-wide v1

    .line 193
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/net/NetworkStateObserver;->getConnectivityManager()Landroid/net/ConnectivityManager;

    move-result-object v0

    .line 195
    invoke-virtual {v0}, Landroid/net/ConnectivityManager;->getAllNetworks()[Landroid/net/Network;

    move-result-object v3

    array-length v4, v3

    const/4 v5, 0x0

    move v6, v5

    :goto_0
    const/4 v7, 0x1

    if-ge v6, v4, :cond_4

    aget-object v8, v3, v6

    .line 197
    invoke-virtual {v0, v8}, Landroid/net/ConnectivityManager;->getLinkProperties(Landroid/net/Network;)Landroid/net/LinkProperties;

    move-result-object v9

    if-nez v9, :cond_1

    goto :goto_1

    .line 202
    :cond_1
    invoke-virtual {v9}, Landroid/net/LinkProperties;->getLinkAddresses()Ljava/util/List;

    move-result-object v9

    invoke-interface {v9}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v9

    :cond_2
    invoke-interface {v9}, Ljava/util/Iterator;->hasNext()Z

    move-result v10

    if-eqz v10, :cond_3

    invoke-interface {v9}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v10

    check-cast v10, Landroid/net/LinkAddress;

    .line 204
    invoke-virtual {v10}, Landroid/net/LinkAddress;->getAddress()Ljava/net/InetAddress;

    move-result-object v10

    invoke-virtual {v10, p0}, Ljava/net/InetAddress;->equals(Ljava/lang/Object;)Z

    move-result v10

    if-eqz v10, :cond_2

    .line 206
    sget-object v0, Lcz/acrobits/ali/net/NetworkStateObserver;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v7, [Ljava/lang/Object;

    invoke-virtual {p0}, Ljava/net/InetAddress;->toString()Ljava/lang/String;

    move-result-object p0

    aput-object p0, v1, v5

    const-string p0, "Found network handle for interface address %s"

    invoke-virtual {v0, p0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 207
    invoke-virtual {v8}, Landroid/net/Network;->getNetworkHandle()J

    move-result-wide v0

    return-wide v0

    :cond_3
    :goto_1
    add-int/lit8 v6, v6, 0x1

    goto :goto_0

    .line 211
    :cond_4
    sget-object v0, Lcz/acrobits/ali/net/NetworkStateObserver;->LOG:Lcz/acrobits/ali/Log;

    new-array v3, v7, [Ljava/lang/Object;

    invoke-virtual {p0}, Ljava/net/InetAddress;->toString()Ljava/lang/String;

    move-result-object p0

    aput-object p0, v3, v5

    const-string p0, "Failed to find network handle for interface address %s"

    invoke-virtual {v0, p0, v3}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return-wide v1
.end method

.method public static getNetworkInterfaces()Ljava/util/List;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/ali/net/InterfaceInfo;",
            ">;"
        }
    .end annotation

    .line 102
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;->getNetworkSnapshot()Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkSnapshot;->getNetworkInterfaces()Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method public static is464XLATAddress(Ljava/net/InetAddress;)Z
    .locals 4

    .line 248
    instance-of v0, p0, Ljava/net/Inet4Address;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 250
    invoke-virtual {p0}, Ljava/net/InetAddress;->getAddress()[B

    move-result-object p0

    .line 251
    aget-byte v0, p0, v1

    and-int/lit16 v0, v0, 0xff

    const/16 v2, 0xc0

    const/4 v3, 0x1

    if-ne v0, v2, :cond_0

    aget-byte v0, p0, v3

    and-int/lit16 v0, v0, 0xff

    if-nez v0, :cond_0

    const/4 v0, 0x2

    aget-byte v0, p0, v0

    and-int/lit16 v0, v0, 0xff

    if-nez v0, :cond_0

    const/4 v0, 0x3

    aget-byte p0, p0, v0

    and-int/lit16 p0, p0, 0xff

    const/4 v0, 0x4

    if-ne p0, v0, :cond_0

    move v1, v3

    :cond_0
    return v1
.end method

.method static synthetic lambda$createObserver$0(Lcz/acrobits/ali/net/OnNetworkParametersChanged;Ljava/util/Map;)V
    .locals 1

    .line 86
    sget-object p1, Lcz/acrobits/ali/net/NetworkStateObserver;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Network props changed, notifying observer"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 87
    invoke-virtual {p0}, Lcz/acrobits/ali/net/OnNetworkParametersChanged;->run()V

    return-void
.end method

.method private static removeObserver(Lcz/acrobits/ali/net/OnNetworkParametersChanged;)V
    .locals 6
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 65
    sget-object v0, Lcz/acrobits/ali/net/NetworkStateObserver;->sObserverIdentityMap:Ljava/util/Map;

    invoke-interface {v0, p0}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroidx/lifecycle/Observer;

    if-eqz v0, :cond_0

    const/4 v1, 0x1

    const/4 v2, 0x0

    .line 70
    :try_start_0
    sget-object v3, Lcz/acrobits/ali/net/NetworkStateObserver;->LOG:Lcz/acrobits/ali/Log;

    const-string v4, "Removing observer %s"

    new-array v5, v1, [Ljava/lang/Object;

    aput-object p0, v5, v2

    invoke-virtual {v3, v4, v5}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 71
    const-class v3, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-static {v3}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v3

    check-cast v3, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;

    invoke-interface {v3}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkService;->getNetworkPropsLiveData()Landroidx/lifecycle/LiveData;

    move-result-object v3

    invoke-virtual {v3, v0}, Landroidx/lifecycle/LiveData;->removeObserver(Landroidx/lifecycle/Observer;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v0

    .line 75
    sget-object v3, Lcz/acrobits/ali/net/NetworkStateObserver;->LOG:Lcz/acrobits/ali/Log;

    const/4 v4, 0x2

    new-array v4, v4, [Ljava/lang/Object;

    aput-object p0, v4, v2

    aput-object v0, v4, v1

    const-string p0, "Failed to remove observer %s: %s"

    invoke-virtual {v3, p0, v4}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    :cond_0
    :goto_0
    return-void
.end method

.method public static shouldSetSocketNetwork(Ljava/net/InetAddress;)Z
    .locals 8
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 126
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/4 v1, 0x0

    const/16 v2, 0x17

    if-ge v0, v2, :cond_0

    return v1

    .line 130
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/net/NetworkStateObserver;->getConnectivityManager()Landroid/net/ConnectivityManager;

    move-result-object v0

    .line 131
    invoke-virtual {v0}, Landroid/net/ConnectivityManager;->getActiveNetworkInfo()Landroid/net/NetworkInfo;

    move-result-object v2

    if-eqz v2, :cond_7

    .line 132
    invoke-virtual {v2}, Landroid/net/NetworkInfo;->getState()Landroid/net/NetworkInfo$State;

    move-result-object v3

    sget-object v4, Landroid/net/NetworkInfo$State;->CONNECTED:Landroid/net/NetworkInfo$State;

    if-eq v3, v4, :cond_1

    goto :goto_2

    .line 138
    :cond_1
    invoke-virtual {v2}, Landroid/net/NetworkInfo;->getType()I

    move-result v2

    const/4 v3, 0x1

    if-eq v2, v3, :cond_2

    return v1

    .line 151
    :cond_2
    invoke-virtual {v0}, Landroid/net/ConnectivityManager;->getAllNetworks()[Landroid/net/Network;

    move-result-object v2

    array-length v4, v2

    move v5, v1

    :goto_0
    if-ge v5, v4, :cond_6

    aget-object v6, v2, v5

    .line 153
    invoke-virtual {v0, v6}, Landroid/net/ConnectivityManager;->getNetworkCapabilities(Landroid/net/Network;)Landroid/net/NetworkCapabilities;

    move-result-object v7

    if-eqz v7, :cond_5

    .line 154
    invoke-virtual {v7, v1}, Landroid/net/NetworkCapabilities;->hasTransport(I)Z

    move-result v7

    if-nez v7, :cond_3

    goto :goto_1

    .line 157
    :cond_3
    invoke-virtual {v0, v6}, Landroid/net/ConnectivityManager;->getLinkProperties(Landroid/net/Network;)Landroid/net/LinkProperties;

    move-result-object v6

    if-eqz v6, :cond_5

    .line 160
    invoke-virtual {v6}, Landroid/net/LinkProperties;->getLinkAddresses()Ljava/util/List;

    move-result-object v6

    invoke-interface {v6}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v6

    :cond_4
    invoke-interface {v6}, Ljava/util/Iterator;->hasNext()Z

    move-result v7

    if-eqz v7, :cond_5

    invoke-interface {v6}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v7

    check-cast v7, Landroid/net/LinkAddress;

    .line 162
    invoke-virtual {v7}, Landroid/net/LinkAddress;->getAddress()Ljava/net/InetAddress;

    move-result-object v7

    invoke-virtual {v7, p0}, Ljava/net/InetAddress;->equals(Ljava/lang/Object;)Z

    move-result v7

    if-eqz v7, :cond_4

    .line 167
    sget-object p0, Lcz/acrobits/ali/net/NetworkStateObserver;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Desired local address belongs to network with cellular transport."

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return v3

    :cond_5
    :goto_1
    add-int/lit8 v5, v5, 0x1

    goto :goto_0

    :cond_6
    return v1

    .line 134
    :cond_7
    :goto_2
    sget-object p0, Lcz/acrobits/ali/net/NetworkStateObserver;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Default network is in strange state, we shouldn\'t set socket network!"

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return v1
.end method
