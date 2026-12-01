.class public abstract Lcz/acrobits/app/Activity;
.super Lcz/acrobits/theme/ThemedActivity;
.source "Activity.java"

# interfaces
.implements Landroid/view/ViewSecurityDelegate;


# static fields
.field public static final ACTION_MAIN:Ljava/lang/String; = "android.intent.action.MAIN"

.field public static final ACTION_VIEW:Ljava/lang/String; = "android.intent.action.VIEW"

.field public static final ALIAS_HOME:Ljava/lang/String; = "cz.acrobits.HomeAlias"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final META_START_APP:Ljava/lang/String; = "cz.acrobits.app.start"


# instance fields
.field private mMetaData:Landroid/os/Bundle;

.field private final mOnDestroyDisposer:Lcz/acrobits/commons/DisposableHolder;

.field private final mOnPauseDisposer:Lcz/acrobits/commons/DisposableHolder;

.field private final mOnStopDisposer:Lcz/acrobits/commons/DisposableHolder;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 53
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/app/Activity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/app/Activity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 48
    invoke-direct {p0}, Lcz/acrobits/theme/ThemedActivity;-><init>()V

    .line 91
    new-instance v0, Lcz/acrobits/commons/DisposableHolder;

    invoke-direct {v0}, Lcz/acrobits/commons/DisposableHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/app/Activity;->mOnDestroyDisposer:Lcz/acrobits/commons/DisposableHolder;

    .line 92
    new-instance v0, Lcz/acrobits/commons/DisposableHolder;

    invoke-direct {v0}, Lcz/acrobits/commons/DisposableHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/app/Activity;->mOnStopDisposer:Lcz/acrobits/commons/DisposableHolder;

    .line 93
    new-instance v0, Lcz/acrobits/commons/DisposableHolder;

    invoke-direct {v0}, Lcz/acrobits/commons/DisposableHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/app/Activity;->mOnPauseDisposer:Lcz/acrobits/commons/DisposableHolder;

    return-void
.end method

.method public static awaitActive(Ljava/lang/Class;Lj$/util/function/Consumer;)Lcz/acrobits/commons/Disposable;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Lcz/acrobits/app/Activity;",
            ">(",
            "Ljava/lang/Class<",
            "TT;>;",
            "Lj$/util/function/Consumer<",
            "TT;>;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    .line 176
    invoke-static {p0}, Lcz/acrobits/app/Activity;->getActive(Ljava/lang/Class;)Lcz/acrobits/app/Activity;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 179
    invoke-interface {p1, v0}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    .line 180
    sget-object p0, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda8;->INSTANCE:Lcz/acrobits/app/Activity$$ExternalSyntheticLambda8;

    invoke-static {p0}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p0

    return-object p0

    .line 183
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->getInstance()Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;

    move-result-object v0

    .line 184
    new-instance v1, Lcz/acrobits/app/Activity$1;

    invoke-direct {v1, p0, p1, v0}, Lcz/acrobits/app/Activity$1;-><init>(Ljava/lang/Class;Lj$/util/function/Consumer;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;)V

    .line 199
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->registerLifecycleListener(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    .line 201
    new-instance p0, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda6;

    invoke-direct {p0, v0, v1}, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;)V

    invoke-static {p0}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p0

    return-object p0
.end method

