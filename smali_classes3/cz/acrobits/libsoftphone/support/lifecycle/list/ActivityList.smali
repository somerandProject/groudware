.class public Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;
.super Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;
.source "ActivityList.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStarted;
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityPaused;
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStopped;
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityDestroyed;
.implements Landroid/app/Application$ActivityLifecycleCallbacks;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList<",
        "Landroid/app/Activity;",
        ">;",
        "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityCreated;",
        "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStarted;",
        "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;",
        "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityPaused;",
        "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityStopped;",
        "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityDestroyed;",
        "Landroid/app/Application$ActivityLifecycleCallbacks;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mAttached:Z


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 47
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList$Observer;)V
    .locals 0

    .line 71
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList;-><init>(Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList$Observer;)V

    const/4 p1, 0x0

    .line 49
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->mAttached:Z

    return-void
.end method


# virtual methods
.method public attach(Landroid/app/Application;)V
    .locals 1

    .line 78
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->mAttached:Z

    if-eqz v0, :cond_0

    .line 80
    sget-object p1, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "ActivityList already attached!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void

    .line 83
    :cond_0
    invoke-virtual {p1, p0}, Landroid/app/Application;->registerActivityLifecycleCallbacks(Landroid/app/Application$ActivityLifecycleCallbacks;)V

    const/4 p1, 0x1

    .line 84
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->mAttached:Z

    return-void
.end method

.method public attach(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;)V
    .locals 1

    .line 91
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->mAttached:Z

    if-eqz v0, :cond_0

    .line 93
    sget-object p1, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "ActivityList already attached!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void

    .line 96
    :cond_0
    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->register(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    const/4 p1, 0x1

    .line 97
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->mAttached:Z

    return-void
.end method

.method public finishAll()V
    .locals 2

    .line 180
    new-instance v0, Lcz/acrobits/ali/support/ReverseListIterator;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->getActive()Ljava/util/LinkedList;

    move-result-object v1

    invoke-direct {v0, v1}, Lcz/acrobits/ali/support/ReverseListIterator;-><init>(Ljava/util/List;)V

    invoke-virtual {v0}, Lcz/acrobits/ali/support/ReverseListIterator;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/app/Activity;

    .line 181
    invoke-virtual {v1}, Landroid/app/Activity;->finish()V

    goto :goto_0

    .line 182
    :cond_0
    new-instance v0, Lcz/acrobits/ali/support/ReverseListIterator;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->getInactive()Ljava/util/LinkedList;

    move-result-object v1

    invoke-direct {v0, v1}, Lcz/acrobits/ali/support/ReverseListIterator;-><init>(Ljava/util/List;)V

    invoke-virtual {v0}, Lcz/acrobits/ali/support/ReverseListIterator;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/app/Activity;

    .line 183
    invoke-virtual {v1}, Landroid/app/Activity;->finish()V

    goto :goto_1

    .line 184
    :cond_1
    new-instance v0, Lcz/acrobits/ali/support/ReverseListIterator;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->getBackground()Ljava/util/LinkedList;

    move-result-object v1

    invoke-direct {v0, v1}, Lcz/acrobits/ali/support/ReverseListIterator;-><init>(Ljava/util/List;)V

    invoke-virtual {v0}, Lcz/acrobits/ali/support/ReverseListIterator;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_2
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/app/Activity;

    .line 185
    invoke-virtual {v1}, Landroid/app/Activity;->finish()V

    goto :goto_2

    :cond_2
    return-void
.end method

.method public forEach(Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;)V
    .locals 2

    .line 165
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->getActive()Ljava/util/LinkedList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/LinkedList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/app/Activity;

    .line 166
    invoke-interface {p1, v1}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;->run(Landroid/app/Activity;)V

    goto :goto_0

    .line 167
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->getInactive()Ljava/util/LinkedList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/LinkedList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/app/Activity;

    .line 168
    invoke-interface {p1, v1}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;->run(Landroid/app/Activity;)V

    goto :goto_1

    .line 169
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->getBackground()Ljava/util/LinkedList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/LinkedList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_2
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/app/Activity;

    .line 170
    invoke-interface {p1, v1}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;->run(Landroid/app/Activity;)V

    goto :goto_2

    :cond_2
    return-void
.end method

.method public onActivityCreated(Landroid/app/Activity;Landroid/os/Bundle;)V
    .locals 0

    .line 105
    sget-object p2, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->CREATED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->update(Landroid/content/Context;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;)V

    return-void
.end method

.method public onActivityDestroyed(Landroid/app/Activity;)V
    .locals 1

    .line 153
    sget-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->DESTROYED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->update(Landroid/content/Context;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;)V

    return-void
.end method

.method public onActivityPaused(Landroid/app/Activity;)V
    .locals 1

    .line 129
    sget-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->PAUSED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->update(Landroid/content/Context;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;)V

    return-void
.end method

.method public onActivityResumed(Landroid/app/Activity;)V
    .locals 1

    .line 121
    sget-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->RESUMED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->update(Landroid/content/Context;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;)V

    return-void
.end method

.method public onActivitySaveInstanceState(Landroid/app/Activity;Landroid/os/Bundle;)V
    .locals 0

    return-void
.end method

.method public onActivityStarted(Landroid/app/Activity;)V
    .locals 1

    .line 113
    sget-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->STARTED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->update(Landroid/content/Context;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;)V

    return-void
.end method

.method public onActivityStopped(Landroid/app/Activity;)V
    .locals 1

    .line 137
    sget-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;->STOPPED:Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->update(Landroid/content/Context;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleEvent;)V

    return-void
.end method
