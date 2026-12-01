.class public final synthetic Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

.field public final synthetic f$1:Lcz/acrobits/softphone/message/data/NotificationGroup;

.field public final synthetic f$10:Ljava/lang/String;

.field public final synthetic f$2:Ljava/lang/String;

.field public final synthetic f$3:Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

.field public final synthetic f$4:Ljava/util/ArrayList;

.field public final synthetic f$5:Z

.field public final synthetic f$6:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

.field public final synthetic f$7:I

.field public final synthetic f$8:Ljava/lang/String;

.field public final synthetic f$9:Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;Lcz/acrobits/softphone/message/data/NotificationGroup;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/util/ArrayList;ZLcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;ILjava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    iput-object p2, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/softphone/message/data/NotificationGroup;

    iput-object p3, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$2:Ljava/lang/String;

    iput-object p4, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$3:Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    iput-object p5, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$4:Ljava/util/ArrayList;

    iput-boolean p6, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$5:Z

    iput-object p7, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$6:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    iput p8, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$7:I

    iput-object p9, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$8:Ljava/lang/String;

    iput-object p10, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$9:Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;

    iput-object p11, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$10:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public final onBitmapLoadFinished(Landroid/graphics/Bitmap;)V
    .locals 12

    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/softphone/message/data/NotificationGroup;

    iget-object v2, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$2:Ljava/lang/String;

    iget-object v3, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$3:Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    iget-object v4, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$4:Ljava/util/ArrayList;

    iget-boolean v5, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$5:Z

    iget-object v6, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$6:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    iget v7, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$7:I

    iget-object v8, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$8:Ljava/lang/String;

    iget-object v9, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$9:Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;

    iget-object v10, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda0;->f$10:Ljava/lang/String;

    move-object v11, p1

    invoke-virtual/range {v0 .. v11}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->lambda$showMessageEventNotification$9$cz-acrobits-softphone-notification-impl-CommonNotificationHandler(Lcz/acrobits/softphone/message/data/NotificationGroup;Ljava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Ljava/util/ArrayList;ZLcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;ILjava/lang/String;Lcz/acrobits/softphone/notification/impl/NotificationFactory$GroupParams;Ljava/lang/String;Landroid/graphics/Bitmap;)V

    return-void
.end method
