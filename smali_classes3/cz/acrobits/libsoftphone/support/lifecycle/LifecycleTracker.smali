.class public Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;
.super Ljava/lang/Object;
.source "LifecycleTracker.java"

# interfaces
.implements Ljava/lang/Runnable;
.implements Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList$Observer;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final sInstance:Lcz/acrobits/commons/ref/MutableEventual;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/ref/MutableEventual<",
            "Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final mActivityLifecycleListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;

.field private final mActivityList:Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;

.field private mLastReportedState:Lcz/acrobits/libsoftphone/Instance$State;

.field private final mProcessLifecycleListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;

.field private final mServiceLifecycleListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;

.field private final mServiceList:Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;

.field private final mServiceStateDispatcher:Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleDispatcher;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 58
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->LOG:Lcz/acrobits/ali/Log;

    .line 60
    invoke-static {}, Lcz/acrobits/commons/ref/Eventual$-CC;->create()Lcz/acrobits/commons/ref/MutableEventual;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->sInstance:Lcz/acrobits/commons/ref/MutableEventual;

    return-void
.end method

.method private constructor <init>()V
    .locals 3

    .line 113
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 114
    sget-object v0, Lcz/acrobits/libsoftphone/Instance$State;->None:Lcz/acrobits/libsoftphone/Instance$State;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mLastReportedState:Lcz/acrobits/libsoftphone/Instance$State;

    .line 115
    new-instance v0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mActivityLifecycleListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;

    .line 116
    new-instance v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;-><init>()V

    iput-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mServiceLifecycleListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;

    .line 117
    new-instance v2, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;

    invoke-direct {v2}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;-><init>()V

    iput-object v2, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mProcessLifecycleListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;

    .line 118
    new-instance v2, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher;

    invoke-direct {v2, v1}, Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleListenersDispatcher;-><init>(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;)V

    iput-object v2, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mServiceStateDispatcher:Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleDispatcher;

    .line 120
    new-instance v2, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;

    invoke-direct {v2, p0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;-><init>(Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList$Observer;)V

    iput-object v2, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mActivityList:Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;

    .line 121
    invoke-virtual {v2, v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->attach(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;)V

    .line 122
    new-instance v0, Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;-><init>(Lcz/acrobits/libsoftphone/support/lifecycle/list/ComponentList$Observer;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mServiceList:Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;

    .line 123
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;->attach(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;)V

    return-void
.end method

.method public static getEventualInstance()Lcz/acrobits/commons/ref/Eventual;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/commons/ref/Eventual<",
            "Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;",
            ">;"
        }
    .end annotation

    .line 84
    sget-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->sInstance:Lcz/acrobits/commons/ref/MutableEventual;

    return-object v0
.end method

.method public static getInstance()Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;
    .locals 1

    .line 77
    sget-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->sInstance:Lcz/acrobits/commons/ref/MutableEventual;

    invoke-virtual {v0}, Lcz/acrobits/commons/ref/MutableEventual;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;

    return-object v0
.end method

.method private getUpdateDelay(Lcz/acrobits/libsoftphone/Instance$State;Lcz/acrobits/libsoftphone/Instance$State;)I
    .locals 1

    .line 203
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/Instance$State;->ordinal()I

    move-result v0

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Instance$State;->ordinal()I

    move-result p1

    if-le v0, p1, :cond_0

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/Instance$State;->ordinal()I

    move-result p1

    sget-object p2, Lcz/acrobits/libsoftphone/Instance$State;->Background:Lcz/acrobits/libsoftphone/Instance$State;

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/Instance$State;->ordinal()I

    move-result p2

    if-le p1, p2, :cond_0

    const/16 p1, 0x32

    return p1

    :cond_0
    const/16 p1, 0x7d0

    return p1
.end method

.method public static init(Landroid/content/Context;)V
    .locals 2

    .line 91
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->hasContext()Z

    move-result v0

    if-nez v0, :cond_0

    .line 92
    invoke-virtual {p0}, Landroid/content/Context;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->setContext(Landroid/content/Context;)V

    .line 93
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->sInstance:Lcz/acrobits/commons/ref/MutableEventual;

    invoke-virtual {v0}, Lcz/acrobits/commons/ref/MutableEventual;->hasValue()Z

    move-result v1

    if-nez v1, :cond_1

    .line 94
    new-instance v1, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;-><init>()V

    invoke-virtual {v0, v1}, Lcz/acrobits/commons/ref/MutableEventual;->accept(Ljava/lang/Object;)V

    .line 95
    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/commons/ref/MutableEventual;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->attach(Landroid/content/Context;)V

    return-void
.end method

.method private post()V
    .locals 4

    .line 175
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->getHighest()Lcz/acrobits/libsoftphone/Instance$State;

    move-result-object v0

    .line 177
    sget-object v1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    invoke-virtual {v1, p0}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 178
    sget-object v1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mLastReportedState:Lcz/acrobits/libsoftphone/Instance$State;

    invoke-direct {p0, v2, v0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->getUpdateDelay(Lcz/acrobits/libsoftphone/Instance$State;Lcz/acrobits/libsoftphone/Instance$State;)I

    move-result v0

    int-to-long v2, v0

    invoke-virtual {v1, p0, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method


# virtual methods
.method public attach(Landroid/content/Context;)V
    .locals 1

    .line 107
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mActivityLifecycleListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->attach(Landroid/content/Context;)V

    return-void
.end method

.method public getActivityList()Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;
    .locals 1

    .line 246
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mActivityList:Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;

    return-object v0
.end method

.method public getHighest()Lcz/acrobits/libsoftphone/Instance$State;
    .locals 4

    .line 159
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mActivityList:Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->getHighest()Lcz/acrobits/libsoftphone/Instance$State;

    move-result-object v0

    .line 160
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mServiceList:Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ServiceList;->getHighest()Lcz/acrobits/libsoftphone/Instance$State;

    move-result-object v1

    .line 162
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Instance$State;->ordinal()I

    move-result v2

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Instance$State;->ordinal()I

    move-result v3

    if-lt v2, v3, :cond_0

    return-object v0

    :cond_0
    return-object v1
.end method

.method public getServiceStateDispatcher()Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleDispatcher;
    .locals 1

    .line 258
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mServiceStateDispatcher:Lcz/acrobits/libsoftphone/support/lifecycle/dispatcher/ServiceLifecycleDispatcher;

    return-object v0
.end method

.method public isAlreadyRegistered(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)Z
    .locals 1

    .line 223
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mActivityLifecycleListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->isAlreadyRegistered(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)Z

    move-result v0

    if-nez v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mServiceLifecycleListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;

    .line 224
    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->isAlreadyRegistered(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)Z

    move-result v0

    if-nez v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mProcessLifecycleListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;

    .line 225
    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->isAlreadyRegistered(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)Z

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

.method public onComponentListChanged()V
    .locals 4

    .line 131
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mActivityList:Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/support/lifecycle/list/ActivityList;->getLast()Landroid/content/Context;

    move-result-object v0

    check-cast v0, Landroid/app/Activity;

    .line 132
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    invoke-static {v0, v1}, Lcz/acrobits/commons/util/CollectionUtil;->coalesce(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/content/Context;

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->setContext(Landroid/content/Context;)V

    .line 134
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-nez v0, :cond_0

    return-void

    .line 138
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->getHighest()Lcz/acrobits/libsoftphone/Instance$State;

    move-result-object v0

    .line 140
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mLastReportedState:Lcz/acrobits/libsoftphone/Instance$State;

    if-ne v1, v0, :cond_1

    .line 142
    sget-object v1, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object v0, v2, v3

    const-string v0, "Last reported state (%s) did not change, ignoring update."

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void

    .line 146
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->post()V

    return-void
.end method

.method public registerLifecycleListener(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V
    .locals 1

    .line 214
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mActivityLifecycleListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->register(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    .line 215
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mServiceLifecycleListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->register(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    .line 216
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mProcessLifecycleListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->register(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    return-void
.end method

.method public run()V
    .locals 5

    .line 186
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->getHighest()Lcz/acrobits/libsoftphone/Instance$State;

    move-result-object v0

    .line 187
    sget-object v1, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-eqz v1, :cond_0

    .line 189
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$State;->get()Lcz/acrobits/libsoftphone/Instance$State;

    move-result-object v1

    .line 191
    sget-object v2, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->LOG:Lcz/acrobits/ali/Log;

    const/4 v3, 0x2

    new-array v3, v3, [Ljava/lang/Object;

    const/4 v4, 0x0

    aput-object v0, v3, v4

    const/4 v4, 0x1

    aput-object v1, v3, v4

    const-string v1, "GUI:%s, SDK:%s"

    invoke-virtual {v2, v1, v3}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 193
    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mLastReportedState:Lcz/acrobits/libsoftphone/Instance$State;

    .line 194
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$State;->update(Lcz/acrobits/libsoftphone/Instance$State;)V

    .line 196
    :cond_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mProcessLifecycleListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;

    invoke-virtual {v1, v0}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->dispatch(Lcz/acrobits/libsoftphone/Instance$State;)V

    return-void
.end method

.method public unregisterLifecycleListener(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V
    .locals 1

    .line 232
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mActivityLifecycleListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ActivityLifecycleListeners;->unregister(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    .line 233
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mServiceLifecycleListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->unregister(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    .line 234
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/LifecycleTracker;->mProcessLifecycleListeners:Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->unregister(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V

    return-void
.end method
