.class public final Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;
.super Ljava/lang/Object;
.source "PrivilegedManager.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;
    }
.end annotation


# static fields
.field public static final DEFAULT_CHANNEL_ID:Ljava/lang/String; = "SDKForegroundServiceRepository"

.field public static final DEFAULT_CHANNEL_NAME:Ljava/lang/String; = "App status"

.field public static final DEFAULT_NOTIFICATION_ID:Ljava/lang/Integer;

.field static final LOG:Lcz/acrobits/ali/Log;

.field private static sPrivilegedManager:Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;


# instance fields
.field private final mConnectionOwner:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

.field private final mContextHolder:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;

.field private final mNotificationOwner:Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    const v0, 0x1822ee46

    .line 23
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->DEFAULT_NOTIFICATION_ID:Ljava/lang/Integer;

    .line 25
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x0

    .line 26
    sput-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->sPrivilegedManager:Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;

    return-void
.end method

.method private constructor <init>()V
    .locals 1

    .line 48
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;-><init>(Landroid/content/Context;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 3

    .line 55
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 56
    invoke-static {}, Lcz/acrobits/commons/util/ThreadUtil;->assertMainThread()V

    .line 58
    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;-><init>()V

    sget-object v1, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$$ExternalSyntheticLambda0;

    .line 59
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;->setNotificationId(Lj$/util/function/Supplier;)Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$$ExternalSyntheticLambda1;

    .line 60
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;->setChannelId(Lj$/util/function/Supplier;)Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$$ExternalSyntheticLambda2;

    .line 61
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;->setChannelName(Lj$/util/function/Supplier;)Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;

    move-result-object v0

    .line 62
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider$Builder;->build()Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;

    move-result-object v0

    .line 64
    new-instance v1, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;

    const-class v2, Landroid/app/NotificationManager;

    invoke-static {p1, v2}, Landroidx/core/content/ContextCompat;->getSystemService(Landroid/content/Context;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Landroid/app/NotificationManager;

    invoke-direct {v1, p1, v2, v0}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;-><init>(Landroid/content/Context;Landroid/app/NotificationManager;Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;)V

    iput-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->mNotificationOwner:Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;

    .line 65
    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-direct {v0, p1, v1}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;-><init>(Landroid/content/Context;Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->mConnectionOwner:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    .line 66
    new-instance v1, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;

    invoke-virtual {p1}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v2

    invoke-direct {v1, p1, v2, v0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;-><init>(Landroid/content/Context;Landroid/content/pm/PackageManager;Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)V

    iput-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->mContextHolder:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;

    return-void
.end method

.method public static getInstance()Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;
    .locals 1

    .line 37
    invoke-static {}, Lcz/acrobits/commons/util/ThreadUtil;->assertMainThread()V

    .line 39
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->sPrivilegedManager:Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;

    if-nez v0, :cond_0

    .line 40
    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->sPrivilegedManager:Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;

    .line 41
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->sPrivilegedManager:Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;

    return-object v0
.end method

.method static synthetic lambda$new$0()Ljava/lang/Integer;
    .locals 1

    .line 59
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->DEFAULT_NOTIFICATION_ID:Ljava/lang/Integer;

    return-object v0
.end method

.method static synthetic lambda$new$1()Ljava/lang/String;
    .locals 1

    const-string v0, "SDKForegroundServiceRepository"

    return-object v0
.end method

.method static synthetic lambda$new$2()Ljava/lang/String;
    .locals 1

    const-string v0, "App status"

    return-object v0
.end method


# virtual methods
.method public isActive()Z
    .locals 1

    .line 131
    invoke-static {}, Lcz/acrobits/commons/util/ThreadUtil;->assertMainThread()V

    .line 133
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->mConnectionOwner:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->anyBound()Z

    move-result v0

    return v0
.end method

.method public registerServiceBindingListener(Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;)V
    .locals 1

    .line 141
    invoke-static {}, Lcz/acrobits/commons/util/ThreadUtil;->assertMainThread()V

    .line 143
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->mConnectionOwner:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->registerListener(Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;)V

    return-void
.end method

.method public setNotification(Landroid/app/Notification;)V
    .locals 1

    .line 74
    invoke-static {}, Lcz/acrobits/commons/util/ThreadUtil;->assertMainThread()V

    .line 76
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->mNotificationOwner:Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->setNotification(Landroid/app/Notification;)Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;

    return-void
.end method

.method public start(Lj$/util/function/Supplier;)Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;",
            ">(",
            "Lj$/util/function/Supplier<",
            "TT;>;)",
            "Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult<",
            "TT;>;"
        }
    .end annotation

    .line 89
    invoke-static {}, Lcz/acrobits/commons/util/ThreadUtil;->assertMainThread()V

    .line 92
    :try_start_0
    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$Success;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->mContextHolder:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;

    invoke-virtual {v1, p1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->start(Lj$/util/function/Supplier;)Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;

    move-result-object p1

    invoke-direct {v0, p1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$Success;-><init>(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    return-object v0

    :catchall_0
    move-exception p1

    .line 96
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/util/AssertUtil;->isDebug()Z

    move-result v0

    if-nez v0, :cond_0

    .line 97
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "start failed, reason: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/Throwable;->getMessage()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 98
    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$Failure;

    invoke-direct {v0, p1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$Failure;-><init>(Ljava/lang/Throwable;)V

    return-object v0

    .line 96
    :cond_0
    throw p1
.end method

.method public stop(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;)Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;",
            ">(TT;)",
            "Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult<",
            "TT;>;"
        }
    .end annotation

    .line 111
    invoke-static {}, Lcz/acrobits/commons/util/ThreadUtil;->assertMainThread()V

    .line 115
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->mContextHolder:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->stop(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;)V

    .line 116
    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$Success;

    invoke-direct {v0, p1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$Success;-><init>(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    return-object v0

    :catchall_0
    move-exception p1

    .line 120
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/util/AssertUtil;->isDebug()Z

    move-result v0

    if-nez v0, :cond_0

    .line 121
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "stop failed, reason: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/Throwable;->getMessage()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 122
    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$Failure;

    invoke-direct {v0, p1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult$Failure;-><init>(Ljava/lang/Throwable;)V

    return-object v0

    .line 120
    :cond_0
    throw p1
.end method

.method public unregisterServiceBindingListener(Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;)V
    .locals 1

    .line 151
    invoke-static {}, Lcz/acrobits/commons/util/ThreadUtil;->assertMainThread()V

    .line 153
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->mConnectionOwner:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->unregisterListener(Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;)V

    return-void
.end method
