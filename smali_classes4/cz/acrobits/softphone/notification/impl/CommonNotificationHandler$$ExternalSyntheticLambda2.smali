.class public final synthetic Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

.field public final synthetic f$1:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

.field public final synthetic f$2:Lcz/acrobits/libsoftphone/data/push/NotificationRequest;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/libsoftphone/data/push/NotificationRequest;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    iput-object p2, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda2;->f$1:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    iput-object p3, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda2;->f$2:Lcz/acrobits/libsoftphone/data/push/NotificationRequest;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda2;->f$1:Lcz/acrobits/softphone/notification/channel/ChannelIntent;

    iget-object v2, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda2;->f$2:Lcz/acrobits/libsoftphone/data/push/NotificationRequest;

    check-cast p1, Lcz/acrobits/softphone/notification/channel/ChannelEditor;

    invoke-virtual {v0, v1, v2, p1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->lambda$updateChannel$4$cz-acrobits-softphone-notification-impl-CommonNotificationHandler(Lcz/acrobits/softphone/notification/channel/ChannelIntent;Lcz/acrobits/libsoftphone/data/push/NotificationRequest;Lcz/acrobits/softphone/notification/channel/ChannelEditor;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
