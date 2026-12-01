.class public Lcz/acrobits/softphone/call/dialog/DtmfConfirmationDialog;
.super Lcz/acrobits/softphone/call/dialog/CallAlertDialog;
.source "DtmfConfirmationDialog.java"


# instance fields
.field private mDtmfConfirmationDialogListener:Lcz/acrobits/softphone/call/dialog/CallDialogManager$DtmfConfirmationDialogListener;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 4
    invoke-direct {p0}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;-><init>()V

    return-void
.end method

.method private executeDtmf(Z)V
    .locals 1

    .line 31
    iget-object v0, p0, Lcz/acrobits/softphone/call/dialog/DtmfConfirmationDialog;->mDtmfConfirmationDialogListener:Lcz/acrobits/softphone/call/dialog/CallDialogManager$DtmfConfirmationDialogListener;

    if-eqz v0, :cond_0

    .line 32
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/call/dialog/CallDialogManager$DtmfConfirmationDialogListener;->executeDtmf(Z)V

    :cond_0
    return-void
.end method


# virtual methods
.method protected onNegativeButtonClicked()V
    .locals 1

    const/4 v0, 0x1

    .line 23
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/dialog/DtmfConfirmationDialog;->executeDtmf(Z)V

    .line 24
    invoke-super {p0}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->onNegativeButtonClicked()V

    return-void
.end method

.method protected onPositiveButtonClicked()V
    .locals 1

    const/4 v0, 0x0

    .line 14
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/call/dialog/DtmfConfirmationDialog;->executeDtmf(Z)V

    .line 15
    invoke-super {p0}, Lcz/acrobits/softphone/call/dialog/CallAlertDialog;->onPositiveButtonClicked()V

    return-void
.end method

.method public setDtmfConfirmationDialogListener(Lcz/acrobits/softphone/call/dialog/CallDialogManager$DtmfConfirmationDialogListener;)V
    .locals 0

    .line 39
    iput-object p1, p0, Lcz/acrobits/softphone/call/dialog/DtmfConfirmationDialog;->mDtmfConfirmationDialogListener:Lcz/acrobits/softphone/call/dialog/CallDialogManager$DtmfConfirmationDialogListener;

    return-void
.end method
