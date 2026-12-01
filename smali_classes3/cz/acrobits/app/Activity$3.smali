.class Lcz/acrobits/app/Activity$3;
.super Ljava/lang/Object;
.source "Activity.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityDestroyed;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/app/Activity;->finishAll(Ljava/lang/Runnable;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic val$onComplete:Ljava/lang/Runnable;

.field final synthetic val$tracker:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;


# direct methods
.method constructor <init>(Ljava/lang/Runnable;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 280
    iput-object p1, p0, Lcz/acrobits/app/Activity$3;->val$onComplete:Ljava/lang/Runnable;

    iput-object p2, p0, Lcz/acrobits/app/Activity$3;->val$tracker:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onActivityDestroyed(Landroid/app/Activity;)V
    .locals 0

    .line 286
    invoke-static {}, Lcz/acrobits/app/Activity;->isAnyRunning()Z

    move-result p1

    if-nez p1, :cond_0

    .line 288
    iget-object p1, p0, Lcz/acrobits/app/Activity$3;->val$onComplete:Ljava/lang/Runnable;

    invoke-interface {p1}, Ljava/lang/Runnable;->run()V

    .line 289
    iget-object p1, p0, Lcz/acrobits/app/Activity$3;->val$tracker:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;

    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->unregisterLifecycleListener(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    :cond_0
    return-void
.end method
