.class public final synthetic Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda5;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/widget/RadioWidget;

.field public final synthetic f$1:Lcz/acrobits/forms/widget/RadioOptionWidget;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/widget/RadioWidget;Lcz/acrobits/forms/widget/RadioOptionWidget;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda5;->f$0:Lcz/acrobits/forms/widget/RadioWidget;

    iput-object p2, p0, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda5;->f$1:Lcz/acrobits/forms/widget/RadioOptionWidget;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda5;->f$0:Lcz/acrobits/forms/widget/RadioWidget;

    iget-object v1, p0, Lcz/acrobits/forms/widget/RadioWidget$$ExternalSyntheticLambda5;->f$1:Lcz/acrobits/forms/widget/RadioOptionWidget;

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/RadioWidget;->lambda$attachButtonListeners$4$cz-acrobits-forms-widget-RadioWidget(Lcz/acrobits/forms/widget/RadioOptionWidget;)V

    return-void
.end method
