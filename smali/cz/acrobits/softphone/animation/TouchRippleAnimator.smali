.class public Lcz/acrobits/softphone/animation/TouchRippleAnimator;
.super Ljava/lang/Object;
.source "TouchRippleAnimator.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleCompleteListener;,
        Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;,
        Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleAnimation;,
        Lcz/acrobits/softphone/animation/TouchRippleAnimator$InterpolatedTimeListener;
    }
.end annotation


# static fields
.field private static final ERASE_ANIMATION_DURATION:I = 0x50

.field private static final RIPPLE_ANIMATION_DURATION:I = 0x12c


# instance fields
.field private mAnimatingFadeIn:Z

.field private mAnimationDuration:I

.field private final mAnimationListener:Landroid/view/animation/Animation$AnimationListener;

.field private mCircleAlpha:I

.field private final mCirclePaint:Landroid/graphics/Paint;

.field private final mCirclePath:Landroid/graphics/Path;

.field private mClipRadius:I

.field private mRadius:F

.field private final mRect:Landroid/graphics/RectF;

.field private mRectAlpha:I

.field private final mRectPaint:Landroid/graphics/Paint;

.field private final mRectPath:Landroid/graphics/Path;

.field private mRequiredRadius:I

.field private mRippleAlpha:I

.field private mRippleCompleteListener:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleCompleteListener;

.field private mRippleType:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

.field private mShouldApplyRipple:Z

.field private mTouchReleased:Z

.field private mTouchX:F

.field private mTouchY:F

.field private final mView:Landroid/view/View;


