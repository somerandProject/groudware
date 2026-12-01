.class public Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "CommonNotificationHandler.java"

# interfaces
.implements Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;
.implements Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$ActionType;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/app/Application$Service;",
        ">;",
        "Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;",
        "Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

.field private mChannelManagerFactory:Lj$/util/function/Supplier;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Supplier<",
            "Lcz/acrobits/softphone/notification/channel/ChannelManager;",
            ">;"
        }
    .end annotation
.end field

.field private final mChimeMessageNotificationGroupsTypes:Ljava/util/HashMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashMap<",
            "Ljava/lang/String;",
            "Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;",
            ">;"
        }
    .end annotation
.end field

.field private final mDisposableHolder:Lcz/acrobits/commons/DisposableHolder;

.field private mDummySound:Landroid/net/Uri;

.field private mEmitter:Lcz/acrobits/softphone/notification/impl/NotificationEmitter;

.field private mEmitterFactory:Lj$/util/function/Supplier;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Supplier<",
            "Lcz/acrobits/softphone/notification/impl/NotificationEmitter;",
            ">;"
        }
    .end annotation
.end field

.field private mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private mImageLoaderFactory:Lj$/util/function/Supplier;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Supplier<",
            "Lcz/acrobits/imageloader/ImageLoader;",
            ">;"
        }
    .end annotation
.end field

.field private final mListeners:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;",
            ">;"
        }
    .end annotation
.end field

.field private final mMessageNotificationGroupsTypes:Ljava/util/HashMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashMap<",
            "Ljava/lang/String;",
            "Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;",
            ">;"
        }
    .end annotation
.end field

.field private mNotificationIconSize:I

.field private final mOnPushMessageArrived:Lcz/acrobits/libsoftphone/support/Listeners$OnPushMessageArrived;

.field private mUrlCommandService:Lcz/acrobits/browser/UrlCommandService;


# direct methods
.method static bridge synthetic -$$Nest$fgetmListeners(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;)Ljava/util/Set;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mListeners:Ljava/util/Set;

    return-object p0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 103
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 100
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    .line 105
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChimeMessageNotificationGroupsTypes:Ljava/util/HashMap;

    .line 106
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mMessageNotificationGroupsTypes:Ljava/util/HashMap;

    .line 108
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mListeners:Ljava/util/Set;

    .line 124
    new-instance v0, Lcz/acrobits/commons/DisposableHolder;

    invoke-direct {v0}, Lcz/acrobits/commons/DisposableHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mDisposableHolder:Lcz/acrobits/commons/DisposableHolder;

    .line 126
    new-instance v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda12;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda12;-><init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;)V

    iput-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mOnPushMessageArrived:Lcz/acrobits/libsoftphone/support/Listeners$OnPushMessageArrived;

    return-void
.end method

.method private cancelRunningNotifications()V
    .locals 2

    .line 1294
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mEmitter:Lcz/acrobits/softphone/notification/impl/NotificationEmitter;

    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->CallInProgress:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter;->hide(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    return-void
.end method

.method private createChannelManager()Lcz/acrobits/softphone/notification/channel/ChannelManager;
    .locals 1

    .line 166
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManagerFactory:Lj$/util/function/Supplier;

    if-eqz v0, :cond_0

    .line 167
    invoke-interface {v0}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/notification/channel/ChannelManager;

    return-object v0

    .line 168
    :cond_0
    invoke-static {p0}, Lcz/acrobits/softphone/notification/channel/ChannelManager$-CC;->create(Landroid/content/Context;)Lcz/acrobits/softphone/notification/channel/ChannelManager;

    move-result-object v0

    return-object v0
.end method

.method private createImageLoader()Lcz/acrobits/imageloader/ImageLoader;
    .locals 1

    .line 175
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mImageLoaderFactory:Lj$/util/function/Supplier;

    if-eqz v0, :cond_0

    .line 176
    invoke-interface {v0}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/imageloader/ImageLoader;

    return-object v0

    .line 177
    :cond_0
    invoke-static {p0}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object v0

    return-object v0
.end method

.method private createNotificationEmitter()Lcz/acrobits/softphone/notification/impl/NotificationEmitter;
    .locals 1

    .line 137
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mEmitterFactory:Lj$/util/function/Supplier;

    if-eqz v0, :cond_0

    .line 138
    invoke-interface {v0}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/notification/impl/NotificationEmitter;

    return-object v0

    .line 140
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$1;-><init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;)V

    invoke-static {p0, v0}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$-CC;->create(Landroid/content/Context;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Callback;)Lcz/acrobits/softphone/notification/impl/NotificationEmitter;

    move-result-object v0

    return-object v0
.end method

