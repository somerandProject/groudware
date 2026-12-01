.class public Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;
.super Ljava/lang/Object;
.source "ActivityLifecycleListeners.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners;
.implements Landroid/app/Application$ActivityLifecycleCallbacks;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mAttached:Z

.field private final mOnActivityCreated:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;",
            ">;"
        }
    .end annotation
.end field

.field private final mOnActivityDestroyed:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityDestroyed;",
            ">;"
        }
    .end annotation
.end field

.field private final mOnActivityPaused:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityPaused;",
            ">;"
        }
    .end annotation
.end field

.field private final mOnActivityResumed:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;",
            ">;"
        }
    .end annotation
.end field

.field private final mOnActivitySaveInstanceStateSet:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivitySaveInstanceState;",
            ">;"
        }
    .end annotation
.end field

.field private final mOnActivityStarted:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStarted;",
            ">;"
        }
    .end annotation
.end field

.field private final mOnActivityStopped:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStopped;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 33
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 29
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 35
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityCreated:Ljava/util/Set;

    .line 36
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityStarted:Ljava/util/Set;

    .line 37
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityResumed:Ljava/util/Set;

    .line 38
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityPaused:Ljava/util/Set;

    .line 39
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityStopped:Ljava/util/Set;

    .line 40
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivitySaveInstanceStateSet:Ljava/util/Set;

    .line 41
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityDestroyed:Ljava/util/Set;

    const/4 v0, 0x0

    .line 43
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mAttached:Z

    return-void
.end method


# virtual methods
.method public attach(Landroid/content/Context;)V
    .locals 1

    .line 52
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mAttached:Z

    if-eqz v0, :cond_0

    return-void

    .line 54
    :cond_0
    invoke-virtual {p1}, Landroid/content/Context;->getApplicationContext()Landroid/content/Context;

    move-result-object p1

    check-cast p1, Landroid/app/Application;

    invoke-virtual {p1, p0}, Landroid/app/Application;->registerActivityLifecycleCallbacks(Landroid/app/Application$ActivityLifecycleCallbacks;)V

    const/4 p1, 0x1

    .line 55
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mAttached:Z

    return-void
.end method

.method public isAlreadyRegistered(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)Z
    .locals 2

    .line 117
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityCreated:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    return v1

    .line 119
    :cond_0
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStarted;

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityStarted:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    return v1

    .line 121
    :cond_1
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;

    if-eqz v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityResumed:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    return v1

    .line 123
    :cond_2
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityPaused;

    if-eqz v0, :cond_3

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityPaused:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_3

    return v1

    .line 125
    :cond_3
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStopped;

    if-eqz v0, :cond_4

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityStopped:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_4

    return v1

    .line 127
    :cond_4
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivitySaveInstanceState;

    if-eqz v0, :cond_5

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivitySaveInstanceStateSet:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_5

    return v1

    .line 129
    :cond_5
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityDestroyed;

    if-eqz v0, :cond_6

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityDestroyed:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_6

    return v1

    :cond_6
    const/4 p1, 0x0

    return p1
.end method

.method public onActivityCreated(Landroid/app/Activity;Landroid/os/Bundle;)V
    .locals 2

    .line 139
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityCreated:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;

    .line 140
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;->onActivityCreated(Landroid/app/Activity;Landroid/os/Bundle;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onActivityDestroyed(Landroid/app/Activity;)V
    .locals 2

    .line 193
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityDestroyed:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityDestroyed;

    .line 194
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityDestroyed;->onActivityDestroyed(Landroid/app/Activity;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onActivityPaused(Landroid/app/Activity;)V
    .locals 2

    .line 166
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityPaused:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityPaused;

    .line 167
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityPaused;->onActivityPaused(Landroid/app/Activity;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onActivityResumed(Landroid/app/Activity;)V
    .locals 2

    .line 157
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityResumed:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;

    .line 158
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;->onActivityResumed(Landroid/app/Activity;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onActivitySaveInstanceState(Landroid/app/Activity;Landroid/os/Bundle;)V
    .locals 2

    .line 184
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivitySaveInstanceStateSet:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivitySaveInstanceState;

    .line 185
    invoke-interface {v1, p1, p2}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivitySaveInstanceState;->onActivitySaveInstanceState(Landroid/app/Activity;Landroid/os/Bundle;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onActivityStarted(Landroid/app/Activity;)V
    .locals 2

    .line 148
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityStarted:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStarted;

    .line 149
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStarted;->onActivityStarted(Landroid/app/Activity;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onActivityStopped(Landroid/app/Activity;)V
    .locals 2

    .line 175
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityStopped:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStopped;

    .line 176
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStopped;->onActivityStopped(Landroid/app/Activity;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public register(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V
    .locals 5

    .line 63
    new-instance v0, Lcz/acrobits/libsoftphone/support/Counter;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/support/Counter;-><init>()V

    .line 65
    iget-boolean v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mAttached:Z

    if-nez v1, :cond_0

    .line 66
    sget-object v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Registering listener, but ActivityLifecycleListeners is not attached."

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 68
    :cond_0
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;

    if-eqz v1, :cond_1

    .line 69
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityCreated:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 70
    :cond_1
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStarted;

    if-eqz v1, :cond_2

    .line 71
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityStarted:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStarted;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 72
    :cond_2
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;

    if-eqz v1, :cond_3

    .line 73
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityResumed:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 74
    :cond_3
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityPaused;

    if-eqz v1, :cond_4

    .line 75
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityPaused:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityPaused;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 76
    :cond_4
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStopped;

    if-eqz v1, :cond_5

    .line 77
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityStopped:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStopped;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 78
    :cond_5
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivitySaveInstanceState;

    if-eqz v1, :cond_6

    .line 79
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivitySaveInstanceStateSet:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivitySaveInstanceState;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 80
    :cond_6
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityDestroyed;

    if-eqz v1, :cond_7

    .line 81
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityDestroyed:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityDestroyed;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 83
    :cond_7
    sget-object v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x3

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    .line 84
    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v4

    invoke-virtual {v4}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v4

    aput-object v4, v2, v3

    const/4 v3, 0x1

    aput-object p1, v2, v3

    const/4 p1, 0x2

    iget v0, v0, Lcz/acrobits/libsoftphone/support/Counter;->success:I

    .line 86
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    aput-object v0, v2, p1

    const-string p1, "%s(%H): %d callbacks registered"

    .line 83
    invoke-virtual {v1, p1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public unregister(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V
    .locals 5

    .line 97
    new-instance v0, Lcz/acrobits/libsoftphone/support/Counter;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/support/Counter;-><init>()V

    .line 99
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityCreated:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 100
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityStarted:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 101
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityResumed:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 102
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityPaused:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 103
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityStopped:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 104
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivitySaveInstanceStateSet:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 105
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->mOnActivityDestroyed:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 107
    sget-object v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x3

    new-array v2, v2, [Ljava/lang/Object;

    .line 108
    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v3

    invoke-virtual {v3}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v3

    const/4 v4, 0x0

    aput-object v3, v2, v4

    const/4 v3, 0x1

    aput-object p1, v2, v3

    iget p1, v0, Lcz/acrobits/libsoftphone/support/Counter;->success:I

    .line 110
    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    const/4 v0, 0x2

    aput-object p1, v2, v0

    const-string p1, "%s(%H): %d callbacks unregistered"

    .line 107
    invoke-virtual {v1, p1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method
