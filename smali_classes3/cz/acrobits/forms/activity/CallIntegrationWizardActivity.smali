.class public Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;
.super Lcz/acrobits/forms/activity/PreferencesActivity;
.source "CallIntegrationWizardActivity.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$Contract;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mCallIntegrationPresenter:Lcz/acrobits/forms/presenter/CallIntegrationPresenter;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 49
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 22
    invoke-direct {p0}, Lcz/acrobits/forms/activity/PreferencesActivity;-><init>()V

    return-void
.end method


# virtual methods
.method protected findWizardWidget(Ljava/util/List;)Lcz/acrobits/forms/widget/WizardWidget;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/forms/widget/Widget;",
            ">;)",
            "Lcz/acrobits/forms/widget/WizardWidget;"
        }
    .end annotation

    .line 114
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/forms/widget/Widget;

    .line 116
    instance-of v1, v0, Lcz/acrobits/forms/widget/WizardWidget;

    if-eqz v1, :cond_1

    .line 117
    check-cast v0, Lcz/acrobits/forms/widget/WizardWidget;

    return-object v0

    .line 118
    :cond_1
    instance-of v1, v0, Lcz/acrobits/forms/widget/WidgetList;

    if-eqz v1, :cond_0

    .line 120
    check-cast v0, Lcz/acrobits/forms/widget/WidgetList;

    invoke-virtual {v0}, Lcz/acrobits/forms/widget/WidgetList;->getChildren()Ljava/util/List;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;->findWizardWidget(Ljava/util/List;)Lcz/acrobits/forms/widget/WizardWidget;

    move-result-object v0

    if-eqz v0, :cond_0

    return-object v0

    .line 126
    :cond_2
    sget-object p1, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "No widget for Call Integration Wizard found."

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    const/4 p1, 0x0

    return-object p1
.end method

.method public synthetic lambda$onBackPressed$0$cz-acrobits-forms-activity-CallIntegrationWizardActivity(Landroid/content/DialogInterface;)V
    .locals 0

    .line 102
    invoke-super {p0}, Lcz/acrobits/forms/activity/PreferencesActivity;->onBackPressed()V

    return-void
.end method

.method public onBackPressed()V
    .locals 2

    .line 101
    new-instance v0, Lcz/acrobits/dialog/DialogResultHandler$Builder;

    invoke-direct {v0}, Lcz/acrobits/dialog/DialogResultHandler$Builder;-><init>()V

    new-instance v1, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;)V

    .line 102
    invoke-virtual {v0, v1}, Lcz/acrobits/dialog/DialogResultHandler$Builder;->onPositive(Lcz/acrobits/dialog/DialogResultHandler$OnResult;)Lcz/acrobits/dialog/DialogResultHandler$Builder;

    move-result-object v0

    .line 103
    invoke-virtual {v0}, Lcz/acrobits/dialog/DialogResultHandler$Builder;->autoDismiss()Lcz/acrobits/dialog/DialogResultHandler$Builder;

    move-result-object v0

    .line 104
    invoke-virtual {v0}, Lcz/acrobits/dialog/DialogResultHandler$Builder;->build()Lcz/acrobits/dialog/DialogResultHandler;

    move-result-object v0

    .line 106
    sget v1, Lcz/acrobits/gui/softphone/R$string;->call_integration_wizard_cancel:I

    invoke-static {v1, v0}, Lcz/acrobits/dialog/DialogFactory;->getSimpleDialog(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 58
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/PreferencesActivity;->onCreate(Landroid/os/Bundle;)V

    .line 60
    new-instance p1, Lcz/acrobits/forms/presenter/CallIntegrationPresenter;

    invoke-direct {p1}, Lcz/acrobits/forms/presenter/CallIntegrationPresenter;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;->mCallIntegrationPresenter:Lcz/acrobits/forms/presenter/CallIntegrationPresenter;

    .line 61
    invoke-virtual {p1}, Lcz/acrobits/forms/presenter/CallIntegrationPresenter;->registerCallingAccount()V

    .line 63
    iget-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {p1}, Lcz/acrobits/forms/widget/Form;->getChildren()Ljava/util/List;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;->findWizardWidget(Ljava/util/List;)Lcz/acrobits/forms/widget/WizardWidget;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 67
    new-instance v0, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$1;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$1;-><init>(Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/forms/widget/WizardWidget;->bindListener(Lcz/acrobits/forms/Item$Listener;)V

    return-void

    .line 65
    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "Failed to find wizard form"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method protected onResume()V
    .locals 1

    .line 135
    invoke-super {p0}, Lcz/acrobits/forms/activity/PreferencesActivity;->onResume()V

    .line 136
    iget-object v0, p0, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;->mForm:Lcz/acrobits/forms/widget/Form;

    invoke-virtual {v0}, Lcz/acrobits/forms/widget/Form;->getChildren()Ljava/util/List;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;->refreshWidgets(Ljava/util/List;)V

    return-void
.end method
