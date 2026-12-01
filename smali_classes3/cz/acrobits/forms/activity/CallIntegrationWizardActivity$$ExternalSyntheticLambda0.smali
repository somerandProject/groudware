.class public final synthetic Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/dialog/DialogResultHandler$OnResult;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;

    check-cast p1, Landroid/content/DialogInterface;

    invoke-virtual {v0, p1}, Lcz/acrobits/forms/activity/CallIntegrationWizardActivity;->lambda$onBackPressed$0$cz-acrobits-forms-activity-CallIntegrationWizardActivity(Landroid/content/DialogInterface;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
