.class public Lcz/acrobits/softphone/message/GalleryMenuPopup;
.super Lcz/acrobits/softphone/widget/MenuPopup;
.source "GalleryMenuPopup.java"


# instance fields
.field private mButtonBgColor:I

.field private final mFontScale:F

.field private final mMenuContainerRow2:Landroid/widget/LinearLayout;

.field private mMenuCounter:I

.field private final mMenuIds:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Landroid/content/Context;I)V
    .locals 1

    .line 29
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/widget/MenuPopup;-><init>(Landroid/content/Context;I)V

    .line 30
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/GalleryMenuPopup;->getContentView()Landroid/view/View;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$id;->menu_container_row2:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/LinearLayout;

    iput-object p2, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mMenuContainerRow2:Landroid/widget/LinearLayout;

    .line 31
    invoke-virtual {p1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    invoke-virtual {p1}, Landroid/content/res/Resources;->getConfiguration()Landroid/content/res/Configuration;

    move-result-object p1

    iget p1, p1, Landroid/content/res/Configuration;->fontScale:F

    iput p1, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mFontScale:F

    .line 32
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mMenuIds:Ljava/util/List;

    return-void
.end method

.method private isMenuAddedAlready(I)Z
    .locals 1

    .line 143
    iget-object v0, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mMenuIds:Ljava/util/List;

    if-eqz v0, :cond_0

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-interface {v0, p1}, Ljava/util/List;->contains(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method private updateMenuBgColor(Landroid/view/View;)V
    .locals 1

    .line 128
    sget v0, Lcz/acrobits/gui/softphone/R$id;->icon_container:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    .line 129
    invoke-virtual {p1}, Landroid/view/View;->getBackground()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    iget v0, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mButtonBgColor:I

    invoke-static {p1, v0}, Landroidx/core/graphics/drawable/DrawableCompat;->setTint(Landroid/graphics/drawable/Drawable;I)V

    return-void
.end method


# virtual methods
.method public addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V
    .locals 5

    .line 40
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/GalleryMenuPopup;->isMenuAddedAlready(I)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 43
    :cond_0
    iget v0, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mMenuCounter:I

    const/4 v1, 0x1

    add-int/2addr v0, v1

    iput v0, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mMenuCounter:I

    .line 44
    iget-object v0, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mMenuIds:Ljava/util/List;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-interface {v0, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 45
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/message/GalleryMenuPopup;->setupMenuItem(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)Landroid/view/View;

    move-result-object v0

    .line 47
    iget v2, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mFontScale:F

    const v3, 0x3fa66666    # 1.3f

    cmpl-float v2, v2, v3

    const/4 v3, 0x0

    if-ltz v2, :cond_2

    iget v2, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mMenuCounter:I

    const/4 v4, 0x3

    if-gt v2, v4, :cond_1

    goto :goto_0

    :cond_1
    move v1, v3

    :cond_2
    :goto_0
    if-eqz v1, :cond_3

    .line 49
    invoke-super {p0, p1, p2, p3}, Lcz/acrobits/softphone/widget/MenuPopup;->addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V

    goto :goto_1

    .line 52
    :cond_3
    iget-object p1, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mMenuContainerRow2:Landroid/widget/LinearLayout;

    invoke-virtual {p1, v3}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 53
    iget-object p1, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mMenuContainerRow2:Landroid/widget/LinearLayout;

    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    :goto_1
    return-void
.end method

.method protected alwaysOnTop()Z
    .locals 1

    const/4 v0, 0x1

    return v0
.end method

.method public clearMenu()V
    .locals 1

    .line 109
    invoke-super {p0}, Lcz/acrobits/softphone/widget/MenuPopup;->clearMenu()V

    .line 110
    iget-object v0, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mMenuContainerRow2:Landroid/widget/LinearLayout;

    invoke-virtual {v0}, Landroid/widget/LinearLayout;->removeAllViews()V

    return-void
.end method

.method protected getMenuItem()I
    .locals 1

    .line 93
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->gallery_menu_item:I

    return v0
.end method

.method public setButtonBgColor(I)V
    .locals 0

    .line 136
    iput p1, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mButtonBgColor:I

    return-void
.end method

.method protected setMinChildWidth(Landroid/widget/LinearLayout;)V
    .locals 4

    const/4 v0, 0x0

    move v1, v0

    move v2, v1

    .line 75
    :goto_0
    invoke-virtual {p1}, Landroid/widget/LinearLayout;->getChildCount()I

    move-result v3

    if-ge v1, v3, :cond_1

    .line 77
    invoke-virtual {p1, v1}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v3

    invoke-virtual {v3}, Landroid/view/View;->getMeasuredWidth()I

    move-result v3

    if-le v3, v2, :cond_0

    move v2, v3

    :cond_0
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 83
    :cond_1
    invoke-virtual {p1}, Landroid/widget/LinearLayout;->getChildCount()I

    move-result v1

    mul-int/2addr v1, v2

    invoke-virtual {p1, v1}, Landroid/widget/LinearLayout;->setMinimumWidth(I)V

    .line 84
    :goto_1
    invoke-virtual {p1}, Landroid/widget/LinearLayout;->getChildCount()I

    move-result v1

    if-ge v0, v1, :cond_2

    .line 85
    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v1

    invoke-virtual {v1}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v1

    iput v2, v1, Landroid/view/ViewGroup$LayoutParams;->width:I

    add-int/lit8 v0, v0, 0x1

    goto :goto_1

    :cond_2
    return-void
.end method

.method protected setupMenuItem(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)Landroid/view/View;
    .locals 0

    .line 62
    invoke-super {p0, p1, p2, p3}, Lcz/acrobits/softphone/widget/MenuPopup;->setupMenuItem(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)Landroid/view/View;

    move-result-object p1

    .line 63
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/GalleryMenuPopup;->updateMenuBgColor(Landroid/view/View;)V

    return-object p1
.end method

.method public updateMenuBgColor()V
    .locals 3

    const/4 v0, 0x0

    move v1, v0

    .line 117
    :goto_0
    iget-object v2, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mMenuContainer:Landroid/widget/LinearLayout;

    invoke-virtual {v2}, Landroid/widget/LinearLayout;->getChildCount()I

    move-result v2

    if-ge v1, v2, :cond_0

    .line 118
    iget-object v2, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mMenuContainer:Landroid/widget/LinearLayout;

    invoke-virtual {v2, v1}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v2

    invoke-direct {p0, v2}, Lcz/acrobits/softphone/message/GalleryMenuPopup;->updateMenuBgColor(Landroid/view/View;)V

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 120
    :cond_0
    :goto_1
    iget-object v1, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mMenuContainerRow2:Landroid/widget/LinearLayout;

    invoke-virtual {v1}, Landroid/widget/LinearLayout;->getChildCount()I

    move-result v1

    if-ge v0, v1, :cond_1

    .line 121
    iget-object v1, p0, Lcz/acrobits/softphone/message/GalleryMenuPopup;->mMenuContainerRow2:Landroid/widget/LinearLayout;

    invoke-virtual {v1, v0}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v1

    invoke-direct {p0, v1}, Lcz/acrobits/softphone/message/GalleryMenuPopup;->updateMenuBgColor(Landroid/view/View;)V

    add-int/lit8 v0, v0, 0x1

    goto :goto_1

    :cond_1
    return-void
.end method