.method private getMessageNotificationTone()Landroid/net/Uri;
    .locals 3

    .line 1537
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    .line 1538
    invoke-static {}, Lcz/acrobits/ringtone/RingtoneHandler;->getInstance()Lcz/acrobits/ringtone/RingtoneHandler;

    move-result-object v1

    invoke-virtual {v1, v0}, Lcz/acrobits/ringtone/RingtoneHandler;->getCurrentTextTone(Ljava/lang/String;)Lcz/acrobits/data/RingtoneItem;

    move-result-object v0

    if-eqz v0, :cond_2

    .line 1540
    invoke-virtual {v0}, Lcz/acrobits/data/RingtoneItem;->getResource()Ljava/lang/Object;

    move-result-object v1

    const-string v2, "default"

    invoke-virtual {v1, v2}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    goto :goto_0

    .line 1542
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/data/RingtoneItem;->getResource()Ljava/lang/Object;

    move-result-object v1

    const-string v2, "silent"

    invoke-virtual {v1, v2}, Ljava/lang/Object;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_1

    const/4 v0, 0x0

    return-object v0

    .line 1545
    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/data/RingtoneItem;->getResource()Ljava/lang/Object;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0

    return-object v0

    :cond_2
    :goto_0
    const/4 v0, 0x2

    .line 1541
    invoke-static {v0}, Landroid/media/RingtoneManager;->getDefaultUri(I)Landroid/net/Uri;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$registerNotificationChannels$12(Lcz/acrobits/softphone/notification/channel/ChannelEditor;)V
    .locals 3

    .line 1554
    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->Message:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const/4 v1, 0x0

    invoke-static {v1}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->message(Landroid/net/Uri;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object v2

    invoke-interface {p0, v0, v2}, Lcz/acrobits/softphone/notification/channel/ChannelEditor;->updateChannel(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    .line 1555
    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->Info:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    invoke-static {}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->info()Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object v2

    invoke-interface {p0, v0, v2}, Lcz/acrobits/softphone/notification/channel/ChannelEditor;->updateChannel(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    .line 1556
    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallIncoming:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    invoke-static {}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->callIncoming()Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object v2

    invoke-interface {p0, v0, v2}, Lcz/acrobits/softphone/notification/channel/ChannelEditor;->updateChannel(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    .line 1557
    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallInProgress:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    invoke-static {}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->callInProgress()Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object v2

    invoke-interface {p0, v0, v2}, Lcz/acrobits/softphone/notification/channel/ChannelEditor;->updateChannel(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    .line 1558
    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallMissed:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    invoke-static {}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->callMissed()Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object v2

    invoke-interface {p0, v0, v2}, Lcz/acrobits/softphone/notification/channel/ChannelEditor;->updateChannel(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    .line 1559
    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallPush:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    invoke-static {}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->callPush()Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object v2

    invoke-interface {p0, v0, v2}, Lcz/acrobits/softphone/notification/channel/ChannelEditor;->updateChannel(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    .line 1560
    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->VoiceMail:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    invoke-static {}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->voiceMail()Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object v2

    invoke-interface {p0, v0, v2}, Lcz/acrobits/softphone/notification/channel/ChannelEditor;->updateChannel(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    .line 1562
    sget-object v0, Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelIntent;->Message:Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelIntent;

    invoke-static {}, Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelFactory;->chimeMessage()Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object v2

    invoke-interface {p0, v0, v2}, Lcz/acrobits/softphone/notification/channel/ChannelEditor;->updateChannel(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    .line 1564
    sget-object v0, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;->Message:Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;

    invoke-static {v1}, Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory;->linkupMessage(Landroid/net/Uri;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object v1

    invoke-interface {p0, v0, v1}, Lcz/acrobits/softphone/notification/channel/ChannelEditor;->updateChannel(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    return-void
.end method

.method private processNotificationRequest(Lcz/acrobits/libsoftphone/data/push/NotificationRequest;)V
    .locals 21

    move-object/from16 v0, p0

    move-object/from16 v1, p1

    if-nez v1, :cond_0

    return-void

    .line 264
    :cond_0
    new-instance v3, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    .line 266
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/data/push/NotificationRequest;->getAction()Lj$/util/Optional;

    move-result-object v2

    sget-object v4, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda6;

    .line 267
    invoke-virtual {v2, v4}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v2

    sget-object v4, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda7;

    .line 268
    invoke-virtual {v2, v4}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v2

    sget-object v4, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda5;

    .line 269
    invoke-virtual {v2, v4}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v2

    iget-object v4, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mUrlCommandService:Lcz/acrobits/browser/UrlCommandService;

    .line 270
    invoke-static {v4}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v5, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda4;

    invoke-direct {v5, v4}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/browser/UrlCommandService;)V

    invoke-virtual {v2, v5}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v2

    const/4 v5, 0x0

    .line 271
    invoke-virtual {v2, v5}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Landroid/content/Intent;

    invoke-direct {v3, v2, v5, v5}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;-><init>(Landroid/content/Intent;Landroid/app/PendingIntent;Landroid/app/PendingIntent;)V

    .line 276
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/data/push/NotificationRequest;->getPriority()Lcz/acrobits/libsoftphone/data/push/NotificationRequestPriority;

    move-result-object v2

    sget-object v4, Lcz/acrobits/libsoftphone/data/push/NotificationRequestPriority;->High:Lcz/acrobits/libsoftphone/data/push/NotificationRequestPriority;

    if-ne v2, v4, :cond_1

    const/4 v2, 0x1

    goto :goto_0

    :cond_1
    const/4 v2, 0x0

    :goto_0
    move v15, v2

    .line 279
    sget v2, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v4, 0x1a

    if-ge v2, v4, :cond_2

    .line 280
    invoke-direct/range {p0 .. p0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->getMessageNotificationTone()Landroid/net/Uri;

    move-result-object v2

    move-object v10, v2

    goto :goto_1

    :cond_2
    move-object v10, v5

    .line 282
    :goto_1
    sget-object v2, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;->Message:Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;

    move-object/from16 v17, v2

    .line 284
    new-instance v6, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda15;

    invoke-direct {v6, v0, v2, v1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda15;-><init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/libsoftphone/data/push/NotificationRequest;)V

    invoke-static {v4, v6}, Lcz/acrobits/ali/APIUtil;->ifAPI(ILjava/lang/Runnable;)V

    .line 286
    iget-object v2, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    .line 289
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/data/push/NotificationRequest;->getTitle()Lj$/util/Optional;

    move-result-object v4

    invoke-virtual {v4, v5}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/lang/String;

    .line 290
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/data/push/NotificationRequest;->getMessage()Lj$/util/Optional;

    move-result-object v1

    invoke-virtual {v1, v5}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Ljava/lang/String;

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v9, 0x0

    const/4 v11, 0x0

    sget v12, Lcz/acrobits/gui/softphone/R$drawable;->ic_notification_message:I

    const/4 v13, 0x0

    const/4 v14, 0x1

    const/16 v16, 0x0

    const/16 v18, -0x1

    const/16 v19, 0x0

    const/16 v20, 0x0

    .line 286
    invoke-static/range {v2 .. v20}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->buildNotificationFromArgumentList(Lcz/acrobits/softphone/notification/channel/ChannelManager;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;Ljava/util/List;ILandroid/net/Uri;Landroid/graphics/Bitmap;IZZILjava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)Landroid/app/Notification;

    move-result-object v1

    .line 308
    sget-object v2, Lcz/acrobits/softphone/notification/NotificationType;->MessageGeneral:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-direct {v0, v2, v1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    return-void
.end method

.method private registerNotificationChannels()V
    .locals 2

    .line 1553
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    sget-object v1, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda3;

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/notification/channel/ChannelManager;->edit(Lj$/util/function/Consumer;)V

    return-void
.end method

.method private showMessageNotification(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;Ljava/util/ArrayList;ILandroid/net/Uri;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/graphics/Bitmap;IZZILandroid/app/PendingIntent;Ljava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)V
    .locals 20
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "Landroidx/core/app/NotificationCompat$Style;",
            "Ljava/util/ArrayList<",
            "Landroidx/core/app/NotificationCompat$Action;",
            ">;I",
            "Landroid/net/Uri;",
            "Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;",
            "Landroid/graphics/Bitmap;",
            "IZZI",
            "Landroid/app/PendingIntent;",
            "Ljava/lang/String;",
            "Lcz/acrobits/softphone/notification/channel/ChannelIntent;",
            "I",
            "Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;",
            "Ljava/lang/String;",
            ")V"
        }
    .end annotation

    move-object/from16 v0, p0

    move-object/from16 v2, p2

    move-object/from16 v7, p7

    .line 1179
    invoke-static/range {p1 .. p1}, Lcz/acrobits/util/AccountUtil;->getMessagePreviewMode(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    .line 1181
    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v3

    const v4, -0x35ffe5cb

    const/4 v5, 0x1

    if-eq v3, v4, :cond_2

    const v4, 0x30228f

    if-eq v3, v4, :cond_1

    const v4, 0x33af38

    if-eq v3, v4, :cond_0

    goto :goto_0

    :cond_0
    const-string v3, "none"

    invoke-virtual {v1, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_3

    const/4 v1, 0x0

    goto :goto_1

    :cond_1
    const-string v3, "full"

    invoke-virtual {v1, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_3

    const/4 v1, 0x2

    goto :goto_1

    :cond_2
    const-string v3, "sender"

    invoke-virtual {v1, v3}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_3

    move v1, v5

    goto :goto_1

    :cond_3
    :goto_0
    const/4 v1, -0x1

    :goto_1
    const/4 v3, 0x0

    if-eqz v1, :cond_5

    if-eq v1, v5, :cond_4

    move-object/from16 v3, p3

    move-object/from16 v4, p4

    move-object/from16 v6, p6

    move-object/from16 v15, p10

    move-object/from16 v10, p11

    goto/16 :goto_5

    :cond_4
    move-object/from16 v1, p3

    move-object/from16 v4, p10

    move-object/from16 v5, p11

    goto :goto_2

    .line 1186
    :cond_5
    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->MessageGeneral:Lcz/acrobits/softphone/notification/NotificationType;

    move-object v4, v1

    move-object v1, v3

    move-object v5, v1

    .line 1190
    :goto_2
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v6

    sget v8, Lcz/acrobits/gui/softphone/R$string;->messages_received:I

    invoke-virtual {v6, v8}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v6

    .line 1191
    new-instance v8, Landroidx/core/app/NotificationCompat$InboxStyle;

    invoke-direct {v8}, Landroidx/core/app/NotificationCompat$InboxStyle;-><init>()V

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v9

    sget v10, Lcz/acrobits/gui/softphone/R$string;->messages_received:I

    invoke-virtual {v9, v10}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v9

    invoke-virtual {v8, v9}, Landroidx/core/app/NotificationCompat$InboxStyle;->addLine(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$InboxStyle;

    move-result-object v8

    if-eqz v7, :cond_c

    .line 1198
    invoke-virtual/range {p7 .. p7}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v9

    move-object v10, v3

    :goto_3
    invoke-interface {v9}, Ljava/util/Iterator;->hasNext()Z

    move-result v11

    if-eqz v11, :cond_9

    invoke-interface {v9}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v11

    check-cast v11, Landroidx/core/app/NotificationCompat$Action;

    .line 1200
    invoke-virtual {v11}, Landroidx/core/app/NotificationCompat$Action;->getExtras()Landroid/os/Bundle;

    move-result-object v12

    const-string v13, "action_type"

    invoke-virtual {v12, v13}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v12

    if-nez v12, :cond_6

    goto :goto_3

    .line 1204
    :cond_6
    invoke-virtual {v12}, Ljava/lang/String;->hashCode()I

    const-string v13, "mark_read"

    invoke-virtual {v12, v13}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v13

    if-nez v13, :cond_8

    const-string v13, "view"

    invoke-virtual {v12, v13}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v12

    if-nez v12, :cond_7

    goto :goto_3

    :cond_7
    move-object v10, v11

    goto :goto_3

    :cond_8
    move-object v3, v11

    goto :goto_3

    .line 1211
    :cond_9
    invoke-virtual/range {p7 .. p7}, Ljava/util/ArrayList;->clear()V

    if-eqz v3, :cond_a

    .line 1213
    invoke-virtual {v7, v3}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :cond_a
    if-eqz v10, :cond_b

    goto :goto_4

    .line 1214
    :cond_b
    invoke-static/range {p2 .. p2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v3, v2

    check-cast v3, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    iget-object v3, v2, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;->contentIntent:Landroid/content/Intent;

    invoke-static {v3}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createMessageViewAction(Landroid/content/Intent;)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v10

    :goto_4
    invoke-virtual {v7, v10}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :cond_c
    move-object v3, v1

    move-object v15, v4

    move-object v10, v5

    move-object v4, v6

    move-object v6, v8

    .line 1222
    :goto_5
    iget-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    move-object/from16 v2, p2

    move-object/from16 v5, p5

    move-object/from16 v7, p7

    move/from16 v8, p8

    move-object/from16 v9, p9

    move/from16 v11, p12

    move/from16 v12, p13

    move/from16 v13, p14

    move/from16 v14, p15

    move-object v0, v15

    move-object/from16 v15, p17

    move-object/from16 v16, p18

    move/from16 v17, p19

    move-object/from16 v18, p20

    move-object/from16 v19, p21

    invoke-static/range {v1 .. v19}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->buildNotificationFromArgumentList(Lcz/acrobits/softphone/notification/channel/ChannelManager;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;Ljava/util/List;ILandroid/net/Uri;Landroid/graphics/Bitmap;IZZILjava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)Landroid/app/Notification;

    move-result-object v1

    move-object v4, v0

    move-object/from16 v0, p0

    .line 1244
    invoke-direct {v0, v4, v1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    return-void
.end method

.method private showNotificationPointingToHomeActivity(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Lcz/acrobits/softphone/notification/channel/ChannelIntent;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;)V
    .locals 20

    move-object/from16 v0, p0

    move-object/from16 v4, p1

    move-object/from16 v5, p1

    move-object/from16 v16, p3

    move-object/from16 v6, p5

    .line 1033
    new-instance v1, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    move-object v2, v1

    .line 1034
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v3

    const-class v7, Lcz/acrobits/softphone/app/HomeActivity;

    move-object/from16 v8, p4

    invoke-static {v3, v7, v8}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getIntentForActivity(Landroid/content/Context;Ljava/lang/Class;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v3

    const/4 v7, 0x0

    invoke-direct {v1, v3, v7, v7}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;-><init>(Landroid/content/Intent;Landroid/app/PendingIntent;Landroid/app/PendingIntent;)V

    .line 1038
    sget v11, Lcz/acrobits/gui/softphone/R$drawable;->icon_notification:I

    .line 1040
    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->icon_notification:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getBitmap(I)Landroid/graphics/Bitmap;

    move-result-object v10

    .line 1042
    iget-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    .line 1045
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v3

    const/4 v8, -0x1

    const/4 v9, 0x0

    const/4 v12, 0x0

    const/4 v13, 0x0

    const/4 v14, 0x0

    const/4 v15, 0x0

    const/16 v17, -0x1

    const/16 v18, 0x0

    const/16 v19, 0x0

    .line 1042
    invoke-static/range {v1 .. v19}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->buildNotificationFromArgumentList(Lcz/acrobits/softphone/notification/channel/ChannelManager;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;Ljava/util/List;ILandroid/net/Uri;Landroid/graphics/Bitmap;IZZILjava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)Landroid/app/Notification;

    move-result-object v1

    move-object/from16 v2, p2

    .line 1064
    invoke-direct {v0, v2, v1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    return-void
.end method

.method private showNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V
    .locals 1

    .line 1480
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mEmitter:Lcz/acrobits/softphone/notification/impl/NotificationEmitter;

    invoke-interface {v0, p1, p2}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter;->show(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    return-void
.end method

.method private updateChannel(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/libsoftphone/data/push/NotificationRequest;)V
    .locals 2

    .line 318
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    new-instance v1, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0, p1, p2}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/libsoftphone/data/push/NotificationRequest;)V

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/notification/channel/ChannelManager;->edit(Lj$/util/function/Consumer;)V

    return-void
.end method

.method private updateMessageNotificationAttributes()V
    .locals 2

    .line 1515
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    new-instance v1, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda16;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda16;-><init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;)V

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/notification/channel/ChannelManager;->edit(Lj$/util/function/Consumer;)V

    return-void
.end method


# virtual methods
.method public addListener(Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;)V
    .locals 1

    .line 246
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mListeners:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public cancelAllChimeMessageNotifications()V
    .locals 2

    .line 1467
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChimeMessageNotificationGroupsTypes:Ljava/util/HashMap;

    invoke-virtual {v0}, Ljava/util/HashMap;->values()Ljava/util/Collection;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    .line 1468
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    goto :goto_0

    .line 1470
    :cond_0
    sget-object v0, Lcz/acrobits/softphone/notification/NotificationType;->Chime:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    return-void
.end method

.method public cancelAllMessageNotifications()V
    .locals 2

    .line 1272
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mMessageNotificationGroupsTypes:Ljava/util/HashMap;

    invoke-virtual {v0}, Ljava/util/HashMap;->values()Ljava/util/Collection;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    .line 1273
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    goto :goto_0

    .line 1275
    :cond_0
    sget-object v0, Lcz/acrobits/softphone/notification/NotificationType;->MessageGeneral:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    .line 1276
    sget-object v0, Lcz/acrobits/softphone/notification/NotificationType;->MessageAutoHide:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    return-void
.end method

.method public cancelAllNotifications()V
    .locals 1

    .line 1496
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mEmitter:Lcz/acrobits/softphone/notification/impl/NotificationEmitter;

    invoke-interface {v0}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter;->hideAll()V

    return-void
.end method

.method public cancelMessageNotification(Ljava/lang/String;)V
    .locals 2

    .line 1253
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mMessageNotificationGroupsTypes:Ljava/util/HashMap;

    invoke-virtual {v0, p1}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    if-eqz v0, :cond_0

    .line 1256
    iget-object v1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mMessageNotificationGroupsTypes:Ljava/util/HashMap;

    invoke-virtual {v1, p1}, Ljava/util/HashMap;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 1257
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    .line 1259
    iget-object p1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mMessageNotificationGroupsTypes:Ljava/util/HashMap;

    invoke-virtual {p1}, Ljava/util/HashMap;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 1261
    sget-object p1, Lcz/acrobits/softphone/notification/NotificationType;->MessageGeneral:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    .line 1262
    sget-object p1, Lcz/acrobits/softphone/notification/NotificationType;->MessageAutoHide:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    :cond_0
    return-void
.end method

.method public cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V
    .locals 1

    .line 1488
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mEmitter:Lcz/acrobits/softphone/notification/impl/NotificationEmitter;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter;->hide(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    return-void
.end method

.method public createStatusNotification(Landroid/content/Context;Ljava/lang/String;IIZ)Landroid/app/Notification;
    .locals 0

    .line 1308
    invoke-static {p1, p2, p3, p4, p5}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->createStatusNotification(Landroid/content/Context;Ljava/lang/String;IIZ)Landroid/app/Notification;

    move-result-object p1

    return-object p1
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-notification-impl-CommonNotificationHandler(Lcz/acrobits/libsoftphone/data/push/MessageVariant;)V
    .locals 1

    .line 127
    instance-of v0, p1, Lcz/acrobits/libsoftphone/data/push/CustomTextMessage;

    if-eqz v0, :cond_0

    .line 128
    check-cast p1, Lcz/acrobits/libsoftphone/data/push/CustomTextMessage;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/push/CustomTextMessage;->getNotification()Lcz/acrobits/libsoftphone/data/push/NotificationRequest;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->processNotificationRequest(Lcz/acrobits/libsoftphone/data/push/NotificationRequest;)V

    goto :goto_0

    .line 129
    :cond_0
    instance-of v0, p1, Lcz/acrobits/libsoftphone/data/push/AcrobitsMessagingMessage;

    if-eqz v0, :cond_1

    .line 130
    check-cast p1, Lcz/acrobits/libsoftphone/data/push/AcrobitsMessagingMessage;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/push/AcrobitsMessagingMessage;->getNotification()Lj$/util/Optional;

    move-result-object p1

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/data/push/NotificationRequest;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->processNotificationRequest(Lcz/acrobits/libsoftphone/data/push/NotificationRequest;)V

    :cond_1
    :goto_0
    return-void
.end method

.method public synthetic lambda$onServiceStarted$1$cz-acrobits-softphone-notification-impl-CommonNotificationHandler()V
    .locals 2

    .line 234
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    iget-object v1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mOnPushMessageArrived:Lcz/acrobits/libsoftphone/support/Listeners$OnPushMessageArrived;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Listeners;->unregister(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    return-void
.end method

.method public synthetic lambda$onServiceStarted$2$cz-acrobits-softphone-notification-impl-CommonNotificationHandler()V
    .locals 2

    .line 233
    sget-object v0, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    iget-object v1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mOnPushMessageArrived:Lcz/acrobits/libsoftphone/support/Listeners$OnPushMessageArrived;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    .line 234
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mDisposableHolder:Lcz/acrobits/commons/DisposableHolder;

    new-instance v1, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda13;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda13;-><init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;)V

    invoke-static {v1}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/commons/DisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    return-void
.end method

.method public synthetic lambda$processNotificationRequest$3$cz-acrobits-softphone-notification-impl-CommonNotificationHandler(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/libsoftphone/data/push/NotificationRequest;)V
    .locals 0

    .line 284
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->updateChannel(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/libsoftphone/data/push/NotificationRequest;)V

    return-void
.end method

.method public synthetic lambda$showCallInProgressNotification$6$cz-acrobits-softphone-notification-impl-CommonNotificationHandler(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/util/ArrayList;IZZILjava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/NotificationType;Landroid/graphics/Bitmap;)V
    .locals 22

    move-object/from16 v0, p0

    move-object/from16 v1, p2

    if-nez p15, :cond_0

    .line 547
    invoke-virtual/range {p2 .. p2}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v2

    iget v3, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mNotificationIconSize:I

    move-object/from16 v4, p1

    .line 545
    invoke-static {v4, v2, v3}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultNotificationBitmap(Ljava/lang/String;Ljava/lang/String;I)Landroid/graphics/Bitmap;

    move-result-object v2

    move-object v12, v2

    goto :goto_0

    :cond_0
    move-object/from16 v12, p15

    :goto_0
    const/4 v2, 0x0

    .line 552
    iget-object v3, v1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    if-eqz v3, :cond_1

    iget-object v3, v1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v3, v3, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    sget-object v4, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    if-ne v3, v4, :cond_1

    .line 553
    iget-object v1, v1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->getLookupUri(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    move-object/from16 v21, v1

    goto :goto_1

    :cond_1
    move-object/from16 v21, v2

    .line 555
    :goto_1
    iget-object v3, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    const/4 v8, 0x0

    const/4 v10, 0x0

    const/4 v11, 0x0

    const/16 v19, -0x1

    const/16 v20, 0x0

    move-object/from16 v4, p3

    move-object/from16 v5, p4

    move-object/from16 v6, p5

    move-object/from16 v7, p6

    move-object/from16 v9, p7

    move/from16 v13, p8

    move/from16 v14, p9

    move/from16 v15, p10

    move/from16 v16, p11

    move-object/from16 v17, p12

    move-object/from16 v18, p13

    invoke-static/range {v3 .. v21}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->buildNotificationFromArgumentList(Lcz/acrobits/softphone/notification/channel/ChannelManager;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;Ljava/util/List;ILandroid/net/Uri;Landroid/graphics/Bitmap;IZZILjava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)Landroid/app/Notification;

    move-result-object v1

    move-object/from16 v2, p14

    .line 577
    invoke-direct {v0, v2, v1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    return-void
.end method

.method public synthetic lambda$showMessageEventNotification$10$cz-acrobits-softphone-notification-impl-CommonNotificationHandler(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$InboxStyle;Ljava/util/ArrayList;ILandroid/net/Uri;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;IILjava/lang/String;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;Landroid/graphics/Bitmap;)V
    .locals 23

    if-nez p18, :cond_0

    .line 907
    invoke-virtual/range {p2 .. p2}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v0

    move-object/from16 v13, p0

    iget v1, v13, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mNotificationIconSize:I

    move-object/from16 v2, p1

    .line 906
    invoke-static {v2, v0, v1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultNotificationBitmap(Ljava/lang/String;Ljava/lang/String;I)Landroid/graphics/Bitmap;

    move-result-object v0

    move-object v12, v0

    goto :goto_0

    :cond_0
    move-object/from16 v13, p0

    move-object/from16 v12, p18

    :goto_0
    const/4 v14, 0x0

    const/4 v15, 0x1

    const/16 v17, 0x0

    .line 910
    sget-object v19, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->Message:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    move-object/from16 v1, p0

    move-object/from16 v2, p3

    move-object/from16 v3, p4

    move-object/from16 v4, p5

    move-object/from16 v5, p6

    move-object/from16 v6, p6

    move-object/from16 v7, p7

    move-object/from16 v8, p8

    move/from16 v9, p9

    move-object/from16 v10, p10

    move-object/from16 v11, p11

    move/from16 v13, p12

    move/from16 v16, p13

    move-object/from16 v18, p14

    move/from16 v20, p15

    move-object/from16 v21, p16

    move-object/from16 v22, p17

    invoke-direct/range {v1 .. v22}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showMessageNotification(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;Ljava/util/ArrayList;ILandroid/net/Uri;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/graphics/Bitmap;IZZILandroid/app/PendingIntent;Ljava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)V

    return-void
.end method

.method public synthetic lambda$showMessageEventNotification$9$cz-acrobits-softphone-notification-impl-CommonNotificationHandler(Lcz/acrobits/softphone/message/data/NotificationGroup;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/util/ArrayList;ZLcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;ILjava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;Landroid/graphics/Bitmap;)V
    .locals 24

    if-nez p11, :cond_0

    .line 854
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    .line 855
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v1

    .line 856
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v1

    move-object/from16 v13, p0

    iget v2, v13, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mNotificationIconSize:I

    .line 853
    invoke-static {v0, v1, v2}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultNotificationBitmap(Ljava/lang/String;Ljava/lang/String;I)Landroid/graphics/Bitmap;

    move-result-object v0

    goto :goto_0

    :cond_0
    move-object/from16 v13, p0

    move-object/from16 v0, p11

    .line 861
    :goto_0
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getTitle()Ljava/lang/String;

    move-result-object v5

    .line 862
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getText()Ljava/lang/String;

    move-result-object v6

    .line 863
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getText()Ljava/lang/String;

    move-result-object v7

    .line 864
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getStyle()Landroidx/core/app/NotificationCompat$InboxStyle;

    move-result-object v8

    const/4 v10, -0x1

    const/4 v11, 0x0

    .line 866
    sget v14, Lcz/acrobits/gui/softphone/R$drawable;->ic_notification_message:I

    const/4 v15, 0x0

    const/16 v16, 0x1

    const/16 v18, 0x0

    sget-object v20, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->Message:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const/16 v21, -0x1

    move-object/from16 v2, p0

    move-object/from16 v3, p2

    move-object/from16 v4, p3

    move-object/from16 v9, p4

    move-object/from16 v12, p6

    move-object v13, v0

    move/from16 v17, p7

    move-object/from16 v19, p8

    move-object/from16 v22, p9

    move-object/from16 v23, p10

    .line 859
    invoke-direct/range {v2 .. v23}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showMessageNotification(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;Ljava/util/ArrayList;ILandroid/net/Uri;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/graphics/Bitmap;IZZILandroid/app/PendingIntent;Ljava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)V

    return-void
.end method

.method public synthetic lambda$showMissedCallsNotification$7$cz-acrobits-softphone-notification-impl-CommonNotificationHandler(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Landroid/content/Context;Ljava/util/List;Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/graphics/Bitmap;)V
    .locals 21

    move-object/from16 v0, p0

    if-eqz p9, :cond_0

    move-object/from16 v11, p9

    goto :goto_0

    .line 680
    :cond_0
    iget v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mNotificationIconSize:I

    move-object/from16 v2, p1

    invoke-static {v2, v2, v1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultNotificationBitmap(Ljava/lang/String;Ljava/lang/String;I)Landroid/graphics/Bitmap;

    move-result-object v1

    move-object v11, v1

    .line 682
    :goto_0
    iget-object v2, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->missed_call:I

    move-object/from16 v3, p4

    .line 686
    invoke-virtual {v3, v1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v5

    .line 687
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v6

    const/4 v7, 0x0

    const/4 v9, -0x1

    const/4 v10, 0x0

    sget v12, Lcz/acrobits/gui/softphone/R$drawable;->ic_notification_call_missed:I

    const/4 v13, 0x0

    const/4 v14, 0x1

    const/4 v15, 0x0

    const/16 v16, 0x0

    const/16 v18, -0x1

    const/16 v20, 0x0

    move-object/from16 v3, p2

    move-object/from16 v4, p3

    move-object/from16 v8, p5

    move-object/from16 v17, p6

    move-object/from16 v19, p7

    .line 682
    invoke-static/range {v2 .. v20}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->buildNotificationFromArgumentList(Lcz/acrobits/softphone/notification/channel/ChannelManager;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;Ljava/util/List;ILandroid/net/Uri;Landroid/graphics/Bitmap;IZZILjava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)Landroid/app/Notification;

    move-result-object v1

    move-object/from16 v2, p8

    .line 703
    invoke-direct {v0, v2, v1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    return-void
.end method

.method public synthetic lambda$showMissedCallsNotification$8$cz-acrobits-softphone-notification-impl-CommonNotificationHandler(Landroid/content/Context;Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 15

    move-object/from16 v5, p1

    .line 645
    invoke-static/range {p3 .. p3}, Lcz/acrobits/softphone/message/MessageUtil;->getEventAddress(Lcz/acrobits/libsoftphone/event/Event;)Ljava/lang/String;

    move-result-object v4

    .line 646
    invoke-virtual/range {p3 .. p3}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Lcz/acrobits/libsoftphone/event/RemoteUser;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v0, v2

    check-cast v0, Ljava/lang/String;

    .line 647
    invoke-virtual/range {p3 .. p3}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->toStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v10

    .line 648
    invoke-virtual/range {p3 .. p3}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v0

    invoke-static {v0, v1}, Ljava/lang/String;->valueOf(J)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/notification/NotificationType;->createDynamic(Ljava/lang/String;)Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    move-result-object v9

    .line 649
    invoke-virtual/range {p3 .. p3}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v1, v0

    check-cast v1, Ljava/lang/String;

    .line 651
    new-instance v3, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    const-class v1, Lcz/acrobits/softphone/app/HomeActivity;

    const-string v6, "cz.acrobits.softphone.MISSED_CALL"

    .line 652
    invoke-static {v5, v1, v6}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getIntentForActivity(Landroid/content/Context;Ljava/lang/Class;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v1

    .line 654
    invoke-static {v5, v0, v9}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createReadMissedCallIntent(Landroid/content/Context;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)Landroid/app/PendingIntent;

    move-result-object v6

    const/4 v7, 0x0

    invoke-direct {v3, v1, v7, v6}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;-><init>(Landroid/content/Intent;Landroid/app/PendingIntent;Landroid/app/PendingIntent;)V

    .line 657
    new-instance v8, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;

    sget-object v1, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->MISSED_CALLS_GROUP_NAME:Ljava/lang/String;

    .line 659
    invoke-virtual/range {p3 .. p3}, Lcz/acrobits/libsoftphone/event/CallEvent;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v6

    iget-wide v6, v6, Lcz/acrobits/libsoftphone/event/Timestamp;->value:D

    invoke-static {v6, v7}, Ljava/lang/String;->valueOf(D)Ljava/lang/String;

    move-result-object v6

    const/4 v11, 0x0

    invoke-direct {v8, v1, v6, v11}, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;-><init>(Ljava/lang/String;Ljava/lang/String;Z)V

    .line 662
    new-instance v6, Ljava/util/ArrayList;

    invoke-direct {v6}, Ljava/util/ArrayList;-><init>()V

    .line 663
    sget v1, Lcz/acrobits/gui/softphone/R$string;->call_back:I

    .line 665
    invoke-virtual {v5, v1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v1

    new-instance v7, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent$ActivityIntent;

    .line 668
    invoke-static {v5, v2}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getCallBackIntent(Landroid/content/Context;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v12

    invoke-direct {v7, v12}, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent$ActivityIntent;-><init>(Landroid/content/Intent;)V

    .line 663
    invoke-static {v5, v1, v0, v9, v7}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createReadMissedCallAction(Landroid/content/Context;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v1

    invoke-interface {v6, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 669
    sget v1, Lcz/acrobits/gui/softphone/R$string;->send_message:I

    .line 671
    invoke-virtual {v5, v1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v1

    new-instance v7, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent$ActivityIntent;

    const/4 v12, 0x1

    .line 674
    invoke-static {v10, v12}, Lcz/acrobits/libsoftphone/event/EventStream;->getSingle(Lcz/acrobits/libsoftphone/event/StreamParty;Z)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v12

    iget-object v12, v12, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-static {v5, v12}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getConversationIntent(Landroid/content/Context;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v12

    invoke-direct {v7, v12}, Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent$ActivityIntent;-><init>(Landroid/content/Intent;)V

    .line 669
    invoke-static {v5, v1, v0, v9, v7}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createReadMissedCallAction(Landroid/content/Context;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Lcz/acrobits/softphone/app/NotificationActionsDispatcherActivity$ActionIntent;)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v0

    invoke-interface {v6, v0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    move-object v12, p0

    .line 676
    iget-object v13, v12, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    new-instance v14, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;

    move-object v0, v14

    move-object v1, p0

    move-object/from16 v7, p2

    invoke-direct/range {v0 .. v9}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;-><init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Landroid/content/Context;Ljava/util/List;Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    invoke-interface {v13, v10, v11, v14}, Lcz/acrobits/imageloader/ImageLoader;->loadNotificationAvatar(Lcz/acrobits/libsoftphone/event/StreamParty;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    return-void
.end method

.method public synthetic lambda$showRingingCallNotification$5$cz-acrobits-softphone-notification-impl-CommonNotificationHandler(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Ljava/util/ArrayList;Landroid/graphics/Bitmap;)V
    .locals 22

    move-object/from16 v0, p0

    move-object/from16 v1, p2

    if-nez p7, :cond_0

    .line 387
    invoke-virtual/range {p2 .. p2}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v2

    iget v3, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mNotificationIconSize:I

    move-object/from16 v4, p1

    .line 385
    invoke-static {v4, v2, v3}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultNotificationBitmap(Ljava/lang/String;Ljava/lang/String;I)Landroid/graphics/Bitmap;

    move-result-object v2

    move-object v12, v2

    goto :goto_0

    :cond_0
    move-object/from16 v12, p7

    :goto_0
    const/4 v2, 0x0

    .line 392
    iget-object v3, v1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    if-eqz v3, :cond_1

    iget-object v3, v1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v3, v3, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    sget-object v4, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    if-ne v3, v4, :cond_1

    .line 393
    iget-object v1, v1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v1, v1, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->getLookupUri(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    move-object/from16 v21, v1

    goto :goto_1

    :cond_1
    move-object/from16 v21, v2

    .line 395
    :goto_1
    iget-object v3, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    .line 398
    invoke-static/range {p4 .. p4}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getCallNotificationTitle(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v5

    const/4 v8, 0x0

    const/4 v10, 0x0

    const/4 v11, 0x0

    sget v13, Lcz/acrobits/gui/softphone/R$drawable;->ic_notification_call:I

    const/4 v14, 0x1

    const/4 v15, 0x1

    const/16 v16, 0x1

    sget-object v18, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallIncoming:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const/16 v19, -0x1

    const/16 v20, 0x0

    const-string v17, "call"

    move-object/from16 v4, p3

    move-object/from16 v6, p5

    move-object/from16 v7, p5

    move-object/from16 v9, p6

    .line 395
    invoke-static/range {v3 .. v21}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->buildNotificationFromArgumentList(Lcz/acrobits/softphone/notification/channel/ChannelManager;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;Ljava/util/List;ILandroid/net/Uri;Landroid/graphics/Bitmap;IZZILjava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)Landroid/app/Notification;

    move-result-object v1

    .line 417
    sget-object v2, Lcz/acrobits/softphone/notification/NotificationType;->CallIncoming:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-direct {v0, v2, v1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    return-void
.end method

.method public synthetic lambda$updateChannel$4$cz-acrobits-softphone-notification-impl-CommonNotificationHandler(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/libsoftphone/data/push/NotificationRequest;Lcz/acrobits/softphone/notification/channel/ChannelEditor;)V
    .locals 2

    .line 319
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/notification/channel/ChannelManager;->requireChannelFor(Lcz/acrobits/softphone/notification/channel/ChannelIntent;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object v0

    .line 321
    sget-object v1, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->Companion:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;->isSilent(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Z

    move-result v1

    if-nez v1, :cond_1

    .line 323
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/data/push/NotificationRequest;->getPriority()Lcz/acrobits/libsoftphone/data/push/NotificationRequestPriority;

    move-result-object p2

    sget-object v1, Lcz/acrobits/libsoftphone/data/push/NotificationRequestPriority;->High:Lcz/acrobits/libsoftphone/data/push/NotificationRequestPriority;

    if-ne p2, v1, :cond_0

    const/4 p2, 0x1

    goto :goto_0

    :cond_0
    const/4 p2, 0x0

    .line 324
    :goto_0
    sget-object v1, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->Companion:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;

    invoke-virtual {v1, v0, p2}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;->headsUp(Lcz/acrobits/softphone/notification/channel/ChannelInfo;Z)Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object v0

    .line 327
    :cond_1
    invoke-interface {p3, p1, v0}, Lcz/acrobits/softphone/notification/channel/ChannelEditor;->updateChannel(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    return-void
.end method

.method public synthetic lambda$updateMessageNotificationAttributes$11$cz-acrobits-softphone-notification-impl-CommonNotificationHandler(Lcz/acrobits/softphone/notification/channel/ChannelEditor;)V
    .locals 3

    .line 1516
    invoke-direct {p0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->getMessageNotificationTone()Landroid/net/Uri;

    move-result-object v0

    .line 1518
    invoke-static {v0}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->message(Landroid/net/Uri;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object v1

    .line 1519
    invoke-static {v0}, Lcz/acrobits/softphone/chime/notification/channel/LinkupMessagingChannelFactory;->linkupMessage(Landroid/net/Uri;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object v2

    if-nez v0, :cond_0

    .line 1523
    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->Companion:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;->silent(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object v1

    .line 1524
    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory;->Companion:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;

    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelFactory$Companion;->silent(Lcz/acrobits/softphone/notification/channel/ChannelInfo;)Lcz/acrobits/softphone/notification/channel/ChannelInfo;

    move-result-object v2

    .line 1527
    :cond_0
    sget-object v0, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->Message:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    invoke-interface {p1, v0, v1}, Lcz/acrobits/softphone/notification/channel/ChannelEditor;->updateChannel(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    .line 1528
    sget-object v0, Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;->Message:Lcz/acrobits/softphone/browser/linkupmessaging/LinkupMessagingChannelIntent;

    invoke-interface {p1, v0, v2}, Lcz/acrobits/softphone/notification/channel/ChannelEditor;->updateChannel(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/channel/ChannelInfo;)V

    return-void
.end method

.method public onServiceCreated()V
    .locals 4

    .line 209
    const-class v0, Lcz/acrobits/browser/UrlCommandService;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->getService(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/browser/UrlCommandService;

    iput-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mUrlCommandService:Lcz/acrobits/browser/UrlCommandService;

    .line 211
    invoke-direct {p0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->createNotificationEmitter()Lcz/acrobits/softphone/notification/impl/NotificationEmitter;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mEmitter:Lcz/acrobits/softphone/notification/impl/NotificationEmitter;

    .line 212
    invoke-direct {p0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->createChannelManager()Lcz/acrobits/softphone/notification/channel/ChannelManager;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    .line 213
    sget-object v0, Ljava/util/Locale;->ROOT:Ljava/util/Locale;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    invoke-virtual {p0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->getPackageName()Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x0

    aput-object v2, v1, v3

    const-string v2, "android.resource://%s/empty.wav"

    invoke-static {v0, v2, v1}, Ljava/lang/String;->format(Ljava/util/Locale;Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mDummySound:Landroid/net/Uri;

    return-void
.end method

.method public onServiceStarted()V
    .locals 3

    .line 221
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mEmitter:Lcz/acrobits/softphone/notification/impl/NotificationEmitter;

    invoke-interface {v0}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter;->hideAll()V

    .line 223
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1a

    if-lt v0, v1, :cond_0

    .line 225
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    const-string v1, "SDKForegroundServiceRepository"

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/notification/channel/ChannelManager;->addPersistentChannel(Ljava/lang/String;)V

    .line 226
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    sget-object v1, Lcz/acrobits/filestorage/RecordingsMigrationWorker;->NOTIFICATION_CHANNEL_ID:Ljava/lang/String;

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/notification/channel/ChannelManager;->addPersistentChannel(Ljava/lang/String;)V

    .line 228
    invoke-direct {p0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->registerNotificationChannels()V

    .line 232
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mDisposableHolder:Lcz/acrobits/commons/DisposableHolder;

    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda14;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda14;-><init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;)V

    invoke-virtual {v1, v2}, Lcz/acrobits/app/Application;->registerOnContextCreatedListener(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/commons/DisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    .line 237
    invoke-direct {p0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->createImageLoader()Lcz/acrobits/imageloader/ImageLoader;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    .line 238
    sget v0, Lcz/acrobits/gui/softphone/R$dimen;->dimen_stream_icon:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mNotificationIconSize:I

    return-void
.end method

.method public onServiceStopped()V
    .locals 1

    .line 1284
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mDisposableHolder:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0}, Lcz/acrobits/commons/DisposableHolder;->dispose()V

    .line 1285
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mListeners:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->clear()V

    .line 1287
    invoke-direct {p0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->cancelRunningNotifications()V

    return-void
.end method

.method public removeListener(Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;)V
    .locals 1

    .line 254
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mListeners:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public setChannelManagerFactory(Lj$/util/function/Supplier;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Lcz/acrobits/softphone/notification/channel/ChannelManager;",
            ">;)V"
        }
    .end annotation

    .line 193
    iput-object p1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManagerFactory:Lj$/util/function/Supplier;

    return-void
.end method

.method public setImageLoaderFactory(Lj$/util/function/Supplier;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Lcz/acrobits/imageloader/ImageLoader;",
            ">;)V"
        }
    .end annotation

    .line 201
    iput-object p1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mImageLoaderFactory:Lj$/util/function/Supplier;

    return-void
.end method

.method public setNotificationEmitterFactory(Lj$/util/function/Supplier;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Supplier<",
            "Lcz/acrobits/softphone/notification/impl/NotificationEmitter;",
            ">;)V"
        }
    .end annotation

    .line 185
    iput-object p1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mEmitterFactory:Lj$/util/function/Supplier;

    return-void
.end method

.method public showCallAnsweredElseWhereNotification(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 10

    const/4 v0, 0x0

    .line 1004
    invoke-static {v0}, Lcz/acrobits/util/AccountUtil;->isNotifyCallAnsweredElsewhereEnabled(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 1006
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->toStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p1

    .line 1007
    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    if-eqz v0, :cond_0

    .line 1008
    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    goto :goto_0

    .line 1009
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object p1

    .line 1011
    :goto_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->incoming_call_answered_elsewhere:I

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object p1, v2, v3

    invoke-virtual {v0, v1, v2}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v5

    .line 1013
    sget-object v6, Lcz/acrobits/softphone/notification/NotificationType;->CallIncomingAnsweredElsewhere:Lcz/acrobits/softphone/notification/NotificationType;

    sget-object v7, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallIncoming:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    new-instance p1, Landroidx/core/app/NotificationCompat$BigTextStyle;

    invoke-direct {p1}, Landroidx/core/app/NotificationCompat$BigTextStyle;-><init>()V

    .line 1018
    invoke-virtual {p1, v5}, Landroidx/core/app/NotificationCompat$BigTextStyle;->bigText(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$BigTextStyle;

    move-result-object v9

    const-string v8, "cz.acrobits.softphone.MISSED_CALL"

    move-object v4, p0

    .line 1013
    invoke-direct/range {v4 .. v9}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showNotificationPointingToHomeActivity(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Lcz/acrobits/softphone/notification/channel/ChannelIntent;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;)V

    :cond_1
    return-void
.end method

.method public showCallInProgressNotification(Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 22

    .line 427
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 432
    sget v10, Lcz/acrobits/gui/softphone/R$drawable;->ic_notification_call:I

    .line 433
    const-class v1, Lcz/acrobits/softphone/call/CallActivity;

    .line 435
    sget-object v2, Lcz/acrobits/softphone/notification/NotificationType;->CallInProgress:Lcz/acrobits/softphone/notification/NotificationType;

    .line 438
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v3

    .line 439
    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/RemoteUser;->toStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v15

    .line 440
    invoke-virtual {v15}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v3

    .line 442
    new-instance v4, Landroid/os/Bundle;

    invoke-direct {v4}, Landroid/os/Bundle;-><init>()V

    .line 444
    sget-object v16, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallInProgress:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const-string v5, "Diversion"

    move-object/from16 v6, p1

    .line 445
    invoke-virtual {v6, v5}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v5

    .line 447
    sget-object v7, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$2;->$SwitchMap$cz$acrobits$libsoftphone$data$Call$State:[I

    invoke-virtual/range {p2 .. p2}, Lcz/acrobits/libsoftphone/data/Call$State;->ordinal()I

    move-result v8

    aget v7, v7, v8

    const/4 v9, 0x2

    const/4 v14, 0x0

    const/4 v11, 0x1

    if-eq v7, v11, :cond_8

    if-eq v7, v9, :cond_5

    const/4 v2, 0x3

    if-eq v7, v2, :cond_0

    return-void

    .line 485
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    .line 486
    invoke-static/range {p1 .. p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->offersIncomingVideo(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v7

    if-eqz v7, :cond_1

    .line 487
    sget v7, Lcz/acrobits/gui/softphone/R$string;->notification_call_incoming_video:I

    goto :goto_0

    .line 488
    :cond_1
    sget v7, Lcz/acrobits/gui/softphone/R$string;->notification_call_incoming:I

    .line 485
    :goto_0
    invoke-virtual {v2, v7}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    .line 490
    invoke-static {v5}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v7

    if-nez v7, :cond_2

    .line 491
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v7

    sget v12, Lcz/acrobits/gui/softphone/R$string;->notification_bullet:I

    new-array v9, v9, [Ljava/lang/Object;

    aput-object v2, v9, v14

    aput-object v5, v9, v11

    invoke-virtual {v7, v12, v9}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v2

    goto :goto_1

    .line 494
    :cond_2
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountHint()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v5}, Ljava/lang/String;->isEmpty()Z

    move-result v5

    if-nez v5, :cond_3

    .line 495
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v7, Lcz/acrobits/gui/softphone/R$string;->notification_bullet:I

    new-array v9, v9, [Ljava/lang/Object;

    aput-object v2, v9, v14

    .line 497
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountHint()Ljava/lang/String;

    move-result-object v2

    aput-object v2, v9, v11

    .line 495
    invoke-virtual {v5, v7, v9}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v2

    .line 500
    :cond_3
    :goto_1
    invoke-static/range {p1 .. p1}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getCallNotificationTitle(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v5

    .line 502
    sget-object v7, Lcz/acrobits/softphone/notification/NotificationType;->CallIncoming:Lcz/acrobits/softphone/notification/NotificationType;

    .line 504
    new-instance v9, Ljava/util/ArrayList;

    invoke-direct {v9}, Ljava/util/ArrayList;-><init>()V

    .line 506
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v12

    const-string v8, "eventId"

    .line 507
    invoke-virtual {v4, v8, v12, v13}, Landroid/os/Bundle;->putLong(Ljava/lang/String;J)V

    .line 509
    invoke-static/range {p1 .. p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->offersIncomingVideo(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v6

    if-eqz v6, :cond_4

    .line 511
    invoke-static {v0, v12, v13}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createAnswerVideoAction(Landroid/content/Context;J)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v6

    invoke-virtual {v9, v6}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 512
    invoke-static {v0, v12, v13}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createAnswerNoVideoAction(Landroid/content/Context;J)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v6

    invoke-virtual {v9, v6}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_2

    .line 515
    :cond_4
    invoke-static {v0, v12, v13}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createAnswerAction(Landroid/content/Context;J)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v6

    invoke-virtual {v9, v6}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 517
    :goto_2
    invoke-static {v0, v12, v13}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createDismissAction(Landroid/content/Context;J)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v6

    invoke-virtual {v9, v6}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    const-string v6, "call"

    move-object v8, v2

    move-object/from16 v17, v6

    move-object/from16 v18, v7

    move v12, v11

    move v13, v12

    move-object v6, v5

    goto/16 :goto_6

    .line 467
    :cond_5
    sget v7, Lcz/acrobits/gui/softphone/R$string;->notification_call_progress:I

    invoke-virtual {v0, v7}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v7

    .line 468
    invoke-static {v5}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v8

    if-nez v8, :cond_6

    .line 469
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v8

    sget v12, Lcz/acrobits/gui/softphone/R$string;->notification_bullet:I

    new-array v9, v9, [Ljava/lang/Object;

    aput-object v7, v9, v14

    aput-object v5, v9, v11

    invoke-virtual {v8, v12, v9}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v7

    goto :goto_3

    .line 472
    :cond_6
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountHint()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v5}, Ljava/lang/String;->isEmpty()Z

    move-result v5

    if-nez v5, :cond_7

    .line 473
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v8, Lcz/acrobits/gui/softphone/R$string;->notification_bullet:I

    new-array v9, v9, [Ljava/lang/Object;

    aput-object v7, v9, v14

    .line 475
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountHint()Ljava/lang/String;

    move-result-object v7

    aput-object v7, v9, v11

    .line 473
    invoke-virtual {v5, v8, v9}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v7

    .line 478
    :cond_7
    :goto_3
    invoke-static/range {p1 .. p1}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getCallNotificationTitle(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v5

    .line 480
    new-instance v8, Ljava/util/ArrayList;

    invoke-direct {v8}, Ljava/util/ArrayList;-><init>()V

    .line 481
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v12

    invoke-static {v0, v12, v13}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createHangupAction(Landroid/content/Context;J)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v6

    invoke-virtual {v8, v6}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    move-object/from16 v18, v2

    move-object v6, v5

    move-object v9, v8

    move v12, v11

    move v13, v14

    goto :goto_5

    .line 450
    :cond_8
    sget v7, Lcz/acrobits/gui/softphone/R$string;->outgoing_call:I

    invoke-virtual {v0, v7}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v7

    .line 451
    invoke-static {v5}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v8

    if-nez v8, :cond_9

    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object v8

    invoke-static {v8}, Lcz/acrobits/util/AccountUtil;->isAccountLevelDiversionHeaderEnabled(Ljava/lang/String;)Z

    move-result v8

    if-eqz v8, :cond_9

    .line 452
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v8

    sget v12, Lcz/acrobits/gui/softphone/R$string;->notification_bullet:I

    new-array v9, v9, [Ljava/lang/Object;

    aput-object v7, v9, v14

    aput-object v5, v9, v11

    invoke-virtual {v8, v12, v9}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v7

    goto :goto_4

    .line 455
    :cond_9
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountHint()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {v5}, Ljava/lang/String;->isEmpty()Z

    move-result v5

    if-nez v5, :cond_a

    .line 456
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v8, Lcz/acrobits/gui/softphone/R$string;->notification_bullet:I

    new-array v9, v9, [Ljava/lang/Object;

    aput-object v7, v9, v14

    .line 458
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountHint()Ljava/lang/String;

    move-result-object v7

    aput-object v7, v9, v11

    .line 456
    invoke-virtual {v5, v8, v9}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v7

    .line 461
    :cond_a
    :goto_4
    invoke-static/range {p1 .. p1}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getCallNotificationTitle(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v5

    .line 462
    new-instance v8, Ljava/util/ArrayList;

    invoke-direct {v8}, Ljava/util/ArrayList;-><init>()V

    .line 463
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v11

    invoke-static {v0, v11, v12}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createHangupAction(Landroid/content/Context;J)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v6

    invoke-virtual {v8, v6}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    move-object/from16 v18, v2

    move-object v6, v5

    move-object v9, v8

    move v12, v14

    move v13, v12

    :goto_5
    const/16 v17, 0x0

    move-object v8, v7

    .line 535
    :goto_6
    new-instance v5, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    const-string v2, "android.intent.action.MAIN"

    .line 536
    invoke-static {v0, v1, v2}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getIntentForActivity(Landroid/content/Context;Ljava/lang/Class;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    invoke-virtual {v0, v4}, Landroid/content/Intent;->putExtras(Landroid/os/Bundle;)Landroid/content/Intent;

    move-result-object v0

    const/4 v1, 0x0

    invoke-direct {v5, v0, v1, v1}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;-><init>(Landroid/content/Intent;Landroid/app/PendingIntent;Landroid/app/PendingIntent;)V

    move-object/from16 v0, p0

    .line 541
    iget-object v11, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    new-instance v7, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;

    const/16 v19, 0x1

    move-object v1, v7

    move-object/from16 v2, p0

    move-object v4, v15

    move-object/from16 v20, v7

    move-object v7, v8

    move-object v0, v11

    move/from16 v11, v19

    move-object/from16 v14, v17

    move-object/from16 v21, v15

    move-object/from16 v15, v16

    move-object/from16 v16, v18

    invoke-direct/range {v1 .. v16}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;-><init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/util/ArrayList;IZZILjava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/NotificationType;)V

    move-object/from16 v2, v20

    move-object/from16 v1, v21

    const/4 v3, 0x0

    invoke-interface {v0, v1, v3, v2}, Lcz/acrobits/imageloader/ImageLoader;->loadNotificationAvatar(Lcz/acrobits/libsoftphone/event/StreamParty;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    return-void
.end method

.method public showCallOnHoldNotification()V
    .locals 21

    move-object/from16 v0, p0

    .line 1117
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    .line 1118
    new-instance v2, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    move-object v3, v2

    const-class v4, Lcz/acrobits/softphone/call/CallActivity;

    const-string v5, "android.intent.action.MAIN"

    .line 1119
    invoke-static {v1, v4, v5}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getIntentForActivity(Landroid/content/Context;Ljava/lang/Class;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v1

    const/4 v4, 0x0

    invoke-direct {v2, v1, v4, v4}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;-><init>(Landroid/content/Intent;Landroid/app/PendingIntent;Landroid/app/PendingIntent;)V

    .line 1124
    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->icon_notification:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getBitmap(I)Landroid/graphics/Bitmap;

    move-result-object v11

    .line 1126
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->on_hold_automatically:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v6

    move-object v5, v6

    .line 1127
    iget-object v2, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    .line 1130
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v4

    iget-object v10, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mDummySound:Landroid/net/Uri;

    sget v12, Lcz/acrobits/gui/softphone/R$drawable;->ic_notification_call:I

    sget-object v17, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallInProgress:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v9, 0x0

    const/4 v13, 0x0

    const/4 v14, 0x0

    const/4 v15, 0x1

    const/16 v16, 0x0

    const/16 v18, -0x1

    const/16 v19, 0x0

    const/16 v20, 0x0

    .line 1127
    invoke-static/range {v2 .. v20}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->buildNotificationFromArgumentList(Lcz/acrobits/softphone/notification/channel/ChannelManager;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;Ljava/util/List;ILandroid/net/Uri;Landroid/graphics/Bitmap;IZZILjava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)Landroid/app/Notification;

    move-result-object v1

    .line 1149
    sget-object v2, Lcz/acrobits/softphone/notification/NotificationType;->CallPutOnHold:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-direct {v0, v2, v1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    return-void
.end method

.method public showChimeChatMessageNotification(Ljava/util/List;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V
    .locals 34
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeChatMessage;",
            ">;",
            "Ljava/lang/String;",
            "Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;",
            ")V"
        }
    .end annotation

    move-object/from16 v0, p0

    .line 1320
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    .line 1324
    new-instance v7, Landroidx/core/app/NotificationCompat$InboxStyle;

    invoke-direct {v7}, Landroidx/core/app/NotificationCompat$InboxStyle;-><init>()V

    .line 1328
    new-instance v3, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    const-class v2, Lcz/acrobits/softphone/chime/MeetingActivity;

    const-string v4, "cz.acrobits.softphone.CHIME_MESSAGE"

    .line 1329
    invoke-static {v1, v2, v4}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getIntentForActivity(Landroid/content/Context;Ljava/lang/Class;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v1

    const/4 v2, 0x0

    invoke-direct {v3, v1, v2, v2}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;-><init>(Landroid/content/Intent;Landroid/app/PendingIntent;Landroid/app/PendingIntent;)V

    .line 1335
    new-instance v1, Ljava/util/LinkedHashMap;

    invoke-direct {v1}, Ljava/util/LinkedHashMap;-><init>()V

    .line 1337
    invoke-interface/range {p1 .. p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v4

    :goto_0
    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_1

    invoke-interface {v4}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;

    .line 1339
    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getSenderAccountId()Ljava/lang/String;

    move-result-object v6

    .line 1340
    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getDisplayName()Ljava/lang/String;

    move-result-object v10

    .line 1341
    invoke-virtual {v5}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getContent()Ljava/lang/String;

    move-result-object v5

    invoke-static {v10, v5}, Lcz/acrobits/softphone/message/MessageUtil;->getAbbreviatedMessage(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v5

    .line 1344
    invoke-virtual {v1, v6}, Ljava/util/LinkedHashMap;->containsKey(Ljava/lang/Object;)Z

    move-result v8

    if-nez v8, :cond_0

    .line 1346
    new-instance v14, Landroidx/core/app/NotificationCompat$InboxStyle;

    invoke-direct {v14}, Landroidx/core/app/NotificationCompat$InboxStyle;-><init>()V

    .line 1347
    new-instance v15, Lcz/acrobits/softphone/message/data/NotificationGroup;

    const/4 v13, 0x0

    move-object v8, v15

    move-object v9, v14

    move-object v11, v5

    move-object v12, v6

    invoke-direct/range {v8 .. v13}, Lcz/acrobits/softphone/message/data/NotificationGroup;-><init>(Landroidx/core/app/NotificationCompat$InboxStyle;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;)V

    invoke-virtual {v1, v6, v15}, Ljava/util/LinkedHashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    .line 1351
    :cond_0
    invoke-virtual {v1, v6}, Ljava/util/LinkedHashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Lcz/acrobits/softphone/message/data/NotificationGroup;

    .line 1352
    invoke-virtual {v6}, Lcz/acrobits/softphone/message/data/NotificationGroup;->incrementCount()V

    .line 1353
    invoke-virtual {v6}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getStyle()Landroidx/core/app/NotificationCompat$InboxStyle;

    move-result-object v14

    .line 1355
    :goto_1
    invoke-virtual {v14, v5}, Landroidx/core/app/NotificationCompat$InboxStyle;->addLine(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$InboxStyle;

    .line 1357
    invoke-virtual {v7, v5}, Landroidx/core/app/NotificationCompat$InboxStyle;->addLine(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$InboxStyle;

    goto :goto_0

    .line 1360
    :cond_1
    invoke-interface/range {p1 .. p1}, Ljava/util/List;->size()I

    move-result v4

    .line 1361
    invoke-virtual {v1}, Ljava/util/LinkedHashMap;->size()I

    move-result v5

    const/4 v6, 0x0

    const/4 v14, 0x1

    if-le v5, v14, :cond_2

    .line 1364
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v8, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_msg_conversation:I

    const/4 v9, 0x2

    new-array v9, v9, [Ljava/lang/Object;

    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v4

    aput-object v4, v9, v6

    invoke-virtual {v1}, Ljava/util/LinkedHashMap;->size()I

    move-result v4

    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v4

    aput-object v4, v9, v14

    invoke-virtual {v5, v8, v9}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v4

    move-object/from16 v5, p1

    move-object v13, v4

    move-object/from16 v4, p2

    goto :goto_2

    :cond_2
    move-object/from16 v5, p1

    .line 1368
    invoke-interface {v5, v6}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v8

    check-cast v8, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;

    invoke-virtual {v8}, Lcz/acrobits/softphone/chime/data/ChimeChatMessage;->getDisplayName()Ljava/lang/String;

    move-result-object v8

    .line 1372
    sget v9, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v10, 0x17

    if-gt v9, v10, :cond_3

    .line 1373
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v8

    .line 1374
    :cond_3
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v9

    sget v10, Lcz/acrobits/gui/softphone/R$plurals;->unread_messages_count:I

    new-array v11, v14, [Ljava/lang/Object;

    invoke-static {v4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v12

    aput-object v12, v11, v6

    invoke-virtual {v9, v10, v4, v11}, Landroid/content/res/Resources;->getQuantityString(II[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v4

    move-object v13, v4

    move-object v4, v8

    .line 1377
    :goto_2
    sget v8, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v12, 0x18

    const-string v27, "msg"

    if-lt v8, v12, :cond_4

    .line 1379
    iget-object v8, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChimeMessageNotificationGroupsTypes:Ljava/util/HashMap;

    invoke-virtual {v8}, Ljava/util/HashMap;->clear()V

    .line 1380
    invoke-virtual {v1}, Ljava/util/LinkedHashMap;->entrySet()Ljava/util/Set;

    move-result-object v8

    invoke-interface {v8}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v28

    :goto_3
    invoke-interface/range {v28 .. v28}, Ljava/util/Iterator;->hasNext()Z

    move-result v8

    if-eqz v8, :cond_4

    invoke-interface/range {v28 .. v28}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v8

    check-cast v8, Ljava/util/Map$Entry;

    .line 1382
    invoke-interface {v8}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v8

    check-cast v8, Lcz/acrobits/softphone/message/data/NotificationGroup;

    .line 1383
    invoke-virtual {v8}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getStreamKey()Ljava/lang/String;

    move-result-object v9

    invoke-static {v9}, Lcz/acrobits/softphone/notification/NotificationType;->createDynamic(Ljava/lang/String;)Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    move-result-object v11

    .line 1384
    iget-object v9, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChimeMessageNotificationGroupsTypes:Ljava/util/HashMap;

    invoke-virtual {v8}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getStreamKey()Ljava/lang/String;

    move-result-object v10

    invoke-virtual {v9, v10, v11}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 1385
    new-instance v17, Ljava/util/ArrayList;

    invoke-direct/range {v17 .. v17}, Ljava/util/ArrayList;-><init>()V

    .line 1388
    invoke-virtual {v8}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getTitle()Ljava/lang/String;

    move-result-object v9

    .line 1389
    invoke-virtual {v8}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getStreamKey()Ljava/lang/String;

    move-result-object v10

    iget v15, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mNotificationIconSize:I

    .line 1387
    invoke-static {v9, v10, v15}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultNotificationBitmap(Ljava/lang/String;Ljava/lang/String;I)Landroid/graphics/Bitmap;

    move-result-object v22

    .line 1392
    new-instance v10, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;

    sget-object v9, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;->Companion:Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;

    .line 1393
    invoke-virtual {v9}, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;->getCHIME_MESSAGE_GROUP_NAME()Ljava/lang/String;

    move-result-object v9

    invoke-direct {v10, v9, v2, v6}, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;-><init>(Ljava/lang/String;Ljava/lang/String;Z)V

    .line 1397
    iget-object v9, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    .line 1400
    invoke-virtual {v8}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getTitle()Ljava/lang/String;

    move-result-object v25

    .line 1401
    invoke-virtual {v8}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getText()Ljava/lang/String;

    move-result-object v29

    .line 1402
    invoke-virtual {v8}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getText()Ljava/lang/String;

    move-result-object v30

    .line 1403
    invoke-virtual {v8}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getStyle()Landroidx/core/app/NotificationCompat$InboxStyle;

    move-result-object v31

    const/4 v15, -0x1

    const/16 v16, 0x0

    .line 1405
    sget v18, Lcz/acrobits/gui/softphone/R$drawable;->ic_notification_message:I

    const/16 v19, 0x0

    const/16 v20, 0x1

    sget-object v23, Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelIntent;->Message:Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelIntent;

    const/16 v24, -0x1

    const/16 v26, 0x0

    const/16 v21, 0x0

    move-object v8, v9

    move-object v9, v3

    move-object/from16 v32, v10

    move-object/from16 v10, v25

    move-object v6, v11

    move-object/from16 v11, v29

    move v2, v12

    move-object/from16 v12, v30

    move-object/from16 v33, v13

    move-object/from16 v13, v31

    move-object/from16 v14, v17

    move-object/from16 v17, v22

    move-object/from16 v22, v27

    move-object/from16 v25, v32

    .line 1397
    invoke-static/range {v8 .. v26}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->buildNotificationFromArgumentList(Lcz/acrobits/softphone/notification/channel/ChannelManager;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;Ljava/util/List;ILandroid/net/Uri;Landroid/graphics/Bitmap;IZZILjava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)Landroid/app/Notification;

    move-result-object v8

    .line 1419
    invoke-direct {v0, v6, v8}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    move v12, v2

    move-object/from16 v13, v33

    const/4 v2, 0x0

    const/4 v6, 0x0

    const/4 v14, 0x1

    goto/16 :goto_3

    :cond_4
    move v2, v12

    move-object/from16 v33, v13

    .line 1428
    sget v6, Landroid/os/Build$VERSION;->SDK_INT:I

    if-lt v6, v2, :cond_5

    .line 1429
    invoke-virtual {v1}, Ljava/util/LinkedHashMap;->size()I

    move-result v1

    const/4 v2, 0x1

    if-ne v1, v2, :cond_6

    return-void

    :cond_5
    const/4 v2, 0x1

    :cond_6
    move-object/from16 v1, v33

    .line 1431
    invoke-virtual {v7, v1}, Landroidx/core/app/NotificationCompat$InboxStyle;->setSummaryText(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$InboxStyle;

    .line 1433
    new-instance v8, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;

    sget-object v6, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler;->Companion:Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;

    .line 1434
    invoke-virtual {v6}, Lcz/acrobits/softphone/chime/notification/ChimeNotificationHandler$Companion;->getCHIME_MESSAGE_GROUP_NAME()Ljava/lang/String;

    move-result-object v6

    const/4 v9, 0x0

    invoke-direct {v8, v6, v9, v2}, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;-><init>(Ljava/lang/String;Ljava/lang/String;Z)V

    .line 1438
    iget-object v2, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    const/16 v16, 0x0

    const/4 v9, -0x1

    const/4 v10, 0x0

    const/4 v11, 0x0

    .line 1446
    sget v12, Lcz/acrobits/gui/softphone/R$drawable;->ic_notification_message:I

    const/4 v13, 0x0

    const/4 v14, 0x1

    sget-object v17, Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelIntent;->Message:Lcz/acrobits/softphone/chime/notification/channel/ChimeChannelIntent;

    .line 1454
    invoke-interface/range {p1 .. p1}, Ljava/util/List;->size()I

    move-result v18

    const/16 v20, 0x0

    const/4 v15, 0x0

    move-object v5, v1

    move-object v6, v1

    move-object v1, v8

    move-object/from16 v8, v16

    move-object/from16 v16, v27

    move-object/from16 v19, v1

    .line 1438
    invoke-static/range {v2 .. v20}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->buildNotificationFromArgumentList(Lcz/acrobits/softphone/notification/channel/ChannelManager;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;Ljava/util/List;ILandroid/net/Uri;Landroid/graphics/Bitmap;IZZILjava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)Landroid/app/Notification;

    move-result-object v1

    move-object/from16 v2, p3

    .line 1459
    invoke-direct {v0, v2, v1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    return-void
.end method

.method public showMessageEventNotification(Lcz/acrobits/libsoftphone/event/MessageEvent;Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V
    .locals 40

    move-object/from16 v15, p0

    move-object/from16 v12, p3

    .line 717
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    const-string v1, "notify"

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const/4 v13, 0x1

    invoke-static {v0, v13}, Lcz/acrobits/util/Types;->toBool(Ljava/lang/Object;Z)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 720
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v14

    .line 723
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAccountId()Ljava/lang/String;

    move-result-object v16

    .line 725
    new-instance v11, Landroidx/core/app/NotificationCompat$InboxStyle;

    invoke-direct {v11}, Landroidx/core/app/NotificationCompat$InboxStyle;-><init>()V

    const/4 v10, 0x0

    move-object/from16 v9, p1

    .line 726
    invoke-virtual {v9, v10}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getRemoteUser(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->toStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v8

    .line 727
    invoke-virtual {v8}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v17

    const-string v18, "msg"

    .line 730
    invoke-virtual/range {p2 .. p2}, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->getConversationCount()I

    move-result v0

    if-le v0, v13, :cond_1

    move v0, v13

    goto :goto_0

    :cond_1
    move v0, v10

    .line 731
    :goto_0
    invoke-virtual/range {p2 .. p2}, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->getUnreadMessageList()Ljava/util/List;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result v1

    if-eqz v0, :cond_2

    .line 734
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v2

    .line 735
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v4, Lcz/acrobits/gui/softphone/R$string;->lbl_msg_conversation:I

    const/4 v5, 0x2

    new-array v5, v5, [Ljava/lang/Object;

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    aput-object v1, v5, v10

    invoke-virtual/range {p2 .. p2}, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->getConversationCount()I

    move-result v1

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    aput-object v1, v5, v13

    invoke-virtual {v3, v4, v5}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    :goto_1
    move-object v7, v1

    move-object/from16 v19, v2

    goto :goto_2

    .line 739
    :cond_2
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v2

    invoke-static {v2}, Lcz/acrobits/softphone/message/MessageUtil;->getChatName(Lcz/acrobits/libsoftphone/event/EventStream;)Ljava/lang/String;

    move-result-object v2

    .line 743
    sget v3, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v4, 0x17

    if-gt v3, v4, :cond_3

    .line 745
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v2

    move v0, v13

    .line 748
    :cond_3
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v4, Lcz/acrobits/gui/softphone/R$plurals;->unread_messages_count:I

    new-array v5, v13, [Ljava/lang/Object;

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v6

    aput-object v6, v5, v10

    invoke-virtual {v3, v4, v1, v5}, Landroid/content/res/Resources;->getQuantityString(II[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    goto :goto_1

    .line 752
    :goto_2
    invoke-virtual/range {p2 .. p2}, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->isOnlyOneConversationUnread()Z

    move-result v1

    .line 751
    invoke-static {v14, v1}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getConversationIntent(Landroid/content/Context;Z)Landroid/content/Intent;

    move-result-object v6

    .line 754
    new-instance v5, Ljava/util/ArrayList;

    invoke-direct {v5}, Ljava/util/ArrayList;-><init>()V

    .line 756
    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->MessageAutoHide:Lcz/acrobits/softphone/notification/NotificationType;

    if-eq v12, v1, :cond_6

    .line 758
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    .line 759
    invoke-virtual/range {p2 .. p2}, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->getUnreadMessageList()Ljava/util/List;

    move-result-object v2

    invoke-interface {v2}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :goto_3
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_4

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 761
    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStreamKey()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v1, v3}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_3

    .line 764
    :cond_4
    invoke-static {v14, v1, v12}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createMarkReadAction(Landroid/content/Context;Ljava/util/ArrayList;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v1

    invoke-virtual {v5, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 767
    invoke-virtual/range {p2 .. p2}, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->isOnlyOneConversationUnread()Z

    move-result v1

    if-eqz v1, :cond_5

    .line 769
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStreamKey()Ljava/lang/String;

    move-result-object v1

    const-string v2, "streamKey"

    invoke-virtual {v6, v2, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 770
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStreamKey()Ljava/lang/String;

    move-result-object v1

    invoke-static {v14, v6, v1, v12}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createReplyAction(Landroid/content/Context;Landroid/content/Intent;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v1

    invoke-virtual {v5, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_4

    .line 774
    :cond_5
    invoke-static {v6}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createMessageViewAction(Landroid/content/Intent;)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v1

    invoke-virtual {v5, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :goto_4
    move/from16 v20, v13

    goto :goto_5

    :cond_6
    move/from16 v20, v10

    .line 779
    :goto_5
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v1

    const-string v2, "vibrate"

    invoke-virtual {v1, v2}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    .line 778
    invoke-static {v1, v13}, Lcz/acrobits/util/Types;->toBool(Ljava/lang/Object;Z)Z

    move-result v21

    .line 781
    new-instance v1, Ljava/util/LinkedHashMap;

    invoke-direct {v1}, Ljava/util/LinkedHashMap;-><init>()V

    .line 782
    invoke-virtual/range {p2 .. p2}, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->getUnreadMessageList()Ljava/util/List;

    move-result-object v2

    .line 784
    invoke-interface {v2}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v3

    :goto_6
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    const/4 v10, 0x0

    if-eqz v4, :cond_f

    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/libsoftphone/event/MessageEvent;

    .line 787
    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v24

    if-lez v24, :cond_7

    .line 789
    new-instance v10, Ljava/util/ArrayList;

    invoke-direct {v10}, Ljava/util/ArrayList;-><init>()V

    move-object/from16 v25, v3

    const/4 v13, 0x0

    .line 790
    :goto_7
    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v3

    if-ge v13, v3, :cond_8

    .line 791
    invoke-virtual {v4, v13}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v3

    invoke-interface {v10, v3}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    add-int/lit8 v13, v13, 0x1

    goto :goto_7

    :cond_7
    move-object/from16 v25, v3

    .line 794
    :cond_8
    sget v3, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v13, 0x18

    if-lt v3, v13, :cond_b

    const/4 v3, 0x0

    .line 796
    invoke-static {v4, v3}, Lcz/acrobits/softphone/message/MessageUtil;->getAbbreviatedMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;Z)Ljava/lang/String;

    move-result-object v13

    .line 797
    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStreamKey()Ljava/lang/String;

    move-result-object v3

    .line 798
    invoke-virtual {v4}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v24

    invoke-static/range {v24 .. v24}, Lcz/acrobits/softphone/message/MessageUtil;->getChatName(Lcz/acrobits/libsoftphone/event/EventStream;)Ljava/lang/String;

    move-result-object v28

    .line 801
    invoke-virtual {v1, v3}, Ljava/util/LinkedHashMap;->containsKey(Ljava/lang/Object;)Z

    move-result v24

    if-nez v24, :cond_9

    move-object/from16 v32, v5

    const/4 v5, 0x0

    .line 803
    invoke-virtual {v4, v5}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getRemoteUser(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v23

    invoke-virtual/range {v23 .. v23}, Lcz/acrobits/libsoftphone/event/RemoteUser;->toStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v31

    .line 804
    new-instance v24, Landroidx/core/app/NotificationCompat$InboxStyle;

    invoke-direct/range {v24 .. v24}, Landroidx/core/app/NotificationCompat$InboxStyle;-><init>()V

    move-object/from16 v33, v6

    move-object/from16 v34, v7

    const/4 v6, 0x1

    .line 805
    invoke-static {v13, v10, v6}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->buildContentStringForMessage(Ljava/lang/String;Ljava/util/List;Z)Ljava/util/List;

    move-result-object v7

    invoke-interface {v7, v5}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v6

    move-object/from16 v29, v6

    check-cast v29, Ljava/lang/String;

    .line 806
    new-instance v5, Lcz/acrobits/softphone/message/data/NotificationGroup;

    move-object/from16 v26, v5

    move-object/from16 v27, v24

    move-object/from16 v30, v3

    invoke-direct/range {v26 .. v31}, Lcz/acrobits/softphone/message/data/NotificationGroup;-><init>(Landroidx/core/app/NotificationCompat$InboxStyle;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;)V

    invoke-virtual {v1, v3, v5}, Ljava/util/LinkedHashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_8

    :cond_9
    move-object/from16 v32, v5

    move-object/from16 v33, v6

    move-object/from16 v34, v7

    .line 810
    invoke-virtual {v1, v3}, Ljava/util/LinkedHashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/message/data/NotificationGroup;

    .line 811
    invoke-virtual {v3}, Lcz/acrobits/softphone/message/data/NotificationGroup;->incrementCount()V

    .line 812
    invoke-virtual {v3}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getStyle()Landroidx/core/app/NotificationCompat$InboxStyle;

    move-result-object v24

    :goto_8
    move-object/from16 v3, v24

    .line 815
    invoke-interface {v2}, Ljava/util/List;->size()I

    move-result v5

    const/4 v6, 0x1

    if-le v5, v6, :cond_a

    const/4 v5, 0x1

    goto :goto_9

    :cond_a
    const/4 v5, 0x0

    :goto_9
    invoke-static {v13, v10, v5}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->buildContentStringForMessage(Ljava/lang/String;Ljava/util/List;Z)Ljava/util/List;

    move-result-object v5

    invoke-interface {v5}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v5

    :goto_a
    invoke-interface {v5}, Ljava/util/Iterator;->hasNext()Z

    move-result v6

    if-eqz v6, :cond_c

    invoke-interface {v5}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Ljava/lang/String;

    .line 816
    invoke-virtual {v3, v6}, Landroidx/core/app/NotificationCompat$InboxStyle;->addLine(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$InboxStyle;

    goto :goto_a

    :cond_b
    move-object/from16 v32, v5

    move-object/from16 v33, v6

    move-object/from16 v34, v7

    .line 819
    :cond_c
    invoke-static {v4, v0}, Lcz/acrobits/softphone/message/MessageUtil;->getAbbreviatedMessage(Lcz/acrobits/libsoftphone/event/MessageEvent;Z)Ljava/lang/String;

    move-result-object v3

    .line 820
    invoke-interface {v2}, Ljava/util/List;->size()I

    move-result v4

    const/4 v5, 0x1

    if-le v4, v5, :cond_d

    const/4 v4, 0x1

    goto :goto_b

    :cond_d
    const/4 v4, 0x0

    :goto_b
    invoke-static {v3, v10, v4}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->buildContentStringForMessage(Ljava/lang/String;Ljava/util/List;Z)Ljava/util/List;

    move-result-object v3

    invoke-interface {v3}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v3

    :goto_c
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_e

    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/lang/String;

    .line 821
    invoke-virtual {v11, v4}, Landroidx/core/app/NotificationCompat$InboxStyle;->addLine(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$InboxStyle;

    goto :goto_c

    :cond_e
    move-object/from16 v3, v25

    move-object/from16 v5, v32

    move-object/from16 v6, v33

    move-object/from16 v7, v34

    const/4 v10, 0x0

    const/4 v13, 0x1

    goto/16 :goto_6

    :cond_f
    move-object/from16 v32, v5

    move-object/from16 v33, v6

    move-object/from16 v34, v7

    .line 824
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x18

    if-lt v0, v2, :cond_11

    .line 826
    iget-object v0, v15, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mMessageNotificationGroupsTypes:Ljava/util/HashMap;

    invoke-virtual {v0}, Ljava/util/HashMap;->clear()V

    .line 828
    invoke-virtual {v1}, Ljava/util/LinkedHashMap;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v13

    :goto_d
    invoke-interface {v13}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_11

    invoke-interface {v13}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Map$Entry;

    .line 830
    invoke-interface {v0}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v0

    move-object v2, v0

    check-cast v2, Lcz/acrobits/softphone/message/data/NotificationGroup;

    .line 831
    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getStreamKey()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/notification/NotificationType;->createDynamic(Ljava/lang/String;)Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    move-result-object v7

    .line 832
    iget-object v0, v15, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mMessageNotificationGroupsTypes:Ljava/util/HashMap;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getStreamKey()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1, v7}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 834
    new-instance v5, Ljava/util/ArrayList;

    invoke-direct {v5}, Ljava/util/ArrayList;-><init>()V

    .line 835
    new-instance v4, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    .line 836
    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getStreamKey()Ljava/lang/String;

    move-result-object v0

    invoke-static {v14, v0}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getConversationIntent(Landroid/content/Context;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    invoke-direct {v4, v0, v10, v10}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;-><init>(Landroid/content/Intent;Landroid/app/PendingIntent;Landroid/app/PendingIntent;)V

    .line 840
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 841
    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getStreamKey()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 842
    invoke-static {v14, v0, v7}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createMarkReadAction(Landroid/content/Context;Ljava/util/ArrayList;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v0

    invoke-virtual {v5, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 843
    iget-object v0, v4, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;->contentIntent:Landroid/content/Intent;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getStreamKey()Ljava/lang/String;

    move-result-object v1

    invoke-static {v14, v0, v1, v7}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createReplyAction(Landroid/content/Context;Landroid/content/Intent;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v0

    invoke-virtual {v5, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 845
    new-instance v6, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;

    sget-object v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->MESSAGE_GROUP_NAME:Ljava/lang/String;

    const/4 v3, 0x0

    invoke-direct {v6, v0, v10, v3}, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;-><init>(Ljava/lang/String;Ljava/lang/String;Z)V

    .line 846
    iget-object v0, v8, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    if-eqz v0, :cond_10

    iget-object v0, v8, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    sget-object v1, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    if-ne v0, v1, :cond_10

    iget-object v0, v8, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->getLookupUri(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    move-object/from16 v23, v0

    goto :goto_e

    :cond_10
    move-object/from16 v23, v10

    .line 849
    :goto_e
    iget-object v1, v15, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    invoke-virtual {v2}, Lcz/acrobits/softphone/message/data/NotificationGroup;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v0

    new-instance v12, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;

    move-object/from16 v25, v13

    move-object v13, v0

    move-object v0, v12

    move-object/from16 v26, v14

    move-object v14, v1

    move-object/from16 v1, p0

    move/from16 v27, v3

    move-object/from16 v3, v16

    move-object/from16 v28, v32

    move-object/from16 v29, v6

    move-object/from16 v15, v33

    move/from16 v6, v21

    move-object/from16 v15, v34

    move-object/from16 v35, v8

    move/from16 v8, v20

    move-object/from16 v9, v18

    move/from16 v15, v27

    move-object/from16 v10, v29

    move-object/from16 v36, v11

    move-object/from16 v11, v23

    invoke-direct/range {v0 .. v11}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;Lcz/acrobits/softphone/message/data/NotificationGroup;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/util/ArrayList;ZLcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;ILjava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)V

    invoke-interface {v14, v13, v15, v12}, Lcz/acrobits/imageloader/ImageLoader;->loadNotificationAvatar(Lcz/acrobits/libsoftphone/event/StreamParty;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    move-object/from16 v15, p0

    move-object/from16 v9, p1

    move-object/from16 v12, p3

    move-object/from16 v13, v25

    move-object/from16 v14, v26

    move-object/from16 v8, v35

    move-object/from16 v11, v36

    const/4 v10, 0x0

    goto/16 :goto_d

    :cond_11
    move-object/from16 v35, v8

    move-object/from16 v36, v11

    move-object/from16 v28, v32

    const/4 v15, 0x0

    .line 881
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x18

    if-lt v0, v1, :cond_12

    .line 882
    invoke-virtual/range {p2 .. p2}, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->isOnlyOneConversationUnread()Z

    move-result v0

    if-eqz v0, :cond_12

    return-void

    :cond_12
    move-object/from16 v7, v34

    move-object/from16 v8, v36

    .line 885
    invoke-virtual {v8, v7}, Landroidx/core/app/NotificationCompat$InboxStyle;->setSummaryText(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$InboxStyle;

    .line 887
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object v0

    const-string v1, "notification"

    .line 888
    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/event/EventStream;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 887
    invoke-static {v0}, Lcz/acrobits/util/Types;->toString(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v0

    .line 889
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x1a

    if-ge v1, v2, :cond_14

    if-nez v0, :cond_13

    goto :goto_f

    :cond_13
    invoke-static {v0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0

    move-object v11, v0

    goto :goto_10

    :cond_14
    :goto_f
    const/4 v11, 0x0

    :goto_10
    const/4 v10, -0x1

    .line 894
    sget v13, Lcz/acrobits/gui/softphone/R$drawable;->ic_notification_message:I

    .line 896
    invoke-virtual/range {p2 .. p2}, Lcz/acrobits/softphone/message/data/UnreadMessagesInfo;->getUnreadMessageList()Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v21

    .line 897
    new-instance v14, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;

    sget-object v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->MESSAGE_GROUP_NAME:Ljava/lang/String;

    const/4 v1, 0x0

    const/4 v2, 0x1

    invoke-direct {v14, v0, v1, v2}, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;-><init>(Ljava/lang/String;Ljava/lang/String;Z)V

    move-object/from16 v12, v35

    .line 898
    iget-object v0, v12, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    if-eqz v0, :cond_15

    iget-object v0, v12, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    sget-object v2, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    if-ne v0, v2, :cond_15

    iget-object v0, v12, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->getLookupUri(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    move-object/from16 v22, v0

    goto :goto_11

    :cond_15
    move-object/from16 v22, v1

    .line 900
    :goto_11
    new-instance v0, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    move-object v5, v0

    move-object/from16 v2, v33

    invoke-direct {v0, v2, v1, v1}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;-><init>(Landroid/content/Intent;Landroid/app/PendingIntent;Landroid/app/PendingIntent;)V

    move-object/from16 v9, p0

    .line 902
    iget-object v6, v9, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    new-instance v4, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;

    move-object v0, v4

    move-object/from16 v1, p0

    move-object/from16 v2, v17

    move-object v3, v12

    move-object/from16 v37, v4

    move-object/from16 v4, v16

    move-object/from16 v38, v6

    move-object/from16 v6, v19

    move-object/from16 v9, v28

    move-object/from16 v39, v12

    move-object/from16 v12, p3

    move-object/from16 v17, v14

    move/from16 v14, v20

    move-object/from16 v15, v18

    move/from16 v16, v21

    move-object/from16 v18, v22

    invoke-direct/range {v0 .. v18}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;-><init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$InboxStyle;Ljava/util/ArrayList;ILandroid/net/Uri;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;IILjava/lang/String;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)V

    move-object/from16 v2, v37

    move-object/from16 v1, v38

    move-object/from16 v0, v39

    const/4 v3, 0x0

    invoke-interface {v1, v0, v3, v2}, Lcz/acrobits/imageloader/ImageLoader;->loadNotificationAvatar(Lcz/acrobits/libsoftphone/event/StreamParty;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    return-void
.end method

.method public showMissedCallsNotification(Landroid/content/Context;Ljava/util/List;)V
    .locals 23
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/content/Context;",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/event/CallEvent;",
            ">;)V"
        }
    .end annotation

    move-object/from16 v0, p0

    move-object/from16 v1, p1

    .line 586
    invoke-interface/range {p2 .. p2}, Ljava/util/List;->isEmpty()Z

    move-result v2

    if-eqz v2, :cond_0

    return-void

    .line 589
    :cond_0
    sget-object v2, Lcz/acrobits/softphone/notification/NotificationType;->MissedCall:Lcz/acrobits/softphone/notification/NotificationType;

    .line 591
    new-instance v4, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    const-class v3, Lcz/acrobits/softphone/app/HomeActivity;

    const-string v5, "cz.acrobits.softphone.MISSED_CALL"

    .line 592
    invoke-static {v1, v3, v5}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getIntentForActivity(Landroid/content/Context;Ljava/lang/Class;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v3

    const/4 v5, 0x0

    .line 594
    invoke-static {v1, v5, v2}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createReadMissedCallIntent(Landroid/content/Context;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)Landroid/app/PendingIntent;

    move-result-object v2

    invoke-direct {v4, v3, v5, v2}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;-><init>(Landroid/content/Intent;Landroid/app/PendingIntent;Landroid/app/PendingIntent;)V

    .line 597
    sget-object v2, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallMissed:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    .line 599
    new-instance v8, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;

    sget-object v3, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->MISSED_CALLS_GROUP_NAME:Ljava/lang/String;

    const/4 v6, 0x1

    invoke-direct {v8, v3, v5, v6}, Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;-><init>(Ljava/lang/String;Ljava/lang/String;Z)V

    .line 604
    new-instance v18, Landroidx/core/app/NotificationCompat$InboxStyle;

    invoke-direct/range {v18 .. v18}, Landroidx/core/app/NotificationCompat$InboxStyle;-><init>()V

    .line 606
    sget v3, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v7, 0x18

    const/4 v9, 0x0

    if-lt v3, v7, :cond_1

    move/from16 v22, v6

    goto :goto_0

    :cond_1
    move/from16 v22, v9

    :goto_0
    if-nez v22, :cond_2

    .line 611
    const-class v3, Lcz/acrobits/libsoftphone/badge/BadgeService;

    invoke-static {v3}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v3

    check-cast v3, Lcz/acrobits/libsoftphone/badge/BadgeService;

    new-instance v5, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;

    invoke-direct {v5}, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;-><init>()V

    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/badge/BadgeChannel$Calls;->getAddress()Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    move-result-object v5

    invoke-interface {v3, v5}, Lcz/acrobits/libsoftphone/badge/BadgeService;->getBadgeCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)I

    move-result v3

    .line 612
    invoke-virtual/range {p1 .. p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v7, Lcz/acrobits/gui/softphone/R$plurals;->lbl_missed_calls:I

    new-array v6, v6, [Ljava/lang/Object;

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v10

    aput-object v10, v6, v9

    invoke-virtual {v5, v7, v3, v6}, Landroid/content/res/Resources;->getQuantityString(II[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v3

    move-object v6, v3

    goto :goto_1

    :cond_2
    move-object v6, v5

    .line 616
    :goto_1
    iget-object v3, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    .line 619
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v5

    .line 621
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v7

    const/4 v9, 0x0

    const/4 v10, -0x1

    const/4 v11, 0x0

    const/4 v12, 0x0

    sget v13, Lcz/acrobits/gui/softphone/R$drawable;->ic_notification_call_missed:I

    const/4 v14, 0x0

    const/4 v15, 0x1

    const/16 v16, 0x0

    const/16 v17, 0x0

    const/16 v19, -0x1

    const/16 v21, 0x0

    move-object/from16 v20, v8

    move-object/from16 v8, v18

    move-object/from16 v18, v2

    .line 616
    invoke-static/range {v3 .. v21}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->buildNotificationFromArgumentList(Lcz/acrobits/softphone/notification/channel/ChannelManager;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;Ljava/util/List;ILandroid/net/Uri;Landroid/graphics/Bitmap;IZZILjava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)Landroid/app/Notification;

    move-result-object v3

    .line 637
    sget-object v4, Lcz/acrobits/softphone/notification/NotificationType;->MissedCall:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-direct {v0, v4, v3}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    if-nez v22, :cond_3

    return-void

    .line 643
    :cond_3
    invoke-static/range {p2 .. p2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v3

    new-instance v4, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda1;

    invoke-direct {v4, v0, v1, v2}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;Landroid/content/Context;Lcz/acrobits/softphone/notification/channel/ChannelIntent;)V

    invoke-interface {v3, v4}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public showPushCallNotification(Ljava/lang/String;)V
    .locals 1

    const/4 v0, 0x0

    .line 936
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showPushCallNotificationWithStyle(Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;)V

    return-void
.end method

.method public showPushCallNotificationWithStyle(Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;)V
    .locals 6

    .line 944
    sget-object v2, Lcz/acrobits/softphone/notification/NotificationType;->Push:Lcz/acrobits/softphone/notification/NotificationType;

    sget-object v3, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallPush:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    const/4 v4, 0x0

    move-object v0, p0

    move-object v1, p1

    move-object v5, p2

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showNotificationPointingToHomeActivity(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Lcz/acrobits/softphone/notification/channel/ChannelIntent;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;)V

    return-void
.end method

.method public showRingingCallNotification(Lcz/acrobits/libsoftphone/event/CallEvent;)V
    .locals 13

    .line 336
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->getState(Lcz/acrobits/libsoftphone/event/CallEvent;)Lcz/acrobits/libsoftphone/data/Call$State;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/data/Call$State;->IncomingRinging:Lcz/acrobits/libsoftphone/data/Call$State;

    if-eq v0, v1, :cond_0

    return-void

    .line 339
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "Diversion"

    .line 341
    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    .line 342
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->offersIncomingVideo(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v3

    if-eqz v3, :cond_1

    .line 343
    sget v3, Lcz/acrobits/gui/softphone/R$string;->notification_call_incoming_video:I

    goto :goto_0

    .line 344
    :cond_1
    sget v3, Lcz/acrobits/gui/softphone/R$string;->notification_call_incoming:I

    .line 342
    :goto_0
    invoke-virtual {v2, v3}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v2

    .line 345
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v3

    const/4 v4, 0x1

    const/4 v5, 0x2

    const/4 v10, 0x0

    if-nez v3, :cond_2

    .line 346
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v6, Lcz/acrobits/gui/softphone/R$string;->notification_bullet:I

    new-array v5, v5, [Ljava/lang/Object;

    aput-object v2, v5, v10

    aput-object v1, v5, v4

    invoke-virtual {v3, v6, v5}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    :goto_1
    move-object v8, v1

    goto :goto_2

    .line 347
    :cond_2
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountHint()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/String;->isEmpty()Z

    move-result v1

    if-nez v1, :cond_3

    .line 348
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v3, Lcz/acrobits/gui/softphone/R$string;->notification_bullet:I

    new-array v5, v5, [Ljava/lang/Object;

    aput-object v2, v5, v10

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountHint()Ljava/lang/String;

    move-result-object v2

    aput-object v2, v5, v4

    invoke-virtual {v1, v3, v5}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    goto :goto_1

    :cond_3
    move-object v8, v2

    .line 350
    :goto_2
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v1

    .line 351
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v3

    .line 352
    invoke-static {v3}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v4, v3

    check-cast v4, Lcz/acrobits/libsoftphone/event/RemoteUser;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/RemoteUser;->toStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v11

    .line 353
    invoke-virtual {v11}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v4

    .line 355
    new-instance v9, Ljava/util/ArrayList;

    invoke-direct {v9}, Ljava/util/ArrayList;-><init>()V

    .line 356
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Calls;->offersIncomingVideo(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v3

    if-eqz v3, :cond_4

    .line 358
    invoke-static {v0, v1, v2}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createAnswerVideoAction(Landroid/content/Context;J)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v3

    invoke-virtual {v9, v3}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 359
    invoke-static {v0, v1, v2}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createAnswerNoVideoAction(Landroid/content/Context;J)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v3

    invoke-virtual {v9, v3}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_3

    .line 362
    :cond_4
    invoke-static {v0, v1, v2}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createAnswerAction(Landroid/content/Context;J)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v3

    invoke-virtual {v9, v3}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 363
    :goto_3
    invoke-static {v0, v1, v2}, Lcz/acrobits/softphone/notification/impl/NotificationActionFactory;->createDismissAction(Landroid/content/Context;J)Landroidx/core/app/NotificationCompat$Action;

    move-result-object v3

    invoke-virtual {v9, v3}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 365
    new-instance v3, Landroid/os/Bundle;

    invoke-direct {v3}, Landroid/os/Bundle;-><init>()V

    const-string v5, "eventId"

    .line 366
    invoke-virtual {v3, v5, v1, v2}, Landroid/os/Bundle;->putLong(Ljava/lang/String;J)V

    .line 371
    invoke-static {v0}, Lcz/acrobits/softphone/call/CallActivity;->getCallActivityIntent(Landroid/content/Context;)Landroid/content/Intent;

    move-result-object v1

    const/high16 v2, 0x14000000

    .line 368
    invoke-static {v0, v10, v1, v2}, Landroid/app/PendingIntent;->getActivity(Landroid/content/Context;ILandroid/content/Intent;I)Landroid/app/PendingIntent;

    move-result-object v1

    .line 374
    new-instance v6, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    const-class v2, Lcz/acrobits/softphone/call/CallActivity;

    const-string v5, "android.intent.action.MAIN"

    .line 375
    invoke-static {v0, v2, v5}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getIntentForActivity(Landroid/content/Context;Ljava/lang/Class;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v0

    invoke-virtual {v0, v3}, Landroid/content/Intent;->putExtras(Landroid/os/Bundle;)Landroid/content/Intent;

    move-result-object v0

    const/4 v2, 0x0

    invoke-direct {v6, v0, v1, v2}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;-><init>(Landroid/content/Intent;Landroid/app/PendingIntent;Landroid/app/PendingIntent;)V

    .line 381
    iget-object v1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    new-instance v12, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda8;

    move-object v2, v12

    move-object v3, p0

    move-object v5, v11

    move-object v7, p1

    invoke-direct/range {v2 .. v9}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Ljava/util/ArrayList;)V

    invoke-interface {v1, v11, v10, v12}, Lcz/acrobits/imageloader/ImageLoader;->loadNotificationAvatar(Lcz/acrobits/libsoftphone/event/StreamParty;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    return-void
.end method

.method public showSimpleNotificationWithText(Landroid/content/Context;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Ljava/lang/String;I)V
    .locals 1

    .line 995
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    invoke-static {p1, v0, p3, p4}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->buildNotificationPointingToHomeActivity(Landroid/content/Context;Lcz/acrobits/softphone/notification/channel/ChannelManager;Ljava/lang/String;I)Landroid/app/Notification;

    move-result-object p1

    .line 996
    iget-object p3, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mEmitter:Lcz/acrobits/softphone/notification/impl/NotificationEmitter;

    invoke-interface {p3, p2, p1}, Lcz/acrobits/softphone/notification/impl/NotificationEmitter;->show(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    return-void
.end method

.method public tryShowNotificationForPushAlert(Lcz/acrobits/softphone/app/PushAlert;)V
    .locals 7

    .line 952
    invoke-virtual {p1}, Lcz/acrobits/softphone/app/PushAlert;->getSelector()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 957
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Registration;->getAccountIdForSelector(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_1

    .line 960
    sget-object p1, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Ignoring push notification, account with provided selector doesn\'t exist."

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-void

    :cond_0
    const/4 v0, 0x0

    .line 965
    :cond_1
    sget-object v1, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$2;->$SwitchMap$cz$acrobits$softphone$app$PushAlert$AlertType:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/app/PushAlert;->getType()Lcz/acrobits/softphone/app/PushAlert$AlertType;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/softphone/app/PushAlert$AlertType;->ordinal()I

    move-result v2

    aget v1, v1, v2

    const/4 v2, 0x1

    if-eq v1, v2, :cond_4

    const/4 v2, 0x2

    if-eq v1, v2, :cond_2

    .line 986
    invoke-virtual {p1}, Lcz/acrobits/softphone/app/PushAlert;->getMessage()Ljava/lang/String;

    move-result-object v0

    new-instance v1, Landroidx/core/app/NotificationCompat$BigTextStyle;

    invoke-direct {v1}, Landroidx/core/app/NotificationCompat$BigTextStyle;-><init>()V

    invoke-virtual {p1}, Lcz/acrobits/softphone/app/PushAlert;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Landroidx/core/app/NotificationCompat$BigTextStyle;->bigText(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$BigTextStyle;

    move-result-object p1

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showPushCallNotificationWithStyle(Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;)V

    goto :goto_1

    :cond_2
    if-eqz v0, :cond_6

    .line 975
    invoke-static {v0}, Lcz/acrobits/util/AccountUtil;->isNotifyCallAnsweredElsewhereEnabled(Ljava/lang/String;)Z

    move-result v0

    if-nez v0, :cond_3

    goto :goto_1

    .line 978
    :cond_3
    invoke-virtual {p1}, Lcz/acrobits/softphone/app/PushAlert;->getMessage()Ljava/lang/String;

    move-result-object v2

    sget-object v3, Lcz/acrobits/softphone/notification/NotificationType;->CallIncomingAnsweredElsewhere:Lcz/acrobits/softphone/notification/NotificationType;

    sget-object v4, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->CallIncoming:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    new-instance v0, Landroidx/core/app/NotificationCompat$BigTextStyle;

    invoke-direct {v0}, Landroidx/core/app/NotificationCompat$BigTextStyle;-><init>()V

    .line 982
    invoke-virtual {p1}, Lcz/acrobits/softphone/app/PushAlert;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroidx/core/app/NotificationCompat$BigTextStyle;->bigText(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$BigTextStyle;

    move-result-object v6

    const-string v5, "cz.acrobits.softphone.MISSED_CALL"

    move-object v1, p0

    .line 978
    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showNotificationPointingToHomeActivity(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Lcz/acrobits/softphone/notification/channel/ChannelIntent;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;)V

    goto :goto_1

    .line 969
    :cond_4
    invoke-virtual {p1}, Lcz/acrobits/softphone/app/PushAlert;->getData()Ljava/util/Map;

    move-result-object v0

    const-string v1, "pushMessage"

    invoke-static {v1, v0}, Lcz/acrobits/ali/Xml;->toXml(Ljava/lang/String;Ljava/lang/Object;)Lcz/acrobits/ali/Xml;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/softphone/app/PushAlert;->getPriority()I

    move-result p1

    if-ne p1, v2, :cond_5

    goto :goto_0

    :cond_5
    const/4 v2, 0x0

    :goto_0
    invoke-static {v0, v2}, Lcz/acrobits/libsoftphone/Instance$Notifications$Push;->handle(Lcz/acrobits/ali/Xml;Z)Z

    :cond_6
    :goto_1
    return-void
.end method

.method public updateNotificationAttributes()V
    .locals 2

    .line 1504
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1a

    if-ge v0, v1, :cond_0

    return-void

    .line 1507
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->updateMessageNotificationAttributes()V

    return-void
.end method

.method public updateVoicemailNotification(Lcz/acrobits/libsoftphone/account/AccountXml;Lcz/acrobits/libsoftphone/data/Voicemail$Record;)V
    .locals 22

    move-object/from16 v0, p0

    move-object/from16 v1, p2

    if-eqz v1, :cond_1

    .line 1072
    iget v2, v1, Lcz/acrobits/libsoftphone/data/Voicemail$Record;->newMessages:I

    if-nez v2, :cond_0

    goto :goto_0

    .line 1078
    :cond_0
    new-instance v2, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    move-object v4, v2

    .line 1079
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v3

    const-class v5, Lcz/acrobits/softphone/app/HomeActivity;

    const/4 v6, 0x0

    invoke-static {v3, v5, v6}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory;->getIntentForActivity(Landroid/content/Context;Ljava/lang/Class;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v3

    invoke-direct {v2, v3, v6, v6}, Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;-><init>(Landroid/content/Intent;Landroid/app/PendingIntent;Landroid/app/PendingIntent;)V

    .line 1084
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$string;->voice_mail_notification:I

    const/4 v5, 0x3

    new-array v5, v5, [Ljava/lang/Object;

    const/4 v6, 0x0

    const-string v7, "title"

    move-object/from16 v8, p1

    .line 1085
    invoke-virtual {v8, v7}, Lcz/acrobits/libsoftphone/account/AccountXml;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v7

    aput-object v7, v5, v6

    const/4 v6, 0x1

    iget v7, v1, Lcz/acrobits/libsoftphone/data/Voicemail$Record;->newMessages:I

    invoke-static {v7}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v7

    aput-object v7, v5, v6

    const/4 v6, 0x2

    iget v7, v1, Lcz/acrobits/libsoftphone/data/Voicemail$Record;->oldMessages:I

    invoke-static {v7}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v7

    aput-object v7, v5, v6

    invoke-virtual {v2, v3, v5}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v2

    move-object v6, v2

    move-object v7, v2

    .line 1087
    iget-object v3, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->mChannelManager:Lcz/acrobits/softphone/notification/channel/ChannelManager;

    .line 1090
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object v5

    new-instance v8, Landroidx/core/app/NotificationCompat$BigTextStyle;

    invoke-direct {v8}, Landroidx/core/app/NotificationCompat$BigTextStyle;-><init>()V

    .line 1093
    invoke-virtual {v8, v2}, Landroidx/core/app/NotificationCompat$BigTextStyle;->bigText(Ljava/lang/CharSequence;)Landroidx/core/app/NotificationCompat$BigTextStyle;

    move-result-object v8

    const/4 v9, 0x0

    const/4 v10, 0x0

    const/4 v11, 0x0

    const/4 v12, 0x0

    sget v13, Lcz/acrobits/gui/softphone/R$drawable;->ic_voicemail_black_36dp:I

    const/4 v14, 0x0

    const/4 v15, 0x1

    const/16 v16, 0x0

    const/16 v17, 0x0

    sget-object v18, Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;->VoiceMail:Lcz/acrobits/softphone/notification/channel/impl/SoftphoneChannelIntent;

    iget v1, v1, Lcz/acrobits/libsoftphone/data/Voicemail$Record;->newMessages:I

    move/from16 v19, v1

    const/16 v20, 0x0

    const/16 v21, 0x0

    .line 1087
    invoke-static/range {v3 .. v21}, Lcz/acrobits/softphone/notification/impl/NotificationFactory;->buildNotificationFromArgumentList(Lcz/acrobits/softphone/notification/channel/ChannelManager;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$Style;Ljava/util/List;ILandroid/net/Uri;Landroid/graphics/Bitmap;IZZILjava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)Landroid/app/Notification;

    move-result-object v1

    .line 1109
    sget-object v2, Lcz/acrobits/softphone/notification/NotificationType;->Voicemail:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-direct {v0, v2, v1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->showNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    return-void

    .line 1074
    :cond_1
    :goto_0
    sget-object v1, Lcz/acrobits/softphone/notification/NotificationType;->Voicemail:Lcz/acrobits/softphone/notification/NotificationType;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->cancelNotificationType(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V

    return-void
.end method
