.class public Lcz/acrobits/softphone/message/data/TypingProgressView;
.super Landroid/view/View;
.source "TypingProgressView.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/data/TypingProgressView$BounceAnimation;
    }
.end annotation


# static fields
.field private static final DEF_COUNT:I = 0xa

.field private static final DEF_TIMEOUT:I = 0x1f4

.field private static final MAX_COUNT:I = 0x64

.field private static final MAX_TIMEOUT:I = 0xbb8

.field private static final MIN_COUNT:I = 0x1

.field private static final MIN_TIMEOUT:I = 0x64


# instance fields
.field private mBigDotRadius:I

.field private mDotColor:I

.field private mDotCount:I

.field private mDotPosition:I

.field private mDotRadius:I

.field private mDotStep:I

.field private mPaint:Landroid/graphics/Paint;

.field private mTimeout:I


# direct methods
.method static bridge synthetic -$$Nest$fgetmDotCount(Lcz/acrobits/softphone/message/data/TypingProgressView;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotCount:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmDotPosition(Lcz/acrobits/softphone/message/data/TypingProgressView;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotPosition:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fputmDotPosition(Lcz/acrobits/softphone/message/data/TypingProgressView;I)V
    .locals 0

    iput p1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotPosition:I

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 50
    invoke-direct {p0, p1}, Landroid/view/View;-><init>(Landroid/content/Context;)V

    const/16 p1, 0x14

    .line 23
    iput p1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotStep:I

    const/4 p1, 0x4

    .line 26
    iput p1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotRadius:I

    const/4 p1, 0x6

    .line 29
    iput p1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mBigDotRadius:I

    const/16 p1, 0xa

    .line 37
    iput p1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotCount:I

    const/16 p1, 0x1f4

    .line 42
    iput p1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mTimeout:I

    .line 44
    sget p1, Lcz/acrobits/gui/softphone/R$color;->cardview_dark_background:I

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotColor:I

    .line 51
    invoke-direct {p0}, Lcz/acrobits/softphone/message/data/TypingProgressView;->initDotSize()V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    .line 58
    invoke-direct {p0, p1, p2}, Landroid/view/View;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    const/16 v0, 0x14

    .line 23
    iput v0, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotStep:I

    const/4 v0, 0x4

    .line 26
    iput v0, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotRadius:I

    const/4 v0, 0x6

    .line 29
    iput v0, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mBigDotRadius:I

    const/16 v0, 0xa

    .line 37
    iput v0, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotCount:I

    const/16 v0, 0x1f4

    .line 42
    iput v0, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mTimeout:I

    .line 44
    sget v0, Lcz/acrobits/gui/softphone/R$color;->cardview_dark_background:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotColor:I

    .line 59
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/data/TypingProgressView;->applyAttrs(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 60
    invoke-direct {p0}, Lcz/acrobits/softphone/message/data/TypingProgressView;->initDotSize()V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 67
    invoke-direct {p0, p1, p2, p3}, Landroid/view/View;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    const/16 p3, 0x14

    .line 23
    iput p3, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotStep:I

    const/4 p3, 0x4

    .line 26
    iput p3, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotRadius:I

    const/4 p3, 0x6

    .line 29
    iput p3, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mBigDotRadius:I

    const/16 p3, 0xa

    .line 37
    iput p3, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotCount:I

    const/16 p3, 0x1f4

    .line 42
    iput p3, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mTimeout:I

    .line 44
    sget p3, Lcz/acrobits/gui/softphone/R$color;->cardview_dark_background:I

    invoke-static {p3}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p3

    iput p3, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotColor:I

    .line 68
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/data/TypingProgressView;->applyAttrs(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 69
    invoke-direct {p0}, Lcz/acrobits/softphone/message/data/TypingProgressView;->initDotSize()V

    return-void
.end method

.method private applyAttrs(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 2

    .line 87
    invoke-virtual {p1}, Landroid/content/Context;->getTheme()Landroid/content/res/Resources$Theme;

    move-result-object p1

    sget-object v0, Lcz/acrobits/gui/softphone/R$styleable;->TypingProgress:[I

    const/4 v1, 0x0

    invoke-virtual {p1, p2, v0, v1, v1}, Landroid/content/res/Resources$Theme;->obtainStyledAttributes(Landroid/util/AttributeSet;[III)Landroid/content/res/TypedArray;

    move-result-object p1

    .line 91
    :try_start_0
    sget p2, Lcz/acrobits/gui/softphone/R$styleable;->TypingProgress_count:I

    iget v0, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotCount:I

    invoke-virtual {p1, p2, v0}, Landroid/content/res/TypedArray;->getInteger(II)I

    move-result p2

    iput p2, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotCount:I

    const/4 v0, 0x1

    .line 92
    invoke-static {p2, v0}, Ljava/lang/Math;->max(II)I

    move-result p2

    const/16 v0, 0x64

    invoke-static {p2, v0}, Ljava/lang/Math;->min(II)I

    move-result p2

    iput p2, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotCount:I

    .line 93
    sget p2, Lcz/acrobits/gui/softphone/R$styleable;->TypingProgress_timeout:I

    iget v1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mTimeout:I

    invoke-virtual {p1, p2, v1}, Landroid/content/res/TypedArray;->getInteger(II)I

    move-result p2

    iput p2, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mTimeout:I

    .line 94
    invoke-static {p2, v0}, Ljava/lang/Math;->max(II)I

    move-result p2

    const/16 v0, 0xbb8

    invoke-static {p2, v0}, Ljava/lang/Math;->min(II)I

    move-result p2

    iput p2, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mTimeout:I
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 98
    invoke-virtual {p1}, Landroid/content/res/TypedArray;->recycle()V

    return-void

    :catchall_0
    move-exception p2

    invoke-virtual {p1}, Landroid/content/res/TypedArray;->recycle()V

    .line 99
    throw p2
.end method

.method private createDots(Landroid/graphics/Canvas;)V
    .locals 5

    .line 106
    iget-object v0, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mPaint:Landroid/graphics/Paint;

    iget v1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotColor:I

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setColor(I)V

    const/4 v0, 0x0

    .line 107
    :goto_0
    iget v1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotCount:I

    if-ge v0, v1, :cond_1

    .line 109
    iget v1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotPosition:I

    if-ne v0, v1, :cond_0

    iget v1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mBigDotRadius:I

    goto :goto_1

    :cond_0
    iget v1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotRadius:I

    .line 110
    :goto_1
    iget v2, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotStep:I

    int-to-float v3, v2

    const/high16 v4, 0x40000000    # 2.0f

    div-float/2addr v3, v4

    mul-int/2addr v2, v0

    int-to-float v2, v2

    add-float/2addr v3, v2

    iget v2, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mBigDotRadius:I

    int-to-float v2, v2

    int-to-float v1, v1

    iget-object v4, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mPaint:Landroid/graphics/Paint;

    invoke-virtual {p1, v3, v2, v1, v4}, Landroid/graphics/Canvas;->drawCircle(FFFLandroid/graphics/Paint;)V

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_1
    return-void
.end method

.method private initDotSize()V
    .locals 2

    .line 76
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/data/TypingProgressView;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    invoke-virtual {v0}, Landroid/content/res/Resources;->getDisplayMetrics()Landroid/util/DisplayMetrics;

    move-result-object v0

    iget v0, v0, Landroid/util/DisplayMetrics;->density:F

    .line 77
    iget v1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotStep:I

    int-to-float v1, v1

    mul-float/2addr v1, v0

    float-to-int v1, v1

    iput v1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotStep:I

    .line 78
    iget v1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotRadius:I

    int-to-float v1, v1

    mul-float/2addr v1, v0

    float-to-int v1, v1

    iput v1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotRadius:I

    .line 79
    iget v1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mBigDotRadius:I

    int-to-float v1, v1

    mul-float/2addr v1, v0

    float-to-int v0, v1

    iput v0, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mBigDotRadius:I

    .line 80
    new-instance v0, Landroid/graphics/Paint;

    invoke-direct {v0}, Landroid/graphics/Paint;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mPaint:Landroid/graphics/Paint;

    return-void
.end method

.method private startAnimation()V
    .locals 3

    .line 148
    new-instance v0, Lcz/acrobits/softphone/message/data/TypingProgressView$BounceAnimation;

    const/4 v1, 0x0

    invoke-direct {v0, p0, v1}, Lcz/acrobits/softphone/message/data/TypingProgressView$BounceAnimation;-><init>(Lcz/acrobits/softphone/message/data/TypingProgressView;Lcz/acrobits/softphone/message/data/TypingProgressView$BounceAnimation-IA;)V

    .line 149
    iget v1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mTimeout:I

    int-to-long v1, v1

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/message/data/TypingProgressView$BounceAnimation;->setDuration(J)V

    const/4 v1, -0x1

    .line 150
    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/data/TypingProgressView$BounceAnimation;->setRepeatCount(I)V

    .line 151
    new-instance v1, Landroid/view/animation/LinearInterpolator;

    invoke-direct {v1}, Landroid/view/animation/LinearInterpolator;-><init>()V

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/data/TypingProgressView$BounceAnimation;->setInterpolator(Landroid/view/animation/Interpolator;)V

    .line 152
    new-instance v1, Lcz/acrobits/softphone/message/data/TypingProgressView$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/message/data/TypingProgressView$1;-><init>(Lcz/acrobits/softphone/message/data/TypingProgressView;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/message/data/TypingProgressView$BounceAnimation;->setAnimationListener(Landroid/view/animation/Animation$AnimationListener;)V

    .line 177
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/data/TypingProgressView;->startAnimation(Landroid/view/animation/Animation;)V

    return-void
.end method


# virtual methods
.method protected onAttachedToWindow()V
    .locals 0

    .line 129
    invoke-super {p0}, Landroid/view/View;->onAttachedToWindow()V

    .line 130
    invoke-direct {p0}, Lcz/acrobits/softphone/message/data/TypingProgressView;->startAnimation()V

    return-void
.end method

.method protected onDraw(Landroid/graphics/Canvas;)V
    .locals 1

    .line 119
    invoke-super {p0, p1}, Landroid/view/View;->onDraw(Landroid/graphics/Canvas;)V

    .line 120
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/data/TypingProgressView;->isShown()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 121
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/data/TypingProgressView;->createDots(Landroid/graphics/Canvas;)V

    :cond_0
    return-void
.end method

.method protected onMeasure(II)V
    .locals 0

    .line 138
    invoke-super {p0, p1, p2}, Landroid/view/View;->onMeasure(II)V

    .line 141
    iget p1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotStep:I

    iget p2, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotCount:I

    mul-int/2addr p1, p2

    iget p2, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mBigDotRadius:I

    mul-int/lit8 p2, p2, 0x2

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/data/TypingProgressView;->setMeasuredDimension(II)V

    return-void
.end method

.method public setDotColor(I)V
    .locals 0

    .line 184
    iput p1, p0, Lcz/acrobits/softphone/message/data/TypingProgressView;->mDotColor:I

    return-void
.end method
