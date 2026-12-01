.class public Lcz/acrobits/softphone/message/LinkMenuPopup;
.super Lcz/acrobits/softphone/widget/MenuPopup;
.source "LinkMenuPopup.java"


# direct methods
.method public constructor <init>(Landroid/content/Context;I)V
    .locals 0

    .line 19
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/widget/MenuPopup;-><init>(Landroid/content/Context;I)V

    return-void
.end method


# virtual methods
.method protected alwaysOnTop()Z
    .locals 1

    const/4 v0, 0x1

    return v0
.end method

.method protected getMenuIconVisibility(Landroid/graphics/drawable/Drawable;)I
    .locals 0

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    return p1
.end method

.method protected getMenuItem()I
    .locals 1

    .line 58
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->link_menu_popup:I

    return v0
.end method

.method protected setMinChildHeight(Landroid/widget/LinearLayout;)V
    .locals 4

    const/4 v0, 0x0

    move v1, v0

    move v2, v1

    .line 30
    :goto_0
    invoke-virtual {p1}, Landroid/widget/LinearLayout;->getChildCount()I

    move-result v3

    if-ge v1, v3, :cond_1

    .line 32
    invoke-virtual {p1, v1}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v3

    invoke-virtual {v3}, Landroid/view/View;->getMeasuredHeight()I

    move-result v3

    if-le v3, v2, :cond_0

    move v2, v3

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 38
    :cond_1
    invoke-virtual {p1}, Landroid/widget/LinearLayout;->getChildCount()I

    move-result v1

    mul-int/2addr v1, v2

    invoke-virtual {p1, v1}, Landroid/widget/LinearLayout;->setMinimumWidth(I)V

    .line 39
    :goto_1
    invoke-virtual {p1}, Landroid/widget/LinearLayout;->getChildCount()I

    move-result v1

    if-ge v0, v1, :cond_2

    .line 40
    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v1

    invoke-virtual {v1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v1

    iput v2, v1, Landroid/view/ViewGroup$LayoutParams;->height:I

    add-int/lit8 v0, v0, 0x1

    goto :goto_1

    :cond_2
    return-void
.end method

.method public show(Landroid/view/View;I)V
    .locals 1

    .line 48
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/LinkMenuPopup;->isShowing()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 50
    :cond_0
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/widget/MenuPopup;->show(Landroid/view/View;I)V

    return-void
.end method
