.class public final synthetic Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

.field public final synthetic f$1:Ljava/lang/String;

.field public final synthetic f$10:Z

.field public final synthetic f$11:I

.field public final synthetic f$12:Ljava/lang/String;

.field public final synthetic f$13:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

.field public final synthetic f$14:Lcz/acrobits/softphone/notification/NotificationType;

.field public final synthetic f$2:Lcz/acrobits/libsoftphone/event/StreamParty;

.field public final synthetic f$3:Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

.field public final synthetic f$4:Ljava/lang/String;

.field public final synthetic f$5:Ljava/lang/String;

.field public final synthetic f$6:Ljava/lang/String;

.field public final synthetic f$7:Ljava/util/ArrayList;

.field public final synthetic f$8:I

.field public final synthetic f$9:Z


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/util/ArrayList;IZZILjava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/NotificationType;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    iput-object p2, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$1:Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$2:Lcz/acrobits/libsoftphone/event/StreamParty;

    iput-object p4, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$3:Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    iput-object p5, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$4:Ljava/lang/String;

    iput-object p6, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$5:Ljava/lang/String;

    iput-object p7, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$6:Ljava/lang/String;

    iput-object p8, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$7:Ljava/util/ArrayList;

    iput p9, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$8:I

    iput-boolean p10, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$9:Z

    iput-boolean p11, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$10:Z

    iput p12, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$11:I

    iput-object p13, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$12:Ljava/lang/String;

    iput-object p14, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$13:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    iput-object p15, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$14:Lcz/acrobits/softphone/notification/NotificationType;

    return-void
.end method


# virtual methods
.method public final onBitmapLoadFinished(Landroid/graphics/Bitmap;)V
    .locals 17

    move-object/from16 v0, p0

    iget-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    iget-object v2, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$1:Ljava/lang/String;

    iget-object v3, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$2:Lcz/acrobits/libsoftphone/event/StreamParty;

    iget-object v4, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$3:Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    iget-object v5, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$4:Ljava/lang/String;

    iget-object v6, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$5:Ljava/lang/String;

    iget-object v7, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$6:Ljava/lang/String;

    iget-object v8, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$7:Ljava/util/ArrayList;

    iget v9, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$8:I

    iget-boolean v10, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$9:Z

    iget-boolean v11, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$10:Z

    iget v12, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$11:I

    iget-object v13, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$12:Ljava/lang/String;

    iget-object v14, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$13:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    iget-object v15, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda9;->f$14:Lcz/acrobits/softphone/notification/NotificationType;

    move-object/from16 v16, p1

    invoke-virtual/range {v1 .. v16}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->lambda$showCallInProgressNotification$6$cz-acrobits-softphone-notification-impl-CommonNotificationHandler(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/util/ArrayList;IZZILjava/lang/String;Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/softphone/notification/NotificationType;Landroid/graphics/Bitmap;)V

    return-void
.end method
