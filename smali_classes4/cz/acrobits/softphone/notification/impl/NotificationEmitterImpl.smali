.class public Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;
.super Ljava/lang/Object;
.source "NotificationEmitterImpl.java"

# interfaces
.implements Lcz/acrobits/softphone/notification/impl/NotificationEmitter;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mCallback:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Callback;

.field private final mNotificationManager:Landroid/app/NotificationManager;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 19
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Callback;)V
    .locals 0

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 27
    iput-object p2, p0, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;->mCallback:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Callback;

    .line 28
    const-class p2, Landroid/app/NotificationManager;

    invoke-static {p1, p2}, Landroidx/core/content/ContextCompat;->getSystemService(Landroid/content/Context;Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Landroid/app/NotificationManager;

    iput-object p1, p0, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;->mNotificationManager:Landroid/app/NotificationManager;

    return-void
.end method

.method private logCancelNotification(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V
    .locals 2

    .line 110
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Hiding notification "

    .line 111
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    if-eqz p1, :cond_0

    const-string v1, "("

    .line 113
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, ")"

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 114
    :cond_0
    invoke-interface {p2}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;->getName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 116
    sget-object p1, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void
.end method

.method private logShowNotification(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V
    .locals 2

    .line 95
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Showing notification "

    .line 96
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    if-eqz p1, :cond_0

    const-string v1, "("

    .line 98
    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, ")"

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 99
    :cond_0
    invoke-interface {p2}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;->getName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 100
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/util/AssertUtil;->isDebug()Z

    move-result p1

    if-eqz p1, :cond_1

    const-string p1, " DEBUG: "

    .line 101
    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p3}, Landroid/app/Notification;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 103
    :cond_1
    sget-object p1, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;->LOG:Lcz/acrobits/ali/Log;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method public hide(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V
    .locals 1

    const/4 v0, 0x0

    .line 57
    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;->hide(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    return-void
.end method

.method public hide(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V
    .locals 1

    .line 65
    invoke-static {p2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    .line 67
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;->logCancelNotification(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    .line 68
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;->mNotificationManager:Landroid/app/NotificationManager;

    invoke-interface {p2}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;->getId()I

    move-result p2

    invoke-virtual {v0, p1, p2}, Landroid/app/NotificationManager;->cancel(Ljava/lang/String;I)V

    return-void
.end method

.method public hideAll()V
    .locals 7

    .line 76
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;->mNotificationManager:Landroid/app/NotificationManager;

    invoke-virtual {v0}, Landroid/app/NotificationManager;->getActiveNotifications()[Landroid/service/notification/StatusBarNotification;

    move-result-object v0

    array-length v1, v0

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    if-ge v3, v1, :cond_0

    aget-object v4, v0, v3

    .line 77
    invoke-virtual {v4}, Landroid/service/notification/StatusBarNotification;->getTag()Ljava/lang/String;

    move-result-object v5

    iget-object v6, p0, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;->mCallback:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Callback;

    invoke-virtual {v4}, Landroid/service/notification/StatusBarNotification;->getId()I

    move-result v4

    invoke-interface {v6, v4}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Callback;->resolveType(I)Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    move-result-object v4

    invoke-direct {p0, v5, v4}, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;->logCancelNotification(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 81
    :cond_0
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;->mNotificationManager:Landroid/app/NotificationManager;

    invoke-virtual {v0}, Landroid/app/NotificationManager;->cancelAll()V
    :try_end_0
    .catch Ljava/lang/SecurityException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_1

    :catch_0
    move-exception v0

    .line 85
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v3, 0x1a

    if-ge v1, v3, :cond_1

    .line 87
    sget-object v1, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;->LOG:Lcz/acrobits/ali/Log;

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    aput-object v0, v3, v2

    const-string v0, "Failed to cancel all notifications"

    invoke-virtual {v1, v0, v3}, Lcz/acrobits/ali/Log;->fail(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_1
    return-void

    .line 86
    :cond_1
    throw v0
.end method

.method public show(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V
    .locals 1

    const/4 v0, 0x0

    .line 36
    invoke-virtual {p0, v0, p1, p2}, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;->show(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    return-void
.end method

.method public show(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V
    .locals 2

    .line 44
    invoke-static {p2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    .line 45
    invoke-static {p3}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    .line 47
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;->logShowNotification(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    .line 48
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;->mNotificationManager:Landroid/app/NotificationManager;

    invoke-interface {p2}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;->getId()I

    move-result v1

    invoke-virtual {v0, p1, v1, p3}, Landroid/app/NotificationManager;->notify(Ljava/lang/String;ILandroid/app/Notification;)V

    .line 49
    iget-object p1, p0, Lcz/acrobits/softphone/notification/impl/NotificationEmitterImpl;->mCallback:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Callback;

    invoke-interface {p1, p2, p3}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Callback;->onEmitted(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    return-void
.end method
