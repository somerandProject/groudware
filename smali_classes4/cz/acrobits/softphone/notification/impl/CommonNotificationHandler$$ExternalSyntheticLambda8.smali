.class public final synthetic Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda8;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

.field public final synthetic f$1:Ljava/lang/String;

.field public final synthetic f$2:Lcz/acrobits/libsoftphone/event/StreamParty;

.field public final synthetic f$3:Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

.field public final synthetic f$4:Lcz/acrobits/libsoftphone/event/CallEvent;

.field public final synthetic f$5:Ljava/lang/String;

.field public final synthetic f$6:Ljava/util/ArrayList;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Ljava/util/ArrayList;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda8;->f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    iput-object p2, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda8;->f$1:Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda8;->f$2:Lcz/acrobits/libsoftphone/event/StreamParty;

    iput-object p4, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda8;->f$3:Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    iput-object p5, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda8;->f$4:Lcz/acrobits/libsoftphone/event/CallEvent;

    iput-object p6, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda8;->f$5:Ljava/lang/String;

    iput-object p7, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda8;->f$6:Ljava/util/ArrayList;

    return-void
.end method


# virtual methods
.method public final onBitmapLoadFinished(Landroid/graphics/Bitmap;)V
    .locals 8

    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda8;->f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda8;->f$1:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda8;->f$2:Lcz/acrobits/libsoftphone/event/StreamParty;

    iget-object v3, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda8;->f$3:Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;

    iget-object v4, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda8;->f$4:Lcz/acrobits/libsoftphone/event/CallEvent;

    iget-object v5, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda8;->f$5:Ljava/lang/String;

    iget-object v6, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda8;->f$6:Ljava/util/ArrayList;

    move-object v7, p1

    invoke-virtual/range {v0 .. v7}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->lambda$showRingingCallNotification$5$cz-acrobits-softphone-notification-impl-CommonNotificationHandler(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/softphone/notification/impl/NotificationIntentFactory$Intents;Lcz/acrobits/libsoftphone/event/CallEvent;Ljava/lang/String;Ljava/util/ArrayList;Landroid/graphics/Bitmap;)V

    return-void
.end method
