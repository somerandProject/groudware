.class public Lcz/acrobits/widget/AutoAdjustFontTextView;
.super Landroidx/appcompat/widget/AppCompatTextView;
.source "AutoAdjustFontTextView.java"


# instance fields
.field private mMaxTextSize:F

.field private mMeasuring:Z

.field private mMinTextSize:F

.field private mTextHeightCoefficient:F


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 28
    invoke-direct {p0, p1}, Landroidx/appcompat/widget/AppCompatTextView;-><init>(Landroid/content/Context;)V

    const p1, 0x3f4ccccd    # 0.8f

    .line 18
    iput p1, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mTextHeightCoefficient:F

    const/high16 p1, 0x40000000    # 2.0f

    .line 19
    iput p1, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMinTextSize:F

    const/high16 p1, 0x43480000    # 200.0f

    .line 20
    iput p1, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMaxTextSize:F

    const/4 p1, 0x0

    .line 22
    iput-boolean p1, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMeasuring:Z

    .line 30
    invoke-virtual {p0, p1}, Lcz/acrobits/widget/AutoAdjustFontTextView;->setIncludeFontPadding(Z)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    const/4 v0, 0x0

    .line 37
    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/widget/AutoAdjustFontTextView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 3

    .line 46
    invoke-direct {p0, p1, p2, p3}, Landroidx/appcompat/widget/AppCompatTextView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    const v0, 0x3f4ccccd    # 0.8f

    .line 18
    iput v0, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mTextHeightCoefficient:F

    const/high16 v0, 0x40000000    # 2.0f

    .line 19
    iput v0, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMinTextSize:F

    const/high16 v0, 0x43480000    # 200.0f

    .line 20
    iput v0, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMaxTextSize:F

    const/4 v0, 0x0

    .line 22
    iput-boolean v0, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMeasuring:Z

    .line 48
    invoke-virtual {p0, v0}, Lcz/acrobits/widget/AutoAdjustFontTextView;->setIncludeFontPadding(Z)V

    const/4 v1, 0x0

    .line 51
    :try_start_0
    sget-object v2, Lcz/acrobits/gui/R$styleable;->AutoAdjustFont:[I

    .line 52
    invoke-virtual {p1, p2, v2, p3, v0}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[III)Landroid/content/res/TypedArray;

    move-result-object v1

    .line 53
    sget p1, Lcz/acrobits/gui/R$styleable;->AutoAdjustFont_heightCoefficient:I

    iget p2, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mTextHeightCoefficient:F

    invoke-virtual {v1, p1, p2}, Landroid/content/res/TypedArray;->getFloat(IF)F

    move-result p1

    iput p1, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mTextHeightCoefficient:F

    .line 55
    sget p1, Lcz/acrobits/gui/R$styleable;->AutoAdjustFont_minTextSize:I

    iget p2, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMinTextSize:F

    invoke-virtual {v1, p1, p2}, Landroid/content/res/TypedArray;->getDimension(IF)F

    move-result p1

    iput p1, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMinTextSize:F

    .line 56
    sget p1, Lcz/acrobits/gui/R$styleable;->AutoAdjustFont_maxTextSize:I

    iget p2, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMaxTextSize:F

    invoke-virtual {v1, p1, p2}, Landroid/content/res/TypedArray;->getDimension(IF)F

    move-result p1

    iput p1, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMaxTextSize:F
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz v1, :cond_0

    .line 59
    invoke-virtual {v1}, Landroid/content/res/TypedArray;->recycle()V

    :cond_0
    return-void

    :catchall_0
    move-exception p1

    if-eqz v1, :cond_1

    invoke-virtual {v1}, Landroid/content/res/TypedArray;->recycle()V

    .line 60
    :cond_1
    throw p1
.end method


# virtual methods
.method public getMaxTextSize()F
    .locals 1

    .line 130
    iget v0, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMaxTextSize:F

    return v0
.end method

.method public getMinTextSize()F
    .locals 1

    .line 123
    iget v0, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMinTextSize:F

    return v0
.end method

.method public getTextHeightCoefficient()F
    .locals 1

    .line 116
    iget v0, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mTextHeightCoefficient:F

    return v0
.end method

.method protected onMeasure(II)V
    .locals 5

    const/4 v0, 0x1

    const/4 v1, 0x0

    .line 71
    :try_start_0
    iput-boolean v0, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMeasuring:Z

    .line 73
    invoke-static {p1}, Landroid/view/View$MeasureSpec;->getSize(I)I

    move-result v0

    invoke-virtual {p0}, Lcz/acrobits/widget/AutoAdjustFontTextView;->getPaddingLeft()I

    move-result v2

    sub-int/2addr v0, v2

    invoke-virtual {p0}, Lcz/acrobits/widget/AutoAdjustFontTextView;->getPaddingRight()I

    move-result v2

    sub-int/2addr v0, v2

    .line 74
    invoke-static {p2}, Landroid/view/View$MeasureSpec;->getSize(I)I

    move-result v2

    int-to-float v2, v2

    iget v3, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mTextHeightCoefficient:F

    mul-float/2addr v2, v3

    float-to-int v2, v2

    iget v3, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMinTextSize:F

    iget v4, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMaxTextSize:F

    .line 72
    invoke-static {p0, v0, v2, v3, v4}, Lcz/acrobits/util/TextUtil;->adjustTextViewFontSize(Landroid/widget/TextView;IIFF)V

    .line 76
    invoke-super {p0, p1, p2}, Landroidx/appcompat/widget/AppCompatTextView;->onMeasure(II)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 80
    iput-boolean v1, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMeasuring:Z

    return-void

    :catchall_0
    move-exception p1

    iput-boolean v1, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMeasuring:Z

    .line 81
    throw p1
.end method

.method public setMaxTextSize(F)V
    .locals 0

    .line 151
    iput p1, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMaxTextSize:F

    return-void
.end method

.method public setMinTextSize(F)V
    .locals 0

    .line 144
    iput p1, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMinTextSize:F

    return-void
.end method

.method public setText(Ljava/lang/CharSequence;Landroid/widget/TextView$BufferType;)V
    .locals 0

    .line 92
    sget-object p2, Landroid/widget/TextView$BufferType;->SPANNABLE:Landroid/widget/TextView$BufferType;

    invoke-super {p0, p1, p2}, Landroidx/appcompat/widget/AppCompatTextView;->setText(Ljava/lang/CharSequence;Landroid/widget/TextView$BufferType;)V

    return-void
.end method

.method public setTextHeightCoefficient(F)V
    .locals 0

    .line 137
    iput p1, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mTextHeightCoefficient:F

    return-void
.end method

.method public setTextSize(IF)V
    .locals 1

    .line 100
    invoke-super {p0, p1, p2}, Landroidx/appcompat/widget/AppCompatTextView;->setTextSize(IF)V

    .line 101
    invoke-virtual {p0}, Lcz/acrobits/widget/AutoAdjustFontTextView;->getLayout()Landroid/text/Layout;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 104
    invoke-virtual {p1}, Landroid/text/Layout;->getWidth()I

    move-result p2

    add-int/lit8 p2, p2, 0x1

    invoke-virtual {p1, p2}, Landroid/text/Layout;->increaseWidthTo(I)V

    .line 106
    :cond_0
    iget-boolean p1, p0, Lcz/acrobits/widget/AutoAdjustFontTextView;->mMeasuring:Z

    if-nez p1, :cond_1

    .line 107
    invoke-virtual {p0}, Lcz/acrobits/widget/AutoAdjustFontTextView;->getWidth()I

    move-result p1

    const/high16 p2, 0x40000000    # 2.0f

    invoke-static {p1, p2}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result p1

    .line 108
    invoke-virtual {p0}, Lcz/acrobits/widget/AutoAdjustFontTextView;->getHeight()I

    move-result v0

    invoke-static {v0, p2}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result p2

    .line 107
    invoke-super {p0, p1, p2}, Landroidx/appcompat/widget/AppCompatTextView;->measure(II)V

    :cond_1
    return-void
.end method
