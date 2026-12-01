.class public final Lcz/acrobits/libsoftphone/internal/CallSensorsListener;
.super Ljava/lang/Object;
.source "CallSensorsListener.java"

# interfaces
.implements Landroid/hardware/SensorEventListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;,
        Lcz/acrobits/libsoftphone/internal/CallSensorsListener$ProximityValue;
    }
.end annotation


# static fields
.field static final synthetic $assertionsDisabled:Z = false

.field public static final ACCELEROMETER_FLAT:F = 1.5f

.field public static final ACCELEROMETER_FULL:F = 9.2f

.field public static final DISPLAY_ORIENTATION_UPDATE_DELAY_MILLIS:I = 0xc8

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final PROXIMITY_THRESHOLD_RATIO:F = 0.5f

.field protected static final sAccelerometer:Landroid/hardware/Sensor;

.field protected static final sProximity:Landroid/hardware/Sensor;

.field protected static final sProximityLock:Landroid/os/PowerManager$WakeLock;

.field private static final sProximityRelease:Ljava/lang/reflect/Method;

.field private static final sProximityWaitFlag:I

.field protected static final sSensorManager:Landroid/hardware/SensorManager;


# instance fields
.field private isAccelerometerSensorRegistered:Z

.field private isDisplayOrientationMessagePending:Z

.field private isProximityLockEnabled:Z

.field private mDisplayOrientation:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

.field private mDisplayOrientationMessage:Ljava/lang/Runnable;


