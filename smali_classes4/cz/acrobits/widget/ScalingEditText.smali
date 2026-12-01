.class public Lcz/acrobits/widget/ScalingEditText;
.super Landroidx/appcompat/widget/AppCompatEditText;
.source "ScalingEditText.java"


# instance fields
.field private mMinTextSize:F

.field private mOriginalTextSize:F


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 22
    invoke-direct {p0, p1, p2}, Landroidx/appcompat/widget/AppCompatEditText;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 23
    invoke-virtual {p0}, Lcz/acrobits/widget/ScalingEditText;->getTextSize()F

    move-result p1

    float-to-int p1, p1

    int-to-float p1, p1

    iput p1, p0, Lcz/acrobits/widget/ScalingEditText;->mOriginalTextSize:F

    .line 24
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/ali/AndroidMetrics;->getScreenDensity()F

    move-result p1

    const/high16 p2, 0x41400000    # 12.0f

    div-float/2addr p2, p1

    float-to-int p1, p2

    int-to-float p1, p1

    iput p1, p0, Lcz/acrobits/widget/ScalingEditText;->mMinTextSize:F

    .line 25
    new-instance p1, Lcz/acrobits/widget/ScalingEditText$$ExternalSyntheticLambda0;

    invoke-direct {p1, p0}, Lcz/acrobits/widget/ScalingEditText$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/widget/ScalingEditText;)V

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/ScalingEditText;->addTextChangedListener(Landroid/text/TextWatcher;)V

    return-void
.end method


# virtual methods
.method public getMinTextSize()F
    .locals 1

    .line 64
    iget v0, p0, Lcz/acrobits/widget/ScalingEditText;->mMinTextSize:F

    return v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-widget-ScalingEditText(Ljava/lang/String;)V
    .locals 1

    .line 25
    iget p1, p0, Lcz/acrobits/widget/ScalingEditText;->mOriginalTextSize:F

    iget v0, p0, Lcz/acrobits/widget/ScalingEditText;->mMinTextSize:F

    invoke-static {p0, p1, v0}, Lcz/acrobits/widget/ScalingTextView;->resizeText(Landroid/widget/TextView;FF)V

    return-void
.end method

.method protected onSizeChanged(IIII)V
    .locals 0

    .line 48
    invoke-super {p0, p1, p2, p3, p4}, Landroidx/appcompat/widget/AppCompatEditText;->onSizeChanged(IIII)V

    .line 49
    iget p1, p0, Lcz/acrobits/widget/ScalingEditText;->mOriginalTextSize:F

    iget p2, p0, Lcz/acrobits/widget/ScalingEditText;->mMinTextSize:F

    invoke-static {p0, p1, p2}, Lcz/acrobits/widget/ScalingTextView;->resizeText(Landroid/widget/TextView;FF)V

    return-void
.end method

.method public onTextChanged(Ljava/lang/CharSequence;III)V
    .locals 0

    .line 36
    invoke-super {p0, p1, p2, p3, p4}, Landroidx/appcompat/widget/AppCompatEditText;->onTextChanged(Ljava/lang/CharSequence;III)V

    .line 37
    iget p1, p0, Lcz/acrobits/widget/ScalingEditText;->mOriginalTextSize:F

    iget p2, p0, Lcz/acrobits/widget/ScalingEditText;->mMinTextSize:F

    invoke-static {p0, p1, p2}, Lcz/acrobits/widget/ScalingTextView;->resizeText(Landroid/widget/TextView;FF)V

    return-void
.end method

.method public setMinTextSize(F)V
    .locals 1

    .line 56
    iput p1, p0, Lcz/acrobits/widget/ScalingEditText;->mMinTextSize:F

    .line 57
    iget v0, p0, Lcz/acrobits/widget/ScalingEditText;->mOriginalTextSize:F

    invoke-static {p0, v0, p1}, Lcz/acrobits/widget/ScalingTextView;->resizeText(Landroid/widget/TextView;FF)V

    return-void
.end method
