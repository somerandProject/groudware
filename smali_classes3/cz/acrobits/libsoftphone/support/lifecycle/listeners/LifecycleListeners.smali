.class public interface abstract Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners;
.super Ljava/lang/Object;
.source "LifecycleListeners.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$AlreadyRegisteredException;,
        Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeBackground;,
        Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeInactive;,
        Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeActive;,
        Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceDestroyed;,
        Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceBound;,
        Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceStarted;,
        Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceCreated;,
        Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityDestroyed;,
        Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivitySaveInstanceState;,
        Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStopped;,
        Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityPaused;,
        Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;,
        Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStarted;,
        Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;,
        Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;
    }
.end annotation


# virtual methods
.method public abstract isAlreadyRegistered(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)Z
.end method

.method public abstract register(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V
.end method

.method public abstract unregister(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V
.end method
