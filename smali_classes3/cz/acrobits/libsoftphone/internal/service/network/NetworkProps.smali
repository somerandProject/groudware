.class public final Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;
.super Ljava/lang/Object;
.source "NetworkProps.java"


# instance fields
.field private mBlocked:Ljava/lang/Boolean;

.field private mCapabilities:Ljava/util/EnumSet;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;",
            ">;"
        }
    .end annotation
.end field

.field private mLinkProperties:Landroid/net/LinkProperties;

.field private mLost:Z

.field private mMaxMsToLive:Ljava/lang/Integer;

.field private final mNetwork:Landroid/net/Network;

.field private mNetworkCapabilities:Landroid/net/NetworkCapabilities;

.field private mTransportTypes:Ljava/util/EnumSet;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Landroid/net/Network;)V
    .locals 1

    .line 86
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 25
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mTransportTypes:Ljava/util/EnumSet;

    .line 26
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mCapabilities:Ljava/util/EnumSet;

    .line 27
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mNetworkCapabilities:Landroid/net/NetworkCapabilities;

    .line 29
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLinkProperties:Landroid/net/LinkProperties;

    .line 30
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mMaxMsToLive:Ljava/lang/Integer;

    .line 31
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mBlocked:Ljava/lang/Boolean;

    const/4 v0, 0x0

    .line 32
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLost:Z

    .line 87
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mNetwork:Landroid/net/Network;

    return-void
.end method

.method private constructor <init>(Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;)V
    .locals 1

    .line 93
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 25
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mTransportTypes:Ljava/util/EnumSet;

    .line 26
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mCapabilities:Ljava/util/EnumSet;

    .line 27
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mNetworkCapabilities:Landroid/net/NetworkCapabilities;

    .line 29
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLinkProperties:Landroid/net/LinkProperties;

    .line 30
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mMaxMsToLive:Ljava/lang/Integer;

    .line 31
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mBlocked:Ljava/lang/Boolean;

    const/4 v0, 0x0

    .line 32
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLost:Z

    .line 94
    iget-object v0, p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mNetwork:Landroid/net/Network;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mNetwork:Landroid/net/Network;

    .line 95
    iget-object v0, p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mTransportTypes:Ljava/util/EnumSet;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mTransportTypes:Ljava/util/EnumSet;

    .line 96
    iget-object v0, p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mCapabilities:Ljava/util/EnumSet;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mCapabilities:Ljava/util/EnumSet;

    .line 97
    iget-object v0, p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mNetworkCapabilities:Landroid/net/NetworkCapabilities;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mNetworkCapabilities:Landroid/net/NetworkCapabilities;

    .line 98
    iget-object v0, p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLinkProperties:Landroid/net/LinkProperties;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLinkProperties:Landroid/net/LinkProperties;

    .line 99
    iget-object v0, p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mMaxMsToLive:Ljava/lang/Integer;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mMaxMsToLive:Ljava/lang/Integer;

    .line 100
    iget-object v0, p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mBlocked:Ljava/lang/Boolean;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mBlocked:Ljava/lang/Boolean;

    .line 101
    iget-boolean p1, p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLost:Z

    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLost:Z

    return-void
.end method

.method static synthetic lambda$toString$0(Ljava/lang/StringBuilder;Ljava/lang/Boolean;)V
    .locals 1

    const-string v0, "blocked:"

    .line 172
    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 173
    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string p1, " "

    .line 174
    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    return-void
.end method

.method static synthetic lambda$toString$1(Ljava/lang/StringBuilder;Ljava/util/EnumSet;)V
    .locals 1

    const-string v0, "caps:"

    .line 179
    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string p1, " "

    .line 180
    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    return-void
.end method

.method static synthetic lambda$toString$2(Ljava/lang/StringBuilder;Ljava/util/EnumSet;)V
    .locals 1

    const-string v0, "transport:"

    .line 185
    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string p1, " "

    .line 186
    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    return-void
