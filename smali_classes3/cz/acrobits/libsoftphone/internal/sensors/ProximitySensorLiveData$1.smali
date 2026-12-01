.class Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData$1;
.super Ljava/lang/Object;
.source "ProximitySensorLiveData.java"

# interfaces
.implements Landroid/hardware/SensorEventListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;)V
    .locals 0

    .line 28
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData$1;->this$0:Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onAccuracyChanged(Landroid/hardware/Sensor;I)V
    .locals 0

    return-void
.end method

.method public onSensorChanged(Landroid/hardware/SensorEvent;)V
    .locals 2

    .line 34
    iget v0, p1, Landroid/hardware/SensorEvent;->accuracy:I

    const/4 v1, 0x2

    if-gt v0, v1, :cond_0

    return-void

    .line 37
    :cond_0
    iget-object v0, p1, Landroid/hardware/SensorEvent;->values:[F

    array-length v0, v0

    if-nez v0, :cond_1

    return-void

    .line 40
    :cond_1
    iget-object p1, p1, Landroid/hardware/SensorEvent;->values:[F

    const/4 v0, 0x0

    aget p1, p1, v0

    const/4 v0, 0x0

    cmpl-float p1, p1, v0

    if-nez p1, :cond_2

    .line 42
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string v0, "Proximity sensor covered"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 43
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData$1;->this$0:Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;

    sget-object v0, Lcz/acrobits/libsoftphone/internal/sensors/SensorsService$ProximityState;->Covered:Lcz/acrobits/libsoftphone/internal/sensors/SensorsService$ProximityState;

    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->access$000(Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;Ljava/lang/Object;)V

    goto :goto_0

    .line 47
    :cond_2
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string v0, "Proximity sensor not covered"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 48
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData$1;->this$0:Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;

    sget-object v0, Lcz/acrobits/libsoftphone/internal/sensors/SensorsService$ProximityState;->NotCovered:Lcz/acrobits/libsoftphone/internal/sensors/SensorsService$ProximityState;

    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->access$100(Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;Ljava/lang/Object;)V

    :goto_0
    return-void
.end method
