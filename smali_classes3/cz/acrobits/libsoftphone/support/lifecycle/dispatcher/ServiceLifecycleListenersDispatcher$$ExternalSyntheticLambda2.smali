.class public final synthetic Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher;

.field public final synthetic f$1:Landroid/app/Service;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher;Landroid/app/Service;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher$$ExternalSyntheticLambda2;->f$1:Landroid/app/Service;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher$$ExternalSyntheticLambda2;->f$1:Landroid/app/Service;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher;->lambda$onServicePreSuperOnDestroy$3$cz-acrobits-libsoftphone-support-lifecycle-dispatcher-ServiceLifecycleListenersDispatcher(Landroid/app/Service;)V

    return-void
.end method
