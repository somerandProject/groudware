.class Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;
.super Ljava/lang/Object;
.source "ServiceConnectionOwner.java"

# interfaces
.implements Landroid/content/ServiceConnection;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2
    name = "BaseServiceConnection"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;


# direct methods
.method private constructor <init>(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)V
    .locals 0

    .line 136
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;->this$0:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;-><init>(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)V

    return-void
.end method

.method private dispatch()V
    .locals 2

    .line 199
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;->this$0:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->-$$Nest$fgetmLiveBindings(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)Landroidx/lifecycle/MutableLiveData;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;->this$0:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->-$$Nest$fgetmConnectedBindings(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)Ljava/util/Set;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method private getValidNotificationInfo()Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;
    .locals 2

    .line 207
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;->this$0:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->-$$Nest$fgetmNotificationOwner(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->getNotification()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;

    if-nez v0, :cond_0

    .line 209
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;->this$0:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->-$$Nest$fgetmNotificationOwner(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->setNotification(Landroid/app/Notification;)Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;

    move-result-object v0

    :cond_0
    return-object v0
.end method

.method static synthetic lambda$onServiceConnected$0(Landroid/content/ComponentName;Ljava/lang/Throwable;Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;)V
    .locals 0

    .line 161
    invoke-interface {p2, p0, p1}, Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;->onFailedBind(Landroid/content/ComponentName;Ljava/lang/Throwable;)V

    return-void
.end method

.method static synthetic lambda$onServiceConnected$1(Landroid/content/ComponentName;Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;)V
    .locals 0

    .line 167
    invoke-interface {p1, p0}, Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;->onSuccessfulBind(Landroid/content/ComponentName;)V

    return-void
.end method


# virtual methods
.method public onBindingDied(Landroid/content/ComponentName;)V
    .locals 3

    .line 184
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Binding died for "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/process/ComponentNameUtil;->getSimpleName(Landroid/content/ComponentName;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-void
.end method

.method public onNullBinding(Landroid/content/ComponentName;)V
    .locals 3

    .line 192
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Null binding for "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/process/ComponentNameUtil;->getSimpleName(Landroid/content/ComponentName;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->bug(Ljava/lang/Object;)V

    return-void
.end method

.method public onServiceConnected(Landroid/content/ComponentName;Landroid/os/IBinder;)V
    .locals 4

    .line 144
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;->getValidNotificationInfo()Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;

    move-result-object v0

    .line 146
    check-cast p2, Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBinder;

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBinder;->getInstance()Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBase;

    move-result-object p2

    .line 150
    :try_start_0
    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;->getId()Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;->getNotification()Landroid/app/Notification;

    move-result-object v0

    invoke-virtual {p2, v1, v0}, Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBase;->startForeground(ILandroid/app/Notification;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 165
    iget-object p2, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;->this$0:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-static {p2}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->-$$Nest$fgetmConnectedBindings(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)Ljava/util/Set;

    move-result-object p2

    invoke-interface {p2, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 166
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;->dispatch()V

    .line 167
    iget-object p2, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;->this$0:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection$$ExternalSyntheticLambda0;

    invoke-direct {v0, p1}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection$$ExternalSyntheticLambda0;-><init>(Landroid/content/ComponentName;)V

    invoke-static {p2, v0}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->-$$Nest$mdispatchListeners(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;Lj$/util/function/Consumer;)V

    return-void

    :catchall_0
    move-exception p2

    .line 154
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/process/ComponentNameUtil;->getSimpleName(Landroid/content/ComponentName;)Ljava/lang/String;

    move-result-object v3

    aput-object v3, v1, v2

    const/4 v2, 0x1

    aput-object p2, v1, v2

    const-string v2, "Failed to start foreground service for %s, reason: %s"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 155
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;->this$0:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->-$$Nest$fgetmConnectionMap(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)Ljava/util/Map;

    move-result-object v0

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;

    if-eqz v0, :cond_0

    .line 158
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;->this$0:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->-$$Nest$fgetmContext(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1, v0}, Landroid/content/Context;->unbindService(Landroid/content/ServiceConnection;)V

    .line 159
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;->this$0:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->-$$Nest$fgetmConnectionMap(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)Ljava/util/Map;

    move-result-object v0

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 161
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;->this$0:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection$$ExternalSyntheticLambda1;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection$$ExternalSyntheticLambda1;-><init>(Landroid/content/ComponentName;Ljava/lang/Throwable;)V

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->-$$Nest$mdispatchListeners(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;Lj$/util/function/Consumer;)V

    return-void
.end method

.method public onServiceDisconnected(Landroid/content/ComponentName;)V
    .locals 1

    .line 175
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;->this$0:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->-$$Nest$fgetmConnectionMap(Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)Ljava/util/Map;

    move-result-object v0

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 176
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner$BaseServiceConnection;->dispatch()V

    return-void
.end method
