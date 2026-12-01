.class public Lcz/acrobits/widget/ScalingTextView;
.super Landroidx/appcompat/widget/AppCompatTextView;
.source "ScalingTextView.java"


# instance fields
.field private mMinTextSize:F

.field private mOriginalTextSize:F


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 25
    invoke-direct {p0, p1, p2}, Landroidx/appcompat/widget/AppCompatTextView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 26
    invoke-virtual {p0}, Lcz/acrobits/widget/ScalingTextView;->getTextSize()F

    move-result p1

    float-to-int p1, p1

    int-to-float p1, p1

    iput p1, p0, Lcz/acrobits/widget/ScalingTextView;->mOriginalTextSize:F

    .line 27
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/ali/AndroidMetrics;->getScreenDensity()F

    move-result p1

    const/high16 p2, 0x41400000    # 12.0f

    div-float/2addr p2, p1

    iput p2, p0, Lcz/acrobits/widget/ScalingTextView;->mMinTextSize:F

    return-void
.end method

.method public static resizeText(Landroid/widget/TextView;FF)V
    .locals 4

    .line 36
    invoke-virtual {p0}, Landroid/widget/TextView;->getPaint()Landroid/text/TextPaint;

    move-result-object v0

    .line 37
    invoke-virtual {p0}, Landroid/widget/TextView;->getWidth()I

    move-result v1

    if-nez v1, :cond_0

    return-void

    :cond_0
    const/4 v2, 0x0

    .line 39
    invoke-virtual {p0, v2, p1}, Landroid/widget/TextView;->setTextSize(IF)V

    int-to-float v1, v1

    .line 40
    invoke-virtual {p0}, Landroid/widget/TextView;->getText()Ljava/lang/CharSequence;

    move-result-object v3

    invoke-interface {v3}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v0, v3}, Landroid/graphics/Paint;->measureText(Ljava/lang/String;)F

    move-result v0

    div-float/2addr v1, v0

    const/high16 v0, 0x3f800000    # 1.0f

    cmpg-float v0, v1, v0

    if-gtz v0, :cond_1

    mul-float/2addr p1, v1

    .line 43
    invoke-static {p2, p1}, Ljava/lang/Math;->max(FF)F

    move-result p1

    .line 42
    invoke-virtual {p0, v2, p1}, Landroid/widget/TextView;->setTextSize(IF)V

    :cond_1
    return-void
.end method


# virtual methods
.method public getMinTextSize()F
    .locals 1

    .line 81
    iget v0, p0, Lcz/acrobits/widget/ScalingTextView;->mMinTextSize:F

    return v0
.end method

.method protected onSizeChanged(IIII)V
    .locals 0

    .line 66
    invoke-super {p0, p1, p2, p3, p4}, Landroidx/appcompat/widget/AppCompatTextView;->onSizeChanged(IIII)V

    .line 67
    iget p1, p0, Lcz/acrobits/widget/ScalingTextView;->mOriginalTextSize:F

    iget p2, p0, Lcz/acrobits/widget/ScalingTextView;->mMinTextSize:F

    invoke-static {p0, p1, p2}, Lcz/acrobits/widget/ScalingTextView;->resizeText(Landroid/widget/TextView;FF)V

    return-void
.end method

.method protected onTextChanged(Ljava/lang/CharSequence;III)V
    .locals 0

    .line 54
    invoke-super {p0, p1, p2, p3, p4}, Landroidx/appcompat/widget/AppCompatTextView;->onTextChanged(Ljava/lang/CharSequence;III)V

    .line 55
    iget p1, p0, Lcz/acrobits/widget/ScalingTextView;->mOriginalTextSize:F

    iget p2, p0, Lcz/acrobits/widget/ScalingTextView;->mMinTextSize:F

    invoke-static {p0, p1, p2}, Lcz/acrobits/widget/ScalingTextView;->resizeText(Landroid/widget/TextView;FF)V

    return-void
.end method

.method public setMinTextSize(F)V
    .locals 0

    .line 74
    iput p1, p0, Lcz/acrobits/widget/ScalingTextView;->mMinTextSize:F

    return-void
.end method