# direct methods
.method static bridge synthetic -$$Nest$fgetmTouchReleased(Lcz/acrobits/softphone/animation/TouchRippleAnimator;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mTouchReleased:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$fputmAnimatingFadeIn(Lcz/acrobits/softphone/animation/TouchRippleAnimator;Z)V
    .locals 0

    iput-boolean p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mAnimatingFadeIn:Z

    return-void
.end method

.method static bridge synthetic -$$Nest$mfadeOutRipple(Lcz/acrobits/softphone/animation/TouchRippleAnimator;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->fadeOutRipple()V

    return-void
.end method

.method public constructor <init>(Landroid/view/View;)V
    .locals 1

    .line 126
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/16 v0, 0xff

    .line 21
    iput v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRippleAlpha:I

    const/16 v0, 0x50

    .line 26
    iput v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mAnimationDuration:I

    .line 27
    new-instance v0, Landroid/graphics/RectF;

    invoke-direct {v0}, Landroid/graphics/RectF;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRect:Landroid/graphics/RectF;

    .line 34
    iget v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRippleAlpha:I

    iput v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mCircleAlpha:I

    .line 37
    new-instance v0, Landroid/graphics/Paint;

    invoke-direct {v0}, Landroid/graphics/Paint;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRectPaint:Landroid/graphics/Paint;

    .line 38
    new-instance v0, Landroid/graphics/Paint;

    invoke-direct {v0}, Landroid/graphics/Paint;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mCirclePaint:Landroid/graphics/Paint;

    .line 40
    new-instance v0, Landroid/graphics/Path;

    invoke-direct {v0}, Landroid/graphics/Path;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mCirclePath:Landroid/graphics/Path;

    .line 41
    new-instance v0, Landroid/graphics/Path;

    invoke-direct {v0}, Landroid/graphics/Path;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRectPath:Landroid/graphics/Path;

    .line 48
    sget-object v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->NoRipple:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    iput-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRippleType:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    .line 95
    new-instance v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/animation/TouchRippleAnimator$1;-><init>(Lcz/acrobits/softphone/animation/TouchRippleAnimator;)V

    iput-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mAnimationListener:Landroid/view/animation/Animation$AnimationListener;

    .line 127
    iput-object p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mView:Landroid/view/View;

    return-void
.end method

.method private fadeOutRipple()V
    .locals 3

    .line 243
    new-instance v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleAnimation;

    new-instance v1, Lcz/acrobits/softphone/animation/TouchRippleAnimator$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/animation/TouchRippleAnimator$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/animation/TouchRippleAnimator;)V

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleAnimation;-><init>(Lcz/acrobits/softphone/animation/TouchRippleAnimator$InterpolatedTimeListener;)V

    .line 250
    iget v1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mAnimationDuration:I

    int-to-long v1, v1

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleAnimation;->setDuration(J)V

    .line 251
    iget-object v1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mView:Landroid/view/View;

    invoke-virtual {v1, v0}, Landroid/view/View;->startAnimation(Landroid/view/animation/Animation;)V

    .line 253
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRippleCompleteListener:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleCompleteListener;

    if-eqz v0, :cond_0

    .line 254
    invoke-interface {v0}, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleCompleteListener;->onComplete()V

    :cond_0
    return-void
.end method

.method private setRippleType(Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;)V
    .locals 1

    .line 134
    sget-object v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->NoRipple:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    if-eq p1, v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    iput-boolean v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mShouldApplyRipple:Z

    .line 135
    iput-object p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRippleType:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    if-eqz v0, :cond_1

    const/16 p1, 0x12c

    .line 137
    iput p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mAnimationDuration:I

    :cond_1
    return-void
.end method


# virtual methods
.method public synthetic lambda$fadeOutRipple$1$cz-acrobits-softphone-animation-TouchRippleAnimator(F)V
    .locals 2

    .line 245
    iget v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRippleAlpha:I

    int-to-float v1, v0

    int-to-float v0, v0

    mul-float/2addr v0, p1

    sub-float/2addr v1, v0

    float-to-int p1, v1

    iput p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mCircleAlpha:I

    .line 246
    iput p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRectAlpha:I

    .line 247
    iget-object p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->invalidate()V

    return-void
.end method

.method public synthetic lambda$onTouchEvent$0$cz-acrobits-softphone-animation-TouchRippleAnimator(F)V
    .locals 1

    .line 193
    iget-boolean v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mShouldApplyRipple:Z

    if-eqz v0, :cond_0

    .line 194
    iget v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRequiredRadius:I

    int-to-float v0, v0

    mul-float/2addr v0, p1

    iput v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRadius:F

    .line 196
    :cond_0
    iget v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRippleAlpha:I

    int-to-float v0, v0

    mul-float/2addr p1, v0

    float-to-int p1, p1

    iput p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRectAlpha:I

    .line 197
    iget-object p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mView:Landroid/view/View;

    invoke-virtual {p1}, Landroid/view/View;->invalidate()V

    return-void
.end method

.method public onDraw(Landroid/graphics/Canvas;)V
    .locals 5

    .line 211
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRect:Landroid/graphics/RectF;

    iget-object v1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mView:Landroid/view/View;

    invoke-virtual {v1}, Landroid/view/View;->getWidth()I

    move-result v1

    int-to-float v1, v1

    iget-object v2, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mView:Landroid/view/View;

    invoke-virtual {v2}, Landroid/view/View;->getHeight()I

    move-result v2

    int-to-float v2, v2

    const/4 v3, 0x0

    invoke-virtual {v0, v3, v3, v1, v2}, Landroid/graphics/RectF;->set(FFFF)V

    .line 212
    iget-boolean v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mShouldApplyRipple:Z

    if-eqz v0, :cond_2

    .line 214
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mCirclePath:Landroid/graphics/Path;

    invoke-virtual {v0}, Landroid/graphics/Path;->reset()V

    .line 215
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mCirclePaint:Landroid/graphics/Paint;

    iget v1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mCircleAlpha:I

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setAlpha(I)V

    .line 217
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRippleType:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    sget-object v1, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->RippleCircle:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    if-ne v0, v1, :cond_0

    .line 219
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mCirclePath:Landroid/graphics/Path;

    iget-object v1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mView:Landroid/view/View;

    invoke-virtual {v1}, Landroid/view/View;->getWidth()I

    move-result v1

    int-to-float v1, v1

    const/high16 v2, 0x40000000    # 2.0f

    div-float/2addr v1, v2

    iget-object v3, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mView:Landroid/view/View;

    invoke-virtual {v3}, Landroid/view/View;->getHeight()I

    move-result v3

    int-to-float v3, v3

    div-float/2addr v3, v2

    iget-object v4, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mView:Landroid/view/View;

    invoke-virtual {v4}, Landroid/view/View;->getWidth()I

    move-result v4

    int-to-float v4, v4

    div-float/2addr v4, v2

    sget-object v2, Landroid/graphics/Path$Direction;->CW:Landroid/graphics/Path$Direction;

    invoke-virtual {v0, v1, v3, v4, v2}, Landroid/graphics/Path;->addCircle(FFFLandroid/graphics/Path$Direction;)V

    .line 220
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mCirclePath:Landroid/graphics/Path;

    invoke-virtual {p1, v0}, Landroid/graphics/Canvas;->clipPath(Landroid/graphics/Path;)Z

    goto :goto_0

    .line 222
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRippleType:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    sget-object v1, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->RippleRoundRectangle:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    if-ne v0, v1, :cond_1

    .line 224
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mCirclePath:Landroid/graphics/Path;

    iget-object v1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRect:Landroid/graphics/RectF;

    iget v2, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mClipRadius:I

    int-to-float v3, v2

    int-to-float v2, v2

    sget-object v4, Landroid/graphics/Path$Direction;->CW:Landroid/graphics/Path$Direction;

    invoke-virtual {v0, v1, v3, v2, v4}, Landroid/graphics/Path;->addRoundRect(Landroid/graphics/RectF;FFLandroid/graphics/Path$Direction;)V

    .line 225
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mCirclePath:Landroid/graphics/Path;

    invoke-virtual {p1, v0}, Landroid/graphics/Canvas;->clipPath(Landroid/graphics/Path;)Z

    .line 227
    :cond_1
    :goto_0
    iget v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mTouchX:F

    iget v1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mTouchY:F

    iget v2, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRadius:F

    iget-object v3, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mCirclePaint:Landroid/graphics/Paint;

    invoke-virtual {p1, v0, v1, v2, v3}, Landroid/graphics/Canvas;->drawCircle(FFFLandroid/graphics/Paint;)V

    .line 230
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRectPath:Landroid/graphics/Path;

    invoke-virtual {v0}, Landroid/graphics/Path;->reset()V

    .line 232
    iget-boolean v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mShouldApplyRipple:Z

    if-eqz v0, :cond_3

    iget v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mCircleAlpha:I

    const/16 v1, 0xff

    if-eq v0, v1, :cond_3

    .line 233
    div-int/lit8 v0, v0, 0x2

    iput v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRectAlpha:I

    .line 235
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRectPaint:Landroid/graphics/Paint;

    iget v1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRectAlpha:I

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setAlpha(I)V

    .line 236
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRect:Landroid/graphics/RectF;

    iget v1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mClipRadius:I

    int-to-float v2, v1

    int-to-float v1, v1

    iget-object v3, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRectPaint:Landroid/graphics/Paint;

    invoke-virtual {p1, v0, v2, v1, v3}, Landroid/graphics/Canvas;->drawRoundRect(Landroid/graphics/RectF;FFLandroid/graphics/Paint;)V

    return-void
.end method

.method public onTouchEvent(Landroid/view/MotionEvent;)V
    .locals 4

    .line 162
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getActionMasked()I

    move-result v0

    const/4 v1, 0x1

    const/4 v2, 0x3

    if-ne v0, v2, :cond_0

    .line 164
    iput-boolean v1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mTouchReleased:Z

    .line 165
    iget-boolean v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mAnimatingFadeIn:Z

    if-nez v0, :cond_0

    .line 166
    invoke-direct {p0}, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->fadeOutRipple()V

    .line 168
    :cond_0
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getActionMasked()I

    move-result v0

    if-ne v0, v1, :cond_1

    .line 170
    iput-boolean v1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mTouchReleased:Z

    .line 171
    iget-boolean p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mAnimatingFadeIn:Z

    if-nez p1, :cond_2

    .line 172
    invoke-direct {p0}, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->fadeOutRipple()V

    goto :goto_0

    .line 174
    :cond_1
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getActionMasked()I

    move-result v0

    if-nez v0, :cond_2

    .line 177
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mView:Landroid/view/View;

    invoke-virtual {v0}, Landroid/view/View;->getWidth()I

    move-result v0

    iget-object v1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mView:Landroid/view/View;

    invoke-virtual {v1}, Landroid/view/View;->getHeight()I

    move-result v1

    invoke-static {v0, v1}, Ljava/lang/Math;->max(II)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRequiredRadius:I

    int-to-double v0, v0

    const-wide v2, 0x3ff3333333333333L    # 1.2

    mul-double/2addr v0, v2

    double-to-int v0, v0

    .line 180
    iput v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRequiredRadius:I

    .line 182
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mTouchX:F

    .line 183
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getY()F

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mTouchY:F

    const/4 p1, 0x0

    .line 185
    iput-boolean p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mTouchReleased:Z

    .line 187
    iget v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRippleAlpha:I

    iput v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mCircleAlpha:I

    .line 188
    iput p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRectAlpha:I

    .line 190
    new-instance p1, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleAnimation;

    new-instance v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/animation/TouchRippleAnimator$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/animation/TouchRippleAnimator;)V

    invoke-direct {p1, v0}, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleAnimation;-><init>(Lcz/acrobits/softphone/animation/TouchRippleAnimator$InterpolatedTimeListener;)V

    .line 200
    new-instance v0, Landroid/view/animation/DecelerateInterpolator;

    invoke-direct {v0}, Landroid/view/animation/DecelerateInterpolator;-><init>()V

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleAnimation;->setInterpolator(Landroid/view/animation/Interpolator;)V

    .line 201
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mAnimationListener:Landroid/view/animation/Animation$AnimationListener;

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleAnimation;->setAnimationListener(Landroid/view/animation/Animation$AnimationListener;)V

    .line 202
    iget v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mAnimationDuration:I

    int-to-long v0, v0

    invoke-virtual {p1, v0, v1}, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleAnimation;->setDuration(J)V

    .line 203
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mView:Landroid/view/View;

    invoke-virtual {v0, p1}, Landroid/view/View;->startAnimation(Landroid/view/animation/Animation;)V

    :cond_2
    :goto_0
    return-void