.end method

.method static synthetic lambda$toString$3(Ljava/lang/StringBuilder;Landroid/net/NetworkCapabilities;)V
    .locals 2

    const-string v0, "up:"

    .line 191
    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Landroid/net/NetworkCapabilities;->getLinkUpstreamBandwidthKbps()I

    move-result v0

    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, "kBps"

    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, " down:"

    .line 192
    invoke-virtual {p0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Landroid/net/NetworkCapabilities;->getLinkDownstreamBandwidthKbps()I

    move-result v1

    invoke-virtual {p0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 194
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1d

    if-lt v0, v1, :cond_0

    const-string v0, " str:"

    .line 196
    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Landroid/net/NetworkCapabilities;->getSignalStrength()I

    move-result p1

    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string p1, "dBm"

    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    :cond_0
    const-string p1, " "

    .line 198
    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    return-void
.end method

.method static synthetic lambda$toString$4(Landroid/net/RouteInfo;)Ljava/lang/String;
    .locals 2

    .line 215
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    .line 216
    invoke-virtual {p0}, Landroid/net/RouteInfo;->isDefaultRoute()Z

    move-result v1

    if-eqz v1, :cond_0

    const-string v1, "default"

    .line 217
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    goto :goto_0

    .line 219
    :cond_0
    invoke-virtual {p0}, Landroid/net/RouteInfo;->getDestination()Landroid/net/IpPrefix;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    :goto_0
    const-string v1, "-via-"

    .line 222
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p0}, Landroid/net/RouteInfo;->getGateway()Ljava/net/InetAddress;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, "-dev-"

    .line 223
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p0}, Landroid/net/RouteInfo;->getInterface()Ljava/lang/String;

    move-result-object p0

    invoke-virtual {v0, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 224
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$toString$5(Ljava/lang/StringBuilder;Landroid/net/LinkProperties;)V
    .locals 3

    const-string v0, "link"

    .line 202
    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, " iface:"

    .line 203
    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Landroid/net/LinkProperties;->getInterfaceName()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, " addrs:"

    .line 204
    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Landroid/net/LinkProperties;->getLinkAddresses()Ljava/util/List;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda6;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    const-string v1, ","

    invoke-static {v1}, Lj$/util/stream/Collectors;->joining(Ljava/lang/CharSequence;)Lj$/util/stream/Collector;

    move-result-object v2

    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, " dom:"

    .line 205
    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Landroid/net/LinkProperties;->getDomains()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 207
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x1e

    if-lt v0, v2, :cond_0

    .line 209
    invoke-virtual {p1}, Landroid/net/LinkProperties;->getDhcpServerAddress()Ljava/net/Inet4Address;

    move-result-object v0

    if-eqz v0, :cond_0

    const-string v2, " dhcp:"

    .line 211
    invoke-virtual {p0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    :cond_0
    const-string v0, " route:"

    .line 214
    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Landroid/net/LinkProperties;->getRoutes()Ljava/util/List;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda7;

    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 225
    invoke-static {v1}, Lj$/util/stream/Collectors;->joining(Ljava/lang/CharSequence;)Lj$/util/stream/Collector;

    move-result-object v2

    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    .line 214
    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, " dns:"

    .line 226
    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Landroid/net/LinkProperties;->getDnsServers()Ljava/util/List;

    move-result-object p1

    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda8;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda8;

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p1

    invoke-static {v1}, Lj$/util/stream/Collectors;->joining(Ljava/lang/CharSequence;)Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, " "

    .line 227
    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    return-void
.end method

.method static synthetic lambda$toString$6(Ljava/lang/StringBuilder;Ljava/lang/Integer;)V
    .locals 1

    const-string v0, "loosing in "

    .line 232
    invoke-virtual {p0, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string p1, "ms"

    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, " "

    .line 233
    invoke-virtual {p0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    return-void
.end method


# virtual methods
.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    .line 246
    :cond_0
    instance-of v1, p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    .line 248
    :cond_1
    check-cast p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    .line 249
    iget-boolean v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLost:Z

    iget-boolean v3, p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLost:Z

    if-ne v1, v3, :cond_2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mNetwork:Landroid/net/Network;

    iget-object v3, p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mNetwork:Landroid/net/Network;

    .line 250
    invoke-virtual {v1, v3}, Landroid/net/Network;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mTransportTypes:Ljava/util/EnumSet;

    iget-object v3, p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mTransportTypes:Ljava/util/EnumSet;

    .line 251
    invoke-static {v1, v3}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mCapabilities:Ljava/util/EnumSet;

    iget-object v3, p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mCapabilities:Ljava/util/EnumSet;

    .line 252
    invoke-static {v1, v3}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mNetworkCapabilities:Landroid/net/NetworkCapabilities;

    iget-object v3, p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mNetworkCapabilities:Landroid/net/NetworkCapabilities;

    .line 253
    invoke-static {v1, v3}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLinkProperties:Landroid/net/LinkProperties;

    iget-object v3, p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLinkProperties:Landroid/net/LinkProperties;

    .line 254
    invoke-static {v1, v3}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mMaxMsToLive:Ljava/lang/Integer;

    iget-object v3, p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mMaxMsToLive:Ljava/lang/Integer;

    .line 255
    invoke-static {v1, v3}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mBlocked:Ljava/lang/Boolean;

    iget-object p1, p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mBlocked:Ljava/lang/Boolean;

    .line 256
    invoke-static {v1, p1}, Ljava/util/Objects;->equals(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_2

    goto :goto_0

    :cond_2
    move v0, v2

    :goto_0
    return v0
.end method

.method public getAndroidNetworkCapabilities()Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Landroid/net/NetworkCapabilities;",
            ">;"
        }
    .end annotation

    .line 59
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mNetworkCapabilities:Landroid/net/NetworkCapabilities;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method public getBlocked()Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .line 80
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mBlocked:Ljava/lang/Boolean;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method public getLinkProperties()Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Landroid/net/LinkProperties;",
            ">;"
        }
    .end annotation

    .line 66
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLinkProperties:Landroid/net/LinkProperties;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method public getMaxMsToLive()Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .line 73
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mMaxMsToLive:Ljava/lang/Integer;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method public getNetwork()Landroid/net/Network;
    .locals 1

    .line 38
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mNetwork:Landroid/net/Network;

    return-object v0
.end method

.method public getNetworkCapabilities()Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;",
            ">;>;"
        }
    .end annotation

    .line 52
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mCapabilities:Ljava/util/EnumSet;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method public getTransportTypes()Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;",
            ">;>;"
        }
    .end annotation

    .line 45
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mTransportTypes:Ljava/util/EnumSet;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method public hashCode()I
    .locals 3

    const/16 v0, 0x8

    new-array v0, v0, [Ljava/lang/Object;

    .line 264
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mNetwork:Landroid/net/Network;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mTransportTypes:Ljava/util/EnumSet;

    const/4 v2, 0x1

    aput-object v1, v0, v2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mCapabilities:Ljava/util/EnumSet;

    const/4 v2, 0x2

    aput-object v1, v0, v2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mNetworkCapabilities:Landroid/net/NetworkCapabilities;

    const/4 v2, 0x3

    aput-object v1, v0, v2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLinkProperties:Landroid/net/LinkProperties;

    const/4 v2, 0x4

    aput-object v1, v0, v2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mMaxMsToLive:Ljava/lang/Integer;

    const/4 v2, 0x5

    aput-object v1, v0, v2

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mBlocked:Ljava/lang/Boolean;

    const/4 v2, 0x6

    aput-object v1, v0, v2

    iget-boolean v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLost:Z

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    const/4 v2, 0x7

    aput-object v1, v0, v2

    invoke-static {v0}, Ljava/util/Objects;->hash([Ljava/lang/Object;)I

    move-result v0

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 3

    .line 162
    new-instance v0, Ljava/lang/StringBuilder;

    const-string v1, "NetworkProps: "

    invoke-direct {v0, v1}, Ljava/lang/StringBuilder;-><init>(Ljava/lang/String;)V

    .line 164
    iget-boolean v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLost:Z

    if-eqz v1, :cond_0

    const-string v1, "lost"

    .line 166
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 167
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 170
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->getBlocked()Lj$/util/Optional;

    move-result-object v1

    new-instance v2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda2;

    invoke-direct {v2, v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda2;-><init>(Ljava/lang/StringBuilder;)V

    invoke-virtual {v1, v2}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 177
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->getNetworkCapabilities()Lj$/util/Optional;

    move-result-object v1

    new-instance v2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda4;

    invoke-direct {v2, v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda4;-><init>(Ljava/lang/StringBuilder;)V

    invoke-virtual {v1, v2}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 183
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->getTransportTypes()Lj$/util/Optional;

    move-result-object v1

    new-instance v2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda5;

    invoke-direct {v2, v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda5;-><init>(Ljava/lang/StringBuilder;)V

    invoke-virtual {v1, v2}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 189
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->getAndroidNetworkCapabilities()Lj$/util/Optional;

    move-result-object v1

    new-instance v2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda1;

    invoke-direct {v2, v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda1;-><init>(Ljava/lang/StringBuilder;)V

    invoke-virtual {v1, v2}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 201
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->getLinkProperties()Lj$/util/Optional;

    move-result-object v1

    new-instance v2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda0;

    invoke-direct {v2, v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda0;-><init>(Ljava/lang/StringBuilder;)V

    invoke-virtual {v1, v2}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 230
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->getMaxMsToLive()Lj$/util/Optional;

    move-result-object v1

    new-instance v2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda3;

    invoke-direct {v2, v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps$$ExternalSyntheticLambda3;-><init>(Ljava/lang/StringBuilder;)V

    invoke-virtual {v1, v2}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 236
    invoke-virtual {v0}, Ljava/lang/StringBuilder;->length()I

    move-result v1

    add-int/lit8 v1, v1, -0x1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->deleteCharAt(I)Ljava/lang/StringBuilder;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public withNewBlockedStatus(Z)Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;
    .locals 1

    .line 131
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;-><init>(Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;)V

    .line 132
    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    iput-object p1, v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mBlocked:Ljava/lang/Boolean;

    return-object v0
.end method

.method public withNewLinkProperties(Landroid/net/LinkProperties;)Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;
    .locals 1

    .line 121
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;-><init>(Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;)V

    .line 122
    iput-object p1, v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLinkProperties:Landroid/net/LinkProperties;

    return-object v0
.end method

.method public withNewLoosing(I)Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;
    .locals 1

    .line 141
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;-><init>(Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;)V

    .line 142
    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    iput-object p1, v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mMaxMsToLive:Ljava/lang/Integer;

    return-object v0
.end method

.method public withNewLost()Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;
    .locals 2

    .line 151
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;-><init>(Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;)V

    const/4 v1, 0x1

    .line 152
    iput-boolean v1, v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mLost:Z

    return-object v0
.end method

.method public withNewNetworkCapabilities(Landroid/net/NetworkCapabilities;)Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;
    .locals 2

    .line 109
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;-><init>(Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;)V

    .line 110
    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->fromNetworkCapabilities(Landroid/net/NetworkCapabilities;)Ljava/util/EnumSet;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mTransportTypes:Ljava/util/EnumSet;

    .line 111
    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->fromNetworkCapabilities(Landroid/net/NetworkCapabilities;)Ljava/util/EnumSet;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mCapabilities:Ljava/util/EnumSet;

    .line 112
    iput-object p1, v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->mNetworkCapabilities:Landroid/net/NetworkCapabilities;

    return-object v0
.end method
