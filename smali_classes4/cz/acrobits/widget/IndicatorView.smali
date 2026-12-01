.class public Lcz/acrobits/widget/IndicatorView;
.super Landroid/view/ViewGroup;
.source "IndicatorView.java"

# interfaces
.implements Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;


# static fields
.field private static final ELEVATION_IN_DP:I

.field private static final PADDING_IN_DP:I

.field private static final SEPARATION_IN_DP:I


# instance fields
.field private mIndicatorDrawable:Lcz/acrobits/drawable/IndicatorDrawable;

.field private mNumberIndicator:Landroid/widget/TextView;

.field private mSeparation:I

.field private mSize:I


# direct methods
.method static bridge synthetic -$$Nest$fgetmIndicatorDrawable(Lcz/acrobits/widget/IndicatorView;)Lcz/acrobits/drawable/IndicatorDrawable;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/widget/IndicatorView;->mIndicatorDrawable:Lcz/acrobits/drawable/IndicatorDrawable;

    return-object p0
.end method

.method static constructor <clinit>()V
    .locals 1

    const/high16 v0, 0x40800000    # 4.0f

    .line 33
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    sput v0, Lcz/acrobits/widget/IndicatorView;->PADDING_IN_DP:I

    const/high16 v0, 0x41000000    # 8.0f

    .line 34
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    sput v0, Lcz/acrobits/widget/IndicatorView;->ELEVATION_IN_DP:I

    const/high16 v0, 0x41f00000    # 30.0f

    .line 35
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    sput v0, Lcz/acrobits/widget/IndicatorView;->SEPARATION_IN_DP:I

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const/4 v0, 0x0

    .line 45
    invoke-direct {p0, p1, v0}, Lcz/acrobits/widget/IndicatorView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    const/4 v0, 0x0

    .line 52
    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/widget/IndicatorView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 1

    const-string v0, "0"

    .line 60
    invoke-direct {p0, p1, p2, p3, v0}, Lcz/acrobits/widget/IndicatorView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;ILjava/lang/String;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;ILjava/lang/String;)V
    .locals 1

    .line 68
    invoke-direct {p0, p1, p2, p3}, Landroid/view/ViewGroup;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 70
    sget-object p3, Lcz/acrobits/gui/R$styleable;->Slider:[I

    invoke-virtual {p1, p2, p3}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[I)Landroid/content/res/TypedArray;

    move-result-object p2

    .line 74
    :try_start_0
    sget p3, Lcz/acrobits/widget/IndicatorView;->PADDING_IN_DP:I

    mul-int/lit8 p3, p3, 0x2

    .line 76
    new-instance v0, Landroid/widget/TextView;

    invoke-direct {v0, p1}, Landroid/widget/TextView;-><init>(Landroid/content/Context;)V

    iput-object v0, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    .line 77
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setTypeface(Landroid/graphics/Typeface;)V

    .line 78
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    const/4 v0, -0x1

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setTextColor(I)V

    .line 79
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    const/4 v0, 0x0

    invoke-virtual {p1, p3, v0, p3, v0}, Landroid/widget/TextView;->setPadding(IIII)V

    .line 80
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    const/16 v0, 0x11

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setGravity(I)V

    .line 81
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    invoke-virtual {p1, p4}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 82
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setSingleLine(Z)V

    .line 83
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    const/4 v0, 0x4

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setVisibility(I)V

    .line 85
    sget-object p1, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    iget-object v0, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    invoke-virtual {p1, v0}, Lcz/acrobits/util/ViewUtil$Api23;->setLocaleTextDirection(Landroid/widget/TextView;)V

    .line 87
    invoke-virtual {p0, p3, p3, p3, p3}, Lcz/acrobits/widget/IndicatorView;->setPadding(IIII)V

    .line 89
    invoke-virtual {p0, p4}, Lcz/acrobits/widget/IndicatorView;->resetSizes(Ljava/lang/String;)V

    .line 91
    sget p1, Lcz/acrobits/widget/IndicatorView;->SEPARATION_IN_DP:I

    iput p1, p0, Lcz/acrobits/widget/IndicatorView;->mSeparation:I

    .line 92
    sget p1, Lcz/acrobits/drawable/HandleDrawable;->DEFAULT_SIZE_IN_DP:I

    .line 93
    sget p4, Lcz/acrobits/gui/R$styleable;->Slider_s_indicatorColor:I

    invoke-virtual {p2, p4}, Landroid/content/res/TypedArray;->getColorStateList(I)Landroid/content/res/ColorStateList;

    move-result-object p4

    if-nez p4, :cond_0

    const p4, -0xff6978

    .line 95
    invoke-static {p4}, Landroid/content/res/ColorStateList;->valueOf(I)Landroid/content/res/ColorStateList;

    move-result-object p4

    .line 96
    :cond_0
    new-instance v0, Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-direct {v0, p4, p1}, Lcz/acrobits/drawable/IndicatorDrawable;-><init>(Landroid/content/res/ColorStateList;I)V

    iput-object v0, p0, Lcz/acrobits/widget/IndicatorView;->mIndicatorDrawable:Lcz/acrobits/drawable/IndicatorDrawable;

    .line 97
    invoke-virtual {v0, p0}, Lcz/acrobits/drawable/IndicatorDrawable;->setCallback(Landroid/graphics/drawable/Drawable$Callback;)V

    .line 98
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorView;->mIndicatorDrawable:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-virtual {p1, p0}, Lcz/acrobits/drawable/IndicatorDrawable;->setOnIndicatorTransitionListener(Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;)V

    .line 99
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorView;->mIndicatorDrawable:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-virtual {p1, p3}, Lcz/acrobits/drawable/IndicatorDrawable;->setExternalOffset(I)V

    .line 102
    sget p1, Lcz/acrobits/gui/R$styleable;->Slider_s_indicatorElevation:I

    sget p3, Lcz/acrobits/widget/IndicatorView;->ELEVATION_IN_DP:I

    int-to-float p3, p3

    invoke-virtual {p2, p1, p3}, Landroid/content/res/TypedArray;->getDimension(IF)F

    move-result p1

    .line 103
    invoke-virtual {p0, p1}, Lcz/acrobits/widget/IndicatorView;->setElevation(F)V

    .line 104
    new-instance p1, Lcz/acrobits/widget/IndicatorView$1;

    invoke-direct {p1, p0}, Lcz/acrobits/widget/IndicatorView$1;-><init>(Lcz/acrobits/widget/IndicatorView;)V

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/IndicatorView;->setOutlineProvider(Landroid/view/ViewOutlineProvider;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz p2, :cond_1

    .line 119
    invoke-virtual {p2}, Landroid/content/res/TypedArray;->recycle()V

    :cond_1
    return-void

    :catchall_0
    move-exception p1

    if-eqz p2, :cond_2

    invoke-virtual {p2}, Landroid/content/res/TypedArray;->recycle()V

    .line 120
    :cond_2
    throw p1
.end method


# virtual methods
.method public animationEnd()V
    .locals 2

    .line 187
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorView;->mIndicatorDrawable:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-virtual {v0}, Lcz/acrobits/drawable/IndicatorDrawable;->stop()V

    .line 188
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    const/4 v1, 0x4

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 189
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorView;->mIndicatorDrawable:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-virtual {v0}, Lcz/acrobits/drawable/IndicatorDrawable;->animateToNormalState()V

    return-void
.end method

.method public animationStart()V
    .locals 1

    .line 179
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorView;->mIndicatorDrawable:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-virtual {v0}, Lcz/acrobits/drawable/IndicatorDrawable;->stop()V

    .line 180
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorView;->mIndicatorDrawable:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-virtual {v0}, Lcz/acrobits/drawable/IndicatorDrawable;->animateToPressedState()V

    return-void
.end method

.method protected dispatchDraw(Landroid/graphics/Canvas;)V
    .locals 1

    .line 128
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorView;->mIndicatorDrawable:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-virtual {v0, p1}, Lcz/acrobits/drawable/IndicatorDrawable;->draw(Landroid/graphics/Canvas;)V

    .line 129
    invoke-super {p0, p1}, Landroid/view/ViewGroup;->dispatchDraw(Landroid/graphics/Canvas;)V

    return-void
.end method

.method public getValue()Ljava/lang/CharSequence;
    .locals 1

    .line 203
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    invoke-virtual {v0}, Landroid/widget/TextView;->getText()Ljava/lang/CharSequence;

    move-result-object v0

    return-object v0
.end method

.method protected onAttachedToWindow()V
    .locals 0

    .line 170
    invoke-super {p0}, Landroid/view/ViewGroup;->onAttachedToWindow()V

    .line 172
    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorView;->animationStart()V

    return-void
.end method

.method protected onDetachedFromWindow()V
    .locals 1

    .line 253
    invoke-super {p0}, Landroid/view/ViewGroup;->onDetachedFromWindow()V

    .line 254
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorView;->mIndicatorDrawable:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-virtual {v0}, Lcz/acrobits/drawable/IndicatorDrawable;->stop()V

    return-void
.end method

.method protected onLayout(ZIIII)V
    .locals 2

    .line 149
    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorView;->getPaddingLeft()I

    move-result p1

    .line 150
    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorView;->getPaddingTop()I

    move-result p2

    .line 151
    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorView;->getWidth()I

    move-result p3

    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorView;->getPaddingRight()I

    move-result p4

    sub-int/2addr p3, p4

    .line 152
    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorView;->getHeight()I

    move-result p4

    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorView;->getPaddingBottom()I

    move-result p5

    sub-int/2addr p4, p5

    .line 153
    iget-object p5, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    iget v0, p0, Lcz/acrobits/widget/IndicatorView;->mSize:I

    add-int v1, p1, v0

    add-int/2addr v0, p2

    invoke-virtual {p5, p1, p2, v1, v0}, Landroid/widget/TextView;->layout(IIII)V

    .line 154
    iget-object p5, p0, Lcz/acrobits/widget/IndicatorView;->mIndicatorDrawable:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-virtual {p5, p1, p2, p3, p4}, Lcz/acrobits/drawable/IndicatorDrawable;->setBounds(IIII)V

    return-void
.end method

.method protected onMeasure(II)V
    .locals 2

    .line 137
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/widget/IndicatorView;->measureChildren(II)V

    .line 138
    iget p1, p0, Lcz/acrobits/widget/IndicatorView;->mSize:I

    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorView;->getPaddingLeft()I

    move-result p2

    add-int/2addr p1, p2

    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorView;->getPaddingRight()I

    move-result p2

    add-int/2addr p1, p2

    .line 139
    iget p2, p0, Lcz/acrobits/widget/IndicatorView;->mSize:I

    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorView;->getPaddingTop()I

    move-result v0

    add-int/2addr p2, v0

    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorView;->getPaddingBottom()I

    move-result v0

    add-int/2addr p2, v0

    .line 140
    iget v0, p0, Lcz/acrobits/widget/IndicatorView;->mSize:I

    int-to-float v0, v0

    const v1, 0x3ed1eb85    # 0.41f

    mul-float/2addr v0, v1

    float-to-int v0, v0

    div-int/lit8 v0, v0, 0x2

    add-int/2addr p2, v0

    .line 141
    iget v0, p0, Lcz/acrobits/widget/IndicatorView;->mSeparation:I

    add-int/2addr p2, v0

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/widget/IndicatorView;->setMeasuredDimension(II)V

    return-void
.end method

.method public onTransitionEnd()V
    .locals 1

    .line 244
    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorView;->getParent()Landroid/view/ViewParent;

    move-result-object v0

    instance-of v0, v0, Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;

    if-eqz v0, :cond_0

    .line 245
    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorView;->getParent()Landroid/view/ViewParent;

    move-result-object v0

    check-cast v0, Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;

    invoke-interface {v0}, Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;->onTransitionEnd()V

    :cond_0
    return-void
.end method

.method public onTransitionStart()V
    .locals 2

    .line 234
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 235
    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorView;->getParent()Landroid/view/ViewParent;

    move-result-object v0

    instance-of v0, v0, Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;

    if-eqz v0, :cond_0

    .line 236
    invoke-virtual {p0}, Lcz/acrobits/widget/IndicatorView;->getParent()Landroid/view/ViewParent;

    move-result-object v0

    check-cast v0, Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;

    invoke-interface {v0}, Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;->onTransitionStart()V

    :cond_0
    return-void
.end method

.method public resetSizes(Ljava/lang/String;)V
    .locals 5

    .line 217
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/AndroidMetrics;->getMetricsWidthPixels()I

    move-result v0

    .line 218
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/ali/AndroidMetrics;->getMetricsHeightPixels()I

    move-result v1

    .line 219
    iget-object v2, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    const/4 v4, 0x0

    aput-object p1, v3, v4

    const-string p1, "-%s"

    invoke-static {p1, v3}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    const/high16 p1, -0x80000000

    .line 221
    invoke-static {v0, p1}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result v0

    .line 222
    invoke-static {v1, p1}, Landroid/view/View$MeasureSpec;->makeMeasureSpec(II)I

    move-result p1

    .line 223
    iget-object v1, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    invoke-virtual {v1, v0, p1}, Landroid/widget/TextView;->measure(II)V

    .line 224
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    invoke-virtual {p1}, Landroid/widget/TextView;->getMeasuredWidth()I

    move-result p1

    iget-object v0, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    invoke-virtual {v0}, Landroid/widget/TextView;->getMeasuredHeight()I

    move-result v0

    invoke-static {p1, v0}, Ljava/lang/Math;->max(II)I

    move-result p1

    iput p1, p0, Lcz/acrobits/widget/IndicatorView;->mSize:I

    .line 225
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/IndicatorView;->removeView(Landroid/view/View;)V

    .line 226
    iget-object p1, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    new-instance v0, Landroid/widget/FrameLayout$LayoutParams;

    iget v1, p0, Lcz/acrobits/widget/IndicatorView;->mSize:I

    const v2, 0x800033

    invoke-direct {v0, v1, v1, v2}, Landroid/widget/FrameLayout$LayoutParams;-><init>(III)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/widget/IndicatorView;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    return-void
.end method

.method public setColors(II)V
    .locals 1

    .line 210
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorView;->mIndicatorDrawable:Lcz/acrobits/drawable/IndicatorDrawable;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/drawable/IndicatorDrawable;->setColors(II)V

    return-void
.end method

.method public setValue(Ljava/lang/CharSequence;)V
    .locals 1

    .line 196
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorView;->mNumberIndicator:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method protected verifyDrawable(Landroid/graphics/drawable/Drawable;)Z
    .locals 1

    .line 162
    iget-object v0, p0, Lcz/acrobits/widget/IndicatorView;->mIndicatorDrawable:Lcz/acrobits/drawable/IndicatorDrawable;

    if-eq p1, v0, :cond_1

    invoke-super {p0, p1}, Landroid/view/ViewGroup;->verifyDrawable(Landroid/graphics/drawable/Drawable;)Z

    move-result p1

    if-eqz p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 p1, 0x1

    :goto_1
    return p1
.end method
