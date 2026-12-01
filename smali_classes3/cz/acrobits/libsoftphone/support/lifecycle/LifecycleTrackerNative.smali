.class Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTrackerNative;
.super Ljava/lang/Object;
.source "LifecycleTrackerNative.java"


# direct methods
.method constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private static tryInit()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 23
    invoke-static {}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->getEventualInstance()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTrackerNative$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTrackerNative$$ExternalSyntheticLambda0;

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->onValue(Lj$/util/function/Consumer;)V

    return-void
.end method
