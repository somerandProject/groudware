.class public final synthetic Lcz/acrobits/forms/widget/BaseSelect$$ExternalSyntheticLambda2;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Landroid/widget/AdapterView$OnItemClickListener;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/forms/widget/BaseSelect;

.field public final synthetic f$1:Landroid/widget/TextView;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/forms/widget/BaseSelect;Landroid/widget/TextView;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/forms/widget/BaseSelect$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/forms/widget/BaseSelect;

    iput-object p2, p0, Lcz/acrobits/forms/widget/BaseSelect$$ExternalSyntheticLambda2;->f$1:Landroid/widget/TextView;

    return-void
.end method


# virtual methods
.method public final onItemClick(Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 7

    iget-object v0, p0, Lcz/acrobits/forms/widget/BaseSelect$$ExternalSyntheticLambda2;->f$0:Lcz/acrobits/forms/widget/BaseSelect;

    iget-object v1, p0, Lcz/acrobits/forms/widget/BaseSelect$$ExternalSyntheticLambda2;->f$1:Landroid/widget/TextView;

    move-object v2, p1

    move-object v3, p2

    move v4, p3

    move-wide v5, p4

    invoke-virtual/range {v0 .. v6}, Lcz/acrobits/forms/widget/BaseSelect;->lambda$createView$2$cz-acrobits-forms-widget-BaseSelect(Landroid/widget/TextView;Landroid/widget/AdapterView;Landroid/view/View;IJ)V

    return-void
.end method
