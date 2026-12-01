.class public Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;
.super Landroidx/lifecycle/LiveData;
.source "NetworkPropsLiveData.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/lifecycle/LiveData<",
        "Ljava/util/Map<",
        "Landroid/net/Network;",
        "Lcz/acrobits/libsoftphone/internal/service/network/NetworkProps;",
        ">;>;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mConnectivityManager:Landroid/net/ConnectivityManager;

.field private final mNetworkChangedCallback:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;

.field private final mNetworkRequest:Landroid/net/NetworkRequest;


# direct methods
.method public static synthetic $r8$lambda$_xcjpKu8rRCaNEcc1aJbV82vm3M(Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;Ljava/util/Map;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;->onNetworkChange(Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;Ljava/util/Map;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 17
    const-class v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkLog;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/net/ConnectivityManager;Landroid/net/NetworkRequest;)V
    .locals 2

    .line 27
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    invoke-direct {p0, v0}, Landroidx/lifecycle/LiveData;-><init>(Ljava/lang/Object;)V

    .line 21
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;)V

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;-><init>(Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeListener;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;->mNetworkChangedCallback:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;

    .line 29
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;->mConnectivityManager:Landroid/net/ConnectivityManager;

    .line 30
    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;->mNetworkRequest:Landroid/net/NetworkRequest;

    return-void
.end method

.method private onNetworkChange(Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback$NetworkChangeEventType;Ljava/util/Map;)V
    .locals 3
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

    .line 55
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-interface {p2, v0}, Ljava/util/Map;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 58
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "onNetworkChange: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string p1, ": "

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 59
    invoke-virtual {p0, p2}, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;->postValue(Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method protected onActive()V
    .locals 3

    .line 38
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Adding network callback"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 39
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;->mConnectivityManager:Landroid/net/ConnectivityManager;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;->mNetworkRequest:Landroid/net/NetworkRequest;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;->mNetworkChangedCallback:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;

    invoke-virtual {v0, v1, v2}, Landroid/net/ConnectivityManager;->registerNetworkCallback(Landroid/net/NetworkRequest;Landroid/net/ConnectivityManager$NetworkCallback;)V

    return-void
.end method

.method protected onInactive()V
    .locals 2

    .line 47
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Removing network callback"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 48
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;->mConnectivityManager:Landroid/net/ConnectivityManager;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/network/NetworkPropsLiveData;->mNetworkChangedCallback:Lcz/acrobits/libsoftphone/internal/service/network/NetworkChangedCallback;

    invoke-virtual {v0, v1}, Landroid/net/ConnectivityManager;->unregisterNetworkCallback(Landroid/net/ConnectivityManager$NetworkCallback;)V

    return-void
.end method
