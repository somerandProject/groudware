.class Lcz/acrobits/libsoftphone/internal/location/LocationService$1;
.super Lcom/google/android/gms/location/LocationCallback;
.source "LocationService.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/location/LocationService;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/location/LocationService;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/internal/location/LocationService;)V
    .locals 0

    .line 50
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService$1;->this$0:Lcz/acrobits/libsoftphone/internal/location/LocationService;

    invoke-direct {p0}, Lcom/google/android/gms/location/LocationCallback;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onLocationResult$0$cz-acrobits-libsoftphone-internal-location-LocationService$1(Landroid/location/Location;)V
    .locals 8

    if-eqz p1, :cond_0

    .line 62
    new-instance v7, Lcz/acrobits/libsoftphone/internal/location/LocationData;

    .line 63
    invoke-virtual {p1}, Landroid/location/Location;->getLatitude()D

    move-result-wide v1

    .line 64
    invoke-virtual {p1}, Landroid/location/Location;->getLongitude()D

    move-result-wide v3

    .line 65
    invoke-virtual {p1}, Landroid/location/Location;->getAccuracy()F

    move-result p1

    float-to-double v5, p1

    move-object v0, v7

    invoke-direct/range {v0 .. v6}, Lcz/acrobits/libsoftphone/internal/location/LocationData;-><init>(DDD)V

    goto :goto_0

    .line 66
    :cond_0
    new-instance v7, Lcz/acrobits/libsoftphone/internal/location/LocationUpdate$Unknown;

    invoke-direct {v7}, Lcz/acrobits/libsoftphone/internal/location/LocationUpdate$Unknown;-><init>()V

    .line 68
    :goto_0
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService$1;->this$0:Lcz/acrobits/libsoftphone/internal/location/LocationService;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/location/LocationService;->-$$Nest$fgetmServiceListener(Lcz/acrobits/libsoftphone/internal/location/LocationService;)Lcz/acrobits/libsoftphone/internal/location/LocationService$LocationServiceListener;

    move-result-object p1

    invoke-interface {p1, v7}, Lcz/acrobits/libsoftphone/internal/location/LocationService$LocationServiceListener;->onLocationUpdate(Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;)V

    return-void
.end method

.method public onLocationResult(Lcom/google/android/gms/location/LocationResult;)V
    .locals 2

    .line 56
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService$1;->this$0:Lcz/acrobits/libsoftphone/internal/location/LocationService;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/location/LocationService;->-$$Nest$fgetmServiceListener(Lcz/acrobits/libsoftphone/internal/location/LocationService;)Lcz/acrobits/libsoftphone/internal/location/LocationService$LocationServiceListener;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 58
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationService$1;->this$0:Lcz/acrobits/libsoftphone/internal/location/LocationService;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/location/LocationService;->-$$Nest$fgetmLocationTimeoutCb(Lcz/acrobits/libsoftphone/internal/location/LocationService;)Ljava/lang/Runnable;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 59
    invoke-virtual {p1}, Lcom/google/android/gms/location/LocationResult;->getLastLocation()Landroid/location/Location;

    move-result-object p1

    .line 61
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/location/LocationService$1$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/internal/location/LocationService$1$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/location/LocationService$1;Landroid/location/Location;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    :cond_0
    return-void
.end method
