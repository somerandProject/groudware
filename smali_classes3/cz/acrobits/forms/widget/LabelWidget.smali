.class public Lcz/acrobits/forms/widget/LabelWidget;
.super Lcz/acrobits/forms/widget/Widget;
.source "LabelWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/LabelWidget$Attributes;
    }
.end annotation


# instance fields
.field protected mHyperLink:Z

.field protected mSideBar:Z


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 2

    .line 32
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/Widget;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-eqz p1, :cond_0

    const-string v0, "hyperlink"

    .line 35
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v0, v1}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;Z)Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/forms/widget/LabelWidget;->mHyperLink:Z

    const-string v0, "sidebar"

    .line 36
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-static {p1, v1}, Lcz/acrobits/util/Types;->getBool(Lcz/acrobits/ali/Json;Z)Z

    move-result p1

    iput-boolean p1, p0, Lcz/acrobits/forms/widget/LabelWidget;->mSideBar:Z

    :cond_0
    return-void
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 5

    .line 66
    iget-object v0, p0, Lcz/acrobits/forms/widget/LabelWidget;->mTitle:Ljava/lang/String;

    if-nez v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/forms/widget/LabelWidget;->mDescription:Ljava/lang/String;

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 69
    :cond_0
    new-instance v0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p1}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 v1, 0x0

    .line 70
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    const/16 v1, 0x10

    .line 71
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setGravity(I)V

    .line 72
    iget-boolean v1, p0, Lcz/acrobits/forms/widget/LabelWidget;->mSideBar:Z

    if-eqz v1, :cond_1

    .line 74
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/LabelWidget;->createColoredView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v1

    .line 75
    new-instance v2, Landroid/widget/LinearLayout$LayoutParams;

    const/high16 v3, 0x40400000    # 3.0f

    invoke-static {v3}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v3

    const/4 v4, -0x1

    invoke-direct {v2, v3, v4}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v0, v1, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 77
    :cond_1
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/LabelWidget;->createIconView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v1

    if-eqz v1, :cond_2

    .line 79
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    .line 81
    :cond_2
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/LabelWidget;->createParentLayout(Lcz/acrobits/app/Activity;)Landroid/widget/LinearLayout;

    move-result-object v1

    const/4 v2, 0x1

    .line 82
    invoke-virtual {v1, v2}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 83
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/LabelWidget;->createTitleView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v2

    const/4 v3, -0x2

    if-eqz v2, :cond_3

    .line 85
    new-instance v4, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {v4, v3, v3}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v1, v2, v4}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 86
    :cond_3
    iget-boolean v4, p0, Lcz/acrobits/forms/widget/LabelWidget;->mHyperLink:Z

    if-eqz v4, :cond_4

    .line 88
    check-cast v2, Landroid/widget/TextView;

    const v4, -0xffff01

    .line 89
    invoke-virtual {v2, v4}, Landroid/widget/TextView;->setTextColor(I)V

    const/16 v4, 0x8

    .line 90
    invoke-virtual {v2, v4}, Landroid/widget/TextView;->setPaintFlags(I)V

    .line 94
    :cond_4
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/LabelWidget;->createDescriptionView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    if-eqz p1, :cond_5

    .line 96
    new-instance v2, Landroid/widget/LinearLayout$LayoutParams;

    invoke-direct {v2, v3, v3}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v1, p1, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 99
    :cond_5
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    return-object v0
.end method

.method public refreshWidget()V
    .locals 1

    .line 108
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/LabelWidget;->getCondition()Lcz/acrobits/forms/condition/Condition;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 109
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/LabelWidget;->getCondition()Lcz/acrobits/forms/condition/Condition;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/forms/condition/Condition;->validate()Z

    move-result v0

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/LabelWidget;->valueChanged(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method
