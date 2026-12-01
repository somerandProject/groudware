.class public Lcz/acrobits/libsoftphone/internal/location/LocationStateManagerImpl;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "LocationStateManagerImpl.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/location/LocationStateManager;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/libsoftphone/support/SDKServices$Service;",
        ">;",
        "Lcz/acrobits/libsoftphone/internal/location/LocationStateManager;"
    }
.end annotation


# instance fields
.field listener:Lcz/acrobits/libsoftphone/internal/location/LocationStateListener;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 9
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    const/4 v0, 0x0

    .line 14
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationStateManagerImpl;->listener:Lcz/acrobits/libsoftphone/internal/location/LocationStateListener;

    return-void
.end method


# virtual methods
.method public onLocationStateFinished()V
    .locals 1

    .line 41
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationStateManagerImpl;->listener:Lcz/acrobits/libsoftphone/internal/location/LocationStateListener;

    if-nez v0, :cond_0

    return-void

    .line 45
    :cond_0
    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/location/LocationStateListener;->onLocationStateRemoved()V

    return-void
.end method

.method public onServiceCreated()V
    .locals 0

    return-void
.end method

.method public onServiceStarted()V
    .locals 0

    .line 59
    invoke-super {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->onServiceStarted()V

    return-void
.end method

.method public onServiceStopped()V
    .locals 0

    .line 67
    invoke-super {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->onServiceStopped()V

    return-void
.end method

.method public onStateChanged(Ljava/util/Set;)V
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

    .line 29
    invoke-interface {p1}, Ljava/util/Set;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/location/LocationStateManagerImpl;->listener:Lcz/acrobits/libsoftphone/internal/location/LocationStateListener;

    if-nez v0, :cond_0

    goto :goto_0

    .line 33
    :cond_0
    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/internal/location/LocationStateListener;->onLocationStateChanged(Ljava/util/Set;)V

    :cond_1
    :goto_0
    return-void
.end method

.method public setListener(Lcz/acrobits/libsoftphone/internal/location/LocationStateListener;)V
    .locals 0

    .line 21
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/location/LocationStateManagerImpl;->listener:Lcz/acrobits/libsoftphone/internal/location/LocationStateListener;

    return-void
.end method
