.class public Lcz/acrobits/forms/widget/WrapTextInput;
.super Lcom/google/android/material/textfield/TextInputEditText;
.source "WrapTextInput.java"


# instance fields
.field private mLayoutParams:Landroid/view/ViewGroup$LayoutParams;

.field mOriginalHeight:I

.field mOriginalWidth:I

.field private mPendingBackGround:Landroid/graphics/drawable/Drawable;

.field private mWrapHeight:Z

.field private mWrapWidth:Z


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 36
    invoke-direct {p0, p1}, Lcom/google/android/material/textfield/TextInputEditText;-><init>(Landroid/content/Context;)V

    const/4 p1, -0x5

    .line 27
    iput p1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mOriginalHeight:I

    .line 28
    iput p1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mOriginalWidth:I

    const/4 p1, 0x1

    .line 29
    iput-boolean p1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mWrapWidth:Z

    .line 30
    iput-boolean p1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mWrapHeight:Z

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 43
    invoke-direct {p0, p1, p2}, Lcom/google/android/material/textfield/TextInputEditText;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    const/4 p1, -0x5

    .line 27
    iput p1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mOriginalHeight:I

    .line 28
    iput p1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mOriginalWidth:I

    const/4 p1, 0x1

    .line 29
    iput-boolean p1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mWrapWidth:Z

    .line 30
    iput-boolean p1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mWrapHeight:Z

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 50
    invoke-direct {p0, p1, p2, p3}, Lcom/google/android/material/textfield/TextInputEditText;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    const/4 p1, -0x5

    .line 27
    iput p1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mOriginalHeight:I

    .line 28
    iput p1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mOriginalWidth:I

    const/4 p1, 0x1

    .line 29
    iput-boolean p1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mWrapWidth:Z

    .line 30
    iput-boolean p1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mWrapHeight:Z

    return-void
.end method

