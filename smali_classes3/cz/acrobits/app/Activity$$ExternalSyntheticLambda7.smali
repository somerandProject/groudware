.class public final synthetic Lcz/acrobits/app/Activity$$ExternalSyntheticLambda7;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda7;->f$0:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;

    iput-object p2, p0, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda7;->f$1:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda7;->f$0:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;

    iget-object v1, p0, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda7;->f$1:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;

    invoke-static {v0, v1}, Lcz/acrobits/app/Activity;->lambda$awaitAnyActive$6(Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;)V

    return-void
.end method
