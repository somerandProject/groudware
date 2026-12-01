.class public Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;
.super Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;
.source "ServiceList.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceCreated;
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceStarted;
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceBound;
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceDestroyed;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList<",
        "Landroid/app/Service;",
        ">;",
        "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceCreated;",
        "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceStarted;",
        "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceBound;",
        "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceDestroyed;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mAttached:Z


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 30
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList$Observer;)V
    .locals 0

    .line 38
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;-><init>(Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList$Observer;)V

    const/4 p1, 0x0

    .line 32
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;->mAttached:Z

    return-void
.end method


# virtual methods
.method public attach(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;)V
    .locals 1

    .line 48
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;->mAttached:Z

    if-eqz v0, :cond_0

    return-void

    .line 52
    :cond_0
    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->register(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    const/4 p1, 0x1

    .line 53
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;->mAttached:Z

    return-void
.end method

.method public onServiceBound(Landroid/app/Service;)V
    .locals 1

    .line 77
    sget-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->STARTED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;->update(Landroid/content/Context;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;)V

    return-void
.end method

.method public onServiceCreated(Landroid/app/Service;)V
    .locals 1

    .line 61
    sget-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->CREATED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;->update(Landroid/content/Context;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;)V

    return-void
.end method

.method public onServiceDestroyed(Landroid/app/Service;)V
    .locals 1

    .line 85
    sget-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->STOPPED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;->update(Landroid/content/Context;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;)V

    .line 86
    sget-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->DESTROYED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;->update(Landroid/content/Context;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;)V

    return-void
.end method

.method public onServiceStarted(Landroid/app/Service;)V
    .locals 1

    .line 69
    sget-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->STARTED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;->update(Landroid/content/Context;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;)V

    return-void
.end method
