.class public final synthetic Lcz/acrobits/softphone/content/SoftphoneGuiContext$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Landroid/content/Intent;


# direct methods
.method public synthetic constructor <init>(Landroid/content/Intent;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$$ExternalSyntheticLambda2;->f$0:Landroid/content/Intent;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/content/SoftphoneGuiContext$$ExternalSyntheticLambda2;->f$0:Landroid/content/Intent;

    check-cast p1, Lcz/acrobits/wizard/WelcomeWizardActivity;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->lambda$editAccount$2(Landroid/content/Intent;Lcz/acrobits/wizard/WelcomeWizardActivity;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