.end method

.method public setAnimationDuration(I)V
    .locals 0

    .line 144
    iput p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mAnimationDuration:I

    return-void
.end method

.method public setClipRadius(I)V
    .locals 0

    .line 61
    iput p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mClipRadius:I

    return-void
.end method

.method public setRippleAlpha(I)V
    .locals 0

    .line 54
    iput p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRippleAlpha:I

    return-void
.end method

.method public setRippleColor(I)V
    .locals 1

    .line 151
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mCirclePaint:Landroid/graphics/Paint;

    invoke-virtual {v0, p1}, Landroid/graphics/Paint;->setColor(I)V

    .line 152
    iget-object v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRectPaint:Landroid/graphics/Paint;

    invoke-virtual {v0, p1}, Landroid/graphics/Paint;->setColor(I)V

    .line 154
    iget-object p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mCirclePaint:Landroid/graphics/Paint;

    iget v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mCircleAlpha:I

    invoke-virtual {p1, v0}, Landroid/graphics/Paint;->setAlpha(I)V

    .line 155
    iget-object p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRectPaint:Landroid/graphics/Paint;

    iget v0, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRectAlpha:I

    invoke-virtual {p1, v0}, Landroid/graphics/Paint;->setAlpha(I)V

    return-void
.end method

.method public setRippleCompleteListener(Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleCompleteListener;)V
    .locals 0

    .line 68
    iput-object p1, p0, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->mRippleCompleteListener:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleCompleteListener;

    return-void
.end method

.method public setRippleTypeCircle()V
    .locals 1

    .line 284
    sget-object v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->RippleCircle:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->setRippleType(Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;)V

    return-void
.end method

.method public setRippleTypeNone()V
    .locals 1

    .line 306
    sget-object v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->NoRipple:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->setRippleType(Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;)V

    return-void
.end method

.method public setRippleTypeRectangle()V
    .locals 1

    const/4 v0, 0x1

    .line 291
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->setClipRadius(I)V

    .line 292
    sget-object v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->RippleRectangle:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->setRippleType(Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;)V

    return-void
.end method

.method public setRippleTypeRoundRectangle()V
    .locals 1

    .line 299
    sget-object v0, Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;->RippleRoundRectangle:Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/animation/TouchRippleAnimator;->setRippleType(Lcz/acrobits/softphone/animation/TouchRippleAnimator$RippleType;)V

    return-void
.end method
