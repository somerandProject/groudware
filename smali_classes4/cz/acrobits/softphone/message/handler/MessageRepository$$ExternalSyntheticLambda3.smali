.class public final synthetic Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda3;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Function;


# instance fields
.field public final synthetic f$0:Z


# direct methods
.method public synthetic constructor <init>(Z)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-boolean p1, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda3;->f$0:Z

    return-void
.end method


# virtual methods
.method public synthetic andThen(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$andThen(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method

.method public final apply(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 1

    iget-boolean v0, p0, Lcz/acrobits/softphone/message/handler/MessageRepository$$ExternalSyntheticLambda3;->f$0:Z

    check-cast p1, Lcz/acrobits/libsoftphone/event/MessageEvent;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageRepository;->lambda$deleteMessagesRemotely$6(ZLcz/acrobits/libsoftphone/event/MessageEvent;)Lcz/acrobits/softphone/message/data/MsgDeleteData;

    move-result-object p1

    return-object p1
.end method

.method public synthetic compose(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$compose(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method
