.class public Lcz/acrobits/libsoftphone/internal/location/LocationService;
.super Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;
.source "LocationService.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/location/LocationService$LocationServiceListener;
    }
.end annotation


# static fields
.field public static final DEFAULT_UPDATE_INTERVAL_MS:I = 0x3e8

.field public static final LOCATION_TIMEOUT_MS:I = 0x3a98

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final MIN_UPDATE_INTERVAL_MS:I = 0xfa


# instance fields
.field private mClient:Lcom/google/android/gms/location/FusedLocationProviderClient;

.field private mClientUpdateIntervalMs:I

.field private final mLocationCallback:Lcom/google/android/gms/location/LocationCallback;

.field private mLocationStateManager:Lcz/acrobits/libsoftphone/internal/location/LocationStateManager;

.field private final mLocationTimeoutCb:Ljava/lang/Runnable;

.field private mServiceListener:Lcz/acrobits/libsoftphone/internal/location/LocationService$LocationServiceListener;

.field private mServiceThread:Landroid/os/HandlerThread;

.field private mUseCases:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/internal/location/LocationUseCase;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static bridge synthetic -$$Nest$fgetmLocationTimeoutCb(Lcz/acrobits/libsoftphone/internal/location/LocationService;)Ljava/lang/Runnable;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mLocationTimeoutCb:Ljava/lang/Runnable;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmServiceListener(Lcz/acrobits/libsoftphone/internal/location/LocationService;)Lcz/acrobits/libsoftphone/internal/location/LocationService$LocationServiceListener;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mServiceListener:Lcz/acrobits/libsoftphone/internal/location/LocationService$LocationServiceListener;

    return-object p0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 29
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/location/LocationService;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 81
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/Privilege;->Location:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    invoke-static {v0}, Ljava/util/EnumSet;->of(Ljava/lang/Enum;)Ljava/util/EnumSet;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;-><init>(Ljava/util/EnumSet;)V

    .line 40
    new-instance v0, Lcz/acrobits/libsoftphone/internal/location/LocationService$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/location/LocationService$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/location/LocationService;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mLocationTimeoutCb:Ljava/lang/Runnable;

    .line 49
    new-instance v0, Lcz/acrobits/libsoftphone/internal/location/LocationService$1;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/location/LocationService$1;-><init>(Lcz/acrobits/libsoftphone/internal/location/LocationService;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mLocationCallback:Lcom/google/android/gms/location/LocationCallback;

    const/16 v0, 0x3e8

    .line 74
    iput v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mClientUpdateIntervalMs:I

    return-void
.end method

.method private postLocationTimeoutCallback()V
    .locals 4

    .line 203
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mLocationTimeoutCb:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 204
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mLocationTimeoutCb:Ljava/lang/Runnable;

    const-wide/16 v2, 0x3a98

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method private startLocationTracking()V
    .locals 4

    .line 158
    new-instance v0, Landroid/os/HandlerThread;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/location/LocationService;->LOG:Lcz/acrobits/ali/Log;

    iget-object v1, v1, Lcz/acrobits/ali/Log;->tag:Ljava/lang/String;

    invoke-direct {v0, v1}, Landroid/os/HandlerThread;-><init>(Ljava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mServiceThread:Landroid/os/HandlerThread;

    .line 159
    invoke-virtual {v0}, Landroid/os/HandlerThread;->start()V

    .line 161
    new-instance v0, Lcom/google/android/gms/location/LocationRequest$Builder;

    iget v1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mClientUpdateIntervalMs:I

    int-to-long v1, v1

    const/16 v3, 0x64

    invoke-direct {v0, v3, v1, v2}, Lcom/google/android/gms/location/LocationRequest$Builder;-><init>(IJ)V

    invoke-virtual {v0}, Lcom/google/android/gms/location/LocationRequest$Builder;->build()Lcom/google/android/gms/location/LocationRequest;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/location/LocationService;->updateLocationRequest(Lcom/google/android/gms/location/LocationRequest;)V

    .line 170
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mClient:Lcom/google/android/gms/location/FusedLocationProviderClient;

    if-eqz v0, :cond_0

    const/4 v1, 0x0

    .line 171
    invoke-interface {v0, v3, v1}, Lcom/google/android/gms/location/FusedLocationProviderClient;->getCurrentLocation(ILcom/google/android/gms/tasks/CancellationToken;)Lcom/google/android/gms/tasks/Task;

    .line 175
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/location/LocationService;->postLocationTimeoutCallback()V

    return-void
.end method

.method private updateLocationRequest(Lcom/google/android/gms/location/LocationRequest;)V
    .locals 3

    .line 193
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mClient:Lcom/google/android/gms/location/FusedLocationProviderClient;

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mServiceThread:Landroid/os/HandlerThread;

    if-eqz v0, :cond_1

    invoke-virtual {v0}, Landroid/os/HandlerThread;->isAlive()Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 196
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mClient:Lcom/google/android/gms/location/FusedLocationProviderClient;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mLocationCallback:Lcom/google/android/gms/location/LocationCallback;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mServiceThread:Landroid/os/HandlerThread;

    invoke-virtual {v2}, Landroid/os/HandlerThread;->getLooper()Landroid/os/Looper;

    move-result-object v2

    invoke-interface {v0, p1, v1, v2}, Lcom/google/android/gms/location/FusedLocationProviderClient;->requestLocationUpdates(Lcom/google/android/gms/location/LocationRequest;Lcom/google/android/gms/location/LocationCallback;Landroid/os/Looper;)Lcom/google/android/gms/tasks/Task;

    :cond_1
    :goto_0
    return-void
.end method


# virtual methods
.method public synthetic lambda$new$0$cz-acrobits-libsoftphone-internal-location-LocationService()V
    .locals 2

    .line 42
    sget-object v0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Location update timeout ran out."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 43
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mServiceListener:Lcz/acrobits/libsoftphone/internal/location/LocationService$LocationServiceListener;

    if-eqz v0, :cond_0

    .line 44
    new-instance v1, Lcz/acrobits/libsoftphone/internal/location/LocationUpdate$Unknown;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/internal/location/LocationUpdate$Unknown;-><init>()V

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/internal/location/LocationService$LocationServiceListener;->onLocationUpdate(Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;)V

    .line 46
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/location/LocationService;->postLocationTimeoutCallback()V

    return-void
.end method

.method public onCreate()V
    .locals 1

    .line 118
    invoke-static {p0}, Lcom/google/android/gms/location/LocationServices;->getFusedLocationProviderClient(Landroid/content/Context;)Lcom/google/android/gms/location/FusedLocationProviderClient;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mClient:Lcom/google/android/gms/location/FusedLocationProviderClient;

    .line 119
    const-class v0, Lcz/acrobits/libsoftphone/internal/location/LocationStateManager;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/location/LocationStateManager;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mLocationStateManager:Lcz/acrobits/libsoftphone/internal/location/LocationStateManager;

    return-void
.end method

.method public onDestroy()V
    .locals 1

    const/4 v0, 0x0

    .line 149
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mClient:Lcom/google/android/gms/location/FusedLocationProviderClient;

    return-void
.end method

.method public onStart()V
    .locals 2

    .line 127
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mLocationStateManager:Lcz/acrobits/libsoftphone/internal/location/LocationStateManager;

    if-eqz v0, :cond_0

    .line 128
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mUseCases:Ljava/util/Set;

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/internal/location/LocationStateManager;->onStateChanged(Ljava/util/Set;)V

    .line 130
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/location/LocationService;->startLocationTracking()V

    return-void
.end method

.method public onStop()V
    .locals 1

    .line 138
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mLocationStateManager:Lcz/acrobits/libsoftphone/internal/location/LocationStateManager;

    if-eqz v0, :cond_0

    .line 139
    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/location/LocationStateManager;->onLocationStateFinished()V

    .line 141
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/location/LocationService;->stopLocationTracking()V

    return-void
.end method

.method public setClientUpdateIntervalMs(I)V
    .locals 3

    .line 88
    iget v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mClientUpdateIntervalMs:I

    if-ne v0, p1, :cond_0

    return-void

    .line 91
    :cond_0
    iput p1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mClientUpdateIntervalMs:I

    .line 92
    new-instance p1, Lcom/google/android/gms/location/LocationRequest$Builder;

    const/16 v0, 0x64

    iget v1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mClientUpdateIntervalMs:I

    int-to-long v1, v1

    invoke-direct {p1, v0, v1, v2}, Lcom/google/android/gms/location/LocationRequest$Builder;-><init>(IJ)V

    invoke-virtual {p1}, Lcom/google/android/gms/location/LocationRequest$Builder;->build()Lcom/google/android/gms/location/LocationRequest;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/location/LocationService;->updateLocationRequest(Lcom/google/android/gms/location/LocationRequest;)V

    return-void
.end method

.method public setServiceListener(Lcz/acrobits/libsoftphone/internal/location/LocationService$LocationServiceListener;)V
    .locals 0

    .line 110
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mServiceListener:Lcz/acrobits/libsoftphone/internal/location/LocationService$LocationServiceListener;

    return-void
.end method

.method public setUseCases(Ljava/util/Set;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/internal/location/LocationUseCase;",
            ">;)V"
        }
    .end annotation

    if-eqz p1, :cond_1

    .line 99
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mUseCases:Ljava/util/Set;

    if-eq p1, v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mLocationStateManager:Lcz/acrobits/libsoftphone/internal/location/LocationStateManager;

    if-nez v0, :cond_0

    goto :goto_0

    .line 102
    :cond_0
    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/internal/location/LocationStateManager;->onStateChanged(Ljava/util/Set;)V

    .line 103
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mUseCases:Ljava/util/Set;

    :cond_1
    :goto_0
    return-void
.end method

.method public stopLocationTracking()V
    .locals 2

    .line 182
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mClient:Lcom/google/android/gms/location/FusedLocationProviderClient;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mLocationCallback:Lcom/google/android/gms/location/LocationCallback;

    invoke-interface {v0, v1}, Lcom/google/android/gms/location/FusedLocationProviderClient;->removeLocationUpdates(Lcom/google/android/gms/location/LocationCallback;)Lcom/google/android/gms/tasks/Task;

    .line 183
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mLocationTimeoutCb:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 184
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mServiceThread:Landroid/os/HandlerThread;

    invoke-virtual {v0}, Landroid/os/HandlerThread;->quitSafely()Z

    const/4 v0, 0x0

    .line 185
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService;->mServiceThread:Landroid/os/HandlerThread;

    return-void
.end method
