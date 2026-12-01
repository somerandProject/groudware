.class public Lcz/acrobits/softphone/app/ExitDialogActivity;
.super Lcz/acrobits/app/Activity;
.source "ExitDialogActivity.java"


# instance fields
.field private mDialog:Landroidx/appcompat/app/AlertDialog;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 16
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    return-void
.end method

.method private finishDialog()V
    .locals 1

    .line 54
    iget-object v0, p0, Lcz/acrobits/softphone/app/ExitDialogActivity;->mDialog:Landroidx/appcompat/app/AlertDialog;

    if-eqz v0, :cond_0

    .line 55
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    .line 56
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/ExitDialogActivity;->finish()V

    return-void
.end method

.method private onExit()V
    .locals 1

    .line 72
    invoke-direct {p0}, Lcz/acrobits/softphone/app/ExitDialogActivity;->finishDialog()V

    .line 73
    new-instance v0, Lcz/acrobits/app/Application$TerminationIntent$Exit;

    invoke-direct {v0}, Lcz/acrobits/app/Application$TerminationIntent$Exit;-><init>()V

    invoke-static {v0}, Lcz/acrobits/app/Application;->terminate(Lcz/acrobits/app/Application$TerminationIntent;)V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onCreate$0$cz-acrobits-softphone-app-ExitDialogActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 40
    invoke-direct {p0}, Lcz/acrobits/softphone/app/ExitDialogActivity;->onExit()V

    return-void
.end method

.method public synthetic lambda$onCreate$1$cz-acrobits-softphone-app-ExitDialogActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 42
    invoke-direct {p0}, Lcz/acrobits/softphone/app/ExitDialogActivity;->finishDialog()V

    return-void
.end method

.method public synthetic lambda$onCreate$2$cz-acrobits-softphone-app-ExitDialogActivity(Landroid/content/DialogInterface;)V
    .locals 0

    .line 43
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/ExitDialogActivity;->finish()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 6

    .line 28
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 29
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->confirmExit:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-nez p1, :cond_0

    .line 31
    invoke-direct {p0}, Lcz/acrobits/softphone/app/ExitDialogActivity;->onExit()V

    return-void

    .line 35
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationName()Ljava/lang/String;

    move-result-object p1

    .line 36
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v0, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 37
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->exit_app:I

    const/4 v3, 0x1

    new-array v4, v3, [Ljava/lang/Object;

    const/4 v5, 0x0

    aput-object p1, v4, v5

    invoke-virtual {v1, v2, v4}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 38
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->exit_text:I

    new-array v4, v3, [Ljava/lang/Object;

    aput-object p1, v4, v5

    invoke-virtual {v1, v2, v4}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 39
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->exit:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/app/ExitDialogActivity$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/app/ExitDialogActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/app/ExitDialogActivity;)V

    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 41
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    const/high16 v1, 0x1040000

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/app/ExitDialogActivity$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/app/ExitDialogActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/app/ExitDialogActivity;)V

    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(Ljava/lang/CharSequence;Landroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/app/ExitDialogActivity$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/app/ExitDialogActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/app/ExitDialogActivity;)V

    .line 43
    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog$Builder;->setOnCancelListener(Landroid/content/DialogInterface$OnCancelListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 44
    invoke-virtual {p1, v3}, Landroidx/appcompat/app/AlertDialog$Builder;->setCancelable(Z)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 45
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/ExitDialogActivity;->mDialog:Landroidx/appcompat/app/AlertDialog;

    .line 46
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 47
    iget-object p1, p0, Lcz/acrobits/softphone/app/ExitDialogActivity;->mDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method protected onPause()V
    .locals 0

    .line 64
    invoke-direct {p0}, Lcz/acrobits/softphone/app/ExitDialogActivity;->finishDialog()V

    .line 65
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onPause()V

    return-void
.end method
