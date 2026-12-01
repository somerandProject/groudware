.class public Lcz/acrobits/softphone/widget/FloatActionButton;
.super Lcz/acrobits/softphone/widget/ButtonView;
.source "FloatActionButton.java"

# interfaces
.implements Lcz/acrobits/theme/OnThemeListener;


# static fields
.field public static final DEFAULT_VIEW_ALPHA:I = 0xff


# instance fields
.field private final DEFAULT_WIDTH:I

.field private final ICON_SIZE:I

.field private mAnimator:Landroid/animation/ValueAnimator;

.field private mCornerRadius:I

.field private final mIcon:Landroid/widget/ImageView;

.field private mMask:Landroid/graphics/drawable/Drawable;

.field private mShape:I

.field private final mViewAlpha:I


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    .line 89
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/widget/ButtonView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    const/16 p2, 0x18

    .line 36
    iput p2, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->ICON_SIZE:I

    const/16 p2, 0x1c

    .line 37
    iput p2, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->DEFAULT_WIDTH:I

    const/4 p2, 0x1

    .line 38
    iput p2, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mShape:I

    const/16 v0, 0xff

    .line 91
    iput v0, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mViewAlpha:I

    .line 92
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/FloatActionButton;->setDefaultProperties()V

    .line 93
    new-instance v0, Landroid/widget/ImageView;

    invoke-direct {v0, p1}, Landroid/widget/ImageView;-><init>(Landroid/content/Context;)V

    iput-object v0, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mIcon:Landroid/widget/ImageView;

    .line 94
    invoke-virtual {v0, p2}, Landroid/widget/ImageView;->setAdjustViewBounds(Z)V

    .line 95
    sget-object p1, Landroid/widget/ImageView$ScaleType;->CENTER_CROP:Landroid/widget/ImageView$ScaleType;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setScaleType(Landroid/widget/ImageView$ScaleType;)V

    const/high16 p1, 0x41c00000    # 24.0f

    .line 97
    invoke-static {p1}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p2

    invoke-static {p1}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p1

    invoke-virtual {p0, p2, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setLayoutDimensions(II)V

    .line 98
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/FloatActionButton;->addView(Landroid/view/View;)V

    return-void
.end method

.method public static setActionDrawable(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;)V
    .locals 2

    if-eqz p1, :cond_1

    if-nez p0, :cond_0

    goto :goto_0

    .line 309
    :cond_0
    invoke-virtual {p1}, Landroid/graphics/drawable/Drawable;->getIntrinsicWidth()I

    move-result v0

    invoke-virtual {p1}, Landroid/graphics/drawable/Drawable;->getIntrinsicHeight()I

    move-result v1

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setLayoutDimensions(II)V

    .line 310
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setIconDrawable(Landroid/graphics/drawable/Drawable;)V

    :cond_1
    :goto_0
    return-void
.end method

.method private setButtonBackground(Lcz/acrobits/softphone/widget/FloatActionButton;)V
    .locals 4

    .line 70
    new-instance v0, Landroid/graphics/drawable/RippleDrawable;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->getRippleColor()I

    move-result v1

    invoke-static {v1}, Landroid/content/res/ColorStateList;->valueOf(I)Landroid/content/res/ColorStateList;

    move-result-object v1

    .line 71
    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->getBackgroundColor()I

    move-result v2

    invoke-virtual {p1, v2}, Lcz/acrobits/softphone/widget/FloatActionButton;->getBackgroundDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v2

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->getMask()Landroid/graphics/drawable/Drawable;

    move-result-object v3

    invoke-direct {v0, v1, v2, v3}, Landroid/graphics/drawable/RippleDrawable;-><init>(Landroid/content/res/ColorStateList;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;)V

    .line 70
    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/FloatActionButton;->setBackground(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method private setButtonBackground(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;)V
    .locals 4

    .line 61
    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$dimen;->float_action_button_elevation:I

    invoke-virtual {p2, v0}, Landroid/content/res/Resources;->getDimension(I)F

    move-result p2

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/widget/FloatActionButton;->setElevation(F)V

    .line 62
    new-instance p2, Landroid/graphics/drawable/RippleDrawable;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->getRippleColor()I

    move-result v0

    invoke-static {v0}, Landroid/content/res/ColorStateList;->valueOf(I)Landroid/content/res/ColorStateList;

    move-result-object v0

    .line 63
    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->getBackgroundColor()I

    move-result v1

    const/4 v2, 0x0

    const/4 v3, 0x1

    invoke-static {v1, v2, v3}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getGradient(III)Landroid/graphics/drawable/Drawable;

    move-result-object v1

    const/4 v2, 0x0

    invoke-direct {p2, v0, v1, v2}, Landroid/graphics/drawable/RippleDrawable;-><init>(Landroid/content/res/ColorStateList;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;)V

    .line 62
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/widget/FloatActionButton;->setBackground(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method


# virtual methods
.method public adjustIconDimensions(F)V
    .locals 2

    .line 192
    iget-object v0, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mIcon:Landroid/widget/ImageView;

    invoke-virtual {v0}, Landroid/widget/ImageView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    .line 193
    iget v1, v0, Landroid/view/ViewGroup$LayoutParams;->width:I

    int-to-float v1, v1

    mul-float/2addr v1, p1

    float-to-int v1, v1

    iput v1, v0, Landroid/view/ViewGroup$LayoutParams;->width:I

    .line 194
    iget v1, v0, Landroid/view/ViewGroup$LayoutParams;->height:I

    int-to-float v1, v1

    mul-float/2addr v1, p1

    float-to-int p1, v1

    iput p1, v0, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 195
    iget-object p1, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mIcon:Landroid/widget/ImageView;

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method

.method public getBackgroundDrawable(I)Landroid/graphics/drawable/Drawable;
    .locals 2

    .line 261
    iget v0, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mCornerRadius:I

    iget v1, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mShape:I

    invoke-static {p1, v0, v1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getGradient(III)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    return-object p1
.end method

.method public getMask()Landroid/graphics/drawable/Drawable;
    .locals 1

    .line 292
    iget-object v0, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mMask:Landroid/graphics/drawable/Drawable;

    return-object v0
.end method

.method public synthetic lambda$playBackgroundAnimation$0$cz-acrobits-softphone-widget-FloatActionButton(Landroid/animation/ValueAnimator;)V
    .locals 2

    .line 236
    invoke-virtual {p1}, Landroid/animation/ValueAnimator;->getAnimatedValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Integer;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    const/4 v0, 0x0

    const/4 v1, 0x1

    invoke-static {p1, v0, v1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getGradient(III)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    .line 235
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setBackground(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public onTheme(Lcz/acrobits/theme/rule/Rule;)Z
    .locals 2

    .line 269
    instance-of v0, p1, Lcz/acrobits/theme/rule/ImageRule;

    const/4 v1, 0x1

    if-eqz v0, :cond_1

    .line 271
    check-cast p1, Lcz/acrobits/theme/rule/ImageRule;

    invoke-virtual {p1}, Lcz/acrobits/theme/rule/ImageRule;->get()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 273
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setIconDrawable(Landroid/graphics/drawable/Drawable;)V

    :cond_0
    return v1

    .line 277
    :cond_1
    instance-of v0, p1, Lcz/acrobits/theme/rule/ColorRule;

    if-eqz v0, :cond_3

    .line 279
    check-cast p1, Lcz/acrobits/theme/rule/ColorRule;

    invoke-virtual {p1}, Lcz/acrobits/theme/rule/ColorRule;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Integer;

    if-eqz p1, :cond_2

    .line 281
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setIconDrawableColor(I)V

    :cond_2
    return v1

    :cond_3
    const/4 p1, 0x0

    return p1
.end method

.method public playBackgroundAnimation()V
    .locals 2

    .line 216
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/FloatActionButton;->getBackgroundColor()I

    move-result v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/FloatActionButton;->makePressedColor()I

    move-result v1

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->playBackgroundAnimation(II)V

    return-void
.end method

.method public playBackgroundAnimation(I)V
    .locals 1

    .line 223
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/FloatActionButton;->getBackgroundColor()I

    move-result v0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->playBackgroundAnimation(II)V

    return-void
.end method

.method public playBackgroundAnimation(II)V
    .locals 4

    .line 230
    iget-object v0, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mAnimator:Landroid/animation/ValueAnimator;

    if-nez v0, :cond_0

    .line 232
    new-instance v0, Landroid/animation/ValueAnimator;

    invoke-direct {v0}, Landroid/animation/ValueAnimator;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mAnimator:Landroid/animation/ValueAnimator;

    const/4 v1, 0x2

    new-array v2, v1, [I

    const/4 v3, 0x0

    aput p1, v2, v3

    const/4 p1, 0x1

    aput p2, v2, p1

    .line 233
    invoke-virtual {v0, v2}, Landroid/animation/ValueAnimator;->setIntValues([I)V

    .line 234
    iget-object p1, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mAnimator:Landroid/animation/ValueAnimator;

    new-instance p2, Landroid/animation/ArgbEvaluator;

    invoke-direct {p2}, Landroid/animation/ArgbEvaluator;-><init>()V

    invoke-virtual {p1, p2}, Landroid/animation/ValueAnimator;->setEvaluator(Landroid/animation/TypeEvaluator;)V

    .line 235
    iget-object p1, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mAnimator:Landroid/animation/ValueAnimator;

    new-instance p2, Lcz/acrobits/softphone/widget/FloatActionButton$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/widget/FloatActionButton$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/widget/FloatActionButton;)V

    invoke-virtual {p1, p2}, Landroid/animation/ValueAnimator;->addUpdateListener(Landroid/animation/ValueAnimator$AnimatorUpdateListener;)V

    .line 238
    iget-object p1, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mAnimator:Landroid/animation/ValueAnimator;

    invoke-virtual {p1, v1}, Landroid/animation/ValueAnimator;->setRepeatMode(I)V

    .line 239
    iget-object p1, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mAnimator:Landroid/animation/ValueAnimator;

    const/4 p2, -0x1

    invoke-virtual {p1, p2}, Landroid/animation/ValueAnimator;->setRepeatCount(I)V

    .line 240
    iget-object p1, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mAnimator:Landroid/animation/ValueAnimator;

    const-wide/16 v0, 0x3e8

    invoke-virtual {p1, v0, v1}, Landroid/animation/ValueAnimator;->setDuration(J)Landroid/animation/ValueAnimator;

    .line 241
    iget-object p1, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mAnimator:Landroid/animation/ValueAnimator;

    invoke-virtual {p1}, Landroid/animation/ValueAnimator;->start()V

    :cond_0
    return-void
.end method

.method public setBackground(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 114
    instance-of v0, p1, Landroid/graphics/drawable/ColorDrawable;

    if-eqz v0, :cond_0

    .line 115
    check-cast p1, Landroid/graphics/drawable/ColorDrawable;

    invoke-virtual {p1}, Landroid/graphics/drawable/ColorDrawable;->getColor()I

    move-result p1

    const/4 v0, 0x1

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(IZ)V

    goto :goto_0

    .line 117
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/softphone/widget/ButtonView;->setBackground(Landroid/graphics/drawable/Drawable;)V

    :goto_0
    return-void
.end method

.method public setBackgroundRippleColor(Ljava/lang/Integer;)V
    .locals 1

    .line 202
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    const/4 v0, 0x0

    invoke-virtual {p0, p0, p1, v0}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackgroundRippleColor(Lcz/acrobits/softphone/widget/FloatActionButton;II)V

    return-void
.end method

.method public setBackgroundRippleColor(Ljava/lang/Integer;I)V
    .locals 0

    .line 209
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-virtual {p0, p0, p1, p2}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackgroundRippleColor(Lcz/acrobits/softphone/widget/FloatActionButton;II)V

    return-void
.end method

.method public final setButtonBackground(I)V
    .locals 2

    const/4 v0, 0x1

    const/4 v1, 0x0

    .line 124
    invoke-virtual {p0, p1, v0, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(IIZ)V

    return-void
.end method

.method public final setButtonBackground(II)V
    .locals 1

    const/4 v0, 0x0

    .line 140
    invoke-virtual {p0, p1, p2, v0}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(III)V

    return-void
.end method

.method public final setButtonBackground(III)V
    .locals 0

    .line 148
    iput p3, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mCornerRadius:I

    const/4 p3, 0x0

    .line 149
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(IIZ)V

    return-void
.end method

.method public setButtonBackground(IIZ)V
    .locals 0

    .line 158
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setBackgroundColor(I)V

    .line 159
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/FloatActionButton;->makePressedColor()I

    move-result p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setRippleColor(I)V

    .line 160
    iput p2, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mShape:I

    .line 161
    invoke-virtual {p0, p0, p3}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(Lcz/acrobits/softphone/widget/FloatActionButton;Z)V

    return-void
.end method

.method public final setButtonBackground(IZ)V
    .locals 1

    const/4 v0, 0x1

    .line 132
    invoke-virtual {p0, p1, v0, p2}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(IIZ)V

    return-void
.end method

.method final setButtonBackground(Lcz/acrobits/softphone/widget/FloatActionButton;Z)V
    .locals 0

    if-eqz p2, :cond_0

    .line 51
    sget p2, Lcz/acrobits/gui/softphone/R$drawable;->fab_shadow:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p2

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;)V

    goto :goto_0

    .line 53
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(Lcz/acrobits/softphone/widget/FloatActionButton;)V

    :goto_0
    return-void
.end method

.method setButtonBackgroundRippleColor(Lcz/acrobits/softphone/widget/FloatActionButton;II)V
    .locals 3

    .line 79
    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/widget/FloatActionButton;->setBackgroundColor(I)V

    .line 80
    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->makePressedColor()I

    move-result v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/FloatActionButton;->setRippleColor(I)V

    .line 81
    new-instance v0, Landroid/graphics/drawable/RippleDrawable;

    invoke-virtual {p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->getRippleColor()I

    move-result v1

    invoke-static {v1}, Landroid/content/res/ColorStateList;->valueOf(I)Landroid/content/res/ColorStateList;

    move-result-object v1

    const/4 v2, 0x0

    .line 82
    invoke-static {p2, v2, p3}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getGradient(III)Landroid/graphics/drawable/Drawable;

    move-result-object p2

    const/4 p3, 0x0

    invoke-direct {v0, v1, p3, p2}, Landroid/graphics/drawable/RippleDrawable;-><init>(Landroid/content/res/ColorStateList;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;)V

    .line 81
    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/FloatActionButton;->setBackground(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method protected setDefaultProperties()V
    .locals 2

    const/high16 v0, 0x42600000    # 56.0f

    .line 105
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v1

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setMinimumWidth(I)V

    .line 106
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/FloatActionButton;->setMinimumHeight(I)V

    return-void
.end method

.method public setIconDrawable(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 168
    iget-object v0, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mIcon:Landroid/widget/ImageView;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public setIconDrawableColor(I)V
    .locals 1

    .line 175
    iget-object v0, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mIcon:Landroid/widget/ImageView;

    invoke-static {p1}, Landroid/content/res/ColorStateList;->valueOf(I)Landroid/content/res/ColorStateList;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setImageTintList(Landroid/content/res/ColorStateList;)V

    return-void
.end method

.method public setLayoutDimensions(II)V
    .locals 1

    .line 182
    new-instance v0, Landroid/widget/RelativeLayout$LayoutParams;

    invoke-direct {v0, p1, p2}, Landroid/widget/RelativeLayout$LayoutParams;-><init>(II)V

    const/16 p1, 0xf

    const/4 p2, -0x1

    .line 183
    invoke-virtual {v0, p1, p2}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    const/16 p1, 0xe

    .line 184
    invoke-virtual {v0, p1, p2}, Landroid/widget/RelativeLayout$LayoutParams;->addRule(II)V

    .line 185
    iget-object p1, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mIcon:Landroid/widget/ImageView;

    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method

.method public setMask(Landroid/graphics/drawable/Drawable;)V
    .locals 0

    .line 299
    iput-object p1, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mMask:Landroid/graphics/drawable/Drawable;

    return-void
.end method

.method public stopBackgroundAnimation()V
    .locals 1

    .line 249
    iget-object v0, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mAnimator:Landroid/animation/ValueAnimator;

    if-eqz v0, :cond_0

    .line 251
    invoke-virtual {v0}, Landroid/animation/ValueAnimator;->end()V

    const/4 v0, 0x0

    .line 252
    iput-object v0, p0, Lcz/acrobits/softphone/widget/FloatActionButton;->mAnimator:Landroid/animation/ValueAnimator;

    .line 253
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/FloatActionButton;->getBackgroundColor()I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(I)V

    :cond_0
    return-void
.end method
