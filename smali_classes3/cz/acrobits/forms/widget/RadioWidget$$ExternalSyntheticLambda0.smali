.class public final synthetic Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroidx/lifecycle/Observer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/widget/RadioWidget;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/widget/RadioWidget;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/widget/RadioWidget;

    return-void
.end method


# virtual methods
.method public final onChanged(Ljava/lang/Object;)V
    .locals 1

    iget-object v0, p0, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/forms/widget/RadioWidget;

    check-cast p1, Lcz/acrobits/forms/widget/RadioOptionWidget;

    invoke-virtual {v0, p1}, Lcz/acrobits/forms/widget/RadioWidget;->switchTo(Lcz/acrobits/forms/widget/RadioOptionWidget;)V

    return-void
.end method
