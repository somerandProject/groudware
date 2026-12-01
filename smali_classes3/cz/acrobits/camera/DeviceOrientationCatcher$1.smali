.class Lcz/acrobits/camera/DeviceOrientationCatcher$1;
.super Ljava/lang/Object;
.source "DeviceOrientationCatcher.java"

# interfaces
.implements Landroid/hardware/SensorEventListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/camera/DeviceOrientationCatcher;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field mGeomagnetic:[F

.field mGravity:[F

.field final synthetic this$0:Lcz/acrobits/camera/DeviceOrientationCatcher;


# direct methods
.method constructor <init>(Lcz/acrobits/camera/DeviceOrientationCatcher;)V
    .locals 0

    .line 99
    iput-object p1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher$1;->this$0:Lcz/acrobits/camera/DeviceOrientationCatcher;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onAccuracyChanged(Landroid/hardware/Sensor;I)V
    .locals 0

    return-void
.end method

.method public onSensorChanged(Landroid/hardware/SensorEvent;)V
    .locals 3

    .line 108
    iget-object v0, p1, Landroid/hardware/SensorEvent;->sensor:Landroid/hardware/Sensor;

    iget-object v1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher$1;->this$0:Lcz/acrobits/camera/DeviceOrientationCatcher;

    invoke-static {v1}, Lcz/acrobits/camera/DeviceOrientationCatcher;->-$$Nest$fgetmAccelerometerSensor(Lcz/acrobits/camera/DeviceOrientationCatcher;)Landroid/hardware/Sensor;

    move-result-object v1

    if-ne v0, v1, :cond_0

    .line 109
    iget-object v0, p1, Landroid/hardware/SensorEvent;->values:[F

    iput-object v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher$1;->mGravity:[F

    .line 110
    :cond_0
    iget-object v0, p1, Landroid/hardware/SensorEvent;->sensor:Landroid/hardware/Sensor;

    iget-object v1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher$1;->this$0:Lcz/acrobits/camera/DeviceOrientationCatcher;

    invoke-static {v1}, Lcz/acrobits/camera/DeviceOrientationCatcher;->-$$Nest$fgetmMagnetometerSensor(Lcz/acrobits/camera/DeviceOrientationCatcher;)Landroid/hardware/Sensor;

    move-result-object v1

    if-ne v0, v1, :cond_1

    .line 111
    iget-object p1, p1, Landroid/hardware/SensorEvent;->values:[F

    iput-object p1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher$1;->mGeomagnetic:[F

    .line 112
    :cond_1
    iget-object p1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher$1;->mGravity:[F

    if-eqz p1, :cond_2

    iget-object v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher$1;->mGeomagnetic:[F

    if-eqz v0, :cond_2

    const/16 v1, 0x9

    new-array v2, v1, [F

    new-array v1, v1, [F

    .line 116
    invoke-static {v2, v1, p1, v0}, Landroid/hardware/SensorManager;->getRotationMatrix([F[F[F[F)Z

    move-result p1

    if-eqz p1, :cond_2

    const/4 p1, 0x3

    new-array p1, p1, [F

    .line 120
    invoke-static {v2, p1}, Landroid/hardware/SensorManager;->getOrientation([F[F)[F

    .line 121
    iget-object v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher$1;->this$0:Lcz/acrobits/camera/DeviceOrientationCatcher;

    const/4 v1, 0x1

    aget v1, p1, v1

    invoke-static {v0}, Lcz/acrobits/camera/DeviceOrientationCatcher;->-$$Nest$fgetpitches(Lcz/acrobits/camera/DeviceOrientationCatcher;)[F

    move-result-object v2

    invoke-static {v0, v1, v2}, Lcz/acrobits/camera/DeviceOrientationCatcher;->-$$Nest$maddValue(Lcz/acrobits/camera/DeviceOrientationCatcher;F[F)F

    move-result v1

    invoke-static {v0, v1}, Lcz/acrobits/camera/DeviceOrientationCatcher;->-$$Nest$fputaveragePitch(Lcz/acrobits/camera/DeviceOrientationCatcher;F)V

    .line 122
    iget-object v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher$1;->this$0:Lcz/acrobits/camera/DeviceOrientationCatcher;

    const/4 v1, 0x2

    aget p1, p1, v1

    invoke-static {v0}, Lcz/acrobits/camera/DeviceOrientationCatcher;->-$$Nest$fgetrolls(Lcz/acrobits/camera/DeviceOrientationCatcher;)[F

    move-result-object v1

    invoke-static {v0, p1, v1}, Lcz/acrobits/camera/DeviceOrientationCatcher;->-$$Nest$maddValue(Lcz/acrobits/camera/DeviceOrientationCatcher;F[F)F

    move-result p1

    invoke-static {v0, p1}, Lcz/acrobits/camera/DeviceOrientationCatcher;->-$$Nest$fputaverageRoll(Lcz/acrobits/camera/DeviceOrientationCatcher;F)V

    .line 124
    iget-object p1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher$1;->this$0:Lcz/acrobits/camera/DeviceOrientationCatcher;

    invoke-static {p1}, Lcz/acrobits/camera/DeviceOrientationCatcher;->-$$Nest$mcalculateOrientation(Lcz/acrobits/camera/DeviceOrientationCatcher;)I

    move-result p1

    .line 125
    iget-object v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher$1;->this$0:Lcz/acrobits/camera/DeviceOrientationCatcher;

    invoke-static {v0}, Lcz/acrobits/camera/DeviceOrientationCatcher;->-$$Nest$fgetorientation(Lcz/acrobits/camera/DeviceOrientationCatcher;)I

    move-result v0

    if-eq p1, v0, :cond_2

    .line 127
    iget-object v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher$1;->this$0:Lcz/acrobits/camera/DeviceOrientationCatcher;

    invoke-static {v0, p1}, Lcz/acrobits/camera/DeviceOrientationCatcher;->-$$Nest$fputorientation(Lcz/acrobits/camera/DeviceOrientationCatcher;I)V

    .line 128
    iget-object p1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher$1;->this$0:Lcz/acrobits/camera/DeviceOrientationCatcher;

    invoke-static {p1}, Lcz/acrobits/camera/DeviceOrientationCatcher;->-$$Nest$fgetcallback(Lcz/acrobits/camera/DeviceOrientationCatcher;)Lcz/acrobits/camera/DeviceOrientationCatcher$OnRotationChangedListener;

    move-result-object p1

    if-eqz p1, :cond_2

    .line 129
    iget-object p1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher$1;->this$0:Lcz/acrobits/camera/DeviceOrientationCatcher;

    invoke-static {p1}, Lcz/acrobits/camera/DeviceOrientationCatcher;->-$$Nest$fgetcallback(Lcz/acrobits/camera/DeviceOrientationCatcher;)Lcz/acrobits/camera/DeviceOrientationCatcher$OnRotationChangedListener;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher$1;->this$0:Lcz/acrobits/camera/DeviceOrientationCatcher;

    invoke-static {v0}, Lcz/acrobits/camera/DeviceOrientationCatcher;->-$$Nest$fgetorientation(Lcz/acrobits/camera/DeviceOrientationCatcher;)I

    move-result v0

    invoke-interface {p1, v0}, Lcz/acrobits/camera/DeviceOrientationCatcher$OnRotationChangedListener;->orientationChanged(I)V

    :cond_2
    return-void
.end method
