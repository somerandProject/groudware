.class public Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;
.super Landroidx/lifecycle/LiveData;
.source "ProximitySensorLiveData.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/lifecycle/LiveData<",
        "Lcz/acrobits/libsoftphone/internal/sensors/SensorsService$ProximityState;",
        ">;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mProximitySensorListener:Landroid/hardware/SensorEventListener;

.field private final mSensor:Landroid/hardware/Sensor;

.field private final mSensorManager:Landroid/hardware/SensorManager;


# direct methods
.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 15
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/hardware/SensorManager;)V
    .locals 1

    .line 22
    invoke-direct {p0}, Landroidx/lifecycle/LiveData;-><init>()V

    .line 27
    new-instance v0, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData$1;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData$1;-><init>(Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->mProximitySensorListener:Landroid/hardware/SensorEventListener;

    .line 23
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->mSensorManager:Landroid/hardware/SensorManager;

    const/16 v0, 0x8

    .line 24
    invoke-virtual {p1, v0}, Landroid/hardware/SensorManager;->getDefaultSensor(I)Landroid/hardware/Sensor;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->mSensor:Landroid/hardware/Sensor;

    return-void
.end method

.method static synthetic access$000(Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;Ljava/lang/Object;)V
    .locals 0

    .line 12
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->postValue(Ljava/lang/Object;)V

    return-void
.end method

.method static synthetic access$100(Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;Ljava/lang/Object;)V
    .locals 0

    .line 12
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->postValue(Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method protected onActive()V
    .locals 4

    .line 65
    sget-object v0, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Proximity sensor listener attached"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 66
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->mSensorManager:Landroid/hardware/SensorManager;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->mProximitySensorListener:Landroid/hardware/SensorEventListener;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->mSensor:Landroid/hardware/Sensor;

    const/4 v3, 0x0

    invoke-virtual {v0, v1, v2, v3}, Landroid/hardware/SensorManager;->registerListener(Landroid/hardware/SensorEventListener;Landroid/hardware/Sensor;I)Z

    return-void
.end method

.method protected onInactive()V
    .locals 3

    .line 74
    sget-object v0, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Proximity sensor listener detached"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 75
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->mSensorManager:Landroid/hardware/SensorManager;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->mProximitySensorListener:Landroid/hardware/SensorEventListener;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;->mSensor:Landroid/hardware/Sensor;

    invoke-virtual {v0, v1, v2}, Landroid/hardware/SensorManager;->unregisterListener(Landroid/hardware/SensorEventListener;Landroid/hardware/Sensor;)V

    return-void
.end method