.method public static awaitAnyActive(Lj$/util/function/Consumer;)Lcz/acrobits/commons/Disposable;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "Lcz/acrobits/app/Activity;",
            ">;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    .line 213
    invoke-static {}, Lcz/acrobits/app/Activity;->getActivityList()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    .line 214
    invoke-interface {v0}, Lcz/acrobits/commons/ref/Eventual;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;

    .line 215
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->getActive()Ljava/util/LinkedList;

    move-result-object v0

    .line 216
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 217
    invoke-interface {v0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object v0

    const/4 v1, 0x0

    .line 218
    invoke-virtual {v0, v1}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/app/Activity;

    if-eqz v0, :cond_0

    .line 221
    invoke-interface {p0, v0}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    .line 222
    sget-object p0, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda9;->INSTANCE:Lcz/acrobits/app/Activity$$ExternalSyntheticLambda9;

    invoke-static {p0}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p0

    return-object p0

    .line 225
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->getInstance()Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;

    move-result-object v0

    .line 226
    new-instance v1, Lcz/acrobits/app/Activity$2;

    invoke-direct {v1, p0, v0}, Lcz/acrobits/app/Activity$2;-><init>(Lj$/util/function/Consumer;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;)V

    .line 237
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->registerLifecycleListener(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    .line 239
    new-instance p0, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda7;

    invoke-direct {p0, v0, v1}, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda7;-><init>(Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;)V

    invoke-static {p0}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p0

    return-object p0
.end method

.method public static finishAll()V
    .locals 2

    .line 261
    invoke-static {}, Lcz/acrobits/app/Activity;->getActivityList()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    sget-object v1, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda12;->INSTANCE:Lcz/acrobits/app/Activity$$ExternalSyntheticLambda12;

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->onValue(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public static finishAll(Ljava/lang/Runnable;)V
    .locals 2

    .line 271
    invoke-static {}, Lcz/acrobits/app/Activity;->isAnyRunning()Z

    move-result v0

    if-nez v0, :cond_0

    .line 273
    invoke-interface {p0}, Ljava/lang/Runnable;->run()V

    return-void

    .line 277
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->getEventualInstance()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    new-instance v1, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda11;

    invoke-direct {v1, p0}, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda11;-><init>(Ljava/lang/Runnable;)V

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->onValue(Lj$/util/function/Consumer;)V

    .line 296
    invoke-static {}, Lcz/acrobits/app/Activity;->finishAll()V

    return-void
.end method

.method public static forEach(Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;)V
    .locals 2

    .line 308
    invoke-static {}, Lcz/acrobits/app/Activity;->getActivityList()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    new-instance v1, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda10;

    invoke-direct {v1, p0}, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda10;-><init>(Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;)V

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->onValue(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public static getActive(Ljava/lang/Class;)Lcz/acrobits/app/Activity;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Lcz/acrobits/app/Activity;",
            ">(",
            "Ljava/lang/Class<",
            "TT;>;)TT;"
        }
    .end annotation

    .line 156
    invoke-static {}, Lcz/acrobits/app/Activity;->getActivityList()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    .line 157
    invoke-interface {v0}, Lcz/acrobits/commons/ref/Eventual;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;

    .line 158
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->getActive()Ljava/util/LinkedList;

    move-result-object v0

    .line 159
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 160
    invoke-static {p0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v1, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda5;

    invoke-direct {v1, p0}, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda5;-><init>(Ljava/lang/Class;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p0

    sget-object v0, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda14;->INSTANCE:Lcz/acrobits/app/Activity$$ExternalSyntheticLambda14;

    .line 161
    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p0

    .line 162
    invoke-interface {p0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p0

    const/4 v0, 0x0

    .line 163
    invoke-virtual {p0, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/app/Activity;

    return-object p0
.end method

.method public static getActivityList()Lcz/acrobits/commons/ref/Eventual;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;",
            ">;"
        }
    .end annotation

    .line 106
    invoke-static {}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->getEventualInstance()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    sget-object v1, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/app/Activity$$ExternalSyntheticLambda1;

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->map(Lj$/util/function/Function;)Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    return-object v0
.end method

.method public static getLast()Lcz/acrobits/app/Activity;
    .locals 2

    .line 118
    invoke-static {}, Lcz/acrobits/app/Activity;->getActivityList()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    sget-object v1, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/app/Activity$$ExternalSyntheticLambda4;

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->map(Lj$/util/function/Function;)Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/commons/ref/Eventual;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/app/Activity;

    return-object v0
.end method

.method public static getLast(Ljava/lang/Class;)Lcz/acrobits/app/Activity;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Lcz/acrobits/app/Activity;",
            ">(",
            "Ljava/lang/Class<",
            "TT;>;)TT;"
        }
    .end annotation

    .line 131
    invoke-static {}, Lcz/acrobits/app/Activity;->getActivityList()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    new-instance v1, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda13;

    invoke-direct {v1, p0}, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda13;-><init>(Ljava/lang/Class;)V

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->map(Lj$/util/function/Function;)Lcz/acrobits/commons/ref/Eventual;

    move-result-object p0

    invoke-interface {p0}, Lcz/acrobits/commons/ref/Eventual;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/app/Activity;

    return-object p0
.end method

.method protected static getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T::",
            "Lcz/acrobits/app/Application$Service;",
            ">(",
            "Ljava/lang/Class<",
            "TT;>;)TT;"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/RuntimeException;
        }
    .end annotation

    .line 319
    invoke-static {p0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p0

    return-object p0
.end method

.method public static isAnyActive()Z
    .locals 2

    .line 143
    invoke-static {}, Lcz/acrobits/app/Activity;->getActivityList()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    sget-object v1, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/app/Activity$$ExternalSyntheticLambda2;

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->map(Lj$/util/function/Function;)Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/commons/ref/Eventual;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    return v0
.end method

.method public static isAnyRunning()Z
    .locals 2

    .line 251
    invoke-static {}, Lcz/acrobits/app/Activity;->getActivityList()Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    sget-object v1, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/app/Activity$$ExternalSyntheticLambda3;

    invoke-interface {v0, v1}, Lcz/acrobits/commons/ref/Eventual;->map(Lj$/util/function/Function;)Lcz/acrobits/commons/ref/Eventual;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/commons/ref/Eventual;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method

.method static synthetic lambda$awaitActive$3()V
    .locals 0

    return-void
.end method

.method static synthetic lambda$awaitActive$4(Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;)V
    .locals 0

    .line 201
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->unregisterLifecycleListener(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    return-void
.end method

.method static synthetic lambda$awaitAnyActive$5()V
    .locals 0

    return-void
.end method

.method static synthetic lambda$awaitAnyActive$6(Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnActivityResumed;)V
    .locals 0

    .line 239
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->unregisterLifecycleListener(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    return-void
.end method

.method static synthetic lambda$finishAll$7(Ljava/lang/Runnable;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;)V
    .locals 1

    .line 279
    new-instance v0, Lcz/acrobits/app/Activity$3;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/app/Activity$3;-><init>(Ljava/lang/Runnable;Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;)V

    .line 293
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->registerLifecycleListener(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    return-void
.end method

.method static synthetic lambda$forEach$8(Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;)V
    .locals 0

    .line 308
    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->forEach(Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList$Action;)V

    return-void
.end method

.method static synthetic lambda$getActive$2(Landroid/app/Activity;)Lcz/acrobits/app/Activity;
    .locals 0

    .line 161
    check-cast p0, Lcz/acrobits/app/Activity;

    return-object p0
.end method

.method static synthetic lambda$getLast$0(Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;)Lcz/acrobits/app/Activity;
    .locals 1

    .line 118
    const-class v0, Lcz/acrobits/app/Activity;

    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->getLast(Ljava/lang/Class;)Landroid/content/Context;

    move-result-object p0

    check-cast p0, Lcz/acrobits/app/Activity;

    return-object p0
.end method

.method static synthetic lambda$getLast$1(Ljava/lang/Class;Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;)Lcz/acrobits/app/Activity;
    .locals 0

    .line 131
    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->getLast(Ljava/lang/Class;)Landroid/content/Context;

    move-result-object p0

    check-cast p0, Lcz/acrobits/app/Activity;

    return-object p0
.end method


# virtual methods
.method public dispatchTouchEvent(Landroid/view/MotionEvent;)Z
    .locals 1

    .line 527
    invoke-virtual {p0, p0, p1}, Lcz/acrobits/app/Activity;->isMotionEventSecure(Landroid/content/Context;Landroid/view/MotionEvent;)Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-super {p0, p1}, Lcz/acrobits/theme/ThemedActivity;->dispatchTouchEvent(Landroid/view/MotionEvent;)Z

    move-result p1

    if-eqz p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 p1, 0x1

    :goto_1
    return p1
.end method

.method protected disposeWhenDestroyed(Lcz/acrobits/commons/Disposable;)V
    .locals 1

    .line 612
    iget-object v0, p0, Lcz/acrobits/app/Activity;->mOnDestroyDisposer:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/commons/DisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    return-void
.end method

.method protected disposeWhenPaused(Lcz/acrobits/commons/Disposable;)V
    .locals 1

    .line 626
    iget-object v0, p0, Lcz/acrobits/app/Activity;->mOnPauseDisposer:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/commons/DisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    return-void
.end method

.method protected disposeWhenStopped(Lcz/acrobits/commons/Disposable;)V
    .locals 1

    .line 619
    iget-object v0, p0, Lcz/acrobits/app/Activity;->mOnStopDisposer:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/commons/DisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    return-void
.end method

.method public getMetaData()Landroid/os/Bundle;
    .locals 4

    .line 334
    iget-object v0, p0, Lcz/acrobits/app/Activity;->mMetaData:Landroid/os/Bundle;

    if-nez v0, :cond_2

    .line 336
    new-instance v0, Landroid/os/Bundle;

    invoke-direct {v0}, Landroid/os/Bundle;-><init>()V

    iput-object v0, p0, Lcz/acrobits/app/Activity;->mMetaData:Landroid/os/Bundle;

    .line 337
    invoke-virtual {p0}, Lcz/acrobits/app/Activity;->getComponentName()Landroid/content/ComponentName;

    move-result-object v0

    :goto_0
    if-eqz v0, :cond_2

    .line 344
    :try_start_0
    invoke-virtual {p0}, Lcz/acrobits/app/Activity;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v1

    const/16 v2, 0x80

    .line 345
    invoke-virtual {v1, v0, v2}, Landroid/content/pm/PackageManager;->getActivityInfo(Landroid/content/ComponentName;I)Landroid/content/pm/ActivityInfo;

    move-result-object v1

    .line 346
    iget-object v2, v1, Landroid/content/pm/ActivityInfo;->metaData:Landroid/os/Bundle;

    if-eqz v2, :cond_0

    .line 349
    iget-object v2, v1, Landroid/content/pm/ActivityInfo;->metaData:Landroid/os/Bundle;

    iget-object v3, p0, Lcz/acrobits/app/Activity;->mMetaData:Landroid/os/Bundle;

    invoke-virtual {v2, v3}, Landroid/os/Bundle;->putAll(Landroid/os/Bundle;)V

    .line 350
    iget-object v2, v1, Landroid/content/pm/ActivityInfo;->metaData:Landroid/os/Bundle;

    iput-object v2, p0, Lcz/acrobits/app/Activity;->mMetaData:Landroid/os/Bundle;

    .line 352
    :cond_0
    iget-object v2, v1, Landroid/content/pm/ActivityInfo;->targetActivity:Ljava/lang/String;

    if-nez v2, :cond_1

    const/4 v0, 0x0

    goto :goto_0

    .line 354
    :cond_1
    new-instance v2, Landroid/content/ComponentName;

    iget-object v1, v1, Landroid/content/pm/ActivityInfo;->targetActivity:Ljava/lang/String;

    invoke-direct {v2, p0, v1}, Landroid/content/ComponentName;-><init>(Landroid/content/Context;Ljava/lang/String;)V
    :try_end_0
    .catch Landroid/content/pm/PackageManager$NameNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    move-object v0, v2

    goto :goto_0

    :catch_0
    move-exception v1

    .line 358
    sget-object v2, Lcz/acrobits/app/Activity;->LOG:Lcz/acrobits/ali/Log;

    new-instance v3, Lcz/acrobits/ali/Location;

    invoke-direct {v3}, Lcz/acrobits/ali/Location;-><init>()V

    invoke-virtual {v3}, Lcz/acrobits/ali/Location;->up()Lcz/acrobits/ali/Location;

    move-result-object v3

    invoke-virtual {v2, v3, v1}, Lcz/acrobits/ali/Log;->error(Lcz/acrobits/ali/Location;Ljava/lang/Object;)V

    goto :goto_0

    .line 363
    :cond_2
    iget-object v0, p0, Lcz/acrobits/app/Activity;->mMetaData:Landroid/os/Bundle;

    return-object v0
.end method

.method public isActivityCreated()Z
    .locals 2

    .line 539
    invoke-virtual {p0}, Lcz/acrobits/app/Activity;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/Lifecycle;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->INITIALIZED:Landroidx/lifecycle/Lifecycle$State;

    if-eq v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isActivityDestroyed()Z
    .locals 2

    .line 579
    invoke-virtual {p0}, Lcz/acrobits/app/Activity;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/Lifecycle;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->DESTROYED:Landroidx/lifecycle/Lifecycle$State;

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isActivityResumed()Z
    .locals 2

    .line 567
    invoke-virtual {p0}, Lcz/acrobits/app/Activity;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/Lifecycle;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->RESUMED:Landroidx/lifecycle/Lifecycle$State;

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isActivityStarted()Z
    .locals 2

    .line 551
    invoke-virtual {p0}, Lcz/acrobits/app/Activity;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/Lifecycle;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0

    .line 552
    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->STARTED:Landroidx/lifecycle/Lifecycle$State;

    if-eq v0, v1, :cond_1

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->RESUMED:Landroidx/lifecycle/Lifecycle$State;

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    return v0
.end method

.method public synthetic isMotionEventSecure(Landroid/content/Context;Landroid/view/MotionEvent;)Z
    .locals 0

    invoke-static {p0, p1, p2}, Landroid/view/ViewSecurityDelegate$-CC;->$default$isMotionEventSecure(Landroid/view/ViewSecurityDelegate;Landroid/content/Context;Landroid/view/MotionEvent;)Z

    move-result p1

    return p1
.end method

.method public synthetic lambda$onCreate$9$cz-acrobits-app-Activity()V
    .locals 1

    .line 418
    invoke-virtual {p0}, Lcz/acrobits/app/Activity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/app/Activity;->onNewIntent(Landroid/content/Intent;)V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 3

    .line 378
    invoke-static {}, Lcz/acrobits/injector/Injector;->instance()Lcz/acrobits/injector/Injector;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/injector/Injector;->inject(Ljava/lang/Object;)V

    .line 384
    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result v0

    const/4 v1, 0x1

    const-string v2, "cz.acrobits.app.start"

    if-nez v0, :cond_1

    .line 386
    invoke-virtual {p0}, Lcz/acrobits/app/Activity;->getMetaData()Landroid/os/Bundle;

    move-result-object v0

    invoke-virtual {v0, v2, v1}, Landroid/os/Bundle;->getBoolean(Ljava/lang/String;Z)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 387
    invoke-static {}, Lcz/acrobits/app/Application;->start()V

    goto :goto_0

    .line 389
    :cond_0
    invoke-static {}, Lcz/acrobits/app/Application;->loadLibrary()V

    .line 392
    :cond_1
    :goto_0
    invoke-super {p0, p1}, Lcz/acrobits/theme/ThemedActivity;->onCreate(Landroid/os/Bundle;)V

    .line 394
    invoke-virtual {p0}, Lcz/acrobits/app/Activity;->getMetaData()Landroid/os/Bundle;

    move-result-object p1

    invoke-virtual {p1, v2, v1}, Landroid/os/Bundle;->getBoolean(Ljava/lang/String;Z)Z

    move-result p1

    if-eqz p1, :cond_2

    invoke-static {}, Lcz/acrobits/app/Application;->isRunning()Z

    move-result p1

    if-eqz p1, :cond_2

    .line 397
    sget-object p1, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-nez p1, :cond_2

    .line 399
    sget-object p1, Lcz/acrobits/app/Activity;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Can\'t proceed as device is not supported or library is not loaded, finishing."

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 400
    invoke-virtual {p0}, Lcz/acrobits/app/Activity;->finish()V

    return-void

    .line 405
    :cond_2
    sget-object p1, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-eqz p1, :cond_3

    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/content/GuiContext;->blurScreenWhenInactive:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-eqz p1, :cond_3

    .line 407
    invoke-virtual {p0}, Lcz/acrobits/app/Activity;->getWindow()Landroid/view/Window;

    move-result-object p1

    const/16 v0, 0x2000

    invoke-virtual {p1, v0, v0}, Landroid/view/Window;->setFlags(II)V

    .line 411
    :cond_3
    instance-of p1, p0, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    if-eqz p1, :cond_4

    .line 412
    sget-object p1, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    move-object v0, p0

    check-cast v0, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    .line 413
    :cond_4
    instance-of p1, p0, Lcz/acrobits/app/Application$OnFlushCache;

    if-eqz p1, :cond_5

    .line 414
    sget-object p1, Lcz/acrobits/app/Application;->onFlushCache:Ljava/util/Set;

    move-object v0, p0

    check-cast v0, Lcz/acrobits/app/Application$OnFlushCache;

    invoke-interface {p1, v0}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 418
    :cond_5
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/app/Activity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/app/Activity;)V

    invoke-virtual {p1, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    .line 420
    invoke-static {p0}, Landroid/nfc/NfcAdapter;->getDefaultAdapter(Landroid/content/Context;)Landroid/nfc/NfcAdapter;

    move-result-object p1

    if-eqz p1, :cond_6

    .line 421
    invoke-virtual {p1}, Landroid/nfc/NfcAdapter;->isEnabled()Z

    move-result v0

    if-eqz v0, :cond_6

    const/16 v0, 0x101

    const/4 v1, 0x0

    .line 422
    invoke-virtual {p1, p0, v1, v0, v1}, Landroid/nfc/NfcAdapter;->enableReaderMode(Landroid/app/Activity;Landroid/nfc/NfcAdapter$ReaderCallback;ILandroid/os/Bundle;)V

    :cond_6
    return-void
.end method

.method protected onDestroy()V
    .locals 2

    .line 435
    iget-object v0, p0, Lcz/acrobits/app/Activity;->mOnDestroyDisposer:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0}, Lcz/acrobits/commons/DisposableHolder;->dispose()V

    .line 436
    instance-of v0, p0, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    if-eqz v0, :cond_0

    .line 437
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    move-object v1, p0

    check-cast v1, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Listeners;->unregister(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    .line 438
    :cond_0
    instance-of v0, p0, Lcz/acrobits/app/Application$OnFlushCache;

    if-eqz v0, :cond_1

    .line 439
    sget-object v0, Lcz/acrobits/app/Application;->onFlushCache:Ljava/util/Set;

    invoke-interface {v0, p0}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    .line 440
    :cond_1
    invoke-super {p0}, Lcz/acrobits/theme/ThemedActivity;->onDestroy()V

    return-void
.end method

.method protected onNewIntent(Landroid/content/Intent;)V
    .locals 2

    .line 472
    invoke-virtual {p0, p1}, Lcz/acrobits/app/Activity;->setIntent(Landroid/content/Intent;)V

    .line 474
    invoke-virtual {p1}, Landroid/content/Intent;->getComponent()Landroid/content/ComponentName;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/app/Activity;->getComponentName()Landroid/content/ComponentName;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/content/ComponentName;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    .line 476
    iput-object v0, p0, Lcz/acrobits/app/Activity;->mMetaData:Landroid/os/Bundle;

    .line 479
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/theme/ThemedActivity;->onNewIntent(Landroid/content/Intent;)V

    return-void
.end method

.method protected onPause()V
    .locals 1

    .line 457
    iget-object v0, p0, Lcz/acrobits/app/Activity;->mOnPauseDisposer:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0}, Lcz/acrobits/commons/DisposableHolder;->dispose()V

    .line 458
    invoke-super {p0}, Lcz/acrobits/theme/ThemedActivity;->onPause()V

    return-void
.end method

.method public onRequestPermissionsResult(I[Ljava/lang/String;[I)V
    .locals 0

    .line 517
    invoke-static {p1, p2, p3}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->onRequestPermissionResult(I[Ljava/lang/String;[I)V

    .line 518
    invoke-super {p0, p1, p2, p3}, Lcz/acrobits/theme/ThemedActivity;->onRequestPermissionsResult(I[Ljava/lang/String;[I)V

    return-void
.end method

.method protected onStop()V
    .locals 1

    .line 448
    iget-object v0, p0, Lcz/acrobits/app/Activity;->mOnStopDisposer:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0}, Lcz/acrobits/commons/DisposableHolder;->dispose()V

    .line 449
    invoke-super {p0}, Lcz/acrobits/theme/ThemedActivity;->onStop()V

    return-void
.end method

.method public synthetic secureView(Landroid/content/Context;Landroid/view/View;)Landroid/view/View;
    .locals 0

    invoke-static {p0, p1, p2}, Landroid/view/ViewSecurityDelegate$-CC;->$default$secureView(Landroid/view/ViewSecurityDelegate;Landroid/content/Context;Landroid/view/View;)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public shouldAskPermissionFromSdk()Z
    .locals 1

    const/4 v0, 0x1

    return v0
.end method

.method protected showWhenLocked()V
    .locals 2

    .line 590
    const-class v0, Landroid/app/KeyguardManager;

    invoke-virtual {p0, v0}, Lcz/acrobits/app/Activity;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/app/KeyguardManager;

    invoke-virtual {v0}, Landroid/app/KeyguardManager;->isKeyguardLocked()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->requireUnlock:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-nez v0, :cond_0

    const v0, 0x280080

    goto :goto_0

    :cond_0
    const v0, 0x200080

    .line 592
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/app/Activity;->getWindow()Landroid/view/Window;

    move-result-object v1

    invoke-virtual {v1, v0}, Landroid/view/Window;->addFlags(I)V

    return-void
.end method

.method protected startImmersiveMode()V
    .locals 2

    .line 605
    invoke-virtual {p0}, Lcz/acrobits/app/Activity;->getWindow()Landroid/view/Window;

    move-result-object v0

    invoke-virtual {v0}, Landroid/view/Window;->getDecorView()Landroid/view/View;

    move-result-object v0

    const/16 v1, 0x1706

    invoke-virtual {v0, v1}, Landroid/view/View;->setSystemUiVisibility(I)V

    return-void
.end method

.method public toString()Ljava/lang/String;
    .locals 1

    .line 499
    invoke-virtual {p0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Class;->getCanonicalName()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
