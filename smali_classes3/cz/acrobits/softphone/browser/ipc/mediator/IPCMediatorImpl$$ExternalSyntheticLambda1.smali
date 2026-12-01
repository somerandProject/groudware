.class public final synthetic Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;

    return-void
.end method


# virtual methods
.method public final invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;

    check-cast p1, Lcz/acrobits/ali/Json;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->lambda$installTo$0$cz-acrobits-softphone-browser-ipc-mediator-IPCMediatorImpl(Lcz/acrobits/ali/Json;)Lkotlin/Unit;

    move-result-object p1

    return-object p1
.end method
