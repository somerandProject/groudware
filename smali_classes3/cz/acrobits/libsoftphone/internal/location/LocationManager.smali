.class public Lcz/acrobits/libsoftphone/internal/location/LocationManager;
.super Ljava/lang/Object;
.source "LocationManager.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/location/LocationService$LocationServiceListener;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mLocationService:Lcz/acrobits/libsoftphone/internal/location/LocationService;

.field private mStatus:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

.field private final mSubscriptions:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;",
            "Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;",
            ">;"
        }
    .end annotation
.end field

.field private final mUpdates:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 24
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/location/LocationManager;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 36
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 27
    sget-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Stopped:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mStatus:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    .line 28
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v0}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mUpdates:Landroidx/lifecycle/MutableLiveData;

    .line 29
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mSubscriptions:Ljava/util/Map;

    return-void
.end method

.method private refreshClientUpdateInterval()V
    .locals 3

    .line 125
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mLocationService:Lcz/acrobits/libsoftphone/internal/location/LocationService;

    if-eqz v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mSubscriptions:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_1

    .line 128
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mSubscriptions:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->keySet()Ljava/util/Set;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/location/LocationManager$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/internal/location/LocationManager$$ExternalSyntheticLambda1;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/location/LocationManager$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/libsoftphone/internal/location/LocationManager$$ExternalSyntheticLambda4;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->mapToInt(Lj$/util/function/ToIntFunction;)Lj$/util/stream/IntStream;

    move-result-object v0

    invoke-interface {v0}, Lj$/util/stream/IntStream;->toArray()[I

    move-result-object v0

    .line 129
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mSubscriptions:Ljava/util/Map;

    invoke-interface {v1}, Ljava/util/Map;->keySet()Ljava/util/Set;

    move-result-object v1

    invoke-static {v1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v1

    sget-object v2, Lcz/acrobits/libsoftphone/internal/location/LocationManager$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/libsoftphone/internal/location/LocationManager$$ExternalSyntheticLambda2;

    invoke-interface {v1, v2}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v1

    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v2

    invoke-interface {v1, v2}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Set;

    .line 131
    invoke-static {v0}, Lcz/acrobits/ali/Util;->gcd([I)I

    move-result v0

    const/16 v2, 0x3e8

    mul-int/2addr v0, v2

    if-gtz v0, :cond_1

    goto :goto_0

    :cond_1
    const/16 v2, 0xfa

    .line 137
    invoke-static {v0, v2}, Ljava/lang/Math;->max(II)I

    move-result v2

    .line 139
    :goto_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mLocationService:Lcz/acrobits/libsoftphone/internal/location/LocationService;

    invoke-virtual {v0, v2}, Lcz/acrobits/libsoftphone/internal/location/LocationService;->setClientUpdateIntervalMs(I)V

    .line 140
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mLocationService:Lcz/acrobits/libsoftphone/internal/location/LocationService;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/location/LocationService;->setUseCases(Ljava/util/Set;)V

    :cond_2
    :goto_1
    return-void
.end method


# virtual methods
.method public getLastLocation()Lcz/acrobits/libsoftphone/internal/location/LocationData;
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 178
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mUpdates:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;

    .line 180
    instance-of v1, v0, Lcz/acrobits/libsoftphone/internal/location/LocationData;

    if-eqz v1, :cond_0

    .line 181
    check-cast v0, Lcz/acrobits/libsoftphone/internal/location/LocationData;

    return-object v0

    :cond_0
    const/4 v0, 0x0

    return-object v0
.end method

.method public getStatus()Lcz/acrobits/libsoftphone/internal/location/LocationStatus;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 192
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mStatus:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    return-object v0
.end method

.method public synthetic lambda$start$0$cz-acrobits-libsoftphone-internal-location-LocationManager()V
    .locals 4

    .line 71
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->getInstance()Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/location/LocationManager$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/libsoftphone/internal/location/LocationManager$$ExternalSyntheticLambda3;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->start(Lj$/util/function/Supplier;)Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;

    move-result-object v0

    .line 72
    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;->isSuccess()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 73
    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;->get()Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/location/LocationService;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mLocationService:Lcz/acrobits/libsoftphone/internal/location/LocationService;

    .line 84
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->refreshClientUpdateInterval()V

    .line 85
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mLocationService:Lcz/acrobits/libsoftphone/internal/location/LocationService;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/internal/location/LocationService;->setServiceListener(Lcz/acrobits/libsoftphone/internal/location/LocationService$LocationServiceListener;)V

    return-void

    .line 76
    :cond_0
    sget-object v1, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Could not start LocationService due to : "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;->getError()Ljava/lang/Throwable;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v3, v0

    check-cast v3, Ljava/lang/Throwable;

    invoke-virtual {v0}, Ljava/lang/Throwable;->getMessage()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 77
    sget-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Error:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mStatus:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    .line 80
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mUpdates:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->getLastLocation()Lcz/acrobits/libsoftphone/internal/location/LocationData;

    move-result-object v1

    if-eqz v1, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->getLastLocation()Lcz/acrobits/libsoftphone/internal/location/LocationData;

    move-result-object v1

    goto :goto_0

    :cond_1
    new-instance v1, Lcz/acrobits/libsoftphone/internal/location/LocationUpdate$Unknown;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/internal/location/LocationUpdate$Unknown;-><init>()V

    :goto_0
    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method public onLocationUpdate(Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;)V
    .locals 1

    .line 112
    instance-of v0, p1, Lcz/acrobits/libsoftphone/internal/location/LocationData;

    if-eqz v0, :cond_0

    .line 113
    sget-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Started:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mStatus:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    goto :goto_0

    .line 115
    :cond_0
    instance-of v0, p1, Lcz/acrobits/libsoftphone/internal/location/LocationUpdate$Unknown;

    if-eqz v0, :cond_1

    .line 116
    sget-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Error:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mStatus:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    .line 118
    :cond_1
    :goto_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mUpdates:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method public start()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 45
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mStatus:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Starting:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    if-eq v0, v1, :cond_3

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mStatus:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Started:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const-string v0, "android.permission.ACCESS_FINE_LOCATION"

    .line 48
    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->checkPermission(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 50
    sget-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Could not start LocationManager, because the appropriate permissions were not set!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 51
    sget-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Stopped:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mStatus:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    return-void

    .line 55
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->isLocationEnabled()Z

    move-result v0

    if-nez v0, :cond_2

    .line 57
    sget-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Could not start LocationManager, because the location is disabled in device settings."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 58
    sget-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Stopped:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mStatus:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    return-void

    .line 62
    :cond_2
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mLocationService:Lcz/acrobits/libsoftphone/internal/location/LocationService;

    if-nez v0, :cond_3

    .line 64
    sget-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Starting:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mStatus:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    .line 67
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mUpdates:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->getLastLocation()Lcz/acrobits/libsoftphone/internal/location/LocationData;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 69
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/location/LocationManager$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/internal/location/LocationManager$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/location/LocationManager;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    :cond_3
    :goto_0
    return-void
.end method

.method public stop()V
    .locals 4
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 96
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mLocationService:Lcz/acrobits/libsoftphone/internal/location/LocationService;

    if-eqz v0, :cond_1

    .line 98
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->getInstance()Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mLocationService:Lcz/acrobits/libsoftphone/internal/location/LocationService;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->stop(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;)Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;

    move-result-object v0

    .line 99
    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;->isSuccess()Z

    move-result v1

    if-nez v1, :cond_0

    .line 100
    sget-object v1, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Could not stop LocationService due to : "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;->getError()Ljava/lang/Throwable;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v3, v0

    check-cast v3, Ljava/lang/Throwable;

    invoke-virtual {v0}, Ljava/lang/Throwable;->getMessage()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    :cond_0
    const/4 v0, 0x0

    .line 102
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mLocationService:Lcz/acrobits/libsoftphone/internal/location/LocationService;

    .line 104
    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationStatus;->Stopped:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mStatus:Lcz/acrobits/libsoftphone/internal/location/LocationStatus;

    return-void
.end method

.method public subscribeForLocationUpdates(Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;)V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 149
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mSubscriptions:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 152
    :cond_0
    new-instance v0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mUpdates:Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v0, v1, p1}, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;-><init>(Landroidx/lifecycle/LiveData;Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;)V

    .line 153
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->activate()V

    .line 154
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mSubscriptions:Ljava/util/Map;

    invoke-interface {v1, p1, v0}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 155
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->refreshClientUpdateInterval()V

    return-void
.end method

.method public unSubscribeFromLocationUpdates(Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 164
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->mSubscriptions:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;

    if-eqz p1, :cond_0

    .line 167
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->close()V

    .line 168
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/location/LocationManager;->refreshClientUpdateInterval()V

    :cond_0
    return-void
.end method
