.class public final synthetic Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda16;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda16;->f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler$$ExternalSyntheticLambda16;->f$0:Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;

    check-cast p1, Lcz/acrobits/softphone/notification/channel/ChannelEditor;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/notification/impl/CommonNotificationHandler;->lambda$updateMessageNotificationAttributes$11$cz-acrobits-softphone-notification-impl-CommonNotificationHandler(Lcz/acrobits/softphone/notification/channel/ChannelEditor;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
