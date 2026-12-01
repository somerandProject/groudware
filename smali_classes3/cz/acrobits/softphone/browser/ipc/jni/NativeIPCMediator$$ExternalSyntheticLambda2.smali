.class public final synthetic Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/contact/NativeContactsContract;

.field public final synthetic f$1:Lcz/acrobits/softphone/contact/NativeContactsCallback;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/contact/NativeContactsContract;Lcz/acrobits/softphone/contact/NativeContactsCallback;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/softphone/contact/NativeContactsContract;

    iput-object p2, p0, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda2;->f$1:Lcz/acrobits/softphone/contact/NativeContactsCallback;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/softphone/contact/NativeContactsContract;

    iget-object v1, p0, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda2;->f$1:Lcz/acrobits/softphone/contact/NativeContactsCallback;

    check-cast p1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;

    invoke-static {v0, v1, p1}, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;->lambda$onOpenContactPicker$3(Lcz/acrobits/softphone/contact/NativeContactsContract;Lcz/acrobits/softphone/contact/NativeContactsCallback;Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
