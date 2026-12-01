.class public final synthetic Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

.field public final synthetic f$1:Ljava/lang/String;

.field public final synthetic f$2:Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

.field public final synthetic f$3:Ljava/lang/String;

.field public final synthetic f$4:Landroid/content/Context;

.field public final synthetic f$5:Ljava/util/List;

.field public final synthetic f$6:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

.field public final synthetic f$7:Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;

.field public final synthetic f$8:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Landroid/content/Context;Ljava/util/List;Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    iput-object p2, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$1:Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$2:Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    iput-object p4, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$3:Ljava/lang/String;

    iput-object p5, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$4:Landroid/content/Context;

    iput-object p6, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$5:Ljava/util/List;

    iput-object p7, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$6:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    iput-object p8, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$7:Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;

    iput-object p9, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$8:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    return-void
.end method


# virtual methods
.method public final onBitmapLoadFinished(Landroid/graphics/Bitmap;)V
    .locals 10

    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$1:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$2:Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    iget-object v3, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$3:Ljava/lang/String;

    iget-object v4, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$4:Landroid/content/Context;

    iget-object v5, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$5:Ljava/util/List;

    iget-object v6, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$6:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    iget-object v7, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$7:Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;

    iget-object v8, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda11;->f$8:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    move-object v9, p1

    invoke-virtual/range {v0 .. v9}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->lambda$showMissedCallsNotification$7$cz-acrobits-softphone-notification-impl-CommonNotificationHandler(Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Landroid/content/Context;Ljava/util/List;Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/graphics/Bitmap;)V

    return-void
.end method
