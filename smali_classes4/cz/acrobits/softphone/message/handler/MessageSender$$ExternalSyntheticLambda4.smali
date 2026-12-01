.class public final synthetic Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda4;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/handler/MessageSender;

.field public final synthetic f$1:Ljava/util/List;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/handler/MessageSender;Ljava/util/List;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/softphone/message/handler/MessageSender;

    iput-object p2, p0, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda4;->f$1:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/softphone/message/handler/MessageSender;

    iget-object v1, p0, Lcz/acrobits/softphone/message/handler/MessageSender$$ExternalSyntheticLambda4;->f$1:Ljava/util/List;

    check-cast p1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/message/handler/MessageSender;->lambda$forwardMessages$5$cz-acrobits-softphone-message-handler-MessageSender(Ljava/util/List;Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
