.class public Lcz/acrobits/forms/widget/GroupWidget;
.super Lcz/acrobits/forms/widget/WidgetList;
.source "GroupWidget.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/widget/GroupWidget$Attributes;
    }
.end annotation


# direct methods
.method public constructor <init>(Lcz/acrobits/ali/Json$Dict;)V
    .locals 2

    .line 48
    invoke-direct {p0, p1}, Lcz/acrobits/forms/widget/WidgetList;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-eqz p1, :cond_0

    const-string v0, "items"

    .line 50
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->containsKey(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 51
    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/GroupWidget;->inflateChildren(Lcz/acrobits/ali/Json;)V

    :cond_0
    return-void
.end method

.method static synthetic lambda$setFormController$0(Lcz/acrobits/forms/FormController;Lcz/acrobits/forms/widget/Widget;)V
    .locals 0

    .line 90
    invoke-virtual {p1, p0}, Lcz/acrobits/forms/widget/Widget;->setFormController(Lcz/acrobits/forms/FormController;)V

    return-void
.end method


# virtual methods
.method protected createView(Lcz/acrobits/app/Activity;)Landroid/view/View;
    .locals 4

    .line 60
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/GroupWidget;->createParentLayout(Lcz/acrobits/app/Activity;)Landroid/widget/LinearLayout;

    move-result-object v0

    const/4 v1, 0x1

    .line 61
    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOrientation(I)V

    .line 63
    iget-object v1, p0, Lcz/acrobits/forms/widget/GroupWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    new-instance v2, Lcz/acrobits/forms/collection/RootViewHandle;

    invoke-direct {v2, v0, p0}, Lcz/acrobits/forms/collection/RootViewHandle;-><init>(Landroid/view/View;Lcz/acrobits/forms/ConditionOwner;)V

    invoke-interface {v1, v2}, Lcz/acrobits/forms/collection/WidgetHolder;->setRoot(Lcz/acrobits/forms/collection/RootViewHandle;)V

    .line 65
    iget-object v1, p0, Lcz/acrobits/forms/widget/GroupWidget;->mTitle:Ljava/lang/String;

    if-eqz v1, :cond_0

    .line 67
    sget-object v1, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    sget v2, Lcz/acrobits/gui/R$attr;->settingsGroupNameText:I

    invoke-virtual {v1, p1, v2}, Lcz/acrobits/util/ViewUtil$Api23;->createTextView(Landroid/content/Context;I)Landroid/widget/TextView;

    move-result-object v1

    .line 68
    iget-object v2, p0, Lcz/acrobits/forms/widget/GroupWidget;->mTitle:Ljava/lang/String;

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 71
    new-instance v2, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v3, -0x2

    invoke-direct {v2, v3, v3}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {v0, v1, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    .line 74
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/GroupWidget;->getChildrenViews(Lcz/acrobits/app/Activity;)Ljava/util/List;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Landroid/view/View;

    .line 75
    invoke-virtual {v0, v2}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    goto :goto_0

    .line 77
    :cond_1
    invoke-virtual {p0, p1}, Lcz/acrobits/forms/widget/GroupWidget;->createDescriptionView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object p1

    if-eqz p1, :cond_2

    .line 79
    invoke-virtual {v0, p1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    :cond_2
    return-object v0
.end method

.method public setFormController(Lcz/acrobits/forms/FormController;)V
    .locals 2

    .line 89
    invoke-super {p0, p1}, Lcz/acrobits/forms/widget/WidgetList;->setFormController(Lcz/acrobits/forms/FormController;)V

    .line 90
    iget-object v0, p0, Lcz/acrobits/forms/widget/GroupWidget;->mHolder:Lcz/acrobits/forms/collection/WidgetHolder;

    invoke-interface {v0}, Lcz/acrobits/forms/collection/WidgetHolder;->getChildrenStream()Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/forms/widget/GroupWidget$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1}, Lcz/acrobits/forms/widget/GroupWidget$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/FormController;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method
