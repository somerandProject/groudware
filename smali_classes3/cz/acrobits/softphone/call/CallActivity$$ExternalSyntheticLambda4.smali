.class public final synthetic Lcz/acrobits/softphone/call/CallActivity$$ExternalSyntheticLambda4;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/call/CallActivity;

.field public final synthetic f$1:Z


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/call/CallActivity;Z)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/call/CallActivity$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/softphone/call/CallActivity;

    iput-boolean p2, p0, Lcz/acrobits/softphone/call/CallActivity$$ExternalSyntheticLambda4;->f$1:Z

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/call/CallActivity$$ExternalSyntheticLambda4;->f$0:Lcz/acrobits/softphone/call/CallActivity;

    iget-boolean v1, p0, Lcz/acrobits/softphone/call/CallActivity$$ExternalSyntheticLambda4;->f$1:Z

    check-cast p1, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/call/CallActivity;->lambda$answerCall$1$cz-acrobits-softphone-call-CallActivity(ZLcz/acrobits/libsoftphone/event/CallEvent;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
