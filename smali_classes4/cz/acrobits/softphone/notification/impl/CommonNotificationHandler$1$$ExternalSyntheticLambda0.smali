.class public final synthetic Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$1$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

.field public final synthetic f$1:Landroid/app/Notification;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$1$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    iput-object p2, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$1$$ExternalSyntheticLambda0;->f$1:Landroid/app/Notification;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$1$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    iget-object v1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$1$$ExternalSyntheticLambda0;->f$1:Landroid/app/Notification;

    check-cast p1, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;

    invoke-static {v0, v1, p1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$1;->lambda$onEmitted$0(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
