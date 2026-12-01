.class public Lcz/acrobits/softphone/widget/MenuPopup;
.super Lcz/acrobits/softphone/widget/PopupWindow;
.source "MenuPopup.java"

# interfaces
.implements Lcz/acrobits/softphone/widget/MenuTouchIntercepter$InterceptTouchListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/widget/MenuPopup$OnMenuItemClickListener;
    }
.end annotation


# instance fields
.field mContext:Landroid/content/Context;

.field private final mInflater:Landroid/view/LayoutInflater;

.field protected final mMenuContainer:Landroid/widget/LinearLayout;

.field private mOnMenuItemClickListener:Lcz/acrobits/softphone/widget/MenuPopup$OnMenuItemClickListener;

.field private final mRowLayout:I


# direct methods
.method public constructor <init>(Landroid/content/Context;I)V
    .locals 1

    .line 34
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/PopupWindow;-><init>(Landroid/content/Context;)V

    .line 35
    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/widget/MenuPopup;->setContentView(I)V

    .line 36
    iput-object p1, p0, Lcz/acrobits/softphone/widget/MenuPopup;->mContext:Landroid/content/Context;

    .line 37
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/MenuPopup;->getContentView()Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/widget/MenuTouchIntercepter;

    .line 38
    invoke-virtual {p2, p0}, Lcz/acrobits/softphone/widget/MenuTouchIntercepter;->setInterceptTouchListener(Lcz/acrobits/softphone/widget/MenuTouchIntercepter$InterceptTouchListener;)V

    .line 40
    new-instance v0, Lcz/acrobits/softphone/widget/MenuPopup$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/widget/MenuPopup$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/widget/MenuPopup;)V

    invoke-virtual {p2, v0}, Lcz/acrobits/softphone/widget/MenuTouchIntercepter;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 48
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/MenuPopup;->getMenuItem()I

    move-result p2

    iput p2, p0, Lcz/acrobits/softphone/widget/MenuPopup;->mRowLayout:I

    .line 49
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/widget/MenuPopup;->mInflater:Landroid/view/LayoutInflater;

    .line 50
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/MenuPopup;->getContentView()Landroid/view/View;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$id;->menu_container:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/LinearLayout;

    iput-object p1, p0, Lcz/acrobits/softphone/widget/MenuPopup;->mMenuContainer:Landroid/widget/LinearLayout;

    return-void
.end method


# virtual methods
.method public addMenu(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)V
    .locals 0

    .line 112
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/widget/MenuPopup;->setupMenuItem(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)Landroid/view/View;

    move-result-object p1

    .line 113
    iget-object p2, p0, Lcz/acrobits/softphone/widget/MenuPopup;->mMenuContainer:Landroid/widget/LinearLayout;

    invoke-virtual {p2, p1}, Landroid/widget/LinearLayout;->addView(Landroid/view/View;)V

    return-void
.end method

.method protected alwaysOnTop()Z
    .locals 1

    const/4 v0, 0x0

    return v0
.end method

