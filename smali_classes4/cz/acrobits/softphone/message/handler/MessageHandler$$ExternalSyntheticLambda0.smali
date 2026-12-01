.class public final synthetic Lcz/acrobits/softphone/message/handler/MessageHandler$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/message/handler/MessageHandler;

.field public final synthetic f$1:Z


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/message/handler/MessageHandler;Z)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/handler/MessageHandler$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/message/handler/MessageHandler;

    iput-boolean p2, p0, Lcz/acrobits/softphone/message/handler/MessageHandler$$ExternalSyntheticLambda0;->f$1:Z

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/MessageHandler$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/message/handler/MessageHandler;

    iget-boolean v1, p0, Lcz/acrobits/softphone/message/handler/MessageHandler$$ExternalSyntheticLambda0;->f$1:Z

    check-cast p1, Ljava/lang/String;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->lambda$deleteStreamsRemotely$0$cz-acrobits-softphone-message-handler-MessageHandler(ZLjava/lang/String;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
