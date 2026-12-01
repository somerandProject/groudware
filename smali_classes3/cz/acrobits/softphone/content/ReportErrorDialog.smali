.class public Lcz/acrobits/softphone/content/ReportErrorDialog;
.super Landroidx/fragment/app/DialogFragment;
.source "ReportErrorDialog.java"


# static fields
.field public static final DIALOG_CONCURRENT_CALL:I = 0x1

.field public static final DIALOG_GOOGLEVOICE_CALL:I = 0x2

.field public static final DIALOG_TEST_CALL:I = 0x3


# instance fields
.field private mDialogId:I

.field private mMessage:Ljava/lang/String;

.field private mTitle:Ljava/lang/String;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 13
    invoke-direct {p0}, Landroidx/fragment/app/DialogFragment;-><init>()V

    return-void
.end method


# virtual methods
.method public onCreateDialog(Landroid/os/Bundle;)Landroid/app/Dialog;
    .locals 3

    .line 40
    iget p1, p0, Lcz/acrobits/softphone/content/ReportErrorDialog;->mDialogId:I

    const/4 v0, 0x0

    const/4 v1, 0x3

    if-eq p1, v1, :cond_0

    return-object v0

    .line 47
    :cond_0
    new-instance p1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/content/ReportErrorDialog;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v1

    invoke-direct {p1, v1}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 48
    iget-object v1, p0, Lcz/acrobits/softphone/content/ReportErrorDialog;->mTitle:Ljava/lang/String;

    invoke-virtual {p1, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/softphone/content/ReportErrorDialog;->mMessage:Ljava/lang/String;

    invoke-virtual {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v1

    const v2, 0x108009b

    .line 49
    invoke-virtual {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setIcon(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v1

    const v2, 0x104000a

    .line 50
    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/content/ReportErrorDialog;->getString(I)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 51
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 52
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    return-object p1
.end method

.method public setDialogInfo(ILjava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 29
    iput p1, p0, Lcz/acrobits/softphone/content/ReportErrorDialog;->mDialogId:I

    .line 30
    iput-object p2, p0, Lcz/acrobits/softphone/content/ReportErrorDialog;->mTitle:Ljava/lang/String;

    .line 31
    iput-object p3, p0, Lcz/acrobits/softphone/content/ReportErrorDialog;->mMessage:Ljava/lang/String;

    return-void
.end method
