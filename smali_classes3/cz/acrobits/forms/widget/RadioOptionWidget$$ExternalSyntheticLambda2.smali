.class public final synthetic Lcz/acrobits/forms/widget/RadioOptionWidget$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Landroidx/constraintlayout/widget/ConstraintLayout;


# direct methods
.method public synthetic constructor <init>(Landroidx/constraintlayout/widget/ConstraintLayout;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/widget/RadioOptionWidget$$ExternalSyntheticLambda2;->f$0:Landroidx/constraintlayout/widget/ConstraintLayout;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/forms/widget/RadioOptionWidget$$ExternalSyntheticLambda2;->f$0:Landroidx/constraintlayout/widget/ConstraintLayout;

    check-cast p1, Ljava/lang/Boolean;

    invoke-static {v0, p1}, Lcz/acrobits/forms/widget/RadioOptionWidget;->lambda$createView$1(Landroidx/constraintlayout/widget/ConstraintLayout;Ljava/lang/Boolean;)V

    return-void
.end method
