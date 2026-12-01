.class public Lcz/acrobits/softphone/call/widget/CallControlButton;
.super Landroid/widget/LinearLayout;
.source "CallControlButton.java"


# static fields
.field public static final BUTTON_ALPHA:I = 0xcc


# instance fields
.field private final mActionButton:Lcz/acrobits/softphone/widget/FloatActionButton;

.field private final mActionTitleView:Landroid/widget/TextView;

.field private mColor:I


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 2

    .line 30
    invoke-direct {p0, p1, p2}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    const/4 v0, 0x1

    .line 32
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setOrientation(I)V

    .line 34
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget v1, Lcz/acrobits/gui/softphone/R$layout;->call_control_button:I

    invoke-virtual {p1, v1, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 36
    sget p1, Lcz/acrobits/gui/softphone/R$id;->_action_btn:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/widget/FloatActionButton;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;->mActionButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 37
    sget p1, Lcz/acrobits/gui/softphone/R$id;->_action_title:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/call/widget/CallControlButton;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;->mActionTitleView:Landroid/widget/TextView;

    .line 38
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setClickable(Z)V

    .line 40
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/call/widget/CallControlButton;->init(Landroid/util/AttributeSet;)V

    return-void
.end method

.method private init(Landroid/util/AttributeSet;)V
    .locals 3

    .line 47
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/CallControlButton;->getContext()Landroid/content/Context;

    move-result-object v0

    sget-object v1, Lcz/acrobits/gui/softphone/R$styleable;->CallControlButton:[I

    invoke-virtual {v0, p1, v1}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[I)Landroid/content/res/TypedArray;

    move-result-object p1

    .line 49
    sget v0, Lcz/acrobits/gui/softphone/R$styleable;->CallControlButton_actionBackgroundColor:I

    sget v1, Lcz/acrobits/gui/softphone/R$color;->white_color:I

    .line 50
    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    .line 49
    invoke-virtual {p1, v0, v1}, Landroid/content/res/TypedArray;->getColor(II)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;->mColor:I

    .line 52
    sget v0, Lcz/acrobits/gui/softphone/R$styleable;->CallControlButton_actionDrawable:I

    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->ic_pause_48dp:I

    invoke-virtual {p1, v0, v1}, Landroid/content/res/TypedArray;->getResourceId(II)I

    move-result v0

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setActionDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 55
    iget v0, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;->mColor:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setButtonBackground(I)V

    .line 56
    invoke-virtual {p0}, Lcz/acrobits/softphone/call/widget/CallControlButton;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$styleable;->CallControlButton_actionTitle:I

    const/4 v2, -0x1

    invoke-virtual {p1, v1, v2}, Landroid/content/res/TypedArray;->getResourceId(II)I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/call/widget/CallControlButton;->setActionTitle(Ljava/lang/String;)V

    .line 58
    invoke-virtual {p1}, Landroid/content/res/TypedArray;->recycle()V

    return-void
.end method


# virtual methods
.method public getColor()I
    .locals 1

    .line 127
    iget v0, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;->mColor:I

    return v0
.end method

.method public getPressedColor()I
    .locals 1

    .line 120
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;->mActionButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/FloatActionButton;->makePressedColor()I

    move-result v0

    return v0
.end method

.method public synthetic lambda$setOnClickListener$0$cz-acrobits-softphone-call-widget-CallControlButton(Landroid/view/View$OnClickListener;Landroid/view/View;)V
    .locals 0

    .line 90
    iget-object p2, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;->mActionButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-interface {p1, p2}, Landroid/view/View$OnClickListener;->onClick(Landroid/view/View;)V

    return-void
.end method

.method public playBackgroundAnimation()V
    .locals 1

    .line 98
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;->mActionButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/FloatActionButton;->playBackgroundAnimation()V

    return-void
.end method

.method public playBackgroundAnimation(I)V
    .locals 1

    .line 105
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;->mActionButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->playBackgroundAnimation(I)V

    return-void
.end method

.method public setActionDrawable(Landroid/graphics/drawable/Drawable;)V
    .locals 3

    .line 65
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;->mActionButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-virtual {p1}, Landroid/graphics/drawable/Drawable;->getIntrinsicWidth()I

    move-result v1

    invoke-virtual {p1}, Landroid/graphics/drawable/Drawable;->getIntrinsicHeight()I

    move-result v2

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/widget/FloatActionButton;->setLayoutDimensions(II)V

    .line 66
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;->mActionButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setIconDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public setActionTitle(Ljava/lang/String;)V
    .locals 1

    .line 81
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;->mActionTitleView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public setButtonBackground(I)V
    .locals 1

    .line 73
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;->mActionButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(I)V

    .line 74
    iget-object p1, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;->mActionButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    const/16 v0, 0xcc

    invoke-static {p1, v0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setButtonAlpha(Landroid/view/View;I)V

    return-void
.end method

.method public setOnClickListener(Landroid/view/View$OnClickListener;)V
    .locals 3

    .line 89
    invoke-static {}, Lcz/acrobits/util/Util;->isTalkBackEnabled()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 90
    new-instance v2, Lcz/acrobits/softphone/call/widget/CallControlButton$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0, p1}, Lcz/acrobits/softphone/call/widget/CallControlButton$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/call/widget/CallControlButton;Landroid/view/View$OnClickListener;)V

    goto :goto_0

    :cond_0
    move-object v2, v1

    :goto_0
    invoke-super {p0, v2}, Landroid/widget/LinearLayout;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 91
    iget-object v2, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;->mActionButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz v0, :cond_1

    move-object p1, v1

    :cond_1
    invoke-virtual {v2, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method public stopBackgroundAnimation()V
    .locals 2

    .line 112
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;->mActionButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/FloatActionButton;->stopBackgroundAnimation()V

    .line 113
    iget-object v0, p0, Lcz/acrobits/softphone/call/widget/CallControlButton;->mActionButton:Lcz/acrobits/softphone/widget/FloatActionButton;

    const/16 v1, 0xcc

    invoke-static {v0, v1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setButtonAlpha(Landroid/view/View;I)V

    return-void
.end method
