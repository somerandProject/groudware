.class public final synthetic Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;

    check-cast p1, Lcz/acrobits/ali/Json;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->$r8$lambda$7IP5GD8MGyPNbWfef6YmNAPWHPE(Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;Lcz/acrobits/ali/Json;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
