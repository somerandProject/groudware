.class public Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;
.super Ljava/lang/Object;
.source "LocationSubscription.java"

# interfaces
.implements Ljava/lang/Runnable;
.implements Landroidx/lifecycle/Observer;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Ljava/lang/Runnable;",
        "Landroidx/lifecycle/Observer<",
        "Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;",
        ">;"
    }
.end annotation


# instance fields
.field private final mHandler:Landroid/os/Handler;

.field private mIsActive:Z

.field private mIsReportPending:Z

.field private mLocationUpdate:Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;

.field private mSubscriber:Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;

.field private mUpdates:Landroidx/lifecycle/LiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Landroidx/lifecycle/LiveData;Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;",
            ">;",
            "Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;",
            ")V"
        }
    .end annotation

    .line 25
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 17
    new-instance v0, Landroid/os/Handler;

    invoke-direct {v0}, Landroid/os/Handler;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mHandler:Landroid/os/Handler;

    .line 26
    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mSubscriber:Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;

    .line 27
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mUpdates:Landroidx/lifecycle/LiveData;

    .line 28
    invoke-virtual {p1}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mLocationUpdate:Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;

    return-void
.end method

.method private postUpdate(Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;)V
    .locals 2

    .line 113
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mHandler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method private reportUpdate()V
    .locals 1

    .line 101
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mLocationUpdate:Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;

    if-nez v0, :cond_0

    return-void

    .line 103
    :cond_0
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->postUpdate(Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;)V

    const/4 v0, 0x0

    .line 104
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mLocationUpdate:Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;

    const/4 v0, 0x0

    .line 105
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mIsReportPending:Z

    .line 106
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->scheduleInterval()V

    return-void
.end method

.method private scheduleInterval()V
    .locals 3

    .line 90
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mSubscriber:Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;

    if-nez v0, :cond_0

    return-void

    .line 93
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mHandler:Landroid/os/Handler;

    invoke-virtual {v0, p0}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 94
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mHandler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mSubscriber:Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;->getUpdateIntervalSeconds()I

    move-result v1

    int-to-long v1, v1

    invoke-virtual {v0, p0, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method


# virtual methods
.method public activate()V
    .locals 1

    .line 53
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mIsActive:Z

    if-eqz v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x1

    .line 56
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mIsActive:Z

    .line 57
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mUpdates:Landroidx/lifecycle/LiveData;

    invoke-virtual {v0, p0}, Landroidx/lifecycle/LiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    .line 58
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mHandler:Landroid/os/Handler;

    invoke-virtual {v0, p0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public close()V
    .locals 1

    .line 65
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mUpdates:Landroidx/lifecycle/LiveData;

    invoke-virtual {v0, p0}, Landroidx/lifecycle/LiveData;->removeObserver(Landroidx/lifecycle/Observer;)V

    .line 66
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mHandler:Landroid/os/Handler;

    invoke-virtual {v0, p0}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 67
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mSubscriber:Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;->close()V

    const/4 v0, 0x0

    .line 68
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mUpdates:Landroidx/lifecycle/LiveData;

    .line 69
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mSubscriber:Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;

    return-void
.end method

.method public getSubscriber()Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;
    .locals 1

    .line 35
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mSubscriber:Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;

    return-object v0
.end method

.method public synthetic lambda$postUpdate$0$cz-acrobits-libsoftphone-internal-location-LocationSubscription(Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;)V
    .locals 2

    .line 115
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mSubscriber:Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;

    if-nez v0, :cond_0

    return-void

    .line 118
    :cond_0
    instance-of v1, p1, Lcz/acrobits/libsoftphone/internal/location/LocationData;

    if-eqz v1, :cond_1

    .line 119
    check-cast p1, Lcz/acrobits/libsoftphone/internal/location/LocationData;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;->onLocationUpdate(Lcz/acrobits/libsoftphone/internal/location/LocationData;)V

    goto :goto_0

    .line 121
    :cond_1
    instance-of p1, p1, Lcz/acrobits/libsoftphone/internal/location/LocationUpdate$Unknown;

    if-eqz p1, :cond_2

    const/4 p1, 0x0

    .line 122
    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;->onLocationUpdate(Lcz/acrobits/libsoftphone/internal/location/LocationData;)V

    :cond_2
    :goto_0
    return-void
.end method

.method public onChanged(Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;)V
    .locals 0

    .line 43
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mLocationUpdate:Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;

    .line 45
    iget-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mIsReportPending:Z

    if-eqz p1, :cond_0

    .line 46
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->reportUpdate()V

    :cond_0
    return-void
.end method

.method public bridge synthetic onChanged(Ljava/lang/Object;)V
    .locals 0

    .line 12
    check-cast p1, Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;

    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->onChanged(Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;)V

    return-void
.end method

.method public run()V
    .locals 1

    .line 77
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mSubscriber:Lcz/acrobits/libsoftphone/internal/location/LocationSubscriber;

    if-nez v0, :cond_0

    return-void

    .line 80
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mLocationUpdate:Lcz/acrobits/libsoftphone/internal/location/LocationUpdate;

    if-eqz v0, :cond_1

    .line 81
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->reportUpdate()V

    goto :goto_0

    :cond_1
    const/4 v0, 0x1

    .line 83
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationSubscription;->mIsReportPending:Z

    :goto_0
    return-void
.end method
