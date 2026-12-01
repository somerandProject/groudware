.class public Lcz/acrobits/softphone/widget/ButtonView;
.super Landroid/widget/RelativeLayout;
.source "ButtonView.java"


# instance fields
.field private mBackgroundColor:I

.field protected mMinHeight:I

.field protected mMinWidth:I

.field private mRippleColor:I


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 25
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    const/4 p1, 0x1

    .line 26
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ButtonView;->setClickable(Z)V

    .line 27
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ButtonView;->setDefaultProperties()V

    return-void
.end method


# virtual methods
.method public getBackgroundColor()I
    .locals 1

    .line 63
    iget v0, p0, Lcz/acrobits/softphone/widget/ButtonView;->mBackgroundColor:I

    return v0
.end method

.method public getRippleColor()I
    .locals 1

    .line 70
    iget v0, p0, Lcz/acrobits/softphone/widget/ButtonView;->mRippleColor:I

    return v0
.end method

.method public makePressedColor()I
    .locals 5

    .line 47
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ButtonView;->getBackgroundColor()I

    move-result v0

    invoke-static {v0}, Landroid/graphics/Color;->alpha(I)I

    move-result v0

    .line 48
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ButtonView;->getBackgroundColor()I

    move-result v1

    invoke-static {v1}, Landroid/graphics/Color;->red(I)I

    move-result v1

    .line 49
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ButtonView;->getBackgroundColor()I

    move-result v2

    invoke-static {v2}, Landroid/graphics/Color;->green(I)I

    move-result v2

    .line 50
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ButtonView;->getBackgroundColor()I

    move-result v3

    invoke-static {v3}, Landroid/graphics/Color;->blue(I)I

    move-result v3

    add-int/lit8 v1, v1, -0x1e

    const/4 v4, 0x0

    .line 51
    invoke-static {v1, v4}, Ljava/lang/Math;->max(II)I

    move-result v1

    add-int/lit8 v2, v2, -0x1e

    .line 52
    invoke-static {v2, v4}, Ljava/lang/Math;->max(II)I

    move-result v2

    add-int/lit8 v3, v3, -0x1e

    .line 53
    invoke-static {v3, v4}, Ljava/lang/Math;->max(II)I

    move-result v3

    .line 55
    invoke-static {v0, v1, v2, v3}, Landroid/graphics/Color;->argb(IIII)I

    move-result v0

    if-nez v0, :cond_0

    const/high16 v0, 0x40000000    # 2.0f

    :cond_0
    return v0
.end method

.method public setBackgroundColor(I)V
    .locals 0

    .line 77
    iput p1, p0, Lcz/acrobits/softphone/widget/ButtonView;->mBackgroundColor:I

    return-void
.end method

.method protected setDefaultProperties()V
    .locals 1

    .line 34
    iget v0, p0, Lcz/acrobits/softphone/widget/ButtonView;->mMinHeight:I

    int-to-float v0, v0

    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/ButtonView;->setMinimumHeight(I)V

    .line 35
    iget v0, p0, Lcz/acrobits/softphone/widget/ButtonView;->mMinWidth:I

    int-to-float v0, v0

    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/ButtonView;->setMinimumWidth(I)V

    return-void
.end method

.method public setRippleColor(I)V
    .locals 0

    .line 84
    iput p1, p0, Lcz/acrobits/softphone/widget/ButtonView;->mRippleColor:I

    return-void
.end method