.method private wrapTextContent()V
    .locals 4

    .line 94
    iget-object v0, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mLayoutParams:Landroid/view/ViewGroup$LayoutParams;

    if-nez v0, :cond_0

    .line 95
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/WrapTextInput;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mLayoutParams:Landroid/view/ViewGroup$LayoutParams;

    .line 97
    :cond_0
    iget-object v0, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mLayoutParams:Landroid/view/ViewGroup$LayoutParams;

    if-nez v0, :cond_1

    return-void

    .line 100
    :cond_1
    iget v1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mOriginalWidth:I

    const/4 v2, -0x5

    if-ne v1, v2, :cond_2

    .line 101
    iget v0, v0, Landroid/view/ViewGroup$LayoutParams;->width:I

    iput v0, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mOriginalWidth:I

    .line 103
    :cond_2
    iget v0, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mOriginalHeight:I

    if-ne v0, v2, :cond_3

    .line 104
    iget-object v0, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mLayoutParams:Landroid/view/ViewGroup$LayoutParams;

    iget v0, v0, Landroid/view/ViewGroup$LayoutParams;->height:I

    iput v0, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mOriginalHeight:I

    .line 106
    :cond_3
    iget-object v0, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mPendingBackGround:Landroid/graphics/drawable/Drawable;

    if-eqz v0, :cond_4

    .line 108
    invoke-super {p0, v0}, Lcom/google/android/material/textfield/TextInputEditText;->setBackground(Landroid/graphics/drawable/Drawable;)V

    const/4 v0, 0x0

    .line 109
    iput-object v0, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mPendingBackGround:Landroid/graphics/drawable/Drawable;

    .line 112
    :cond_4
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mWrapWidth:Z

    if-eqz v0, :cond_5

    .line 114
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/WrapTextInput;->getPaint()Landroid/text/TextPaint;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/forms/widget/WrapTextInput;->getText()Landroid/text/Editable;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/text/TextPaint;->measureText(Ljava/lang/String;)F

    move-result v0

    .line 115
    iget-object v1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mLayoutParams:Landroid/view/ViewGroup$LayoutParams;

    float-to-double v2, v0

    invoke-static {v2, v3}, Ljava/lang/Math;->ceil(D)D

    move-result-wide v2

    double-to-int v0, v2

    invoke-virtual {p0}, Lcz/acrobits/forms/widget/WrapTextInput;->getTotalPaddingLeft()I

    move-result v2

    add-int/2addr v0, v2

    invoke-virtual {p0}, Lcz/acrobits/forms/widget/WrapTextInput;->getTotalPaddingRight()I

    move-result v2

    add-int/2addr v0, v2

    iput v0, v1, Landroid/view/ViewGroup$LayoutParams;->width:I

    goto :goto_0

    .line 118
    :cond_5
    iget-object v0, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mLayoutParams:Landroid/view/ViewGroup$LayoutParams;

    iget v1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mOriginalWidth:I

    iput v1, v0, Landroid/view/ViewGroup$LayoutParams;->width:I

    .line 120
    :goto_0
    iget-boolean v0, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mWrapHeight:Z

    if-eqz v0, :cond_6

    .line 122
    invoke-virtual {p0}, Lcz/acrobits/forms/widget/WrapTextInput;->getPaint()Landroid/text/TextPaint;

    move-result-object v0

    invoke-virtual {v0}, Landroid/text/TextPaint;->getFontMetrics()Landroid/graphics/Paint$FontMetrics;

    move-result-object v0

    .line 123
    iget-object v1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mLayoutParams:Landroid/view/ViewGroup$LayoutParams;

    iget v2, v0, Landroid/graphics/Paint$FontMetrics;->bottom:F

    iget v0, v0, Landroid/graphics/Paint$FontMetrics;->top:F

    sub-float/2addr v2, v0

    float-to-double v2, v2

    invoke-static {v2, v3}, Ljava/lang/Math;->ceil(D)D

    move-result-wide v2

    double-to-int v0, v2

    invoke-virtual {p0}, Lcz/acrobits/forms/widget/WrapTextInput;->getTotalPaddingTop()I

    move-result v2

    add-int/2addr v0, v2

    invoke-virtual {p0}, Lcz/acrobits/forms/widget/WrapTextInput;->getTotalPaddingBottom()I

    move-result v2

    add-int/2addr v0, v2

    iput v0, v1, Landroid/view/ViewGroup$LayoutParams;->height:I

    goto :goto_1

    .line 126
    :cond_6
    iget-object v0, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mLayoutParams:Landroid/view/ViewGroup$LayoutParams;

    iget v1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mOriginalHeight:I

    iput v1, v0, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 128
    :goto_1
    iget-object v0, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mLayoutParams:Landroid/view/ViewGroup$LayoutParams;

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/widget/WrapTextInput;->setLayoutParams(Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method


# virtual methods
.method protected onMeasure(II)V
    .locals 0

    .line 75
    invoke-super {p0, p1, p2}, Lcom/google/android/material/textfield/TextInputEditText;->onMeasure(II)V

    .line 76
    invoke-direct {p0}, Lcz/acrobits/forms/widget/WrapTextInput;->wrapTextContent()V

    return-void
.end method

.method protected onTextChanged(Ljava/lang/CharSequence;III)V
    .locals 0

    .line 58
    invoke-super {p0, p1, p2, p3, p4}, Lcom/google/android/material/textfield/TextInputEditText;->onTextChanged(Ljava/lang/CharSequence;III)V

    .line 59
    invoke-direct {p0}, Lcz/acrobits/forms/widget/WrapTextInput;->wrapTextContent()V

    return-void
.end method

.method public setBackground(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 84
    instance-of v0, p1, Landroid/graphics/drawable/InsetDrawable;

    if-nez v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mLayoutParams:Landroid/view/ViewGroup$LayoutParams;

    if-eqz v0, :cond_0

    goto :goto_0

    .line 87
    :cond_0
    iput-object p1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mPendingBackGround:Landroid/graphics/drawable/Drawable;

    goto :goto_1

    .line 85
    :cond_1
    :goto_0
    invoke-super {p0, p1}, Lcom/google/android/material/textfield/TextInputEditText;->setBackground(Landroid/graphics/drawable/Drawable;)V

    :goto_1
    return-void
.end method

.method public setWrap(ZZ)V
    .locals 0

    .line 66
    iput-boolean p1, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mWrapWidth:Z

    .line 67
    iput-boolean p2, p0, Lcz/acrobits/forms/widget/WrapTextInput;->mWrapHeight:Z

    return-void
.end method
