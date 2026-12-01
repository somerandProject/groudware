.class public Lcz/acrobits/drawable/RippleDrawable;
.super Lcz/acrobits/drawable/BaseDrawable;
.source "RippleDrawable.java"


# instance fields
.field private mAnimationValue:F

.field private mCurrentScale:F

.field private mDisabledColor:I

.field private mDuration:I

.field private mFocusedColor:I

.field private mInterpolator:Landroid/view/animation/Interpolator;

.field private mPressedColor:I

.field private mRippleBgColor:I

.field private mRippleColor:I

.field private mRunning:Z

.field private mStartTime:J

.field private mStopped:Z

.field private final mUpdater:Ljava/lang/Runnable;


# direct methods
.method static bridge synthetic -$$Nest$fgetmDuration(Lcz/acrobits/drawable/RippleDrawable;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/drawable/RippleDrawable;->mDuration:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmInterpolator(Lcz/acrobits/drawable/RippleDrawable;)Landroid/view/animation/Interpolator;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/drawable/RippleDrawable;->mInterpolator:Landroid/view/animation/Interpolator;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmStartTime(Lcz/acrobits/drawable/RippleDrawable;)J
    .locals 2

    iget-wide v0, p0, Lcz/acrobits/drawable/RippleDrawable;->mStartTime:J

    return-wide v0
.end method

.method static bridge synthetic -$$Nest$fgetmUpdater(Lcz/acrobits/drawable/RippleDrawable;)Ljava/lang/Runnable;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/drawable/RippleDrawable;->mUpdater:Ljava/lang/Runnable;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fputmRunning(Lcz/acrobits/drawable/RippleDrawable;Z)V
    .locals 0

    iput-boolean p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mRunning:Z

    return-void
.end method

.method static bridge synthetic -$$Nest$mupdateAnimation(Lcz/acrobits/drawable/RippleDrawable;F)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/drawable/RippleDrawable;->updateAnimation(F)V

    return-void
.end method

.method public constructor <init>(Landroid/content/res/ColorStateList;)V
    .locals 4

    .line 58
    invoke-direct {p0, p1}, Lcz/acrobits/drawable/BaseDrawable;-><init>(Landroid/content/res/ColorStateList;)V

    const/4 v0, 0x0

    .line 16
    iput v0, p0, Lcz/acrobits/drawable/RippleDrawable;->mCurrentScale:F

    const/16 v0, 0xfa

    .line 21
    iput v0, p0, Lcz/acrobits/drawable/RippleDrawable;->mDuration:I

    .line 30
    new-instance v0, Lcz/acrobits/drawable/RippleDrawable$1;

    invoke-direct {v0, p0}, Lcz/acrobits/drawable/RippleDrawable$1;-><init>(Lcz/acrobits/drawable/RippleDrawable;)V

    iput-object v0, p0, Lcz/acrobits/drawable/RippleDrawable;->mUpdater:Ljava/lang/Runnable;

    .line 59
    invoke-virtual {p1}, Landroid/content/res/ColorStateList;->getDefaultColor()I

    move-result v0

    .line 60
    new-instance v1, Landroid/view/animation/AccelerateDecelerateInterpolator;

    invoke-direct {v1}, Landroid/view/animation/AccelerateDecelerateInterpolator;-><init>()V

    iput-object v1, p0, Lcz/acrobits/drawable/RippleDrawable;->mInterpolator:Landroid/view/animation/Interpolator;

    const/4 v1, 0x2

    new-array v2, v1, [I

    .line 61
    fill-array-data v2, :array_0

    invoke-virtual {p1, v2, v0}, Landroid/content/res/ColorStateList;->getColorForState([II)I

    move-result v2

    iput v2, p0, Lcz/acrobits/drawable/RippleDrawable;->mFocusedColor:I

    new-array v1, v1, [I

    .line 62
    fill-array-data v1, :array_1

    invoke-virtual {p1, v1, v0}, Landroid/content/res/ColorStateList;->getColorForState([II)I

    move-result v1

    iput v1, p0, Lcz/acrobits/drawable/RippleDrawable;->mPressedColor:I

    const/4 v1, 0x1

    new-array v1, v1, [I

    const/4 v2, 0x0

    const v3, -0x101009e

    aput v3, v1, v2

    .line 63
    invoke-virtual {p1, v1, v0}, Landroid/content/res/ColorStateList;->getColorForState([II)I

    move-result p1

    iput p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mDisabledColor:I

    .line 65
    iget p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mFocusedColor:I

    const/16 v0, 0x82

    invoke-static {v0, p1}, Lcz/acrobits/drawable/RippleDrawable;->getModulatedAlphaColor(II)I

    move-result p1

    iput p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mFocusedColor:I

    .line 66
    iget p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mPressedColor:I

    invoke-static {v0, p1}, Lcz/acrobits/drawable/RippleDrawable;->getModulatedAlphaColor(II)I

    move-result p1

    iput p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mPressedColor:I

    .line 67
    iget p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mDisabledColor:I

    invoke-static {v0, p1}, Lcz/acrobits/drawable/RippleDrawable;->getModulatedAlphaColor(II)I

    move-result p1

    iput p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mDisabledColor:I

    return-void

    nop

    :array_0
    .array-data 4
        0x101009e
        0x101009c
    .end array-data

    :array_1
    .array-data 4
        0x101009e
        0x10100a7
    .end array-data
.end method

.method private decreasedAlpha(I)I
    .locals 0

    mul-int/lit8 p1, p1, 0x64

    shr-int/lit8 p1, p1, 0x8

    return p1
.end method

.method private static getModulatedAlphaColor(II)I
    .locals 2

    .line 178
    invoke-static {p1}, Landroid/graphics/Color;->alpha(I)I

    move-result v0

    shr-int/lit8 v1, p0, 0x7

    add-int/2addr p0, v1

    mul-int/2addr v0, p0

    shr-int/lit8 p0, v0, 0x8

    .line 181
    invoke-static {p1}, Landroid/graphics/Color;->red(I)I

    move-result v0

    invoke-static {p1}, Landroid/graphics/Color;->green(I)I

    move-result v1

    invoke-static {p1}, Landroid/graphics/Color;->blue(I)I

    move-result p1

    invoke-static {p0, v0, v1, p1}, Landroid/graphics/Color;->argb(IIII)I

    move-result p0

    return p0
.end method

.method private updateAnimation(F)V
    .locals 2

    .line 230
    iget-boolean v0, p0, Lcz/acrobits/drawable/RippleDrawable;->mStopped:Z

    if-eqz v0, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    const/high16 v0, 0x3f800000    # 1.0f

    .line 231
    :goto_0
    iget v1, p0, Lcz/acrobits/drawable/RippleDrawable;->mAnimationValue:F

    sub-float/2addr v0, v1

    mul-float/2addr v0, p1

    add-float/2addr v1, v0

    iput v1, p0, Lcz/acrobits/drawable/RippleDrawable;->mCurrentScale:F

    .line 232
    invoke-virtual {p0}, Lcz/acrobits/drawable/RippleDrawable;->invalidateSelf()V

    return-void
.end method


# virtual methods
.method public animateToNormalState()V
    .locals 5

    .line 213
    iget-object v0, p0, Lcz/acrobits/drawable/RippleDrawable;->mUpdater:Ljava/lang/Runnable;

    invoke-virtual {p0, v0}, Lcz/acrobits/drawable/RippleDrawable;->unscheduleSelf(Ljava/lang/Runnable;)V

    .line 214
    iget v0, p0, Lcz/acrobits/drawable/RippleDrawable;->mCurrentScale:F

    const/4 v1, 0x0

    cmpl-float v1, v0, v1

    if-lez v1, :cond_0

    const/4 v1, 0x0

    .line 216
    iput-boolean v1, p0, Lcz/acrobits/drawable/RippleDrawable;->mRunning:Z

    const/4 v1, 0x1

    .line 217
    iput-boolean v1, p0, Lcz/acrobits/drawable/RippleDrawable;->mStopped:Z

    .line 218
    iput v0, p0, Lcz/acrobits/drawable/RippleDrawable;->mAnimationValue:F

    const/high16 v1, 0x3f800000    # 1.0f

    sub-float/2addr v0, v1

    const/high16 v2, -0x40800000    # -1.0f

    div-float/2addr v0, v2

    sub-float/2addr v1, v0

    const/high16 v0, 0x437a0000    # 250.0f

    mul-float/2addr v1, v0

    float-to-int v0, v1

    .line 220
    iput v0, p0, Lcz/acrobits/drawable/RippleDrawable;->mDuration:I

    .line 221
    invoke-static {}, Landroid/os/SystemClock;->uptimeMillis()J

    move-result-wide v0

    iput-wide v0, p0, Lcz/acrobits/drawable/RippleDrawable;->mStartTime:J

    .line 222
    iget-object v2, p0, Lcz/acrobits/drawable/RippleDrawable;->mUpdater:Ljava/lang/Runnable;

    const-wide/16 v3, 0x11

    add-long/2addr v0, v3

    invoke-virtual {p0, v2, v0, v1}, Lcz/acrobits/drawable/RippleDrawable;->scheduleSelf(Ljava/lang/Runnable;J)V

    :cond_0
    return-void
.end method

.method public animateToPressedState()V
    .locals 5

    .line 196
    iget-object v0, p0, Lcz/acrobits/drawable/RippleDrawable;->mUpdater:Ljava/lang/Runnable;

    invoke-virtual {p0, v0}, Lcz/acrobits/drawable/RippleDrawable;->unscheduleSelf(Ljava/lang/Runnable;)V

    .line 197
    iget v0, p0, Lcz/acrobits/drawable/RippleDrawable;->mCurrentScale:F

    const/high16 v1, 0x3f800000    # 1.0f

    cmpg-float v2, v0, v1

    if-gez v2, :cond_0

    const/4 v2, 0x1

    .line 199
    iput-boolean v2, p0, Lcz/acrobits/drawable/RippleDrawable;->mRunning:Z

    const/4 v2, 0x0

    .line 200
    iput-boolean v2, p0, Lcz/acrobits/drawable/RippleDrawable;->mStopped:Z

    .line 201
    iput v0, p0, Lcz/acrobits/drawable/RippleDrawable;->mAnimationValue:F

    div-float/2addr v0, v1

    sub-float/2addr v1, v0

    const/high16 v0, 0x437a0000    # 250.0f

    mul-float/2addr v1, v0

    float-to-int v0, v1

    .line 203
    iput v0, p0, Lcz/acrobits/drawable/RippleDrawable;->mDuration:I

    .line 204
    invoke-static {}, Landroid/os/SystemClock;->uptimeMillis()J

    move-result-wide v0

    iput-wide v0, p0, Lcz/acrobits/drawable/RippleDrawable;->mStartTime:J

    .line 205
    iget-object v2, p0, Lcz/acrobits/drawable/RippleDrawable;->mUpdater:Ljava/lang/Runnable;

    const-wide/16 v3, 0x11

    add-long/2addr v0, v3

    invoke-virtual {p0, v2, v0, v1}, Lcz/acrobits/drawable/RippleDrawable;->scheduleSelf(Ljava/lang/Runnable;J)V

    :cond_0
    return-void
.end method

.method public isRunning()Z
    .locals 1

    .line 254
    iget-boolean v0, p0, Lcz/acrobits/drawable/RippleDrawable;->mRunning:Z

    return v0
.end method

.method public onDraw(Landroid/graphics/Canvas;Landroid/graphics/Paint;)V
    .locals 7

    .line 75
    invoke-virtual {p0}, Lcz/acrobits/drawable/RippleDrawable;->getBounds()Landroid/graphics/Rect;

    move-result-object v0

    .line 76
    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    move-result v1

    invoke-virtual {v0}, Landroid/graphics/Rect;->height()I

    move-result v2

    invoke-static {v1, v2}, Ljava/lang/Math;->min(II)I

    move-result v1

    .line 77
    iget v2, p0, Lcz/acrobits/drawable/RippleDrawable;->mCurrentScale:F

    .line 78
    iget v3, p0, Lcz/acrobits/drawable/RippleDrawable;->mRippleColor:I

    .line 79
    iget v4, p0, Lcz/acrobits/drawable/RippleDrawable;->mRippleBgColor:I

    int-to-float v1, v1

    const/high16 v5, 0x40000000    # 2.0f

    div-float/2addr v1, v5

    mul-float v5, v1, v2

    const/4 v6, 0x0

    cmpl-float v2, v2, v6

    if-lez v2, :cond_1

    if-eqz v4, :cond_0

    .line 86
    invoke-virtual {p2, v4}, Landroid/graphics/Paint;->setColor(I)V

    .line 87
    invoke-static {v4}, Landroid/graphics/Color;->alpha(I)I

    move-result v2

    invoke-direct {p0, v2}, Lcz/acrobits/drawable/RippleDrawable;->decreasedAlpha(I)I

    move-result v2

    invoke-virtual {p2, v2}, Landroid/graphics/Paint;->setAlpha(I)V

    .line 88
    invoke-virtual {v0}, Landroid/graphics/Rect;->centerX()I

    move-result v2

    int-to-float v2, v2

    invoke-virtual {v0}, Landroid/graphics/Rect;->centerY()I

    move-result v4

    int-to-float v4, v4

    invoke-virtual {p1, v2, v4, v1, p2}, Landroid/graphics/Canvas;->drawCircle(FFFLandroid/graphics/Paint;)V

    :cond_0
    if-eqz v3, :cond_1

    .line 92
    invoke-virtual {p2, v3}, Landroid/graphics/Paint;->setColor(I)V

    .line 93
    invoke-static {v3}, Landroid/graphics/Color;->alpha(I)I

    move-result v1

    invoke-virtual {p0, v1}, Lcz/acrobits/drawable/RippleDrawable;->adjustAlpha(I)I

    move-result v1

    invoke-virtual {p2, v1}, Landroid/graphics/Paint;->setAlpha(I)V

    .line 94
    invoke-virtual {v0}, Landroid/graphics/Rect;->centerX()I

    move-result v1

    int-to-float v1, v1

    invoke-virtual {v0}, Landroid/graphics/Rect;->centerY()I

    move-result v0

    int-to-float v0, v0

    invoke-virtual {p1, v1, v0, v5, p2}, Landroid/graphics/Canvas;->drawCircle(FFFLandroid/graphics/Paint;)V

    :cond_1
    return-void
.end method

.method public setState([I)Z
    .locals 11

    .line 104
    invoke-virtual {p0}, Lcz/acrobits/drawable/RippleDrawable;->getState()[I

    move-result-object v0

    .line 106
    array-length v1, v0

    const/4 v2, 0x0

    move v3, v2

    :goto_0
    const v4, 0x10100a7

    const/4 v5, 0x1

    if-ge v3, v1, :cond_1

    aget v6, v0, v3

    if-ne v6, v4, :cond_0

    move v0, v5

    goto :goto_1

    :cond_0
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_1
    move v0, v2

    .line 114
    :goto_1
    invoke-super {p0, p1}, Lcz/acrobits/drawable/BaseDrawable;->setState([I)Z

    .line 120
    array-length v1, p1

    move v3, v2

    move v7, v3

    move v8, v7

    move v6, v5

    :goto_2
    if-ge v3, v1, :cond_5

    aget v9, p1, v3

    const v10, 0x101009c

    if-ne v9, v10, :cond_2

    move v8, v5

    goto :goto_3

    :cond_2
    if-ne v9, v4, :cond_3

    move v7, v5

    goto :goto_3

    :cond_3
    const v10, 0x101009e

    if-ne v9, v10, :cond_4

    move v6, v2

    :cond_4
    :goto_3
    add-int/lit8 v3, v3, 0x1

    goto :goto_2

    :cond_5
    if-eqz v6, :cond_6

    .line 138
    iget-object p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mUpdater:Ljava/lang/Runnable;

    invoke-virtual {p0, p1}, Lcz/acrobits/drawable/RippleDrawable;->unscheduleSelf(Ljava/lang/Runnable;)V

    .line 139
    iget p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mDisabledColor:I

    iput p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mRippleColor:I

    .line 140
    iput v2, p0, Lcz/acrobits/drawable/RippleDrawable;->mRippleBgColor:I

    const/high16 p1, 0x3f000000    # 0.5f

    .line 141
    iput p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mCurrentScale:F

    .line 142
    invoke-virtual {p0}, Lcz/acrobits/drawable/RippleDrawable;->invalidateSelf()V

    goto :goto_4

    :cond_6
    if-eqz v7, :cond_7

    .line 148
    invoke-virtual {p0}, Lcz/acrobits/drawable/RippleDrawable;->animateToPressedState()V

    .line 149
    iget p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mPressedColor:I

    iput p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mRippleBgColor:I

    iput p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mRippleColor:I

    goto :goto_4

    :cond_7
    if-eqz v0, :cond_8

    .line 153
    iget p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mPressedColor:I

    iput p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mRippleBgColor:I

    iput p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mRippleColor:I

    .line 154
    invoke-virtual {p0}, Lcz/acrobits/drawable/RippleDrawable;->animateToNormalState()V

    goto :goto_4

    :cond_8
    if-eqz v8, :cond_9

    .line 158
    iget p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mFocusedColor:I

    iput p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mRippleColor:I

    .line 159
    iput v2, p0, Lcz/acrobits/drawable/RippleDrawable;->mRippleBgColor:I

    const/high16 p1, 0x3f800000    # 1.0f

    .line 160
    iput p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mCurrentScale:F

    .line 161
    invoke-virtual {p0}, Lcz/acrobits/drawable/RippleDrawable;->invalidateSelf()V

    goto :goto_4

    .line 165
    :cond_9
    iput v2, p0, Lcz/acrobits/drawable/RippleDrawable;->mRippleColor:I

    .line 166
    iput v2, p0, Lcz/acrobits/drawable/RippleDrawable;->mRippleBgColor:I

    const/4 p1, 0x0

    .line 167
    iput p1, p0, Lcz/acrobits/drawable/RippleDrawable;->mCurrentScale:F

    .line 168
    invoke-virtual {p0}, Lcz/acrobits/drawable/RippleDrawable;->invalidateSelf()V

    :goto_4
    return v5
.end method

.method public start()V
    .locals 0

    return-void
.end method

.method public stop()V
    .locals 0

    return-void
.end method
