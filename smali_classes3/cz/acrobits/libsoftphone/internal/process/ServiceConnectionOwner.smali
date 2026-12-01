.class final Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;
.super Ljava/lang/Object;
.source "ServiceConnectionOwner.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;
    }
.end annotation


# instance fields
.field private final mConnectedBindings:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Landroid/content/ComponentName;",
            ">;"
        }
    .end annotation
.end field

.field private final mConnectionMap:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Landroid/content/ComponentName;",
            "Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;",
            ">;"
        }
    .end annotation
.end field

.field private final mContext:Landroid/content/Context;

.field private final mLiveBindings:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/util/Set<",
            "Landroid/content/ComponentName;",
            ">;>;"
        }
    .end annotation
.end field

.field private final mNotificationOwner:Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;

.field private final mServiceBindingChangedListeners:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static bridge synthetic -$$Nest$fgetmConnectedBindings(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)Ljava/util/Set;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mConnectedBindings:Ljava/util/Set;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmConnectionMap(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)Ljava/util/Map;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mConnectionMap:Ljava/util/Map;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmContext(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)Landroid/content/Context;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mContext:Landroid/content/Context;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmLiveBindings(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)Landroidx/lifecycle/MutableLiveData;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mLiveBindings:Landroidx/lifecycle/MutableLiveData;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmNotificationOwner(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mNotificationOwner:Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mdispatchListeners(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;Lj$/util/function/Consumer;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->dispatchListeners(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;)V
    .locals 2

    .line 38
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 30
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    new-instance v1, Ljava/util/HashSet;

    invoke-direct {v1}, Ljava/util/HashSet;-><init>()V

    invoke-direct {v0, v1}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mLiveBindings:Landroidx/lifecycle/MutableLiveData;

    .line 31
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mConnectedBindings:Ljava/util/Set;

    .line 32
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mConnectionMap:Ljava/util/Map;

    .line 33
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mServiceBindingChangedListeners:Ljava/util/Set;

    .line 39
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mContext:Landroid/content/Context;

    .line 40
    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mNotificationOwner:Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;

    .line 42
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->getNotification()Landroidx/lifecycle/LiveData;

    move-result-object p1

    new-instance p2, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)V

    invoke-virtual {p1, p2}, Landroidx/lifecycle/LiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    return-void
.end method

.method private dispatchListeners(Lj$/util/function/Consumer;)V
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;",
            ">;)V"
        }
    .end annotation

    .line 218
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mServiceBindingChangedListeners:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;

    .line 222
    :try_start_0
    invoke-interface {p1, v1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_0

    :catchall_0
    move-exception v2

    .line 226
    sget-object v3, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "Listener "

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v4, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, " failed for onFailedBind "

    invoke-virtual {v4, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v3, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method static synthetic lambda$bind$1(Landroid/content/ComponentName;Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;)V
    .locals 1

    const/4 v0, 0x0

    .line 88
    invoke-interface {p1, p0, v0}, Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;->onFailedBind(Landroid/content/ComponentName;Ljava/lang/Throwable;)V

    return-void
.end method

.method static synthetic lambda$unbind$2(Landroid/content/ComponentName;Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;)V
    .locals 0

    .line 111
    invoke-interface {p1, p0}, Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;->onUnbind(Landroid/content/ComponentName;)V

    return-void
.end method


# virtual methods
.method public anyBound()Z
    .locals 1

    .line 118
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mConnectedBindings:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->isEmpty()Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method

.method public bind(Ljava/lang/Class;)Z
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBase;",
            ">;)Z"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/Throwable;
        }
    .end annotation

    .line 59
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mNotificationOwner:Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->getNotification()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    .line 61
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Attempted to start service without a valid notification, fixing..."

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 62
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mNotificationOwner:Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->setNotification(Landroid/app/Notification;)Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;

    .line 65
    :cond_0
    new-instance v0, Landroid/content/ComponentName;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mContext:Landroid/content/Context;

    invoke-direct {v0, v2, p1}, Landroid/content/ComponentName;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 66
    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mConnectionMap:Ljava/util/Map;

    invoke-interface {v2, v0}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;

    if-nez v2, :cond_1

    .line 69
    new-instance v2, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;

    invoke-direct {v2, p0, v1}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;-><init>(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection-IA;)V

    .line 70
    iget-object v3, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mConnectionMap:Ljava/util/Map;

    invoke-interface {v3, v0, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :cond_1
    const/4 v3, 0x0

    .line 77
    :try_start_0
    iget-object v4, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mContext:Landroid/content/Context;

    new-instance v5, Landroid/content/Intent;

    iget-object v6, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mContext:Landroid/content/Context;

    invoke-direct {v5, v6, p1}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const/4 v6, 0x1

    invoke-virtual {v4, v5, v2, v6}, Landroid/content/Context;->bindService(Landroid/content/Intent;Landroid/content/ServiceConnection;I)Z

    move-result v3
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_0

    :catchall_0
    move-exception v1

    :goto_0
    if-nez v3, :cond_2

    .line 86
    sget-object v2, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "Failed to bind service "

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v4, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 87
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mConnectionMap:Ljava/util/Map;

    invoke-interface {p1, v0}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 88
    new-instance p1, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$$ExternalSyntheticLambda1;

    invoke-direct {p1, v0}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$$ExternalSyntheticLambda1;-><init>(Landroid/content/ComponentName;)V

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->dispatchListeners(Lj$/util/function/Consumer;)V

    goto :goto_1

    .line 91
    :cond_2
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Bound service "

    invoke-virtual {v2, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    :goto_1
    if-nez v1, :cond_3

    return v3

    .line 94
    :cond_3
    throw v1
.end method

.method public getConnectedBindings()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/util/Set<",
            "Landroid/content/ComponentName;",
            ">;>;"
        }
    .end annotation

    .line 52
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mLiveBindings:Landroidx/lifecycle/MutableLiveData;

    return-object v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-libsoftphone-internal-process-ServiceConnectionOwner(Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;)V
    .locals 1

    .line 43
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mConnectedBindings:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_0

    .line 44
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mNotificationOwner:Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;->getNotification()Landroid/app/Notification;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->notify(Landroid/app/Notification;)V

    :cond_0
    return-void
.end method

.method public registerListener(Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;)V
    .locals 1

    .line 125
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mServiceBindingChangedListeners:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public unbind(Landroid/content/ComponentName;)V
    .locals 3

    .line 103
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mConnectionMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;

    if-nez v0, :cond_0

    return-void

    .line 107
    :cond_0
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mConnectedBindings:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    .line 108
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mContext:Landroid/content/Context;

    invoke-virtual {v1, v0}, Landroid/content/Context;->unbindService(Landroid/content/ServiceConnection;)V

    .line 109
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mConnectionMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 110
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Unbound service "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/process/ComponentNameUtil;->getSimpleName(Landroid/content/ComponentName;)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 111
    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$$ExternalSyntheticLambda2;

    invoke-direct {v0, p1}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$$ExternalSyntheticLambda2;-><init>(Landroid/content/ComponentName;)V

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->dispatchListeners(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public unregisterListener(Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;)V
    .locals 1

    .line 132
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->mServiceBindingChangedListeners:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method
