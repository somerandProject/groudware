.class public final Lcz/acrobits/libsoftphone/internal/service/network/NetworkRequestFactory;
.super Ljava/lang/Object;
.source "NetworkRequestFactory.java"


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private static addCapabilities(Landroid/net/NetworkRequest$Builder;Ljava/util/EnumSet;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/net/NetworkRequest$Builder;",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;",
            ">;)V"
        }
    .end annotation

    .line 41
    invoke-virtual {p1}, Ljava/util/EnumSet;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    .line 42
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->toNetworkCapabilitiesConstant()I

    move-result v0

    invoke-virtual {p0, v0}, Landroid/net/NetworkRequest$Builder;->addCapability(I)Landroid/net/NetworkRequest$Builder;

    goto :goto_0

    :cond_0
    return-void
.end method

.method private static addTransportTypes(Landroid/net/NetworkRequest$Builder;Ljava/util/EnumSet;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/net/NetworkRequest$Builder;",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;",
            ">;)V"
        }
    .end annotation

    .line 49
    invoke-virtual {p1}, Ljava/util/EnumSet;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    .line 50
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->toNetworkTransportConstant()I

    move-result v0

    invoke-virtual {p0, v0}, Landroid/net/NetworkRequest$Builder;->addTransportType(I)Landroid/net/NetworkRequest$Builder;

    goto :goto_0

    :cond_0
    return-void
.end method

.method public static createCellularLock()Landroid/net/NetworkRequest;
    .locals 2

    .line 31
    new-instance v0, Landroid/net/NetworkRequest$Builder;

    invoke-direct {v0}, Landroid/net/NetworkRequest$Builder;-><init>()V

    .line 32
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;->Internet:Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    invoke-static {v1}, Ljava/util/EnumSet;->of(Ljava/lang/Enum;)Ljava/util/EnumSet;

    move-result-object v1

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkRequestFactory;->addCapabilities(Landroid/net/NetworkRequest$Builder;Ljava/util/EnumSet;)V

    .line 33
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Cellular:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    invoke-static {v1}, Ljava/util/EnumSet;->of(Ljava/lang/Enum;)Ljava/util/EnumSet;

    move-result-object v1

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkRequestFactory;->addTransportTypes(Landroid/net/NetworkRequest$Builder;Ljava/util/EnumSet;)V

    .line 34
    invoke-virtual {v0}, Landroid/net/NetworkRequest$Builder;->build()Landroid/net/NetworkRequest;

    move-result-object v0

    return-object v0
.end method

.method public static createDefaultObserver()Landroid/net/NetworkRequest;
    .locals 5

    .line 21
    new-instance v0, Landroid/net/NetworkRequest$Builder;

    invoke-direct {v0}, Landroid/net/NetworkRequest$Builder;-><init>()V

    .line 22
    const-class v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkCapability;

    invoke-static {v1}, Ljava/util/EnumSet;->noneOf(Ljava/lang/Class;)Ljava/util/EnumSet;

    move-result-object v1

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkRequestFactory;->addCapabilities(Landroid/net/NetworkRequest$Builder;Ljava/util/EnumSet;)V

    .line 23
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->WiFi:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    sget-object v2, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Cellular:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    sget-object v3, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->Ethernet:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    sget-object v4, Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;->VPN:Lcz/acrobits/libsoftphone/internal/service/network/NetworkTransportType;

    invoke-static {v1, v2, v3, v4}, Ljava/util/EnumSet;->of(Ljava/lang/Enum;Ljava/lang/Enum;Ljava/lang/Enum;Ljava/lang/Enum;)Ljava/util/EnumSet;

    move-result-object v1

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkRequestFactory;->addTransportTypes(Landroid/net/NetworkRequest$Builder;Ljava/util/EnumSet;)V

    .line 24
    invoke-virtual {v0}, Landroid/net/NetworkRequest$Builder;->build()Landroid/net/NetworkRequest;

    move-result-object v0

    return-object v0
.end method
