.class public Lcz/acrobits/libsoftphone/internal/sensors/SensorServiceImpl;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "SensorServiceImpl.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/sensors/SensorsService;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/libsoftphone/support/SDKServices$Service;",
        ">;",
        "Lcz/acrobits/libsoftphone/internal/sensors/SensorsService;"
    }
.end annotation


# instance fields
.field private mProximityStateMutableLiveData:Landroidx/lifecycle/LiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/libsoftphone/internal/sensors/SensorsService$ProximityState;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    return-void
.end method


# virtual methods
.method public getProximityState()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/libsoftphone/internal/sensors/SensorsService$ProximityState;",
            ">;"
        }
    .end annotation

    .line 35
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/sensors/SensorServiceImpl;->mProximityStateMutableLiveData:Landroidx/lifecycle/LiveData;

    invoke-static {v0}, Landroidx/lifecycle/Transformations;->distinctUntilChanged(Landroidx/lifecycle/LiveData;)Landroidx/lifecycle/LiveData;

    move-result-object v0

    return-object v0
.end method

.method public onServiceCreated()V
    .locals 2

    .line 26
    const-class v0, Landroid/hardware/SensorManager;

    invoke-static {p0, v0}, Landroidx/core/content/ContextCompat;->getSystemService(Landroid/content/Context;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/hardware/SensorManager;

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Landroid/hardware/SensorManager;

    .line 27
    new-instance v1, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;

    invoke-direct {v1, v0}, Lcz/acrobits/libsoftphone/internal/sensors/ProximitySensorLiveData;-><init>(Landroid/hardware/SensorManager;)V

    iput-object v1, p0, Lcz/acrobits/libsoftphone/internal/sensors/SensorServiceImpl;->mProximityStateMutableLiveData:Landroidx/lifecycle/LiveData;

    return-void
.end method
