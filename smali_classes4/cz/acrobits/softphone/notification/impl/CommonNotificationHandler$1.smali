.class Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$1;
.super Ljava/lang/Object;
.source "CommonNotificationHandler.java"

# interfaces
.implements Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Callback;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->createNotificationEmitter()Lcz/acrobits/softphone/notification/impl/NotificationEmitter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;)V
    .locals 0

    .line 141
    iput-object p1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$1;->this$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method static synthetic lambda$onEmitted$0(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;)V
    .locals 0

    .line 157
    invoke-interface {p2, p0, p1}, Lcz/acrobits/softphone/notification/SoftphoneNotificationHandler$NotificationListener;->onShown(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    return-void
.end method


# virtual methods
.method public onEmitted(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V
    .locals 2

    .line 156
    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$1;->this$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    invoke-static {v0}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->-$$Nest$fgetmListeners(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;)Ljava/util/Set;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$1$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$1$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V

    .line 157
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public resolveType(I)Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;
    .locals 0

    .line 148
    invoke-static {p1}, Lcz/acrobits/softphone/notification/NotificationType;->createFromId(I)Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;

    move-result-object p1

    return-object p1
.end method
