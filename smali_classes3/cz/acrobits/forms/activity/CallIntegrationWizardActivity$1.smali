.class Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$1;
.super Ljava/lang/Object;
.source "CallIntegrationWizardActivity.java"

# interfaces
.implements Lcz/acrobits/forms/widget/WizardWidget$Listener;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;->onCreate(Landroid/os/Bundle;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;)V
    .locals 0

    .line 68
    iput-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$1;->this$0:Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onWizardCanceled$0$cz-acrobits-forms-activity-CallIntegrationWizardActivity$1(Landroid/content/DialogInterface;)V
    .locals 1

    .line 85
    iget-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$1;->this$0:Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;->setResult(I)V

    .line 86
    iget-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$1;->this$0:Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;

    invoke-virtual {p1}, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;->finish()V

    return-void
.end method

.method public onWizardCanceled()V
    .locals 2

    .line 83
    new-instance v0, Lcz/acrobits/dialog/DialogResultHandler$Builder;

    invoke-direct {v0}, Lcz/acrobits/dialog/DialogResultHandler$Builder;-><init>()V

    new-instance v1, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$1$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$1$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$1;)V

    .line 84
    invoke-virtual {v0, v1}, Lcz/acrobits/dialog/DialogResultHandler$Builder;->onPositive(Lcz/acrobits/dialog/DialogResultHandler$OnResult;)Lcz/acrobits/dialog/DialogResultHandler$Builder;

    move-result-object v0

    .line 88
    invoke-virtual {v0}, Lcz/acrobits/dialog/DialogResultHandler$Builder;->autoDismiss()Lcz/acrobits/dialog/DialogResultHandler$Builder;

    move-result-object v0

    .line 89
    invoke-virtual {v0}, Lcz/acrobits/dialog/DialogResultHandler$Builder;->build()Lcz/acrobits/dialog/DialogResultHandler;

    move-result-object v0

    .line 91
    sget v1, Lcz/acrobits/gui/softphone/R$string;->call_integration_wizard_cancel:I

    invoke-static {v1, v0}, Lcz/acrobits/dialog/DialogFactory;->getSimpleDialog(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method public onWizardFinished()V
    .locals 2

    .line 74
    iget-object v0, p0, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$1;->this$0:Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;

    const/4 v1, -0x1

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;->setResult(I)V

    .line 75
    iget-object v0, p0, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$1;->this$0:Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;

    invoke-virtual {v0}, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;->finish()V

    return-void
.end method
