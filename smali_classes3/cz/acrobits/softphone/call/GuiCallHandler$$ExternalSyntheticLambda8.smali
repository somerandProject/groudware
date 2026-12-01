.class public final synthetic Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda8;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/BiFunction;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/call/GuiCallHandler;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/call/GuiCallHandler;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda8;->f$0:Lcz/acrobits/softphone/call/GuiCallHandler;

    return-void
.end method


# virtual methods
.method public synthetic andThen(Lj$/util/function/Function;)Lj$/util/function/BiFunction;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/BiFunction$-CC;->$default$andThen(Lj$/util/function/BiFunction;Lj$/util/function/Function;)Lj$/util/function/BiFunction;

    move-result-object p1

    return-object p1
.end method

.method public final apply(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/call/GuiCallHandler$$ExternalSyntheticLambda8;->f$0:Lcz/acrobits/softphone/call/GuiCallHandler;

    check-cast p1, Ljava/lang/Boolean;

    check-cast p2, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/call/GuiCallHandler;->lambda$onActivityStopped$10$cz-acrobits-softphone-call-GuiCallHandler(Ljava/lang/Boolean;Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method