.method public changeMenuText(Ljava/lang/String;I)V
    .locals 1

    .line 129
    iget-object v0, p0, Lcz/acrobits/softphone/widget/MenuPopup;->mMenuContainer:Landroid/widget/LinearLayout;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    invoke-virtual {v0, p2}, Landroid/widget/LinearLayout;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object p2

    if-eqz p2, :cond_0

    .line 132
    sget v0, Lcz/acrobits/gui/softphone/R$id;->menu_text:I

    invoke-virtual {p2, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    .line 133
    invoke-virtual {p2, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    :cond_0
    return-void
.end method

.method public changeMenuVisibility(ZI)V
    .locals 1

    .line 120
    iget-object v0, p0, Lcz/acrobits/softphone/widget/MenuPopup;->mMenuContainer:Landroid/widget/LinearLayout;

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    invoke-virtual {v0, p2}, Landroid/widget/LinearLayout;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object p2

    if-eqz p2, :cond_1

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    .line 122
    :goto_0
    invoke-virtual {p2, p1}, Landroid/view/View;->setVisibility(I)V

    :cond_1
    return-void
.end method

.method public clearMenu()V
    .locals 1

    .line 105
    iget-object v0, p0, Lcz/acrobits/softphone/widget/MenuPopup;->mMenuContainer:Landroid/widget/LinearLayout;

    invoke-virtual {v0}, Landroid/widget/LinearLayout;->removeAllViews()V

    return-void
.end method

.method public didInterceptTouch(Landroid/view/KeyEvent;)Z
    .locals 1

    .line 91
    invoke-virtual {p1}, Landroid/view/KeyEvent;->getKeyCode()I

    move-result p1

    const/4 v0, 0x4

    if-ne p1, v0, :cond_0

    .line 93
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/MenuPopup;->isShowing()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 95
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/MenuPopup;->dismiss()V

    const/4 p1, 0x1

    return p1

    :cond_0
    const/4 p1, 0x0

    return p1
.end method

.method protected getMenuIconVisibility(Landroid/graphics/drawable/Drawable;)I
    .locals 0

    const/4 p1, 0x0

    return p1
.end method

.method protected getMenuItem()I
    .locals 1

    .line 186
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->menu_item:I

    return v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-widget-MenuPopup(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 0

    .line 43
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/MenuPopup;->dismiss()V

    const/4 p1, 0x0

    return p1
.end method

.method public synthetic lambda$setupMenuItem$1$cz-acrobits-softphone-widget-MenuPopup(ILandroid/view/View;)V
    .locals 0

    .line 167
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/MenuPopup;->dismiss()V

    .line 168
    iget-object p2, p0, Lcz/acrobits/softphone/widget/MenuPopup;->mOnMenuItemClickListener:Lcz/acrobits/softphone/widget/MenuPopup$OnMenuItemClickListener;

    if-eqz p2, :cond_0

    .line 169
    invoke-interface {p2, p1}, Lcz/acrobits/softphone/widget/MenuPopup$OnMenuItemClickListener;->onMenuItemSelected(I)V

    :cond_0
    return-void
.end method

.method protected onMeasureAndLayout(Landroid/graphics/Rect;Landroid/view/View;)V
    .locals 3

    .line 58
    new-instance v0, Landroid/widget/FrameLayout$LayoutParams;

    const/4 v1, -0x2

    invoke-direct {v0, v1, v1}, Landroid/widget/FrameLayout$LayoutParams;-><init>(II)V

    invoke-virtual {p2, v0}, Landroid/view/View;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    .line 59
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/MenuPopup;->getScreenWidth()I

    move-result v0

    const/high16 v2, 0x40000000    # 2.0f

    invoke-static {v0, v2}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result v0

    invoke-virtual {p2, v0, v1}, Landroid/view/View;->measure(II)V

    .line 62
    invoke-virtual {p2}, Landroid/view/View;->getMeasuredHeight()I

    move-result p2

    .line 65
    iget v0, p1, Landroid/graphics/Rect;->top:I

    .line 66
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/MenuPopup;->getScreenHeight()I

    move-result v1

    iget v2, p1, Landroid/graphics/Rect;->bottom:I

    sub-int/2addr v1, v2

    const/4 v2, 0x0

    if-le v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    move v0, v2

    .line 69
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/MenuPopup;->alwaysOnTop()Z

    move-result v1

    if-nez v1, :cond_2

    if-eqz v0, :cond_1

    goto :goto_1

    :cond_1
    iget p1, p1, Landroid/graphics/Rect;->bottom:I

    sub-int/2addr p1, v2

    goto :goto_2

    :cond_2
    :goto_1
    iget p1, p1, Landroid/graphics/Rect;->top:I

    sub-int/2addr p1, p2

    add-int/2addr p1, v2

    .line 71
    :goto_2
    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/widget/MenuPopup;->setWidgetSpecs(IZ)V

    .line 72
    iget-object p1, p0, Lcz/acrobits/softphone/widget/MenuPopup;->mMenuContainer:Landroid/widget/LinearLayout;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/MenuPopup;->setMinChildWidth(Landroid/widget/LinearLayout;)V

    .line 73
    iget-object p1, p0, Lcz/acrobits/softphone/widget/MenuPopup;->mMenuContainer:Landroid/widget/LinearLayout;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/MenuPopup;->setMinChildHeight(Landroid/widget/LinearLayout;)V

    return-void
.end method

.method public setEnabledMenu(IZ)V
    .locals 2

    .line 141
    iget-object v0, p0, Lcz/acrobits/softphone/widget/MenuPopup;->mMenuContainer:Landroid/widget/LinearLayout;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/LinearLayout;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object p1

    if-eqz p1, :cond_1

    .line 144
    sget v0, Lcz/acrobits/gui/softphone/R$id;->menu_text:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    if-eqz p2, :cond_0

    .line 145
    sget v1, Lcz/acrobits/gui/softphone/R$color;->menu_enabled_text_color:I

    goto :goto_0

    :cond_0
    sget v1, Lcz/acrobits/gui/softphone/R$color;->menu_disabled_text_color:I

    :goto_0
    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setTextColor(I)V

    .line 146
    invoke-virtual {p1, p2}, Landroid/view/View;->setEnabled(Z)V

    :cond_1
    return-void
.end method

.method protected setMinChildHeight(Landroid/widget/LinearLayout;)V
    .locals 0

    return-void
.end method

.method protected setMinChildWidth(Landroid/widget/LinearLayout;)V
    .locals 0

    return-void
.end method

.method public setOnMenuItemClickListener(Lcz/acrobits/softphone/widget/MenuPopup$OnMenuItemClickListener;)V
    .locals 0

    .line 179
    iput-object p1, p0, Lcz/acrobits/softphone/widget/MenuPopup;->mOnMenuItemClickListener:Lcz/acrobits/softphone/widget/MenuPopup$OnMenuItemClickListener;

    return-void
.end method

.method protected setupMenuItem(ILjava/lang/String;Landroid/graphics/drawable/Drawable;)Landroid/view/View;
    .locals 3

    .line 155
    iget-object v0, p0, Lcz/acrobits/softphone/widget/MenuPopup;->mInflater:Landroid/view/LayoutInflater;

    iget v1, p0, Lcz/acrobits/softphone/widget/MenuPopup;->mRowLayout:I

    const/4 v2, 0x0

    invoke-virtual {v0, v1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v0

    .line 157
    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    .line 158
    sget v1, Lcz/acrobits/gui/softphone/R$id;->menu_icon:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/ImageView;

    .line 159
    invoke-virtual {v1, p3}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 160
    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/widget/MenuPopup;->getMenuIconVisibility(Landroid/graphics/drawable/Drawable;)I

    move-result p3

    invoke-virtual {v1, p3}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 162
    sget p3, Lcz/acrobits/gui/softphone/R$id;->menu_text:I

    invoke-virtual {v0, p3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Landroid/widget/TextView;

    .line 163
    invoke-virtual {p3, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 165
    new-instance p2, Lcz/acrobits/softphone/widget/MenuPopup$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0, p1}, Lcz/acrobits/softphone/widget/MenuPopup$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/widget/MenuPopup;I)V

    invoke-virtual {v0, p2}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-object v0
.end method

.method public show(Landroid/view/View;)V
    .locals 1

    .line 81
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/MenuPopup;->isShowing()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 83
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/softphone/widget/PopupWindow;->show(Landroid/view/View;)V

    return-void
.end method
