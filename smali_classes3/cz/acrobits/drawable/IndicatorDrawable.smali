.class public Lcz/acrobits/drawable/IndicatorDrawable;
.super Lcz/acrobits/drawable/BaseDrawable;
.source "IndicatorDrawable.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;
    }
.end annotation


# instance fields
.field private mAnimationValue:F

.field private mCurrentScale:F

.field private mDuration:I

.field private mEndColor:I

.field private mExternalOffset:I

.field private mInterpolator:Landroid/view/animation/Interpolator;

.field private mMatrix:Landroid/graphics/Matrix;

.field private mOnIndicatorTransitionListener:Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;

.field private mPath:Landroid/graphics/Path;

.field private mRect:Landroid/graphics/RectF;

.field private mRunning:Z

.field private mSize:F

.field private mStartColor:I

.field private mStartTime:J

.field private mStates:[I

.field private mStopped:Z

.field private final mUpdater:Ljava/lang/Runnable;


# direct methods
.method static bridge synthetic -$$Nest$fgetmDuration(Lcz/acrobits/drawable/IndicatorDrawable;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mDuration:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmInterpolator(Lcz/acrobits/drawable/IndicatorDrawable;)Landroid/view/animation/Interpolator;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mInterpolator:Landroid/view/animation/Interpolator;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmStartTime(Lcz/acrobits/drawable/IndicatorDrawable;)J
    .locals 2

    iget-wide v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mStartTime:J

    return-wide v0
.end method

.method static bridge synthetic -$$Nest$fgetmUpdater(Lcz/acrobits/drawable/IndicatorDrawable;)Ljava/lang/Runnable;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mUpdater:Ljava/lang/Runnable;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fputmRunning(Lcz/acrobits/drawable/IndicatorDrawable;Z)V
    .locals 0

    iput-boolean p1, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mRunning:Z

    return-void
.end method

.method static bridge synthetic -$$Nest$mnotifyTransitionListener(Lcz/acrobits/drawable/IndicatorDrawable;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/drawable/IndicatorDrawable;->notifyTransitionListener()V

    return-void
.end method

.method static bridge synthetic -$$Nest$mupdateAnimation(Lcz/acrobits/drawable/IndicatorDrawable;F)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/drawable/IndicatorDrawable;->updateAnimation(F)V

    return-void
.end method

.method public constructor <init>(Landroid/content/res/ColorStateList;I)V
    .locals 1

    .line 73
    invoke-direct {p0, p1}, Lcz/acrobits/drawable/BaseDrawable;-><init>(Landroid/content/res/ColorStateList;)V

    const/4 v0, 0x0

    .line 20
    iput v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mCurrentScale:F

    .line 23
    new-instance v0, Landroid/graphics/Path;

    invoke-direct {v0}, Landroid/graphics/Path;-><init>()V

    iput-object v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mPath:Landroid/graphics/Path;

    .line 24
    new-instance v0, Landroid/graphics/RectF;

    invoke-direct {v0}, Landroid/graphics/RectF;-><init>()V

    iput-object v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mRect:Landroid/graphics/RectF;

    .line 25
    new-instance v0, Landroid/graphics/Matrix;

    invoke-direct {v0}, Landroid/graphics/Matrix;-><init>()V

    iput-object v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mMatrix:Landroid/graphics/Matrix;

    const/16 v0, 0xfa

    .line 31
    iput v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mDuration:I

    const/4 v0, 0x2

    new-array v0, v0, [I

    .line 39
    fill-array-data v0, :array_0

    iput-object v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mStates:[I

    .line 42
    new-instance v0, Lcz/acrobits/drawable/IndicatorDrawable$1;

    invoke-direct {v0, p0}, Lcz/acrobits/drawable/IndicatorDrawable$1;-><init>(Lcz/acrobits/drawable/IndicatorDrawable;)V

    iput-object v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mUpdater:Ljava/lang/Runnable;

    .line 74
    new-instance v0, Landroid/view/animation/AccelerateDecelerateInterpolator;

    invoke-direct {v0}, Landroid/view/animation/AccelerateDecelerateInterpolator;-><init>()V

    iput-object v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mInterpolator:Landroid/view/animation/Interpolator;

    int-to-float p2, p2

    .line 75
    iput p2, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mSize:F

    .line 76
    iget-object p2, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mStates:[I

    invoke-virtual {p1}, Landroid/content/res/ColorStateList;->getDefaultColor()I

    move-result v0

    invoke-virtual {p1, p2, v0}, Landroid/content/res/ColorStateList;->getColorForState([II)I

    move-result p2

    iput p2, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mStartColor:I

    .line 77
    invoke-virtual {p1}, Landroid/content/res/ColorStateList;->getDefaultColor()I

    move-result p1

    iput p1, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mEndColor:I

    return-void

    nop

    :array_0
    .array-data 4
        0x101009e
        0x10100a7
    .end array-data
.end method

.method private static blendColors(IIF)I
    .locals 5

    const/high16 v0, 0x3f800000    # 1.0f

    sub-float/2addr v0, p2

    .line 193
    invoke-static {p0}, Landroid/graphics/Color;->alpha(I)I

    move-result v1

    int-to-float v1, v1

    mul-float/2addr v1, p2

    invoke-static {p1}, Landroid/graphics/Color;->alpha(I)I

    move-result v2

    int-to-float v2, v2

    mul-float/2addr v2, v0

    add-float/2addr v1, v2

    .line 194
    invoke-static {p0}, Landroid/graphics/Color;->red(I)I

    move-result v2

    int-to-float v2, v2

    mul-float/2addr v2, p2

    invoke-static {p1}, Landroid/graphics/Color;->red(I)I

    move-result v3

    int-to-float v3, v3

    mul-float/2addr v3, v0

    add-float/2addr v2, v3

    .line 195
    invoke-static {p0}, Landroid/graphics/Color;->green(I)I

    move-result v3

    int-to-float v3, v3

    mul-float/2addr v3, p2

    invoke-static {p1}, Landroid/graphics/Color;->green(I)I

    move-result v4

    int-to-float v4, v4

    mul-float/2addr v4, v0

    add-float/2addr v3, v4

    .line 196
    invoke-static {p0}, Landroid/graphics/Color;->blue(I)I

    move-result p0

    int-to-float p0, p0

    mul-float/2addr p0, p2

    invoke-static {p1}, Landroid/graphics/Color;->blue(I)I

    move-result p1

    int-to-float p1, p1

    mul-float/2addr p1, v0

    add-float/2addr p0, p1

    float-to-int p1, v1

    float-to-int p2, v2

    float-to-int v0, v3

    float-to-int p0, p0

    .line 197
    invoke-static {p1, p2, v0, p0}, Landroid/graphics/Color;->argb(IIII)I

    move-result p0

    return p0
.end method

.method private calculatePath(Landroid/graphics/Rect;)V
    .locals 12

    .line 117
    iget v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mCurrentScale:F

    .line 118
    iget-object v1, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mPath:Landroid/graphics/Path;

    .line 119
    iget-object v2, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mRect:Landroid/graphics/RectF;

    .line 120
    iget-object v3, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mMatrix:Landroid/graphics/Matrix;

    .line 122
    invoke-virtual {v1}, Landroid/graphics/Path;->reset()V

    .line 123
    invoke-virtual {p1}, Landroid/graphics/Rect;->width()I

    move-result v4

    invoke-virtual {p1}, Landroid/graphics/Rect;->height()I

    move-result v5

    invoke-static {v4, v5}, Ljava/lang/Math;->min(II)I

    move-result v4

    .line 125
    iget v5, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mSize:F

    int-to-float v4, v4

    sub-float/2addr v4, v5

    mul-float/2addr v4, v0

    add-float/2addr v5, v4

    const/high16 v4, 0x40000000    # 2.0f

    div-float v6, v5, v4

    const/high16 v7, 0x3f800000    # 1.0f

    sub-float/2addr v7, v0

    mul-float v0, v6, v7

    const/16 v8, 0x8

    new-array v8, v8, [F

    const/4 v9, 0x0

    aput v6, v8, v9

    const/4 v9, 0x1

    aput v6, v8, v9

    const/4 v9, 0x2

    aput v6, v8, v9

    const/4 v9, 0x3

    aput v6, v8, v9

    const/4 v9, 0x4

    aput v6, v8, v9

    const/4 v9, 0x5

    aput v6, v8, v9

    const/4 v9, 0x6

    aput v0, v8, v9

    const/4 v9, 0x7

    aput v0, v8, v9

    .line 134
    iget v0, p1, Landroid/graphics/Rect;->left:I

    int-to-float v0, v0

    iget v9, p1, Landroid/graphics/Rect;->top:I

    int-to-float v9, v9

    iget v10, p1, Landroid/graphics/Rect;->left:I

    int-to-float v10, v10

    add-float/2addr v10, v5

    iget v11, p1, Landroid/graphics/Rect;->top:I

    int-to-float v11, v11

    add-float/2addr v11, v5

    invoke-virtual {v2, v0, v9, v10, v11}, Landroid/graphics/RectF;->set(FFFF)V

    .line 135
    sget-object v0, Landroid/graphics/Path$Direction;->CCW:Landroid/graphics/Path$Direction;

    invoke-virtual {v1, v2, v8, v0}, Landroid/graphics/Path;->addRoundRect(Landroid/graphics/RectF;[FLandroid/graphics/Path$Direction;)V

    .line 136
    invoke-virtual {v3}, Landroid/graphics/Matrix;->reset()V

    .line 137
    iget v0, p1, Landroid/graphics/Rect;->left:I

    int-to-float v0, v0

    add-float/2addr v0, v6

    iget v2, p1, Landroid/graphics/Rect;->top:I

    int-to-float v2, v2

    add-float/2addr v2, v6

    const/high16 v6, -0x3dcc0000    # -45.0f

    invoke-virtual {v3, v6, v0, v2}, Landroid/graphics/Matrix;->postRotate(FFF)Z

    .line 138
    invoke-virtual {p1}, Landroid/graphics/Rect;->width()I

    move-result v0

    int-to-float v0, v0

    sub-float/2addr v0, v5

    div-float/2addr v0, v4

    const/4 v2, 0x0

    invoke-virtual {v3, v0, v2}, Landroid/graphics/Matrix;->postTranslate(FF)Z

    .line 139
    iget p1, p1, Landroid/graphics/Rect;->bottom:I

    int-to-float p1, p1

    sub-float/2addr p1, v5

    iget v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mExternalOffset:I

    int-to-float v0, v0

    sub-float/2addr p1, v0

    mul-float/2addr p1, v7

    .line 140
    invoke-virtual {v3, v2, p1}, Landroid/graphics/Matrix;->postTranslate(FF)Z

    .line 141
    invoke-virtual {v1, v3}, Landroid/graphics/Path;->transform(Landroid/graphics/Matrix;)V

    return-void
.end method

.method private notifyTransitionListener()V
    .locals 2

    .line 214
    iget-object v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mOnIndicatorTransitionListener:Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;

    if-eqz v0, :cond_1

    .line 216
    iget-boolean v1, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mStopped:Z

    if-eqz v1, :cond_0

    .line 218
    invoke-interface {v0}, Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;->onTransitionEnd()V

    goto :goto_0

    .line 222
    :cond_0
    invoke-interface {v0}, Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;->onTransitionStart()V

    :cond_1
    :goto_0
    return-void
.end method

.method private updateAnimation(F)V
    .locals 2

    .line 204
    iget-boolean v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mStopped:Z

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    const/high16 v0, 0x3f800000    # 1.0f

    .line 205
    :goto_0
    iget v1, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mAnimationValue:F

    sub-float/2addr v0, v1

    mul-float/2addr v0, p1

    add-float/2addr v1, v0

    iput v1, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mCurrentScale:F

    .line 206
    invoke-virtual {p0}, Lcz/acrobits/drawable/IndicatorDrawable;->getBounds()Landroid/graphics/Rect;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/drawable/IndicatorDrawable;->calculatePath(Landroid/graphics/Rect;)V

    .line 207
    invoke-virtual {p0}, Lcz/acrobits/drawable/IndicatorDrawable;->invalidateSelf()V

    return-void
.end method


# virtual methods
.method public animateToNormalState()V
    .locals 5

    const/4 v0, 0x1

    .line 169
    iput-boolean v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mStopped:Z

    .line 170
    iget-object v1, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mUpdater:Ljava/lang/Runnable;

    invoke-virtual {p0, v1}, Lcz/acrobits/drawable/IndicatorDrawable;->unscheduleSelf(Ljava/lang/Runnable;)V

    .line 171
    iget v1, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mCurrentScale:F

    const/4 v2, 0x0

    cmpl-float v2, v1, v2

    if-lez v2, :cond_0

    .line 173
    iput-boolean v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mRunning:Z

    .line 174
    iput v1, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mAnimationValue:F

    const/high16 v0, 0x3f800000    # 1.0f

    sub-float/2addr v0, v1

    const/high16 v1, 0x437a0000    # 250.0f

    mul-float/2addr v0, v1

    float-to-int v0, v0

    rsub-int v0, v0, 0xfa

    .line 176
    iput v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mDuration:I

    .line 177
    invoke-static {}, Landroid/os/SystemClock;->uptimeMillis()J

    move-result-wide v0

    iput-wide v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mStartTime:J

    .line 178
    iget-object v2, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mUpdater:Ljava/lang/Runnable;

    const-wide/16 v3, 0x11

    add-long/2addr v0, v3

    invoke-virtual {p0, v2, v0, v1}, Lcz/acrobits/drawable/IndicatorDrawable;->scheduleSelf(Ljava/lang/Runnable;J)V

    goto :goto_0

    .line 182
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/drawable/IndicatorDrawable;->notifyTransitionListener()V

    :goto_0
    return-void
.end method

.method public animateToPressedState()V
    .locals 5

    .line 148
    iget-object v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mUpdater:Ljava/lang/Runnable;

    invoke-virtual {p0, v0}, Lcz/acrobits/drawable/IndicatorDrawable;->unscheduleSelf(Ljava/lang/Runnable;)V

    const/4 v0, 0x0

    .line 149
    iput-boolean v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mStopped:Z

    .line 150
    iget v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mCurrentScale:F

    const/high16 v1, 0x3f800000    # 1.0f

    cmpg-float v2, v0, v1

    if-gez v2, :cond_0

    const/4 v2, 0x1

    .line 152
    iput-boolean v2, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mRunning:Z

    .line 153
    iput v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mAnimationValue:F

    sub-float/2addr v1, v0

    const/high16 v0, 0x437a0000    # 250.0f

    mul-float/2addr v1, v0

    float-to-int v0, v1

    .line 155
    iput v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mDuration:I

    .line 156
    invoke-static {}, Landroid/os/SystemClock;->uptimeMillis()J

    move-result-wide v0

    iput-wide v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mStartTime:J

    .line 157
    iget-object v2, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mUpdater:Ljava/lang/Runnable;

    const-wide/16 v3, 0x11

    add-long/2addr v0, v3

    invoke-virtual {p0, v2, v0, v1}, Lcz/acrobits/drawable/IndicatorDrawable;->scheduleSelf(Ljava/lang/Runnable;J)V

    goto :goto_0

    .line 161
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/drawable/IndicatorDrawable;->notifyTransitionListener()V

    :goto_0
    return-void
.end method

.method public getPath()Landroid/graphics/Path;
    .locals 1

    .line 253
    iget-object v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mPath:Landroid/graphics/Path;

    return-object v0
.end method

.method public isRunning()Z
    .locals 1

    .line 246
    iget-boolean v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mRunning:Z

    return v0
.end method

.method protected onBoundsChange(Landroid/graphics/Rect;)V
    .locals 0

    .line 100
    invoke-super {p0, p1}, Lcz/acrobits/drawable/BaseDrawable;->onBoundsChange(Landroid/graphics/Rect;)V

    .line 101
    invoke-direct {p0, p1}, Lcz/acrobits/drawable/IndicatorDrawable;->calculatePath(Landroid/graphics/Rect;)V

    return-void
.end method

.method protected onDraw(Landroid/graphics/Canvas;Landroid/graphics/Paint;)V
    .locals 3

    .line 87
    iget-object v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mPath:Landroid/graphics/Path;

    invoke-virtual {v0}, Landroid/graphics/Path;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_0

    .line 89
    sget-object v0, Landroid/graphics/Paint$Style;->FILL:Landroid/graphics/Paint$Style;

    invoke-virtual {p2, v0}, Landroid/graphics/Paint;->setStyle(Landroid/graphics/Paint$Style;)V

    .line 90
    iget v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mStartColor:I

    iget v1, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mEndColor:I

    iget v2, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mCurrentScale:F

    invoke-static {v0, v1, v2}, Lcz/acrobits/drawable/IndicatorDrawable;->blendColors(IIF)I

    move-result v0

    invoke-virtual {p2, v0}, Landroid/graphics/Paint;->setColor(I)V

    .line 91
    iget-object v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mPath:Landroid/graphics/Path;

    invoke-virtual {p1, v0, p2}, Landroid/graphics/Canvas;->drawPath(Landroid/graphics/Path;Landroid/graphics/Paint;)V

    :cond_0
    return-void
.end method

.method public setColors(II)V
    .locals 0

    .line 109
    iput p1, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mStartColor:I

    .line 110
    iput p2, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mEndColor:I

    return-void
.end method

.method public setExternalOffset(I)V
    .locals 0

    .line 267
    iput p1, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mExternalOffset:I

    return-void
.end method

.method public setOnIndicatorTransitionListener(Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;)V
    .locals 0

    .line 260
    iput-object p1, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mOnIndicatorTransitionListener:Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;

    return-void
.end method

.method public start()V
    .locals 0

    return-void
.end method

.method public stop()V
    .locals 1

    .line 238
    iget-object v0, p0, Lcz/acrobits/drawable/IndicatorDrawable;->mUpdater:Ljava/lang/Runnable;

    invoke-virtual {p0, v0}, Lcz/acrobits/drawable/IndicatorDrawable;->unscheduleSelf(Ljava/lang/Runnable;)V

    return-void
.end method
