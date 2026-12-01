.class public final synthetic Lcz/acrobits/forms/widget/SwitchWidget$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/content/DialogInterface$OnClickListener;


# instance fields
.field public final synthetic f$0:Landroidx/appcompat/widget/SwitchCompat;

.field public final synthetic f$1:Z


# direct methods
.method public synthetic constructor <init>(Landroidx/appcompat/widget/SwitchCompat;Z)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/widget/SwitchWidget$$ExternalSyntheticLambda0;->f$0:Landroidx/appcompat/widget/SwitchCompat;

    iput-boolean p2, p0, Lcz/acrobits/forms/widget/SwitchWidget$$ExternalSyntheticLambda0;->f$1:Z

    return-void
.end method


# virtual methods
.method public final onClick(Landroid/content/DialogInterface;I)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/forms/widget/SwitchWidget$$ExternalSyntheticLambda0;->f$0:Landroidx/appcompat/widget/SwitchCompat;

    iget-boolean v1, p0, Lcz/acrobits/forms/widget/SwitchWidget$$ExternalSyntheticLambda0;->f$1:Z

    invoke-static {v0, v1, p1, p2}, Lcz/acrobits/forms/widget/SwitchWidget;->lambda$propagateValueWithAlert$2(Landroidx/appcompat/widget/SwitchCompat;ZLandroid/content/DialogInterface;I)V

    return-void
.end method
