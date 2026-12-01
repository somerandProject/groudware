.class public final synthetic Lcz/acrobits/forms/widget/SwitchWidget$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/widget/CompoundButton$OnCheckedChangeListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/widget/SwitchWidget;

.field public final synthetic f$1:Landroidx/appcompat/widget/SwitchCompat;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/widget/SwitchWidget;Landroidx/appcompat/widget/SwitchCompat;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/widget/SwitchWidget$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/forms/widget/SwitchWidget;

    iput-object p2, p0, Lcz/acrobits/forms/widget/SwitchWidget$$ExternalSyntheticLambda2;->f$1:Landroidx/appcompat/widget/SwitchCompat;

    return-void
.end method


# virtual methods
.method public final onCheckedChanged(Landroid/widget/CompoundButton;Z)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/forms/widget/SwitchWidget$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/forms/widget/SwitchWidget;

    iget-object v1, p0, Lcz/acrobits/forms/widget/SwitchWidget$$ExternalSyntheticLambda2;->f$1:Landroidx/appcompat/widget/SwitchCompat;

    invoke-virtual {v0, v1, p1, p2}, Lcz/acrobits/forms/widget/SwitchWidget;->lambda$createView$0$cz-acrobits-forms-widget-SwitchWidget(Landroidx/appcompat/widget/SwitchCompat;Landroid/widget/CompoundButton;Z)V

    return-void
.end method
