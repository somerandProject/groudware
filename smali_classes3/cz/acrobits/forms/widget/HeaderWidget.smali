.class public Lcz/acrobits/forms/widget/HeaderWidget;
.super Lcz/acrobits/forms/widget/Widget;
.source "HeaderWidget.java"


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 26
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/Widget;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 3

    .line 35
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/HeaderWidget;->createHeaderView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v0

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 39
    :cond_0
    new-instance v1, Landroid/widget/LinearLayout;

    invoke-direct {v1, p1}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 p1, 0x0

    .line 40
    invoke-virtual {v1, p1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    const/16 p1, 0x11

    .line 41
    invoke-virtual {v1, p1}, Landroid/widget/LinearLayout;->setGravity(I)V

    .line 42
    new-instance p1, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v2, -0x2

    invoke-direct {p1, v2, v2}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v1, v0, p1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    return-object v1
.end method

.method public refreshWidget()V
    .locals 1

    .line 52
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/HeaderWidget;->getCondition()Lcz/acrobits/forms/condition/Condition;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 53
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/HeaderWidget;->getCondition()Lcz/acrobits/forms/condition/Condition;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/forms/condition/Condition;->validate()Z

    move-result v0

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/HeaderWidget;->valueChanged(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method
