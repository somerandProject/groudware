.class public Lcz/acrobits/forms/widget/SeparatorWidget;
.super Lcz/acrobits/forms/widget/Widget;
.source "SeparatorWidget.java"


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 0

    .line 27
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/Widget;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-void
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 1

    .line 35
    new-instance v0, Landroid/widget/LinearLayout;

    invoke-direct {v0, p1}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;)V

    const/4 p1, 0x0

    .line 36
    invoke-virtual {v0, p1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    const/16 p1, 0x10

    .line 37
    invoke-virtual {v0, p1}, Landroid/widget/LinearLayout;->setGravity(I)V

    .line 39
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SeparatorWidget;->createSeparatorView()Landroid/view/View;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    return-object v0
.end method

.method public refreshWidget()V
    .locals 1

    .line 51
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SeparatorWidget;->getCondition()Lcz/acrobits/forms/condition/Condition;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 52
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/SeparatorWidget;->getCondition()Lcz/acrobits/forms/condition/Condition;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/forms/condition/Condition;->validate()Z

    move-result v0

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/SeparatorWidget;->valueChanged(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method
