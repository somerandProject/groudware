.class final Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;
.super Ljava/lang/Object;
.source "NotificationOwner.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;
    }
.end annotation


# instance fields
.field private final mContext:Landroid/content/Context;

.field private final mNotification:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;",
            ">;"
        }
    .end annotation
.end field

.field private final mNotificationDefaultsProvider:Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;

.field private final mNotificationManager:Landroid/app/NotificationManager;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/app/NotificationManager;Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;)V
    .locals 1

    .line 74
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 64
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v0}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mNotification:Landroidx/lifecycle/MutableLiveData;

    .line 75
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mContext:Landroid/content/Context;

    .line 76
    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mNotificationManager:Landroid/app/NotificationManager;

    .line 77
    iput-object p3, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mNotificationDefaultsProvider:Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;

    return-void
.end method

.method private buildEmptyNotification()Landroid/app/Notification;
    .locals 3

    .line 185
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1a

    if-lt v0, v1, :cond_0

    .line 186
    new-instance v0, Landroid/app/Notification$Builder;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mContext:Landroid/content/Context;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mNotificationDefaultsProvider:Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;->getChannelId()Ljava/lang/String;

    move-result-object v2

    invoke-direct {v0, v1, v2}, Landroid/app/Notification$Builder;-><init>(Landroid/content/Context;Ljava/lang/String;)V

    goto :goto_0

    .line 188
    :cond_0
    new-instance v0, Landroid/app/Notification$Builder;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mContext:Landroid/content/Context;

    invoke-direct {v0, v1}, Landroid/app/Notification$Builder;-><init>(Landroid/content/Context;)V

    .line 190
    :goto_0
    sget v1, Lcz/acrobits/libsoftphone/R$drawable;->small_icon_dummy:I

    invoke-virtual {v0, v1}, Landroid/app/Notification$Builder;->setSmallIcon(I)Landroid/app/Notification$Builder;

    .line 192
    invoke-virtual {v0}, Landroid/app/Notification$Builder;->build()Landroid/app/Notification;

    move-result-object v0

    return-object v0
.end method

.method private createDefaultNotificationChannel()V
    .locals 4

    .line 149
    new-instance v0, Landroid/app/NotificationChannel;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mNotificationDefaultsProvider:Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;

    .line 150
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;->getChannelId()Ljava/lang/String;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mNotificationDefaultsProvider:Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;

    .line 151
    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;->getChannelName()Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x2

    invoke-direct {v0, v1, v2, v3}, Landroid/app/NotificationChannel;-><init>(Ljava/lang/String;Ljava/lang/CharSequence;I)V

    const/4 v1, 0x0

    .line 155
    invoke-virtual {v0, v1}, Landroid/app/NotificationChannel;->enableLights(Z)V

    .line 156
    invoke-virtual {v0, v1}, Landroid/app/NotificationChannel;->enableVibration(Z)V

    const/4 v2, 0x0

    .line 157
    invoke-virtual {v0, v2, v2}, Landroid/app/NotificationChannel;->setSound(Landroid/net/Uri;Landroid/media/AudioAttributes;)V

    .line 158
    invoke-virtual {v0, v1}, Landroid/app/NotificationChannel;->setShowBadge(Z)V

    .line 160
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mNotificationManager:Landroid/app/NotificationManager;

    invoke-virtual {v1, v0}, Landroid/app/NotificationManager;->createNotificationChannel(Landroid/app/NotificationChannel;)V

    return-void
.end method

.method private createInfo(Landroid/app/Notification;)Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;
    .locals 1

    .line 176
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mNotificationDefaultsProvider:Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;->getNotificationId()Ljava/lang/Integer;

    move-result-object v0

    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo$-CC;->of(Ljava/lang/Integer;Landroid/app/Notification;)Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;

    move-result-object p1

    return-object p1
.end method

.method private getValidNotification(Landroid/app/Notification;)Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;
    .locals 2

    if-nez p1, :cond_0

    .line 111
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->buildEmptyNotification()Landroid/app/Notification;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->createInfo(Landroid/app/Notification;)Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;

    move-result-object p1

    return-object p1

    .line 113
    :cond_0
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x17

    if-lt v0, v1, :cond_1

    invoke-virtual {p1}, Landroid/app/Notification;->getSmallIcon()Landroid/graphics/drawable/Icon;

    move-result-object v0

    if-nez v0, :cond_1

    .line 115
    sget-object p1, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Cannot fire notification without a small icon"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 116
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->buildEmptyNotification()Landroid/app/Notification;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->createInfo(Landroid/app/Notification;)Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;

    move-result-object p1

    return-object p1

    .line 119
    :cond_1
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1a

    if-lt v0, v1, :cond_2

    invoke-virtual {p1}, Landroid/app/Notification;->getChannelId()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_2

    .line 121
    sget-object p1, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Cannot fire notification without a channel id"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 122
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->buildEmptyNotification()Landroid/app/Notification;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->createInfo(Landroid/app/Notification;)Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;

    move-result-object p1

    return-object p1

    .line 125
    :cond_2
    iget v0, p1, Landroid/app/Notification;->flags:I

    or-int/lit8 v0, v0, 0x6a

    iput v0, p1, Landroid/app/Notification;->flags:I

    .line 127
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->createInfo(Landroid/app/Notification;)Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;

    move-result-object p1

    return-object p1
.end method

.method private removeDefaultNotificationChannel()V
    .locals 2

    .line 168
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mNotificationManager:Landroid/app/NotificationManager;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mNotificationDefaultsProvider:Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;->getChannelId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/app/NotificationManager;->deleteNotificationChannel(Ljava/lang/String;)V

    return-void
.end method

.method private syncChannel(Landroid/app/Notification;)V
    .locals 2

    .line 134
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1a

    if-lt v0, v1, :cond_1

    .line 136
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mNotificationDefaultsProvider:Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;->getChannelId()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1}, Landroid/app/Notification;->getChannelId()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 137
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->createDefaultNotificationChannel()V

    goto :goto_0

    .line 139
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->removeDefaultNotificationChannel()V

    :cond_1
    :goto_0
    return-void
.end method


# virtual methods
.method public getNotification()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;",
            ">;"
        }
    .end annotation

    .line 95
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mNotification:Landroidx/lifecycle/MutableLiveData;

    return-object v0
.end method

.method public notify(Landroid/app/Notification;)V
    .locals 2

    .line 102
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mNotificationManager:Landroid/app/NotificationManager;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mNotificationDefaultsProvider:Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/process/NotificationDefaultsProvider;->getNotificationId()Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    invoke-virtual {v0, v1, p1}, Landroid/app/NotificationManager;->notify(ILandroid/app/Notification;)V

    return-void
.end method

.method public setNotification(Landroid/app/Notification;)Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;
    .locals 1

    .line 85
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->getValidNotification(Landroid/app/Notification;)Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;

    move-result-object p1

    .line 86
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner$NotificationInfo;->getNotification()Landroid/app/Notification;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->syncChannel(Landroid/app/Notification;)V

    .line 87
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/NotificationOwner;->mNotification:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-object p1
.end method
