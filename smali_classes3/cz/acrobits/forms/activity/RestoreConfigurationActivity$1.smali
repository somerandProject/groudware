.class Lcz/acrobits/forms/activity/RestoreConfigurationActivity$1;
.super Ljava/lang/Object;
.source "RestoreConfigurationActivity.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/callback/ConfigCallback;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->onUserProvidedPassphraseForRestoration(Ljava/lang/String;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/activity/RestoreConfigurationActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/activity/RestoreConfigurationActivity;)V
    .locals 0

    .line 229
    iput-object p1, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$1;->this$0:Lcz/acrobits/forms/activity/RestoreConfigurationActivity;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onFailure$1$cz-acrobits-forms-activity-RestoreConfigurationActivity$1(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 271
    iget-object p1, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$1;->this$0:Lcz/acrobits/forms/activity/RestoreConfigurationActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->-$$Nest$monUserConfirmedForConfigurationRestore(Lcz/acrobits/forms/activity/RestoreConfigurationActivity;)V

    return-void
.end method

.method public synthetic lambda$onSuccess$0$cz-acrobits-forms-activity-RestoreConfigurationActivity$1(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 253
    iget-object p1, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$1;->this$0:Lcz/acrobits/forms/activity/RestoreConfigurationActivity;

    invoke-static {p1}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->-$$Nest$mforceCloseApplication(Lcz/acrobits/forms/activity/RestoreConfigurationActivity;)V

    return-void
.end method

.method public onFailure()V
    .locals 3

    .line 266
    iget-object v0, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$1;->this$0:Lcz/acrobits/forms/activity/RestoreConfigurationActivity;

    invoke-static {v0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->-$$Nest$fgetmProgressDialog(Lcz/acrobits/forms/activity/RestoreConfigurationActivity;)Landroid/app/ProgressDialog;

    move-result-object v0

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->cancel()V

    .line 267
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    iget-object v1, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$1;->this$0:Lcz/acrobits/forms/activity/RestoreConfigurationActivity;

    invoke-direct {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v1, Lcz/acrobits/gui/softphone/R$string;->restore_configuration:I

    .line 268
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->invalid_config_passphrase:I

    .line 269
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->continue_lbl:I

    new-instance v2, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$1$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$1$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/RestoreConfigurationActivity$1;)V

    .line 270
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    const/high16 v1, 0x1040000

    const/4 v2, 0x0

    .line 272
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 273
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 274
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 275
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method public onSuccess()V
    .locals 3

    .line 235
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->restoreDecryptedConfigurations()Z

    move-result v0

    .line 236
    iget-object v1, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$1;->this$0:Lcz/acrobits/forms/activity/RestoreConfigurationActivity;

    invoke-static {v1}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity;->-$$Nest$fgetmProgressDialog(Lcz/acrobits/forms/activity/RestoreConfigurationActivity;)Landroid/app/ProgressDialog;

    move-result-object v1

    invoke-virtual {v1}, Landroid/app/ProgressDialog;->cancel()V

    const v1, 0x104000a

    if-nez v0, :cond_0

    .line 239
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    iget-object v2, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$1;->this$0:Lcz/acrobits/forms/activity/RestoreConfigurationActivity;

    invoke-direct {v0, v2}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v2, Lcz/acrobits/gui/softphone/R$string;->error:I

    .line 240
    invoke-virtual {v0, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v2, Lcz/acrobits/gui/softphone/R$string;->error_occurred_while:I

    .line 241
    invoke-virtual {v0, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    const/4 v2, 0x0

    .line 242
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 243
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 244
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 245
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    goto :goto_0

    .line 249
    :cond_0
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    iget-object v2, p0, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$1;->this$0:Lcz/acrobits/forms/activity/RestoreConfigurationActivity;

    invoke-direct {v0, v2}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v2, Lcz/acrobits/gui/softphone/R$string;->success:I

    .line 250
    invoke-virtual {v0, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget v2, Lcz/acrobits/gui/softphone/R$string;->configuration_have_been_success:I

    .line 251
    invoke-virtual {v0, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    new-instance v2, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$1$$ExternalSyntheticLambda1;

    invoke-direct {v2, p0}, Lcz/acrobits/forms/activity/RestoreConfigurationActivity$1$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/activity/RestoreConfigurationActivity$1;)V

    .line 252
    invoke-virtual {v0, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    const/4 v1, 0x0

    .line 254
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setCancelable(Z)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 255
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 256
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 257
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    :goto_0
    return-void
.end method