# direct methods
.method static constructor <clinit>()V
    .locals 8

    .line 36
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->LOG:Lcz/acrobits/ali/Log;

    .line 134
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "power"

    .line 135
    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/os/PowerManager;

    const-string v2, "sensor"

    .line 138
    invoke-virtual {v0, v2}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/hardware/SensorManager;

    .line 140
    sput-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->sSensorManager:Landroid/hardware/SensorManager;

    const/4 v2, 0x1

    .line 142
    invoke-virtual {v0, v2}, Landroid/hardware/SensorManager;->getDefaultSensor(I)Landroid/hardware/Sensor;

    move-result-object v3

    sput-object v3, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->sAccelerometer:Landroid/hardware/Sensor;

    const/16 v3, 0x8

    .line 143
    invoke-virtual {v0, v3}, Landroid/hardware/SensorManager;->getDefaultSensor(I)Landroid/hardware/Sensor;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->sProximity:Landroid/hardware/Sensor;

    const/4 v0, 0x0

    .line 149
    :try_start_0
    const-class v3, Landroid/os/PowerManager;

    const-string v4, "PROXIMITY_SCREEN_OFF_WAKE_LOCK"

    invoke-virtual {v3, v4}, Ljava/lang/Class;->getDeclaredField(Ljava/lang/String;)Ljava/lang/reflect/Field;

    move-result-object v3

    invoke-virtual {v3, v0}, Ljava/lang/reflect/Field;->getInt(Ljava/lang/Object;)I

    move-result v3

    const-string v4, "libSoftphone:proximity"

    .line 150
    invoke-virtual {v1, v3, v4}, Landroid/os/PowerManager;->newWakeLock(ILjava/lang/String;)Landroid/os/PowerManager$WakeLock;

    move-result-object v1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_0

    .line 154
    :catchall_0
    sget-object v1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->LOG:Lcz/acrobits/ali/Log;

    const-string v3, "Failed to obtain proximity lock"

    invoke-virtual {v1, v3}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    move-object v1, v0

    .line 156
    :goto_0
    sput-object v1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->sProximityLock:Landroid/os/PowerManager$WakeLock;

    const/4 v3, 0x0

    if-eqz v1, :cond_0

    .line 163
    :try_start_1
    const-class v1, Landroid/os/PowerManager$WakeLock;

    const-string v4, "release"

    new-array v5, v2, [Ljava/lang/Class;

    sget-object v6, Ljava/lang/Integer;->TYPE:Ljava/lang/Class;

    aput-object v6, v5, v3

    invoke-virtual {v1, v4, v5}, Ljava/lang/Class;->getDeclaredMethod(Ljava/lang/String;[Ljava/lang/Class;)Ljava/lang/reflect/Method;

    move-result-object v1
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_4

    .line 167
    :try_start_2
    const-class v4, Landroid/os/PowerManager;

    const-string v5, "RELEASE_FLAG_WAIT_FOR_NO_PROXIMITY"

    invoke-virtual {v4, v5}, Ljava/lang/Class;->getDeclaredField(Ljava/lang/String;)Ljava/lang/reflect/Field;

    move-result-object v4

    invoke-virtual {v4, v0}, Ljava/lang/reflect/Field;->getInt(Ljava/lang/Object;)I

    move-result v0
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_1

    goto :goto_1

    .line 171
    :catchall_1
    :try_start_3
    const-class v4, Landroid/os/PowerManager;

    const-string v5, "WAIT_FOR_PROXIMITY_NEGATIVE"

    invoke-virtual {v4, v5}, Ljava/lang/Class;->getDeclaredField(Ljava/lang/String;)Ljava/lang/reflect/Field;

    move-result-object v4

    invoke-virtual {v4, v0}, Ljava/lang/reflect/Field;->getInt(Ljava/lang/Object;)I

    move-result v0
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_3

    .line 173
    :goto_1
    :try_start_4
    sget-object v4, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->LOG:Lcz/acrobits/ali/Log;

    const-string v5, "Got parametrized lock release"

    invoke-virtual {v4, v5}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_2

    move v3, v0

    move-object v0, v1

    goto :goto_4

    :catchall_2
    move-exception v4

    move-object v7, v1

    move v1, v0

    move-object v0, v7

    goto :goto_3

    :catchall_3
    move-exception v4

    move-object v0, v1

    goto :goto_2

    :catchall_4
    move-exception v4

    :goto_2
    move v1, v3

    .line 177
    :goto_3
    sget-object v5, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->LOG:Lcz/acrobits/ali/Log;

    new-array v2, v2, [Ljava/lang/Object;

    aput-object v4, v2, v3

    const-string v3, "Parametrized lock release unsupported: %s"

    invoke-virtual {v5, v3, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    move v3, v1

    .line 179
    :cond_0
    :goto_4
    sput-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->sProximityRelease:Ljava/lang/reflect/Method;

    .line 180
    sput v3, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->sProximityWaitFlag:I

    return-void
.end method

.method private constructor <init>()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 191
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 106
    sget-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->None:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->mDisplayOrientation:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    const/4 v0, 0x0

    .line 112
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->isProximityLockEnabled:Z

    .line 125
    new-instance v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/CallSensorsListener;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->mDisplayOrientationMessage:Ljava/lang/Runnable;

    return-void
.end method

.method private native onDisplayOrientationChanged(Z)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private postDisplayOrientationChangedMessage()V
    .locals 4

    .line 384
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->isDisplayOrientationMessagePending:Z

    if-nez v0, :cond_0

    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->isAccelerometerSensorRegistered:Z

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    .line 386
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->isDisplayOrientationMessagePending:Z

    .line 387
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->mDisplayOrientationMessage:Ljava/lang/Runnable;

    const-wide/16 v2, 0xc8

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    :cond_0
    return-void
.end method


# virtual methods
.method protected disableProximityLock()V
    .locals 6
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 341
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->isProximityLockEnabled:Z

    if-eqz v0, :cond_2

    sget-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->sProximityLock:Landroid/os/PowerManager$WakeLock;

    if-eqz v0, :cond_2

    invoke-virtual {v0}, Landroid/os/PowerManager$WakeLock;->isHeld()Z

    move-result v1

    if-nez v1, :cond_0

    goto :goto_0

    .line 344
    :cond_0
    sget-object v1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Disable proximity lock"

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    const/4 v1, 0x0

    .line 346
    iput-boolean v1, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->isProximityLockEnabled:Z

    .line 348
    sget-object v2, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->sProximityRelease:Ljava/lang/reflect/Method;

    if-eqz v2, :cond_1

    const/4 v3, 0x1

    :try_start_0
    new-array v4, v3, [Ljava/lang/Object;

    .line 351
    sget v5, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->sProximityWaitFlag:I

    invoke-static {v5}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v5

    aput-object v5, v4, v1

    invoke-virtual {v2, v0, v4}, Ljava/lang/reflect/Method;->invoke(Ljava/lang/Object;[Ljava/lang/Object;)Ljava/lang/Object;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    return-void

    :catchall_0
    move-exception v0

    .line 357
    sget-object v2, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->LOG:Lcz/acrobits/ali/Log;

    new-array v3, v3, [Ljava/lang/Object;

    aput-object v0, v3, v1

    const-string v0, "Failed to invoke release method on proximity lock: %s"

    invoke-virtual {v2, v0, v3}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 360
    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->sProximityLock:Landroid/os/PowerManager$WakeLock;

    invoke-virtual {v0}, Landroid/os/PowerManager$WakeLock;->release()V

    :cond_2
    :goto_0
    return-void
.end method

.method protected enableProximityLock()V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 322
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->isProximityLockEnabled:Z

    if-nez v0, :cond_1

    sget-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->sProximityLock:Landroid/os/PowerManager$WakeLock;

    if-eqz v0, :cond_1

    invoke-virtual {v0}, Landroid/os/PowerManager$WakeLock;->isHeld()Z

    move-result v1

    if-eqz v1, :cond_0

    goto :goto_0

    .line 325
    :cond_0
    sget-object v1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Enable proximity lock"

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    const/4 v1, 0x1

    .line 327
    iput-boolean v1, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->isProximityLockEnabled:Z

    .line 328
    invoke-virtual {v0}, Landroid/os/PowerManager$WakeLock;->acquire()V

    :cond_1
    :goto_0
    return-void
.end method

.method public final isAccelerometerSensorRegistered()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 245
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->isAccelerometerSensorRegistered:Z

    return v0
.end method

.method protected isDisplayOrientationDown()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 377
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->mDisplayOrientation:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->isDown()Z

    move-result v0

    return v0
.end method

.method public final isProximityLockEnabled()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 260
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->isProximityLockEnabled:Z

    return v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-libsoftphone-internal-CallSensorsListener()V
    .locals 2

    const/4 v0, 0x0

    .line 127
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->isDisplayOrientationMessagePending:Z

    .line 128
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->isAccelerometerSensorRegistered:Z

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->mDisplayOrientation:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->None:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    if-eq v0, v1, :cond_0

    .line 129
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->mDisplayOrientation:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->isDown()Z

    move-result v0

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->onDisplayOrientationChanged(Z)V

    :cond_0
    return-void
.end method

.method public onAccuracyChanged(Landroid/hardware/Sensor;I)V
    .locals 0

    return-void
.end method

.method public onSensorChanged(Landroid/hardware/SensorEvent;)V
    .locals 5

    .line 290
    iget-object v0, p1, Landroid/hardware/SensorEvent;->sensor:Landroid/hardware/Sensor;

    invoke-virtual {v0}, Landroid/hardware/Sensor;->toString()Ljava/lang/String;

    move-result-object v0

    .line 291
    sget-object v1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->sAccelerometer:Landroid/hardware/Sensor;

    if-eqz v1, :cond_1

    invoke-virtual {v1}, Landroid/hardware/Sensor;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 293
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->mDisplayOrientation:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    .line 294
    sget-object v1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->Other:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    .line 295
    iget-object v2, p1, Landroid/hardware/SensorEvent;->values:[F

    const/4 v3, 0x0

    aget v2, v2, v3

    invoke-static {v2}, Ljava/lang/Math;->abs(F)F

    move-result v2

    const/high16 v3, 0x3fc00000    # 1.5f

    cmpg-float v2, v2, v3

    if-gez v2, :cond_0

    iget-object v2, p1, Landroid/hardware/SensorEvent;->values:[F

    const/4 v4, 0x1

    aget v2, v2, v4

    .line 296
    invoke-static {v2}, Ljava/lang/Math;->abs(F)F

    move-result v2

    cmpg-float v2, v2, v3

    if-gez v2, :cond_0

    iget-object p1, p1, Landroid/hardware/SensorEvent;->values:[F

    const/4 v2, 0x2

    aget p1, p1, v2

    const v2, -0x3eeccccd    # -9.2f

    cmpg-float p1, p1, v2

    if-gez p1, :cond_0

    .line 298
    sget-object v1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->Down:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    .line 300
    :cond_0
    iput-object v1, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->mDisplayOrientation:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    .line 301
    sget-object p1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->None:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    if-eq v0, p1, :cond_1

    if-eq v0, v1, :cond_1

    .line 306
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->postDisplayOrientationChangedMessage()V

    :cond_1
    return-void
.end method

.method public registerAccelerometerSensor()V
    .locals 4
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 206
    sget-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->None:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->mDisplayOrientation:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    .line 208
    sget-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Register Accelerometer"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 210
    sget-object v1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->sSensorManager:Landroid/hardware/SensorManager;

    sget-object v2, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->sAccelerometer:Landroid/hardware/Sensor;

    const/4 v3, 0x3

    invoke-virtual {v1, p0, v2, v3}, Landroid/hardware/SensorManager;->registerListener(Landroid/hardware/SensorEventListener;Landroid/hardware/Sensor;I)Z

    move-result v1

    if-eqz v1, :cond_0

    const/4 v0, 0x1

    .line 211
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->isAccelerometerSensorRegistered:Z

    goto :goto_0

    :cond_0
    const-string v1, "Failed to register for accelerometer"

    .line 213
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public unregisterAccelerometerSensor()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 227
    sget-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Unregister Accelerometer"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    const/4 v0, 0x0

    .line 228
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->isAccelerometerSensorRegistered:Z

    .line 229
    sget-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;->None:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->mDisplayOrientation:Lcz/acrobits/libsoftphone/internal/CallSensorsListener$DisplayOrientation;

    .line 231
    sget-object v0, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->sSensorManager:Landroid/hardware/SensorManager;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/CallSensorsListener;->sAccelerometer:Landroid/hardware/Sensor;

    invoke-virtual {v0, p0, v1}, Landroid/hardware/SensorManager;->unregisterListener(Landroid/hardware/SensorEventListener;Landroid/hardware/Sensor;)V

    return-void
.end method
