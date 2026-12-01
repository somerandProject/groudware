.class public final synthetic Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

.field public final synthetic f$1:Ljava/lang/String;

.field public final synthetic f$10:Landroid/net/Uri;

.field public final synthetic f$11:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

.field public final synthetic f$12:I

.field public final synthetic f$13:I

.field public final synthetic f$14:Ljava/lang/String;

.field public final synthetic f$15:I

.field public final synthetic f$16:Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;

.field public final synthetic f$17:Ljava/lang/String;

.field public final synthetic f$2:Lcz/acrobits/libsoftphone/event/StreamParty;

.field public final synthetic f$3:Ljava/lang/String;

.field public final synthetic f$4:Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

.field public final synthetic f$5:Ljava/lang/String;

.field public final synthetic f$6:Ljava/lang/String;

.field public final synthetic f$7:Landroidx/core/app/NotificationCompat$InboxStyle;

.field public final synthetic f$8:Ljava/util/ArrayList;

.field public final synthetic f$9:I


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$InboxStyle;Ljava/util/ArrayList;ILandroid/net/Uri;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;IILjava/lang/String;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)V
    .locals 2

    move-object v0, p0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    move-object v1, p1

    iput-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    move-object v1, p2

    iput-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$1:Ljava/lang/String;

    move-object v1, p3

    iput-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$2:Lcz/acrobits/libsoftphone/event/StreamParty;

    move-object v1, p4

    iput-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$3:Ljava/lang/String;

    move-object v1, p5

    iput-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$4:Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    move-object v1, p6

    iput-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$5:Ljava/lang/String;

    move-object v1, p7

    iput-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$6:Ljava/lang/String;

    move-object v1, p8

    iput-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$7:Landroidx/core/app/NotificationCompat$InboxStyle;

    move-object v1, p9

    iput-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$8:Ljava/util/ArrayList;

    move v1, p10

    iput v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$9:I

    move-object v1, p11

    iput-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$10:Landroid/net/Uri;

    move-object v1, p12

    iput-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$11:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    move v1, p13

    iput v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$12:I

    move/from16 v1, p14

    iput v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$13:I

    move-object/from16 v1, p15

    iput-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$14:Ljava/lang/String;

    move/from16 v1, p16

    iput v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$15:I

    move-object/from16 v1, p17

    iput-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$16:Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;

    move-object/from16 v1, p18

    iput-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$17:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public final onBitmapLoadFinished(Landroid/graphics/Bitmap;)V
    .locals 20

    move-object/from16 v0, p0

    move-object/from16 v19, p1

    iget-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    iget-object v2, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$1:Ljava/lang/String;

    iget-object v3, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$2:Lcz/acrobits/libsoftphone/event/StreamParty;

    iget-object v4, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$3:Ljava/lang/String;

    iget-object v5, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$4:Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    iget-object v6, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$5:Ljava/lang/String;

    iget-object v7, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$6:Ljava/lang/String;

    iget-object v8, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$7:Landroidx/core/app/NotificationCompat$InboxStyle;

    iget-object v9, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$8:Ljava/util/ArrayList;

    iget v10, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$9:I

    iget-object v11, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$10:Landroid/net/Uri;

    iget-object v12, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$11:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    iget v13, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$12:I

    iget v14, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$13:I

    iget-object v15, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$14:Ljava/lang/String;

    move-object/from16 p1, v1

    iget v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$15:I

    move/from16 v16, v1

    iget-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$16:Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;

    move-object/from16 v17, v1

    iget-object v1, v0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda10;->f$17:Ljava/lang/String;

    move-object/from16 v18, v1

    move-object/from16 v1, p1

    invoke-virtual/range {v1 .. v19}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->lambda$showMessageEventNotification$10$cz-acrobits-softphone-notification-impl-CommonNotificationHandler(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/lang/String;Ljava/lang/String;Landroidx/core/app/NotificationCompat$InboxStyle;Ljava/util/ArrayList;ILandroid/net/Uri;Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;IILjava/lang/String;ILcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;Landroid/graphics/Bitmap;)V

    return-void
.end method
