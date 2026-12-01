.class public Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;
.super Landroid/net/ConnectivityManager$NetworkCallback;
.source "NetworkChangedCallback.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeListener;,
        Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;
    }
.end annotation


# instance fields
.field private final mListener:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeListener;

.field private final mNetworkPropsMap:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Landroid/net/Network;",
            "Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeListener;)V
    .locals 1

    .line 45
    invoke-direct {p0}, Landroid/net/ConnectivityManager$NetworkCallback;-><init>()V

    .line 19
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->mNetworkPropsMap:Ljava/util/Map;

    const-string v0, "listener must not be null"

    .line 46
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 48
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->mListener:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeListener;

    return-void
.end method

.method private triggerChangeListener(Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;)V
    .locals 3

    .line 127
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->mListener:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeListener;

    new-instance v1, Ljava/util/LinkedHashMap;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->mNetworkPropsMap:Ljava/util/Map;

    invoke-direct {v1, v2}, Ljava/util/LinkedHashMap;-><init>(Ljava/util/Map;)V

    invoke-interface {v0, p1, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeListener;->onNetworkChange(Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;Ljava/util/Map;)V

    return-void
.end method


# virtual methods
.method public onAvailable(Landroid/net/Network;)V
    .locals 2

    .line 56
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->mNetworkPropsMap:Ljava/util/Map;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    invoke-direct {v1, p1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;-><init>(Landroid/net/Network;)V

    invoke-interface {v0, p1, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 58
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->Available:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->triggerChangeListener(Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;)V

    return-void
.end method

.method public onBlockedStatusChanged(Landroid/net/Network;Z)V
    .locals 2

    .line 116
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->mNetworkPropsMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    const-string v1, "props must not be null"

    .line 117
    invoke-static {v0, v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 118
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->mNetworkPropsMap:Ljava/util/Map;

    invoke-virtual {v0, p2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->withNewBlockedStatus(Z)Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    move-result-object p2

    invoke-interface {v1, p1, p2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 120
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->BlockedStatusChanged:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->triggerChangeListener(Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;)V

    return-void
.end method

.method public onCapabilitiesChanged(Landroid/net/Network;Landroid/net/NetworkCapabilities;)V
    .locals 2

    .line 66
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->mNetworkPropsMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    if-nez v0, :cond_0

    .line 69
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->onAvailable(Landroid/net/Network;)V

    .line 70
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->mNetworkPropsMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    .line 72
    :cond_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->mNetworkPropsMap:Ljava/util/Map;

    invoke-virtual {v0, p2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->withNewNetworkCapabilities(Landroid/net/NetworkCapabilities;)Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    move-result-object p2

    invoke-interface {v1, p1, p2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 74
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->CapabilitiesChanged:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->triggerChangeListener(Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;)V

    return-void
.end method

.method public onLinkPropertiesChanged(Landroid/net/Network;Landroid/net/LinkProperties;)V
    .locals 2

    .line 82
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->mNetworkPropsMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    const-string v1, "props must not be null"

    .line 83
    invoke-static {v0, v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 84
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->mNetworkPropsMap:Ljava/util/Map;

    invoke-virtual {v0, p2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->withNewLinkProperties(Landroid/net/LinkProperties;)Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    move-result-object p2

    invoke-interface {v1, p1, p2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 86
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->LinkPropertiesChanged:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->triggerChangeListener(Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;)V

    return-void
.end method

.method public onLosing(Landroid/net/Network;I)V
    .locals 2

    .line 94
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->mNetworkPropsMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    const-string v1, "props must not be null"

    .line 95
    invoke-static {v0, v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 96
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->mNetworkPropsMap:Ljava/util/Map;

    invoke-virtual {v0, p2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;->withNewLoosing(I)Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;

    move-result-object p2

    invoke-interface {v1, p1, p2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 98
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->Losing:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->triggerChangeListener(Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;)V

    return-void
.end method

.method public onLost(Landroid/net/Network;)V
    .locals 1

    .line 106
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->mNetworkPropsMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 108
    sget-object p1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;->Lost:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;->triggerChangeListener(Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;)V

    return-void
.end method
