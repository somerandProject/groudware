.class public abstract Lcz/acrobits/softphone/call/dialog/CallRedirectionDialogInterface;
.super Ljava/lang/Object;
.source "CallRedirectionDialogInterface.java"

# interfaces
.implements Landroid/os/Handler$Callback;


# static fields
.field public static final DISMISS:I = -0x3

.field public static final MESSAGE:Ljava/lang/String; = "message"

.field public static final ON_SHOW_DIALOG:I = -0x4

.field public static final OPTION_SELECTED:I = -0x1

.field public static final SHOW_PROGRESS:I = -0x2


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public dismiss(Landroid/os/Messenger;)V
    .locals 2

    if-nez p1, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x0

    const/4 v1, -0x3

    .line 74
    invoke-static {v0, v1}, Landroid/os/Message;->obtain(Landroid/os/Handler;I)Landroid/os/Message;

    move-result-object v0

    .line 77
    :try_start_0
    invoke-virtual {p1, v0}, Landroid/os/Messenger;->send(Landroid/os/Message;)V
    :try_end_0
    .catch Landroid/os/RemoteException; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    return-void
.end method

.method public handleMessage(Landroid/os/Message;)Z
    .locals 4

    .line 28
    invoke-virtual {p1}, Landroid/os/Message;->getData()Landroid/os/Bundle;

    move-result-object v0

    .line 29
    iget-object v1, p1, Landroid/os/Message;->replyTo:Landroid/os/Messenger;

    .line 31
    iget p1, p1, Landroid/os/Message;->what:I

    const/4 v2, -0x4

    const/4 v3, 0x0

    if-eq p1, v2, :cond_1

    const/4 v2, -0x1

    if-eq p1, v2, :cond_0

    goto :goto_0

    :cond_0
    const-string p1, "message"

    .line 34
    invoke-virtual {v0, p1, v3}, Landroid/os/Bundle;->getBoolean(Ljava/lang/String;Z)Z

    move-result p1

    .line 35
    invoke-virtual {p0, p1, v1}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialogInterface;->onOptionSelected(ZLandroid/os/Messenger;)V

    goto :goto_0

    .line 39
    :cond_1
    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/call/dialog/CallRedirectionDialogInterface;->onShowDialog(Landroid/os/Messenger;)V

    :goto_0
    return v3
.end method

.method public abstract onOptionSelected(ZLandroid/os/Messenger;)V
.end method

.method public onShowDialog(Landroid/os/Messenger;)V
    .locals 0

    return-void
.end method

.method public showProgress(ZLandroid/os/Messenger;)V
    .locals 3

    if-nez p2, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x0

    const/4 v1, -0x2

    .line 54
    invoke-static {v0, v1}, Landroid/os/Message;->obtain(Landroid/os/Handler;I)Landroid/os/Message;

    move-result-object v0

    .line 55
    new-instance v1, Landroid/os/Bundle;

    invoke-direct {v1}, Landroid/os/Bundle;-><init>()V

    const-string v2, "message"

    .line 56
    invoke-virtual {v1, v2, p1}, Landroid/os/Bundle;->putBoolean(Ljava/lang/String;Z)V

    .line 57
    invoke-virtual {v0, v1}, Landroid/os/Message;->setData(Landroid/os/Bundle;)V

    .line 60
    :try_start_0
    invoke-virtual {p2, v0}, Landroid/os/Messenger;->send(Landroid/os/Message;)V
    :try_end_0
    .catch Landroid/os/RemoteException; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    return-void
.end method
