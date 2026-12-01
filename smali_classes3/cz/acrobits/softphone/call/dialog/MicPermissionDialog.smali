.class public Lcz/acrobits/softphone/call/dialog/MicPermissionDialog;
.super Lcz/acrobits/softphone/call/dialog/CallAlertDialog;
.source "MicPermissionDialog.java"


# instance fields
.field mMicPermissionDialogListener:Lcz/acrobits/softphone/call/dialog/CallDialogManager$MicPermissionDialogListener;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 4
    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;-><init>()V

    return-void
.end method


# virtual methods
.method protected onPositiveButtonClicked()V
    .locals 1

    .line 14
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/MicPermissionDialog;->mMicPermissionDialogListener:Lcz/acrobits/softphone/call/dialog/CallDialogManager$MicPermissionDialogListener;

    if-eqz v0, :cond_0

    .line 15
    invoke-interface {v0}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$MicPermissionDialogListener;->showSystemSettings()V

    .line 17
    :cond_0
    invoke-super {p0}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->onPositiveButtonClicked()V

    return-void
.end method

.method public setMicPermissionDialogListener(Lcz/acrobits/softphone/call/dialog/CallDialogManager$MicPermissionDialogListener;)V
    .locals 0

    .line 24
    iput-object p1, p0, Lcz/acrobits/softphone/call/dialog/MicPermissionDialog;->mMicPermissionDialogListener:Lcz/acrobits/softphone/call/dialog/CallDialogManager$MicPermissionDialogListener;

    return-void
.end method
