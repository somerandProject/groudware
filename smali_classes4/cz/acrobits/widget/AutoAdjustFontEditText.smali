.class public Lcz/acrobits/widget/AutoAdjustFontEditText;
.super Landroidx/appcompat/widget/AppCompatEditText;
.source "AutoAdjustFontEditText.java"


# instance fields
.field private mLongPressed:Z

.field private mMaxTextSize:F

.field private mMinTextSize:F

.field private mTextHeightCoefficient:F


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 28
    invoke-direct {p0, p1}, Landroidx/appcompat/widget/AppCompatEditText;-><init>(Landroid/content/Context;)V

    const p1, 0x3f4ccccd    # 0.8f

    .line 19
    iput p1, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mTextHeightCoefficient:F

    const/high16 p1, 0x40000000    # 2.0f

    .line 20
    iput p1, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mMinTextSize:F

    const/high16 p1, 0x43480000    # 200.0f

    .line 21
    iput p1, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mMaxTextSize:F

    const/4 p1, 0x0

    .line 22
    iput-boolean p1, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mLongPressed:Z

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    const/4 v0, 0x0

    .line 35
    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/widget/AutoAdjustFontEditText;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 2

    .line 43
    invoke-direct {p0, p1, p2, p3}, Landroidx/appcompat/widget/AppCompatEditText;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    const v0, 0x3f4ccccd    # 0.8f

    .line 19
    iput v0, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mTextHeightCoefficient:F

    const/high16 v0, 0x40000000    # 2.0f

    .line 20
    iput v0, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mMinTextSize:F

    const/high16 v0, 0x43480000    # 200.0f

    .line 21
    iput v0, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mMaxTextSize:F

    const/4 v0, 0x0

    .line 22
    iput-boolean v0, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mLongPressed:Z

    .line 44
    sget-object v1, Lcz/acrobits/gui/R$styleable;->AutoAdjustFont:[I

    invoke-virtual {p1, p2, v1, p3, v0}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[III)Landroid/content/res/TypedArray;

    move-result-object p1

    .line 46
    sget p2, Lcz/acrobits/gui/R$styleable;->AutoAdjustFont_heightCoefficient:I

    iget p3, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mTextHeightCoefficient:F

    invoke-virtual {p1, p2, p3}, Landroid/content/res/TypedArray;->getFloat(IF)F

    move-result p2

    iput p2, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mTextHeightCoefficient:F

    .line 48
    sget p2, Lcz/acrobits/gui/R$styleable;->AutoAdjustFont_minTextSize:I

    iget p3, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mMinTextSize:F

    invoke-virtual {p1, p2, p3}, Landroid/content/res/TypedArray;->getDimension(IF)F

    move-result p2

    iput p2, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mMinTextSize:F

    .line 50
    new-instance p2, Lcz/acrobits/widget/AutoAdjustFontEditText$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/widget/AutoAdjustFontEditText$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/widget/AutoAdjustFontEditText;)V

    invoke-virtual {p0, p2}, Lcz/acrobits/widget/AutoAdjustFontEditText;->setOnLongClickListener(Landroid/view/View$OnLongClickListener;)V

    .line 55
    invoke-virtual {p1}, Landroid/content/res/TypedArray;->recycle()V

    return-void
.end method


# virtual methods
.method public getMaxTextSize()F
    .locals 1

    .line 111
    iget v0, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mMaxTextSize:F

    return v0
.end method

.method public getMinTextSize()F
    .locals 1

    .line 93
    iget v0, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mMinTextSize:F

    return v0
.end method

.method public getTextHeightCoefficient()F
    .locals 1

    .line 75
    iget v0, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mTextHeightCoefficient:F

    return v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-widget-AutoAdjustFontEditText(Landroid/view/View;)Z
    .locals 0

    const/4 p1, 0x1

    .line 51
    iput-boolean p1, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mLongPressed:Z

    const/4 p1, 0x0

    return p1
.end method

.method protected onMeasure(II)V
    .locals 4

    .line 127
    invoke-static {p1}, Landroid/view/View$MeasureSpec;->getSize(I)I

    move-result v0

    invoke-virtual {p0}, Lcz/acrobits/widget/AutoAdjustFontEditText;->getPaddingLeft()I

    move-result v1

    sub-int/2addr v0, v1

    invoke-virtual {p0}, Lcz/acrobits/widget/AutoAdjustFontEditText;->getPaddingRight()I

    move-result v1

    sub-int/2addr v0, v1

    .line 128
    invoke-static {p2}, Landroid/view/View$MeasureSpec;->getSize(I)I

    move-result v1

    int-to-float v1, v1

    iget v2, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mTextHeightCoefficient:F

    mul-float/2addr v1, v2

    float-to-int v1, v1

    iget v2, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mMinTextSize:F

    iget v3, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mMaxTextSize:F

    .line 126
    invoke-static {p0, v0, v1, v2, v3}, Lcz/acrobits/util/TextUtil;->adjustTextViewFontSize(Landroid/widget/TextView;IIFF)V

    .line 130
    invoke-super {p0, p1, p2}, Landroidx/appcompat/widget/AppCompatEditText;->onMeasure(II)V

    return-void
.end method

.method public setLongPressed(Z)V
    .locals 0

    .line 118
    iput-boolean p1, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mLongPressed:Z

    return-void
.end method

.method public setMaxTextSize(F)V
    .locals 0

    .line 104
    iput p1, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mMaxTextSize:F

    return-void
.end method

.method public setMinTextSize(F)V
    .locals 0

    .line 86
    iput p1, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mMinTextSize:F

    return-void
.end method

.method public setTextHeightCoefficient(F)V
    .locals 0

    .line 68
    iput p1, p0, Lcz/acrobits/widget/AutoAdjustFontEditText;->mTextHeightCoefficient:F

    return-void
.end method
