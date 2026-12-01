.class public final synthetic Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/contact/NativeContactsCallback;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/contact/NativeContactsCallback;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/contact/NativeContactsCallback;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/softphone/contact/NativeContactsCallback;

    invoke-static {v0}, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;->lambda$onOpenContactPicker$4(Lcz/acrobits/softphone/contact/NativeContactsCallback;)V

    return-void
.end method
