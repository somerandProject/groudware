.class public Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher;
.super Ljava/lang/Object;
.source "ServiceLifecycleListenersDispatcher.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleDispatcher;


# instance fields
.field private mListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;


# direct methods
.method public constructor <init>(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;)V
    .locals 0

    .line 29
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 30
    iput-object p1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher;->mListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;

    return-void
.end method


# virtual methods
.method public synthetic lambda$onServicePreSuperOnBind$1$cz-acrobits-libsoftphone-support-lifecycle-dispatcher-ServiceLifecycleListenersDispatcher(Landroid/app/Service;)V
    .locals 1

    .line 53
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher;->mListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->onServiceBound(Landroid/app/Service;)V

    return-void
.end method

.method public synthetic lambda$onServicePreSuperOnCreate$0$cz-acrobits-libsoftphone-support-lifecycle-dispatcher-ServiceLifecycleListenersDispatcher(Landroid/app/Service;)V
    .locals 1

    .line 41
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher;->mListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->onServiceCreated(Landroid/app/Service;)V

    return-void
.end method

.method public synthetic lambda$onServicePreSuperOnDestroy$3$cz-acrobits-libsoftphone-support-lifecycle-dispatcher-ServiceLifecycleListenersDispatcher(Landroid/app/Service;)V
    .locals 1

    .line 78
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher;->mListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->onServiceDestroyed(Landroid/app/Service;)V

    return-void
.end method

.method public synthetic lambda$onServicePreSuperOnStart$2$cz-acrobits-libsoftphone-support-lifecycle-dispatcher-ServiceLifecycleListenersDispatcher(Landroid/app/Service;)V
    .locals 1

    .line 66
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher;->mListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->onServiceStarted(Landroid/app/Service;)V

    return-void
.end method

.method public onServicePreSuperOnBind(Landroid/app/Service;)V
    .locals 2

    .line 53
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher;Landroid/app/Service;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public onServicePreSuperOnCreate(Landroid/app/Service;)V
    .locals 2

    .line 41
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher;Landroid/app/Service;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public onServicePreSuperOnDestroy(Landroid/app/Service;)V
    .locals 2

    .line 78
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher;Landroid/app/Service;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public onServicePreSuperOnStart(Landroid/app/Service;)V
    .locals 2

    .line 66
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher$$ExternalSyntheticLambda3;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher;Landroid/app/Service;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method
