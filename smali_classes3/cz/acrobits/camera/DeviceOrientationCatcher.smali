.class public Lcz/acrobits/camera/DeviceOrientationCatcher;
.super Ljava/lang/Object;
.source "DeviceOrientationCatcher.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/camera/DeviceOrientationCatcher$OnRotationChangedListener;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private averagePitch:F

.field private averageRoll:F

.field private callback:Lcz/acrobits/camera/DeviceOrientationCatcher$OnRotationChangedListener;

.field private mAccelerometerSensor:Landroid/hardware/Sensor;

.field private mCatching:Z

.field private mMagnetometerSensor:Landroid/hardware/Sensor;

.field private mSensorEventListener:Landroid/hardware/SensorEventListener;

.field private mSensorManager:Landroid/hardware/SensorManager;

.field private mSmoothness:I

.field private orientation:I

.field private pitches:[F

.field private rolls:[F


# direct methods
.method static bridge synthetic -$$Nest$fgetcallback(Lcz/acrobits/camera/DeviceOrientationCatcher;)Lcz/acrobits/camera/DeviceOrientationCatcher$OnRotationChangedListener;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->callback:Lcz/acrobits/camera/DeviceOrientationCatcher$OnRotationChangedListener;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmAccelerometerSensor(Lcz/acrobits/camera/DeviceOrientationCatcher;)Landroid/hardware/Sensor;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mAccelerometerSensor:Landroid/hardware/Sensor;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmMagnetometerSensor(Lcz/acrobits/camera/DeviceOrientationCatcher;)Landroid/hardware/Sensor;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mMagnetometerSensor:Landroid/hardware/Sensor;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetorientation(Lcz/acrobits/camera/DeviceOrientationCatcher;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->orientation:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetpitches(Lcz/acrobits/camera/DeviceOrientationCatcher;)[F
    .locals 0

    iget-object p0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->pitches:[F

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetrolls(Lcz/acrobits/camera/DeviceOrientationCatcher;)[F
    .locals 0

    iget-object p0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->rolls:[F

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fputaveragePitch(Lcz/acrobits/camera/DeviceOrientationCatcher;F)V
    .locals 0

    iput p1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->averagePitch:F

    return-void
.end method

.method static bridge synthetic -$$Nest$fputaverageRoll(Lcz/acrobits/camera/DeviceOrientationCatcher;F)V
    .locals 0

    iput p1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->averageRoll:F

    return-void
.end method

.method static bridge synthetic -$$Nest$fputorientation(Lcz/acrobits/camera/DeviceOrientationCatcher;I)V
    .locals 0

    iput p1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->orientation:I

    return-void
.end method

.method static bridge synthetic -$$Nest$maddValue(Lcz/acrobits/camera/DeviceOrientationCatcher;F[F)F
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/camera/DeviceOrientationCatcher;->addValue(F[F)F

    move-result p0

    return p0
.end method

.method static bridge synthetic -$$Nest$mcalculateOrientation(Lcz/acrobits/camera/DeviceOrientationCatcher;)I
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/camera/DeviceOrientationCatcher;->calculateOrientation()I

    move-result p0

    return p0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 59
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/camera/DeviceOrientationCatcher;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/camera/DeviceOrientationCatcher;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;I)V
    .locals 2

    .line 78
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 62
    iput v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->averagePitch:F

    .line 63
    iput v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->averageRoll:F

    const/4 v0, 0x0

    .line 64
    iput v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->orientation:I

    .line 68
    iput-boolean v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mCatching:Z

    .line 98
    new-instance v0, Lcz/acrobits/camera/DeviceOrientationCatcher$1;

    invoke-direct {v0, p0}, Lcz/acrobits/camera/DeviceOrientationCatcher$1;-><init>(Lcz/acrobits/camera/DeviceOrientationCatcher;)V

    iput-object v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mSensorEventListener:Landroid/hardware/SensorEventListener;

    const/4 v0, 0x1

    .line 79
    invoke-static {p2, v0}, Ljava/lang/Math;->max(II)I

    move-result p2

    const/16 v1, 0x64

    invoke-static {p2, v1}, Ljava/lang/Math;->min(II)I

    move-result p2

    iput p2, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mSmoothness:I

    .line 80
    new-array v1, p2, [F

    iput-object v1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->pitches:[F

    .line 81
    new-array p2, p2, [F

    iput-object p2, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->rolls:[F

    const-string p2, "sensor"

    .line 83
    invoke-virtual {p1, p2}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/hardware/SensorManager;

    iput-object p1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mSensorManager:Landroid/hardware/SensorManager;

    .line 84
    invoke-virtual {p1, v0}, Landroid/hardware/SensorManager;->getDefaultSensor(I)Landroid/hardware/Sensor;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mAccelerometerSensor:Landroid/hardware/Sensor;

    .line 85
    iget-object p1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mSensorManager:Landroid/hardware/SensorManager;

    const/4 p2, 0x2

    invoke-virtual {p1, p2}, Landroid/hardware/SensorManager;->getDefaultSensor(I)Landroid/hardware/Sensor;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mMagnetometerSensor:Landroid/hardware/Sensor;

    return-void
.end method

.method private addValue(F[F)F
    .locals 4

    float-to-double v0, p1

    .line 146
    invoke-static {v0, v1}, Ljava/lang/Math;->toDegrees(D)D

    move-result-wide v0

    invoke-static {v0, v1}, Ljava/lang/Math;->round(D)J

    move-result-wide v0

    long-to-float p1, v0

    const/4 v0, 0x1

    const/4 v1, 0x0

    .line 148
    :goto_0
    iget v2, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mSmoothness:I

    if-ge v0, v2, :cond_0

    add-int/lit8 v2, v0, -0x1

    .line 150
    aget v3, p2, v0

    aput v3, p2, v2

    .line 151
    aget v2, p2, v0

    add-float/2addr v1, v2

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_0
    add-int/lit8 v0, v2, -0x1

    .line 153
    aput p1, p2, v0

    add-float/2addr v1, p1

    int-to-float p1, v2

    div-float/2addr v1, p1

    return v1
.end method

.method private calculateOrientation()I
    .locals 6

    .line 168
    iget v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->orientation:I

    const/high16 v1, 0x41f00000    # 30.0f

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x2

    if-eqz v0, :cond_0

    if-ne v0, v4, :cond_2

    :cond_0
    iget v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->averageRoll:F

    const/high16 v5, -0x3e100000    # -30.0f

    cmpl-float v5, v0, v5

    if-lez v5, :cond_2

    cmpg-float v0, v0, v1

    if-gez v0, :cond_2

    .line 171
    iget v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->averagePitch:F

    cmpl-float v0, v0, v2

    if-lez v0, :cond_1

    return v4

    :cond_1
    return v3

    .line 179
    :cond_2
    iget v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->averagePitch:F

    invoke-static {v0}, Ljava/lang/Math;->abs(F)F

    move-result v0

    cmpl-float v0, v0, v1

    if-ltz v0, :cond_4

    .line 181
    iget v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->averagePitch:F

    cmpl-float v0, v0, v2

    if-lez v0, :cond_3

    return v4

    :cond_3
    return v3

    .line 188
    :cond_4
    iget v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->averageRoll:F

    cmpl-float v0, v0, v2

    if-lez v0, :cond_5

    const/4 v0, 0x3

    return v0

    :cond_5
    const/4 v0, 0x1

    return v0
.end method


# virtual methods
.method public getOrientation()I
    .locals 1

    .line 95
    iget v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->orientation:I

    return v0
.end method

.method public setChangedCallback(Lcz/acrobits/camera/DeviceOrientationCatcher$OnRotationChangedListener;)V
    .locals 0

    .line 236
    iput-object p1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->callback:Lcz/acrobits/camera/DeviceOrientationCatcher$OnRotationChangedListener;

    return-void
.end method

.method public startCatching(I)V
    .locals 3

    .line 207
    iget-boolean v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mCatching:Z

    if-eqz v0, :cond_0

    .line 209
    sget-object p1, Lcz/acrobits/camera/DeviceOrientationCatcher;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "This DeviceOrientationCatcher is already catching!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 213
    :cond_0
    iget-object v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mSensorManager:Landroid/hardware/SensorManager;

    iget-object v1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mSensorEventListener:Landroid/hardware/SensorEventListener;

    iget-object v2, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mAccelerometerSensor:Landroid/hardware/Sensor;

    invoke-virtual {v0, v1, v2, p1}, Landroid/hardware/SensorManager;->registerListener(Landroid/hardware/SensorEventListener;Landroid/hardware/Sensor;I)Z

    .line 214
    iget-object v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mSensorManager:Landroid/hardware/SensorManager;

    iget-object v1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mSensorEventListener:Landroid/hardware/SensorEventListener;

    iget-object v2, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mMagnetometerSensor:Landroid/hardware/Sensor;

    invoke-virtual {v0, v1, v2, p1}, Landroid/hardware/SensorManager;->registerListener(Landroid/hardware/SensorEventListener;Landroid/hardware/Sensor;I)Z

    .line 215
    sget-object v0, Lcz/acrobits/camera/DeviceOrientationCatcher;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Started catching of device orientation data with delay: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void
.end method

.method public stopCatching()V
    .locals 2

    .line 225
    iget-object v0, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mSensorManager:Landroid/hardware/SensorManager;

    iget-object v1, p0, Lcz/acrobits/camera/DeviceOrientationCatcher;->mSensorEventListener:Landroid/hardware/SensorEventListener;

    invoke-virtual {v0, v1}, Landroid/hardware/SensorManager;->unregisterListener(Landroid/hardware/SensorEventListener;)V

    .line 226
    sget-object v0, Lcz/acrobits/camera/DeviceOrientationCatcher;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Stopped catching of device orientation data"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void
.end method
