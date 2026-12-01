.class Lcz/acrobits/app/Activity$1;
.super Ljava/lang/Object;
.source "Activity.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/app/Activity;->awaitActive(Ljava/lang/Class;Lj$/util/function/Consumer;)Lcz/acrobits/commons/Disposable;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic val$cls:Ljava/lang/Class;

.field final synthetic val$onActive:Lj$/util/function/Consumer;

.field final synthetic val$tracker:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;


# direct methods
.method constructor <init>(Ljava/lang/Class;Lj$/util/function/Consumer;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 185
    iput-object p1, p0, Lcz/acrobits/app/Activity$1;->val$cls:Ljava/lang/Class;

    iput-object p2, p0, Lcz/acrobits/app/Activity$1;->val$onActive:Lj$/util/function/Consumer;

    iput-object p3, p0, Lcz/acrobits/app/Activity$1;->val$tracker:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onActivityResumed(Landroid/app/Activity;)V
    .locals 1

    .line 191
    iget-object p1, p0, Lcz/acrobits/app/Activity$1;->val$cls:Ljava/lang/Class;

    invoke-static {p1}, Lcz/acrobits/app/Activity;->getActive(Ljava/lang/Class;)Lcz/acrobits/app/Activity;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 194
    iget-object v0, p0, Lcz/acrobits/app/Activity$1;->val$onActive:Lj$/util/function/Consumer;

    invoke-interface {v0, p1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    .line 195
    iget-object p1, p0, Lcz/acrobits/app/Activity$1;->val$tracker:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;

    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->unregisterLifecycleListener(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    :cond_0
    return-void
.end method
