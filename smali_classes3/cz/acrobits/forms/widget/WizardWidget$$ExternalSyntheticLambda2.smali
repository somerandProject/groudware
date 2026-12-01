.class public final synthetic Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/widget/WizardWidget;

.field public final synthetic f$1:Landroid/widget/FrameLayout;

.field public final synthetic f$2:Lcz/acrobits/app/Activity;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/widget/WizardWidget;Landroid/widget/FrameLayout;Lcz/acrobits/app/Activity;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/forms/widget/WizardWidget;

    iput-object p2, p0, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda2;->f$1:Landroid/widget/FrameLayout;

    iput-object p3, p0, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda2;->f$2:Lcz/acrobits/app/Activity;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/forms/widget/WizardWidget;

    iget-object v1, p0, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda2;->f$1:Landroid/widget/FrameLayout;

    iget-object v2, p0, Lcz/acrobits/forms/widget/WizardWidget$$ExternalSyntheticLambda2;->f$2:Lcz/acrobits/app/Activity;

    check-cast p1, Ljava/lang/Integer;

    invoke-virtual {v0, v1, v2, p1}, Lcz/acrobits/forms/widget/WizardWidget;->lambda$createView$1$cz-acrobits-forms-widget-WizardWidget(Landroid/widget/FrameLayout;Lcz/acrobits/app/Activity;Ljava/lang/Integer;)V

    return-void
.end method
