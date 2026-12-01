.class public abstract Lcz/acrobits/widget/BaseSlider;
.super Landroid/view/View;
.source "BaseSlider.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;
    }
.end annotation


# static fields
.field public static final DEFAULT_HANDLE_COLOR:I = -0xff6978

.field public static final DEFAULT_RIPPLE_COLOR:I = 0x77a3a3a3

.field private static final FOCUSED_STATE:I = 0x101009c

.field private static final PRESSED_STATE:I = 0x10100a7

.field private static final PROGRESS_ANIMATION_DURATION:I = 0xfa

.field private static final SLIDER_HEAD_HEIGHT:I

.field private static final SLIDER_MAX_VAL:I = 0x64

.field private static final SLIDER_MIN_VAL:I = 0x0

.field private static final SLIDER_TOUCH_BOUNDS:I

.field private static final SLIDER_TRACK_HEIGHT:I

.field private static final TAP_INDICATOR_DELAY:I = 0x96


# instance fields
.field private mAddedTouchBounds:I

.field private mAllowTrackClick:Z

.field private mAnimationPosition:F

.field private mAnimationTarget:F

.field private mAnimator:Landroid/animation/ValueAnimator;

.field private mDownX:F

.field private mDragOffset:I

.field private mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

.field private mHeadDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

.field private mHeadHeight:I

.field protected mIndicatorEnabled:Z

.field private mIndicatorPopup:Lcz/acrobits/widget/IndicatorPopup;

.field private mInvalidateRect:Landroid/graphics/Rect;

.field private mIsDragging:Z

.field private mMax:F

.field private mMin:F

.field private mMirrorForRtl:Z

.field private mOnIndicatorTransitionListener:Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;

.field private mProgressChangeListener:Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;

.field private mProgressIncrement:F

.field private mRippleDrawable:Landroid/graphics/drawable/Drawable;

.field private mShowIndicatorRunnable:Ljava/lang/Runnable;

.field private mTempRect:Landroid/graphics/Rect;

.field private mTouchSlop:F

.field private mTrackDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

.field private mTrackHeight:I

.field private mValue:F


# direct methods
.method public static synthetic $r8$lambda$64rwogc6sUU4ej4lvgr3fp3EMEg(Lcz/acrobits/widget/BaseSlider;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/widget/BaseSlider;->showBubble()V

    return-void
.end method

.method static bridge synthetic -$$Nest$fgetmHandleDrawable(Lcz/acrobits/widget/BaseSlider;)Lcz/acrobits/drawable/HandleDrawable;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    return-object p0
.end method

.method static constructor <clinit>()V
    .locals 1

    const/high16 v0, 0x3f800000    # 1.0f

    .line 45
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    sput v0, Lcz/acrobits/widget/BaseSlider;->SLIDER_TRACK_HEIGHT:I

    const/high16 v0, 0x40800000    # 4.0f

    .line 46
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    sput v0, Lcz/acrobits/widget/BaseSlider;->SLIDER_HEAD_HEIGHT:I

    const/high16 v0, 0x42000000    # 32.0f

    .line 47
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    sput v0, Lcz/acrobits/widget/BaseSlider;->SLIDER_TOUCH_BOUNDS:I

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 9

    .line 84
    invoke-direct {p0, p1, p2, p3}, Landroid/view/View;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    const/4 v0, 0x1

    .line 64
    iput-boolean v0, p0, Lcz/acrobits/widget/BaseSlider;->mAllowTrackClick:Z

    .line 69
    new-instance v1, Landroid/graphics/Rect;

    invoke-direct {v1}, Landroid/graphics/Rect;-><init>()V

    iput-object v1, p0, Lcz/acrobits/widget/BaseSlider;->mInvalidateRect:Landroid/graphics/Rect;

    .line 70
    new-instance v1, Landroid/graphics/Rect;

    invoke-direct {v1}, Landroid/graphics/Rect;-><init>()V

    iput-object v1, p0, Lcz/acrobits/widget/BaseSlider;->mTempRect:Landroid/graphics/Rect;

    .line 765
    new-instance v1, Lcz/acrobits/widget/BaseSlider$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/widget/BaseSlider$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/widget/BaseSlider;)V

    iput-object v1, p0, Lcz/acrobits/widget/BaseSlider;->mShowIndicatorRunnable:Ljava/lang/Runnable;

    .line 791
    new-instance v1, Lcz/acrobits/widget/BaseSlider$1;

    invoke-direct {v1, p0}, Lcz/acrobits/widget/BaseSlider$1;-><init>(Lcz/acrobits/widget/BaseSlider;)V

    iput-object v1, p0, Lcz/acrobits/widget/BaseSlider;->mOnIndicatorTransitionListener:Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;

    .line 85
    invoke-virtual {p0, v0}, Lcz/acrobits/widget/BaseSlider;->setFocusable(Z)V

    const/4 v0, 0x0

    .line 86
    invoke-virtual {p0, v0}, Lcz/acrobits/widget/BaseSlider;->setWillNotDraw(Z)V

    .line 88
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getProgressIncrement()F

    move-result v1

    iput v1, p0, Lcz/acrobits/widget/BaseSlider;->mProgressIncrement:F

    .line 89
    invoke-static {p1}, Landroid/view/ViewConfiguration;->get(Landroid/content/Context;)Landroid/view/ViewConfiguration;

    move-result-object v1

    invoke-virtual {v1}, Landroid/view/ViewConfiguration;->getScaledTouchSlop()I

    move-result v1

    int-to-float v1, v1

    iput v1, p0, Lcz/acrobits/widget/BaseSlider;->mTouchSlop:F

    .line 90
    sget v1, Lcz/acrobits/widget/BaseSlider;->SLIDER_TRACK_HEIGHT:I

    iput v1, p0, Lcz/acrobits/widget/BaseSlider;->mTrackHeight:I

    .line 91
    sget v1, Lcz/acrobits/widget/BaseSlider;->SLIDER_HEAD_HEIGHT:I

    iput v1, p0, Lcz/acrobits/widget/BaseSlider;->mHeadHeight:I

    .line 92
    sget v1, Lcz/acrobits/drawable/HandleDrawable;->DEFAULT_SIZE_IN_DP:I

    .line 94
    sget v2, Lcz/acrobits/widget/BaseSlider;->SLIDER_TOUCH_BOUNDS:I

    sub-int/2addr v2, v1

    div-int/lit8 v2, v2, 0x2

    iput v2, p0, Lcz/acrobits/widget/BaseSlider;->mAddedTouchBounds:I

    const/4 v2, 0x0

    .line 98
    :try_start_0
    sget-object v3, Lcz/acrobits/gui/R$styleable;->Slider:[I

    invoke-virtual {p1, p2, v3}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[I)Landroid/content/res/TypedArray;

    move-result-object v3
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_1

    .line 100
    :try_start_1
    sget v4, Lcz/acrobits/gui/R$styleable;->Slider_s_mirrorForRtl:I

    iget-boolean v5, p0, Lcz/acrobits/widget/BaseSlider;->mMirrorForRtl:Z

    invoke-virtual {v3, v4, v5}, Landroid/content/res/TypedArray;->getBoolean(IZ)Z

    move-result v4

    iput-boolean v4, p0, Lcz/acrobits/widget/BaseSlider;->mMirrorForRtl:Z

    .line 102
    sget v4, Lcz/acrobits/gui/R$styleable;->Slider_s_max:I

    const/high16 v5, 0x42c80000    # 100.0f

    invoke-virtual {v3, v4, v5}, Landroid/content/res/TypedArray;->getFloat(IF)F

    move-result v4

    .line 103
    sget v5, Lcz/acrobits/gui/R$styleable;->Slider_s_min:I

    const/4 v6, 0x0

    invoke-virtual {v3, v5, v6}, Landroid/content/res/TypedArray;->getFloat(IF)F

    move-result v5

    .line 104
    sget v7, Lcz/acrobits/gui/R$styleable;->Slider_s_value:I

    invoke-virtual {v3, v7, v6}, Landroid/content/res/TypedArray;->getFloat(IF)F

    move-result v6

    .line 106
    iput v5, p0, Lcz/acrobits/widget/BaseSlider;->mMin:F

    const/high16 v7, 0x3f800000    # 1.0f

    add-float/2addr v7, v5

    .line 107
    invoke-static {v7, v4}, Ljava/lang/Math;->max(FF)F

    move-result v7

    iput v7, p0, Lcz/acrobits/widget/BaseSlider;->mMax:F

    .line 108
    invoke-static {v4, v6}, Ljava/lang/Math;->min(FF)F

    move-result v4

    invoke-static {v5, v4}, Ljava/lang/Math;->max(FF)F

    move-result v4

    iput v4, p0, Lcz/acrobits/widget/BaseSlider;->mValue:F

    .line 109
    invoke-direct {p0}, Lcz/acrobits/widget/BaseSlider;->updateKeyboardRange()V

    .line 111
    sget v4, Lcz/acrobits/gui/R$styleable;->Slider_s_trackColor:I

    invoke-virtual {v3, v4}, Landroid/content/res/TypedArray;->getColorStateList(I)Landroid/content/res/ColorStateList;

    move-result-object v4

    .line 112
    sget v5, Lcz/acrobits/gui/R$styleable;->Slider_s_progressColor:I

    invoke-virtual {v3, v5}, Landroid/content/res/TypedArray;->getColorStateList(I)Landroid/content/res/ColorStateList;

    move-result-object v5

    .line 113
    sget v6, Lcz/acrobits/gui/R$styleable;->Slider_s_rippleColor:I

    invoke-virtual {v3, v6}, Landroid/content/res/TypedArray;->getColorStateList(I)Landroid/content/res/ColorStateList;

    move-result-object v6

    .line 114
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isInEditMode()Z

    move-result v7

    if-nez v7, :cond_0

    if-nez v6, :cond_1

    :cond_0
    const v6, 0x77a3a3a3

    .line 116
    invoke-static {v6}, Landroid/content/res/ColorStateList;->valueOf(I)Landroid/content/res/ColorStateList;

    move-result-object v6

    :cond_1
    if-nez v7, :cond_2

    if-nez v4, :cond_3

    :cond_2
    const v4, -0x777778

    .line 119
    invoke-static {v4}, Landroid/content/res/ColorStateList;->valueOf(I)Landroid/content/res/ColorStateList;

    move-result-object v4

    :cond_3
    if-nez v7, :cond_4

    if-nez v5, :cond_5

    :cond_4
    const v5, -0xff6978

    .line 121
    invoke-static {v5}, Landroid/content/res/ColorStateList;->valueOf(I)Landroid/content/res/ColorStateList;

    move-result-object v5

    .line 123
    :cond_5
    new-instance v8, Landroid/graphics/drawable/RippleDrawable;

    invoke-direct {v8, v6, v2, v2}, Landroid/graphics/drawable/RippleDrawable;-><init>(Landroid/content/res/ColorStateList;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;)V

    iput-object v8, p0, Lcz/acrobits/widget/BaseSlider;->mRippleDrawable:Landroid/graphics/drawable/Drawable;

    .line 124
    invoke-virtual {p0, v8}, Lcz/acrobits/widget/BaseSlider;->setBackground(Landroid/graphics/drawable/Drawable;)V

    .line 126
    new-instance v2, Lcz/acrobits/drawable/TrackSliderDrawable;

    invoke-direct {v2, v4}, Lcz/acrobits/drawable/TrackSliderDrawable;-><init>(Landroid/content/res/ColorStateList;)V

    .line 127
    iput-object v2, p0, Lcz/acrobits/widget/BaseSlider;->mTrackDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    .line 128
    invoke-virtual {v2, p0}, Lcz/acrobits/drawable/TrackSliderDrawable;->setCallback(Landroid/graphics/drawable/Drawable$Callback;)V

    .line 130
    new-instance v2, Lcz/acrobits/drawable/TrackSliderDrawable;

    invoke-direct {v2, v5}, Lcz/acrobits/drawable/TrackSliderDrawable;-><init>(Landroid/content/res/ColorStateList;)V

    .line 131
    iput-object v2, p0, Lcz/acrobits/widget/BaseSlider;->mHeadDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    .line 132
    invoke-virtual {v2, p0}, Lcz/acrobits/drawable/TrackSliderDrawable;->setCallback(Landroid/graphics/drawable/Drawable$Callback;)V

    .line 134
    new-instance v2, Lcz/acrobits/drawable/HandleDrawable;

    invoke-direct {v2, v5, v1}, Lcz/acrobits/drawable/HandleDrawable;-><init>(Landroid/content/res/ColorStateList;I)V

    iput-object v2, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    .line 135
    invoke-virtual {v2, p0}, Lcz/acrobits/drawable/HandleDrawable;->setCallback(Landroid/graphics/drawable/Drawable$Callback;)V

    .line 136
    iget-object v1, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    invoke-virtual {v1}, Lcz/acrobits/drawable/HandleDrawable;->getIntrinsicWidth()I

    move-result v2

    iget-object v4, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    .line 137
    invoke-virtual {v4}, Lcz/acrobits/drawable/HandleDrawable;->getIntrinsicHeight()I

    move-result v4

    .line 136
    invoke-virtual {v1, v0, v0, v2, v4}, Lcz/acrobits/drawable/HandleDrawable;->setBounds(IIII)V

    if-nez v7, :cond_6

    .line 141
    new-instance v0, Lcz/acrobits/widget/IndicatorPopup;

    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mMax:F

    invoke-static {v1}, Ljava/lang/String;->valueOf(F)Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, p1, p2, p3, v1}, Lcz/acrobits/widget/IndicatorPopup;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;ILjava/lang/String;)V

    iput-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mIndicatorPopup:Lcz/acrobits/widget/IndicatorPopup;

    .line 142
    iget-object p1, p0, Lcz/acrobits/widget/BaseSlider;->mOnIndicatorTransitionListener:Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;

    invoke-virtual {v0, p1}, Lcz/acrobits/widget/IndicatorPopup;->setOnIndicatorTransitionListener(Lcz/acrobits/drawable/IndicatorDrawable$OnIndicatorTransitionListener;)V

    .line 145
    :cond_6
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isInEditMode()Z

    move-result p1

    if-nez p1, :cond_7

    .line 146
    iget-object p1, p0, Lcz/acrobits/widget/BaseSlider;->mIndicatorPopup:Lcz/acrobits/widget/IndicatorPopup;

    iget p2, p0, Lcz/acrobits/widget/BaseSlider;->mMax:F

    invoke-static {p2}, Ljava/lang/String;->valueOf(F)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/widget/IndicatorPopup;->updateSizes(Ljava/lang/String;)V

    .line 148
    :cond_7
    iget p1, p0, Lcz/acrobits/widget/BaseSlider;->mValue:F

    invoke-direct {p0, p1}, Lcz/acrobits/widget/BaseSlider;->updateProgressMessage(F)V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    if-eqz v3, :cond_8

    .line 153
    invoke-virtual {v3}, Landroid/content/res/TypedArray;->recycle()V

    :cond_8
    return-void

    :catchall_0
    move-exception p1

    move-object v2, v3

    goto :goto_0

    :catchall_1
    move-exception p1

    :goto_0
    if-eqz v2, :cond_9

    invoke-virtual {v2}, Landroid/content/res/TypedArray;->recycle()V

    .line 154
    :cond_9
    throw p1
.end method

.method private claimDrag()V
    .locals 2

    .line 760
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getParent()Landroid/view/ViewParent;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v1, 0x1

    .line 762
    invoke-interface {v0, v1}, Landroid/view/ViewParent;->requestDisallowInterceptTouchEvent(Z)V

    :cond_0
    return-void
.end method

.method private getAnimatedProgress()F
    .locals 1

    .line 566
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isAnimationRunning()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-direct {p0}, Lcz/acrobits/widget/BaseSlider;->getAnimationTarget()F

    move-result v0

    goto :goto_0

    :cond_0
    iget v0, p0, Lcz/acrobits/widget/BaseSlider;->mValue:F

    :goto_0
    return v0
.end method

.method private getAnimationTarget()F
    .locals 1

    .line 602
    iget v0, p0, Lcz/acrobits/widget/BaseSlider;->mAnimationTarget:F

    return v0
.end method

.method private hideBubble()V
    .locals 1

    .line 783
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mShowIndicatorRunnable:Ljava/lang/Runnable;

    invoke-virtual {p0, v0}, Lcz/acrobits/widget/BaseSlider;->removeCallbacks(Ljava/lang/Runnable;)Z

    .line 784
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isInEditMode()Z

    move-result v0

    if-nez v0, :cond_0

    .line 786
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mIndicatorPopup:Lcz/acrobits/widget/IndicatorPopup;

    invoke-virtual {v0}, Lcz/acrobits/widget/IndicatorPopup;->dismiss()V

    const/4 v0, 0x0

    .line 787
    invoke-direct {p0, v0}, Lcz/acrobits/widget/BaseSlider;->notifyBubble(Z)V

    :cond_0
    return-void
.end method

.method private isDragging()Z
    .locals 1

    .line 521
    iget-boolean v0, p0, Lcz/acrobits/widget/BaseSlider;->mIsDragging:Z

    return v0
.end method

.method private isInScrollingContainer()Z
    .locals 2

    .line 477
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getParent()Landroid/view/ViewParent;

    move-result-object v0

    .line 478
    :goto_0
    instance-of v1, v0, Landroid/view/ViewGroup;

    if-eqz v1, :cond_1

    .line 480
    move-object v1, v0

    check-cast v1, Landroid/view/ViewGroup;

    invoke-virtual {v1}, Landroid/view/ViewGroup;->shouldDelayChildPressedState()Z

    move-result v1

    if-eqz v1, :cond_0

    const/4 v0, 0x1

    return v0

    .line 482
    :cond_0
    invoke-interface {v0}, Landroid/view/ViewParent;->getParent()Landroid/view/ViewParent;

    move-result-object v0

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    return v0
.end method

.method private notifyBubble(Z)V
    .locals 0

    return-void
.end method

.method private notifyProgress(FZ)V
    .locals 1

    .line 293
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mProgressChangeListener:Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;

    if-eqz v0, :cond_0

    .line 294
    invoke-interface {v0, p0, p1, p2}, Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;->onProgressChanged(Lcz/acrobits/widget/BaseSlider;FZ)V

    :cond_0
    return-void
.end method

.method private setHotspot(FF)V
    .locals 1

    .line 741
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mRippleDrawable:Landroid/graphics/drawable/Drawable;

    invoke-static {v0, p1, p2}, Landroidx/core/graphics/drawable/DrawableCompat;->setHotspot(Landroid/graphics/drawable/Drawable;FF)V

    return-void
.end method

.method private setProgress(FZ)V
    .locals 2

    .line 210
    iget v0, p0, Lcz/acrobits/widget/BaseSlider;->mMin:F

    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mMax:F

    invoke-static {v1, p1}, Ljava/lang/Math;->min(FF)F

    move-result p1

    invoke-static {v0, p1}, Ljava/lang/Math;->max(FF)F

    move-result p1

    .line 211
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isAnimationRunning()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 212
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mAnimator:Landroid/animation/ValueAnimator;

    invoke-virtual {v0}, Landroid/animation/ValueAnimator;->cancel()V

    .line 214
    :cond_0
    iget v0, p0, Lcz/acrobits/widget/BaseSlider;->mValue:F

    cmpl-float v0, v0, p1

    if-eqz v0, :cond_1

    .line 216
    iput p1, p0, Lcz/acrobits/widget/BaseSlider;->mValue:F

    .line 217
    invoke-direct {p0, p1, p2}, Lcz/acrobits/widget/BaseSlider;->notifyProgress(FZ)V

    .line 218
    invoke-direct {p0, p1}, Lcz/acrobits/widget/BaseSlider;->updateProgressMessage(F)V

    .line 219
    invoke-direct {p0}, Lcz/acrobits/widget/BaseSlider;->updateHandlePosition()V

    :cond_1
    return-void
.end method

.method private showBubble()V
    .locals 2

    .line 771
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isInEditMode()Z

    move-result v0

    if-nez v0, :cond_0

    .line 773
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    invoke-virtual {v0}, Lcz/acrobits/drawable/HandleDrawable;->animateToPressedState()V

    .line 774
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mIndicatorPopup:Lcz/acrobits/widget/IndicatorPopup;

    iget-object v1, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    invoke-virtual {v1}, Lcz/acrobits/drawable/HandleDrawable;->getBounds()Landroid/graphics/Rect;

    move-result-object v1

    invoke-virtual {v0, p0, v1}, Lcz/acrobits/widget/IndicatorPopup;->showIndicator(Landroid/view/View;Landroid/graphics/Rect;)V

    const/4 v0, 0x1

    .line 775
    invoke-direct {p0, v0}, Lcz/acrobits/widget/BaseSlider;->notifyBubble(Z)V

    :cond_0
    return-void
.end method

.method private startDragging(Landroid/view/MotionEvent;Z)Z
    .locals 3

    .line 492
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mTempRect:Landroid/graphics/Rect;

    .line 493
    iget-object v1, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    invoke-virtual {v1, v0}, Lcz/acrobits/drawable/HandleDrawable;->copyBounds(Landroid/graphics/Rect;)V

    .line 495
    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mAddedTouchBounds:I

    neg-int v2, v1

    neg-int v1, v1

    invoke-virtual {v0, v2, v1}, Landroid/graphics/Rect;->inset(II)V

    .line 496
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result v1

    float-to-int v1, v1

    invoke-virtual {p1}, Landroid/view/MotionEvent;->getY()F

    move-result v2

    float-to-int v2, v2

    invoke-virtual {v0, v1, v2}, Landroid/graphics/Rect;->contains(II)Z

    move-result v1

    iput-boolean v1, p0, Lcz/acrobits/widget/BaseSlider;->mIsDragging:Z

    const/4 v2, 0x1

    if-nez v1, :cond_0

    .line 497
    iget-boolean v1, p0, Lcz/acrobits/widget/BaseSlider;->mAllowTrackClick:Z

    if-eqz v1, :cond_0

    if-eqz p2, :cond_0

    .line 499
    iput-boolean v2, p0, Lcz/acrobits/widget/BaseSlider;->mIsDragging:Z

    .line 500
    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    move-result p2

    div-int/lit8 p2, p2, 0x2

    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mAddedTouchBounds:I

    sub-int/2addr p2, v1

    iput p2, p0, Lcz/acrobits/widget/BaseSlider;->mDragOffset:I

    .line 501
    invoke-direct {p0, p1}, Lcz/acrobits/widget/BaseSlider;->updateDragging(Landroid/view/MotionEvent;)V

    .line 502
    iget-object p2, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    invoke-virtual {p2, v0}, Lcz/acrobits/drawable/HandleDrawable;->copyBounds(Landroid/graphics/Rect;)V

    .line 503
    iget p2, p0, Lcz/acrobits/widget/BaseSlider;->mAddedTouchBounds:I

    neg-int v1, p2

    neg-int p2, p2

    invoke-virtual {v0, v1, p2}, Landroid/graphics/Rect;->inset(II)V

    .line 505
    :cond_0
    iget-boolean p2, p0, Lcz/acrobits/widget/BaseSlider;->mIsDragging:Z

    if-eqz p2, :cond_1

    .line 507
    invoke-virtual {p0, v2}, Lcz/acrobits/widget/BaseSlider;->setPressed(Z)V

    .line 508
    invoke-direct {p0}, Lcz/acrobits/widget/BaseSlider;->claimDrag()V

    .line 509
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result p2

    invoke-virtual {p1}, Landroid/view/MotionEvent;->getY()F

    move-result v1

    invoke-direct {p0, p2, v1}, Lcz/acrobits/widget/BaseSlider;->setHotspot(FF)V

    .line 510
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result p1

    iget p2, v0, Landroid/graphics/Rect;->left:I

    int-to-float p2, p2

    sub-float/2addr p1, p2

    iget p2, p0, Lcz/acrobits/widget/BaseSlider;->mAddedTouchBounds:I

    int-to-float p2, p2

    sub-float/2addr p1, p2

    float-to-int p1, p1

    iput p1, p0, Lcz/acrobits/widget/BaseSlider;->mDragOffset:I

    .line 511
    iget-object p1, p0, Lcz/acrobits/widget/BaseSlider;->mProgressChangeListener:Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;

    if-eqz p1, :cond_1

    .line 512
    invoke-interface {p1, p0}, Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;->onStartTracking(Lcz/acrobits/widget/BaseSlider;)V

    .line 514
    :cond_1
    iget-boolean p1, p0, Lcz/acrobits/widget/BaseSlider;->mIsDragging:Z

    return p1
.end method

.method private stopDragging()V
    .locals 1

    .line 528
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mProgressChangeListener:Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;

    if-eqz v0, :cond_0

    .line 529
    invoke-interface {v0, p0}, Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;->onStopTracking(Lcz/acrobits/widget/BaseSlider;)V

    :cond_0
    const/4 v0, 0x0

    .line 531
    iput-boolean v0, p0, Lcz/acrobits/widget/BaseSlider;->mIsDragging:Z

    .line 532
    invoke-virtual {p0, v0}, Lcz/acrobits/widget/BaseSlider;->setPressed(Z)V

    return-void
.end method

.method private updateDragging(Landroid/view/MotionEvent;)V
    .locals 5

    .line 625
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result v0

    invoke-virtual {p1}, Landroid/view/MotionEvent;->getY()F

    move-result v1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/widget/BaseSlider;->setHotspot(FF)V

    .line 626
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result p1

    float-to-int p1, p1

    .line 627
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    invoke-virtual {v0}, Lcz/acrobits/drawable/HandleDrawable;->getBounds()Landroid/graphics/Rect;

    move-result-object v0

    .line 628
    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    move-result v0

    div-int/lit8 v0, v0, 0x2

    .line 629
    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mAddedTouchBounds:I

    .line 630
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getPaddingLeft()I

    move-result v2

    add-int/2addr v2, v0

    add-int/2addr v2, v1

    .line 631
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getWidth()I

    move-result v3

    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getPaddingRight()I

    move-result v4

    add-int/2addr v4, v0

    add-int/2addr v4, v1

    sub-int/2addr v3, v4

    .line 633
    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mDragOffset:I

    sub-int/2addr p1, v1

    add-int/2addr p1, v0

    if-ge p1, v2, :cond_0

    move p1, v2

    goto :goto_0

    :cond_0
    if-le p1, v3, :cond_1

    move p1, v3

    :cond_1
    :goto_0
    sub-int/2addr v3, v2

    sub-int/2addr p1, v2

    int-to-float p1, p1

    int-to-float v0, v3

    div-float/2addr p1, v0

    .line 641
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isRtl()Z

    move-result v0

    const/high16 v1, 0x3f800000    # 1.0f

    if-eqz v0, :cond_2

    sub-float p1, v1, p1

    .line 643
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isIndicatorEnabled()Z

    move-result v0

    if-eqz v0, :cond_3

    goto :goto_1

    :cond_3
    const/high16 v1, 0x42c80000    # 100.0f

    .line 644
    :goto_1
    iget v0, p0, Lcz/acrobits/widget/BaseSlider;->mMax:F

    iget v2, p0, Lcz/acrobits/widget/BaseSlider;->mMin:F

    sub-float/2addr v0, v2

    mul-float/2addr p1, v0

    add-float/2addr p1, v2

    mul-float/2addr p1, v1

    .line 646
    invoke-static {p1}, Ljava/lang/Math;->round(F)I

    move-result p1

    int-to-float p1, p1

    div-float/2addr p1, v1

    const/4 v0, 0x1

    .line 647
    invoke-direct {p0, p1, v0}, Lcz/acrobits/widget/BaseSlider;->setProgress(FZ)V

    return-void
.end method

.method private updateFromDrawableState()V
    .locals 8

    .line 408
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getDrawableState()[I

    move-result-object v0

    .line 411
    array-length v1, v0

    const/4 v2, 0x0

    move v3, v2

    move v4, v3

    :goto_0
    if-ge v2, v1, :cond_2

    aget v5, v0, v2

    const v6, 0x101009c

    const/4 v7, 0x1

    if-ne v5, v6, :cond_0

    move v3, v7

    goto :goto_1

    :cond_0
    const v6, 0x10100a7

    if-ne v5, v6, :cond_1

    move v4, v7

    :cond_1
    :goto_1
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 418
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isEnabled()Z

    move-result v1

    if-eqz v1, :cond_4

    if-nez v3, :cond_3

    if-eqz v4, :cond_4

    :cond_3
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isIndicatorEnabled()Z

    move-result v1

    if-eqz v1, :cond_4

    .line 420
    iget-object v1, p0, Lcz/acrobits/widget/BaseSlider;->mShowIndicatorRunnable:Ljava/lang/Runnable;

    invoke-virtual {p0, v1}, Lcz/acrobits/widget/BaseSlider;->removeCallbacks(Ljava/lang/Runnable;)Z

    .line 421
    iget-object v1, p0, Lcz/acrobits/widget/BaseSlider;->mShowIndicatorRunnable:Ljava/lang/Runnable;

    const-wide/16 v2, 0x96

    invoke-virtual {p0, v1, v2, v3}, Lcz/acrobits/widget/BaseSlider;->postDelayed(Ljava/lang/Runnable;J)Z

    goto :goto_2

    .line 424
    :cond_4
    invoke-direct {p0}, Lcz/acrobits/widget/BaseSlider;->hideBubble()V

    .line 425
    :goto_2
    iget-object v1, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    invoke-virtual {v1, v0}, Lcz/acrobits/drawable/HandleDrawable;->setState([I)Z

    .line 426
    iget-object v1, p0, Lcz/acrobits/widget/BaseSlider;->mTrackDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    invoke-virtual {v1, v0}, Lcz/acrobits/drawable/TrackSliderDrawable;->setState([I)Z

    .line 427
    iget-object v1, p0, Lcz/acrobits/widget/BaseSlider;->mHeadDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    invoke-virtual {v1, v0}, Lcz/acrobits/drawable/TrackSliderDrawable;->setState([I)Z

    .line 428
    iget-object v1, p0, Lcz/acrobits/widget/BaseSlider;->mRippleDrawable:Landroid/graphics/drawable/Drawable;

    invoke-virtual {v1, v0}, Landroid/graphics/drawable/Drawable;->setState([I)Z

    return-void
.end method

.method private updateHandlePosition()V
    .locals 6

    .line 680
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    invoke-virtual {v0}, Lcz/acrobits/drawable/HandleDrawable;->getIntrinsicWidth()I

    move-result v0

    .line 681
    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mAddedTouchBounds:I

    .line 682
    div-int/lit8 v0, v0, 0x2

    .line 683
    iget v2, p0, Lcz/acrobits/widget/BaseSlider;->mValue:F

    iget v3, p0, Lcz/acrobits/widget/BaseSlider;->mMin:F

    sub-float/2addr v2, v3

    iget v4, p0, Lcz/acrobits/widget/BaseSlider;->mMax:F

    sub-float/2addr v4, v3

    div-float/2addr v2, v4

    .line 686
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getPaddingLeft()I

    move-result v3

    add-int/2addr v3, v0

    add-int/2addr v3, v1

    .line 687
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getWidth()I

    move-result v4

    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getPaddingRight()I

    move-result v5

    add-int/2addr v5, v0

    add-int/2addr v5, v1

    sub-int/2addr v4, v5

    sub-int/2addr v4, v3

    int-to-float v0, v4

    mul-float/2addr v2, v0

    const/high16 v0, 0x3f000000    # 0.5f

    add-float/2addr v2, v0

    float-to-int v0, v2

    .line 691
    invoke-direct {p0, v0}, Lcz/acrobits/widget/BaseSlider;->updateHandlePosition(I)V

    return-void
.end method

.method private updateHandlePosition(I)V
    .locals 6

    .line 698
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    invoke-virtual {v0}, Lcz/acrobits/drawable/HandleDrawable;->getIntrinsicWidth()I

    move-result v0

    .line 699
    div-int/lit8 v1, v0, 0x2

    .line 701
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isRtl()Z

    move-result v2

    if-eqz v2, :cond_0

    .line 703
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getWidth()I

    move-result v2

    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getPaddingRight()I

    move-result v3

    sub-int/2addr v2, v3

    iget v3, p0, Lcz/acrobits/widget/BaseSlider;->mAddedTouchBounds:I

    sub-int/2addr v2, v3

    sub-int p1, v2, p1

    sub-int/2addr p1, v0

    goto :goto_0

    .line 708
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getPaddingLeft()I

    move-result v2

    iget v3, p0, Lcz/acrobits/widget/BaseSlider;->mAddedTouchBounds:I

    add-int/2addr v2, v3

    add-int/2addr p1, v2

    .line 711
    :goto_0
    iget-object v3, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    iget-object v4, p0, Lcz/acrobits/widget/BaseSlider;->mInvalidateRect:Landroid/graphics/Rect;

    invoke-virtual {v3, v4}, Lcz/acrobits/drawable/HandleDrawable;->copyBounds(Landroid/graphics/Rect;)V

    .line 712
    iget-object v3, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    iget-object v4, p0, Lcz/acrobits/widget/BaseSlider;->mInvalidateRect:Landroid/graphics/Rect;

    iget v4, v4, Landroid/graphics/Rect;->top:I

    add-int/2addr v0, p1

    iget-object v5, p0, Lcz/acrobits/widget/BaseSlider;->mInvalidateRect:Landroid/graphics/Rect;

    iget v5, v5, Landroid/graphics/Rect;->bottom:I

    invoke-virtual {v3, p1, v4, v0, v5}, Lcz/acrobits/drawable/HandleDrawable;->setBounds(IIII)V

    .line 714
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isRtl()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 716
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHeadDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    invoke-virtual {v0}, Lcz/acrobits/drawable/TrackSliderDrawable;->getBounds()Landroid/graphics/Rect;

    move-result-object v0

    sub-int/2addr v2, v1

    iput v2, v0, Landroid/graphics/Rect;->right:I

    .line 717
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHeadDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    invoke-virtual {v0}, Lcz/acrobits/drawable/TrackSliderDrawable;->getBounds()Landroid/graphics/Rect;

    move-result-object v0

    add-int/2addr p1, v1

    iput p1, v0, Landroid/graphics/Rect;->left:I

    goto :goto_1

    .line 721
    :cond_1
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHeadDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    invoke-virtual {v0}, Lcz/acrobits/drawable/TrackSliderDrawable;->getBounds()Landroid/graphics/Rect;

    move-result-object v0

    add-int/2addr v2, v1

    iput v2, v0, Landroid/graphics/Rect;->left:I

    .line 722
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHeadDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    invoke-virtual {v0}, Lcz/acrobits/drawable/TrackSliderDrawable;->getBounds()Landroid/graphics/Rect;

    move-result-object v0

    add-int/2addr p1, v1

    iput p1, v0, Landroid/graphics/Rect;->right:I

    .line 724
    :goto_1
    iget-object p1, p0, Lcz/acrobits/widget/BaseSlider;->mTempRect:Landroid/graphics/Rect;

    .line 725
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    invoke-virtual {v0, p1}, Lcz/acrobits/drawable/HandleDrawable;->copyBounds(Landroid/graphics/Rect;)V

    .line 726
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isInEditMode()Z

    move-result v0

    if-nez v0, :cond_2

    .line 727
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mIndicatorPopup:Lcz/acrobits/widget/IndicatorPopup;

    invoke-virtual {p1}, Landroid/graphics/Rect;->centerX()I

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/widget/IndicatorPopup;->move(I)V

    .line 729
    :cond_2
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mInvalidateRect:Landroid/graphics/Rect;

    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mAddedTouchBounds:I

    neg-int v2, v1

    neg-int v1, v1

    invoke-virtual {v0, v2, v1}, Landroid/graphics/Rect;->inset(II)V

    .line 730
    iget v0, p0, Lcz/acrobits/widget/BaseSlider;->mAddedTouchBounds:I

    neg-int v1, v0

    neg-int v0, v0

    invoke-virtual {p1, v1, v0}, Landroid/graphics/Rect;->inset(II)V

    .line 731
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mInvalidateRect:Landroid/graphics/Rect;

    invoke-virtual {v0, p1}, Landroid/graphics/Rect;->union(Landroid/graphics/Rect;)V

    .line 732
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mRippleDrawable:Landroid/graphics/drawable/Drawable;

    iget v1, p1, Landroid/graphics/Rect;->left:I

    iget v2, p1, Landroid/graphics/Rect;->top:I

    iget v3, p1, Landroid/graphics/Rect;->right:I

    iget p1, p1, Landroid/graphics/Rect;->bottom:I

    invoke-virtual {v0, v1, v2, v3, p1}, Landroid/graphics/drawable/Drawable;->setHotspotBounds(IIII)V

    .line 734
    iget-object p1, p0, Lcz/acrobits/widget/BaseSlider;->mInvalidateRect:Landroid/graphics/Rect;

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/BaseSlider;->invalidate(Landroid/graphics/Rect;)V

    return-void
.end method

.method private updateKeyboardRange()V
    .locals 4

    .line 307
    iget v0, p0, Lcz/acrobits/widget/BaseSlider;->mMax:F

    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mMin:F

    sub-float/2addr v0, v1

    .line 308
    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mProgressIncrement:F

    const/4 v2, 0x0

    cmpl-float v2, v1, v2

    const/high16 v3, 0x41a00000    # 20.0f

    if-eqz v2, :cond_0

    div-float v1, v0, v1

    cmpl-float v1, v1, v3

    if-lez v1, :cond_1

    :cond_0
    const/4 v1, 0x1

    div-float/2addr v0, v3

    .line 309
    invoke-static {v0}, Ljava/lang/Math;->round(F)I

    move-result v0

    invoke-static {v1, v0}, Ljava/lang/Math;->max(II)I

    move-result v0

    int-to-float v0, v0

    iput v0, p0, Lcz/acrobits/widget/BaseSlider;->mProgressIncrement:F

    :cond_1
    return-void
.end method

.method private updateProgressFromAnimation(F)V
    .locals 5

    .line 654
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    invoke-virtual {v0}, Lcz/acrobits/drawable/HandleDrawable;->getBounds()Landroid/graphics/Rect;

    move-result-object v0

    .line 655
    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    move-result v0

    div-int/lit8 v0, v0, 0x2

    .line 656
    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mAddedTouchBounds:I

    .line 657
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getPaddingLeft()I

    move-result v2

    add-int/2addr v2, v0

    add-int/2addr v2, v1

    .line 658
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getWidth()I

    move-result v3

    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getPaddingRight()I

    move-result v4

    add-int/2addr v4, v0

    add-int/2addr v4, v1

    sub-int/2addr v3, v4

    sub-int/2addr v3, v2

    .line 661
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isIndicatorEnabled()Z

    move-result v0

    if-eqz v0, :cond_0

    const/high16 v0, 0x3f800000    # 1.0f

    goto :goto_0

    :cond_0
    const/high16 v0, 0x42c80000    # 100.0f

    .line 662
    :goto_0
    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mMax:F

    iget v2, p0, Lcz/acrobits/widget/BaseSlider;->mMin:F

    sub-float/2addr v1, v2

    mul-float/2addr v1, p1

    add-float/2addr v1, v2

    mul-float/2addr v1, v0

    .line 664
    invoke-static {v1}, Ljava/lang/Math;->round(F)I

    move-result v1

    int-to-float v1, v1

    div-float/2addr v1, v0

    .line 666
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getProgress()F

    move-result v0

    cmpl-float v0, v1, v0

    if-eqz v0, :cond_1

    .line 668
    iput v1, p0, Lcz/acrobits/widget/BaseSlider;->mValue:F

    const/4 v0, 0x1

    .line 669
    invoke-direct {p0, v1, v0}, Lcz/acrobits/widget/BaseSlider;->notifyProgress(FZ)V

    .line 670
    invoke-direct {p0, v1}, Lcz/acrobits/widget/BaseSlider;->updateProgressMessage(F)V

    :cond_1
    int-to-float v0, v3

    mul-float/2addr p1, v0

    const/high16 v0, 0x3f000000    # 0.5f

    add-float/2addr p1, v0

    float-to-int p1, p1

    .line 673
    invoke-direct {p0, p1}, Lcz/acrobits/widget/BaseSlider;->updateHandlePosition(I)V

    return-void
.end method

.method private updateProgressMessage(F)V
    .locals 3

    .line 435
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isInEditMode()Z

    move-result v0

    if-nez v0, :cond_1

    .line 436
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mIndicatorPopup:Lcz/acrobits/widget/IndicatorPopup;

    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mProgressIncrement:F

    const/high16 v2, 0x3f800000    # 1.0f

    rem-float/2addr v1, v2

    const/4 v2, 0x0

    cmpl-float v1, v1, v2

    if-nez v1, :cond_0

    float-to-int p1, p1

    .line 437
    invoke-static {p1}, Ljava/lang/String;->valueOf(I)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    .line 438
    :cond_0
    invoke-static {p1}, Ljava/lang/String;->valueOf(F)Ljava/lang/String;

    move-result-object p1

    .line 436
    :goto_0
    invoke-virtual {v0, p1}, Lcz/acrobits/widget/IndicatorPopup;->setValue(Ljava/lang/CharSequence;)V

    :cond_1
    return-void
.end method


# virtual methods
.method animateSetProgress(F)V
    .locals 3

    .line 580
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isAnimationRunning()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getAnimationPosition()F

    move-result v0

    goto :goto_0

    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getProgress()F

    move-result v0

    .line 582
    :goto_0
    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mMin:F

    cmpg-float v2, p1, v1

    if-gez v2, :cond_1

    :goto_1
    move p1, v1

    goto :goto_2

    .line 584
    :cond_1
    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mMax:F

    cmpl-float v2, p1, v1

    if-lez v2, :cond_2

    goto :goto_1

    .line 587
    :cond_2
    :goto_2
    iget-object v1, p0, Lcz/acrobits/widget/BaseSlider;->mAnimator:Landroid/animation/ValueAnimator;

    if-eqz v1, :cond_3

    .line 588
    invoke-virtual {v1}, Landroid/animation/ValueAnimator;->cancel()V

    .line 590
    :cond_3
    iput p1, p0, Lcz/acrobits/widget/BaseSlider;->mAnimationTarget:F

    const/4 v1, 0x2

    new-array v1, v1, [F

    const/4 v2, 0x0

    aput v0, v1, v2

    const/4 v0, 0x1

    aput p1, v1, v0

    .line 591
    invoke-static {v1}, Landroid/animation/ValueAnimator;->ofFloat([F)Landroid/animation/ValueAnimator;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/widget/BaseSlider;->mAnimator:Landroid/animation/ValueAnimator;

    .line 593
    new-instance v0, Lcz/acrobits/widget/BaseSlider$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/widget/BaseSlider$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/widget/BaseSlider;)V

    invoke-virtual {p1, v0}, Landroid/animation/ValueAnimator;->addUpdateListener(Landroid/animation/ValueAnimator$AnimatorUpdateListener;)V

    .line 594
    iget-object p1, p0, Lcz/acrobits/widget/BaseSlider;->mAnimator:Landroid/animation/ValueAnimator;

    const-wide/16 v0, 0xfa

    invoke-virtual {p1, v0, v1}, Landroid/animation/ValueAnimator;->setDuration(J)Landroid/animation/ValueAnimator;

    .line 595
    iget-object p1, p0, Lcz/acrobits/widget/BaseSlider;->mAnimator:Landroid/animation/ValueAnimator;

    invoke-virtual {p1}, Landroid/animation/ValueAnimator;->start()V

    return-void
.end method

.method protected drawableStateChanged()V
    .locals 0

    .line 400
    invoke-super {p0}, Landroid/view/View;->drawableStateChanged()V

    .line 401
    invoke-direct {p0}, Lcz/acrobits/widget/BaseSlider;->updateFromDrawableState()V

    return-void
.end method

.method getAnimationPosition()F
    .locals 1

    .line 618
    iget v0, p0, Lcz/acrobits/widget/BaseSlider;->mAnimationPosition:F

    return v0
.end method

.method public getMax()F
    .locals 1

    .line 174
    iget v0, p0, Lcz/acrobits/widget/BaseSlider;->mMax:F

    return v0
.end method

.method public getMin()F
    .locals 1

    .line 195
    iget v0, p0, Lcz/acrobits/widget/BaseSlider;->mMin:F

    return v0
.end method

.method public getProgress()F
    .locals 1

    .line 227
    iget v0, p0, Lcz/acrobits/widget/BaseSlider;->mValue:F

    return v0
.end method

.method public abstract getProgressIncrement()F
.end method

.method isAnimationRunning()Z
    .locals 1

    .line 573
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mAnimator:Landroid/animation/ValueAnimator;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/animation/ValueAnimator;->isRunning()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public abstract isIndicatorEnabled()Z
.end method

.method public isRtl()Z
    .locals 2

    .line 823
    invoke-static {p0}, Landroidx/core/view/ViewCompat;->getLayoutDirection(Landroid/view/View;)I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    return v1
.end method

.method public synthetic lambda$animateSetProgress$0$cz-acrobits-widget-BaseSlider(Landroid/animation/ValueAnimator;)V
    .locals 0

    .line 593
    invoke-virtual {p1}, Landroid/animation/ValueAnimator;->getAnimatedValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Float;

    invoke-virtual {p1}, Ljava/lang/Float;->floatValue()F

    move-result p1

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/BaseSlider;->setAnimationPosition(F)V

    return-void
.end method

.method protected onDetachedFromWindow()V
    .locals 1

    .line 813
    invoke-super {p0}, Landroid/view/View;->onDetachedFromWindow()V

    .line 814
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mShowIndicatorRunnable:Ljava/lang/Runnable;

    invoke-virtual {p0, v0}, Lcz/acrobits/widget/BaseSlider;->removeCallbacks(Ljava/lang/Runnable;)Z

    .line 815
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isInEditMode()Z

    move-result v0

    if-nez v0, :cond_0

    .line 816
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mIndicatorPopup:Lcz/acrobits/widget/IndicatorPopup;

    invoke-virtual {v0}, Lcz/acrobits/widget/IndicatorPopup;->dismissComplete()V

    :cond_0
    return-void
.end method

.method protected declared-synchronized onDraw(Landroid/graphics/Canvas;)V
    .locals 1

    monitor-enter p0

    .line 387
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mRippleDrawable:Landroid/graphics/drawable/Drawable;

    invoke-virtual {v0, p1}, Landroid/graphics/drawable/Drawable;->draw(Landroid/graphics/Canvas;)V

    .line 389
    invoke-super {p0, p1}, Landroid/view/View;->onDraw(Landroid/graphics/Canvas;)V

    .line 390
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mTrackDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    invoke-virtual {v0, p1}, Lcz/acrobits/drawable/TrackSliderDrawable;->draw(Landroid/graphics/Canvas;)V

    .line 391
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHeadDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    invoke-virtual {v0, p1}, Lcz/acrobits/drawable/TrackSliderDrawable;->draw(Landroid/graphics/Canvas;)V

    .line 392
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    invoke-virtual {v0, p1}, Lcz/acrobits/drawable/HandleDrawable;->draw(Landroid/graphics/Canvas;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 393
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public onKeyDown(ILandroid/view/KeyEvent;)Z
    .locals 4

    .line 541
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isEnabled()Z

    move-result v0

    const/4 v1, 0x0

    const/4 v2, 0x1

    if-eqz v0, :cond_4

    .line 543
    invoke-direct {p0}, Lcz/acrobits/widget/BaseSlider;->getAnimatedProgress()F

    move-result v0

    const/16 v3, 0x15

    if-eq p1, v3, :cond_2

    const/16 v3, 0x16

    if-eq p1, v3, :cond_0

    goto :goto_1

    .line 553
    :cond_0
    iget v3, p0, Lcz/acrobits/widget/BaseSlider;->mMax:F

    cmpl-float v3, v0, v3

    if-ltz v3, :cond_1

    goto :goto_0

    .line 554
    :cond_1
    iget v3, p0, Lcz/acrobits/widget/BaseSlider;->mProgressIncrement:F

    add-float/2addr v0, v3

    invoke-virtual {p0, v0}, Lcz/acrobits/widget/BaseSlider;->animateSetProgress(F)V

    goto :goto_0

    .line 548
    :cond_2
    iget v3, p0, Lcz/acrobits/widget/BaseSlider;->mMin:F

    cmpg-float v3, v0, v3

    if-gtz v3, :cond_3

    goto :goto_0

    .line 549
    :cond_3
    iget v3, p0, Lcz/acrobits/widget/BaseSlider;->mProgressIncrement:F

    sub-float/2addr v0, v3

    invoke-virtual {p0, v0}, Lcz/acrobits/widget/BaseSlider;->animateSetProgress(F)V

    :goto_0
    move v0, v2

    goto :goto_2

    :cond_4
    :goto_1
    move v0, v1

    :goto_2
    if-nez v0, :cond_5

    .line 559
    invoke-super {p0, p1, p2}, Landroid/view/View;->onKeyDown(ILandroid/view/KeyEvent;)Z

    move-result p1

    if-eqz p1, :cond_6

    :cond_5
    move v1, v2

    :cond_6
    return v1
.end method

.method protected onLayout(ZIIII)V
    .locals 0

    .line 333
    invoke-super/range {p0 .. p5}, Landroid/view/View;->onLayout(ZIIII)V

    if-eqz p1, :cond_1

    .line 336
    iget-object p1, p0, Lcz/acrobits/widget/BaseSlider;->mShowIndicatorRunnable:Ljava/lang/Runnable;

    invoke-virtual {p0, p1}, Lcz/acrobits/widget/BaseSlider;->removeCallbacks(Ljava/lang/Runnable;)Z

    .line 337
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isInEditMode()Z

    move-result p1

    if-nez p1, :cond_0

    .line 338
    iget-object p1, p0, Lcz/acrobits/widget/BaseSlider;->mIndicatorPopup:Lcz/acrobits/widget/IndicatorPopup;

    invoke-virtual {p1}, Lcz/acrobits/widget/IndicatorPopup;->dismissComplete()V

    .line 340
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/widget/BaseSlider;->updateFromDrawableState()V

    :cond_1
    return-void
.end method

.method protected onMeasure(II)V
    .locals 1

    .line 318
    invoke-static {p1}, Landroid/view/View$MeasureSpec;->getSize(I)I

    move-result p1

    .line 319
    iget-object p2, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    invoke-virtual {p2}, Lcz/acrobits/drawable/HandleDrawable;->getIntrinsicHeight()I

    move-result p2

    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getPaddingTop()I

    move-result v0

    add-int/2addr p2, v0

    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getPaddingBottom()I

    move-result v0

    add-int/2addr p2, v0

    .line 320
    iget v0, p0, Lcz/acrobits/widget/BaseSlider;->mAddedTouchBounds:I

    mul-int/lit8 v0, v0, 0x2

    add-int/2addr p2, v0

    .line 321
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/widget/BaseSlider;->setMeasuredDimension(II)V

    return-void
.end method

.method protected onSizeChanged(IIII)V
    .locals 6

    .line 362
    invoke-super {p0, p1, p2, p3, p4}, Landroid/view/View;->onSizeChanged(IIII)V

    .line 363
    iget-object p1, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    invoke-virtual {p1}, Lcz/acrobits/drawable/HandleDrawable;->getIntrinsicWidth()I

    move-result p1

    .line 364
    iget-object p2, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    invoke-virtual {p2}, Lcz/acrobits/drawable/HandleDrawable;->getIntrinsicHeight()I

    move-result p2

    .line 365
    iget p3, p0, Lcz/acrobits/widget/BaseSlider;->mAddedTouchBounds:I

    .line 366
    div-int/lit8 p4, p1, 0x2

    .line 367
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getPaddingLeft()I

    move-result v0

    add-int/2addr v0, p3

    .line 368
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getPaddingRight()I

    move-result v1

    .line 369
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getHeight()I

    move-result v2

    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getPaddingBottom()I

    move-result v3

    sub-int/2addr v2, v3

    sub-int/2addr v2, p3

    .line 370
    iget-object v3, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    sub-int p2, v2, p2

    add-int/2addr p1, v0

    invoke-virtual {v3, v0, p2, p1, v2}, Lcz/acrobits/drawable/HandleDrawable;->setBounds(IIII)V

    .line 371
    iget p1, p0, Lcz/acrobits/widget/BaseSlider;->mTrackHeight:I

    const/4 p2, 0x2

    div-int/2addr p1, p2

    const/4 v3, 0x1

    invoke-static {p1, v3}, Ljava/lang/Math;->max(II)I

    move-result p1

    .line 372
    iget-object v3, p0, Lcz/acrobits/widget/BaseSlider;->mTrackDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    add-int/2addr v0, p4

    sub-int/2addr v2, p4

    sub-int v4, v2, p1

    .line 373
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->getWidth()I

    move-result v5

    sub-int/2addr v5, p4

    sub-int/2addr v5, v1

    sub-int/2addr v5, p3

    add-int/2addr p1, v2

    .line 372
    invoke-virtual {v3, v0, v4, v5, p1}, Lcz/acrobits/drawable/TrackSliderDrawable;->setBounds(IIII)V

    .line 374
    iget p1, p0, Lcz/acrobits/widget/BaseSlider;->mHeadHeight:I

    div-int/2addr p1, p2

    invoke-static {p1, p2}, Ljava/lang/Math;->max(II)I

    move-result p1

    .line 375
    iget-object p2, p0, Lcz/acrobits/widget/BaseSlider;->mHeadDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    sub-int p3, v2, p1

    add-int/2addr v2, p1

    invoke-virtual {p2, v0, p3, v0, v2}, Lcz/acrobits/drawable/TrackSliderDrawable;->setBounds(IIII)V

    .line 378
    invoke-direct {p0}, Lcz/acrobits/widget/BaseSlider;->updateHandlePosition()V

    return-void
.end method

.method public onTouchEvent(Landroid/view/MotionEvent;)Z
    .locals 4

    .line 446
    invoke-virtual {p0}, Lcz/acrobits/widget/BaseSlider;->isEnabled()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 448
    :cond_0
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getActionMasked()I

    move-result v0

    const/4 v2, 0x1

    if-eqz v0, :cond_4

    if-eq v0, v2, :cond_3

    const/4 v3, 0x2

    if-eq v0, v3, :cond_1

    const/4 p1, 0x3

    if-eq v0, p1, :cond_3

    goto :goto_0

    .line 456
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/widget/BaseSlider;->isDragging()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 457
    invoke-direct {p0, p1}, Lcz/acrobits/widget/BaseSlider;->updateDragging(Landroid/view/MotionEvent;)V

    goto :goto_0

    .line 460
    :cond_2
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result v0

    .line 461
    iget v3, p0, Lcz/acrobits/widget/BaseSlider;->mDownX:F

    sub-float/2addr v0, v3

    invoke-static {v0}, Ljava/lang/Math;->abs(F)F

    move-result v0

    iget v3, p0, Lcz/acrobits/widget/BaseSlider;->mTouchSlop:F

    cmpl-float v0, v0, v3

    if-lez v0, :cond_5

    .line 462
    invoke-direct {p0, p1, v1}, Lcz/acrobits/widget/BaseSlider;->startDragging(Landroid/view/MotionEvent;Z)Z

    goto :goto_0

    .line 467
    :cond_3
    invoke-direct {p0}, Lcz/acrobits/widget/BaseSlider;->stopDragging()V

    goto :goto_0

    .line 452
    :cond_4
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result v0

    iput v0, p0, Lcz/acrobits/widget/BaseSlider;->mDownX:F

    .line 453
    invoke-direct {p0}, Lcz/acrobits/widget/BaseSlider;->isInScrollingContainer()Z

    move-result v0

    invoke-direct {p0, p1, v0}, Lcz/acrobits/widget/BaseSlider;->startDragging(Landroid/view/MotionEvent;Z)Z

    :cond_5
    :goto_0
    return v2
.end method

.method public scheduleDrawable(Landroid/graphics/drawable/Drawable;Ljava/lang/Runnable;J)V
    .locals 0

    .line 351
    invoke-super {p0, p1, p2, p3, p4}, Landroid/view/View;->scheduleDrawable(Landroid/graphics/drawable/Drawable;Ljava/lang/Runnable;J)V

    return-void
.end method

.method setAnimationPosition(F)V
    .locals 2

    .line 609
    iput p1, p0, Lcz/acrobits/widget/BaseSlider;->mAnimationPosition:F

    .line 610
    iget v0, p0, Lcz/acrobits/widget/BaseSlider;->mMin:F

    sub-float/2addr p1, v0

    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mMax:F

    sub-float/2addr v1, v0

    div-float/2addr p1, v1

    .line 611
    invoke-direct {p0, p1}, Lcz/acrobits/widget/BaseSlider;->updateProgressFromAnimation(F)V

    return-void
.end method

.method public setColors(II)V
    .locals 2

    .line 242
    invoke-static {p1}, Landroid/content/res/ColorStateList;->valueOf(I)Landroid/content/res/ColorStateList;

    move-result-object v0

    .line 243
    iget-object v1, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    invoke-virtual {v1, v0}, Lcz/acrobits/drawable/HandleDrawable;->setColorStateList(Landroid/content/res/ColorStateList;)V

    .line 244
    iget-object v1, p0, Lcz/acrobits/widget/BaseSlider;->mHeadDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    invoke-virtual {v1, v0}, Lcz/acrobits/drawable/TrackSliderDrawable;->setColorStateList(Landroid/content/res/ColorStateList;)V

    .line 245
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mIndicatorPopup:Lcz/acrobits/widget/IndicatorPopup;

    invoke-virtual {v0, p2, p1}, Lcz/acrobits/widget/IndicatorPopup;->setColors(II)V

    return-void
.end method

.method public setColors(Landroid/content/res/ColorStateList;I)V
    .locals 3

    .line 253
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    invoke-virtual {v0, p1}, Lcz/acrobits/drawable/HandleDrawable;->setColorStateList(Landroid/content/res/ColorStateList;)V

    .line 254
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHeadDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    invoke-virtual {v0, p1}, Lcz/acrobits/drawable/TrackSliderDrawable;->setColorStateList(Landroid/content/res/ColorStateList;)V

    const/4 v0, 0x1

    new-array v0, v0, [I

    const/4 v1, 0x0

    const v2, 0x10100a7

    aput v2, v0, v1

    .line 256
    invoke-virtual {p1}, Landroid/content/res/ColorStateList;->getDefaultColor()I

    move-result v1

    .line 255
    invoke-virtual {p1, v0, v1}, Landroid/content/res/ColorStateList;->getColorForState([II)I

    move-result p1

    .line 257
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mIndicatorPopup:Lcz/acrobits/widget/IndicatorPopup;

    invoke-virtual {v0, p2, p1}, Lcz/acrobits/widget/IndicatorPopup;->setColors(II)V

    return-void
.end method

.method public setIndicatorEnabled(Z)V
    .locals 0

    .line 842
    iput-boolean p1, p0, Lcz/acrobits/widget/BaseSlider;->mIndicatorEnabled:Z

    return-void
.end method

.method public setMax(F)V
    .locals 2

    .line 161
    iput p1, p0, Lcz/acrobits/widget/BaseSlider;->mMax:F

    .line 162
    iget v0, p0, Lcz/acrobits/widget/BaseSlider;->mMin:F

    cmpg-float v0, p1, v0

    if-gez v0, :cond_0

    const/high16 v0, 0x3f800000    # 1.0f

    sub-float/2addr p1, v0

    .line 163
    invoke-virtual {p0, p1}, Lcz/acrobits/widget/BaseSlider;->setMin(F)V

    .line 164
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/widget/BaseSlider;->updateKeyboardRange()V

    .line 166
    iget p1, p0, Lcz/acrobits/widget/BaseSlider;->mValue:F

    iget v0, p0, Lcz/acrobits/widget/BaseSlider;->mMin:F

    cmpg-float v1, p1, v0

    if-ltz v1, :cond_1

    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mMax:F

    cmpl-float p1, p1, v1

    if-lez p1, :cond_2

    .line 167
    :cond_1
    invoke-virtual {p0, v0}, Lcz/acrobits/widget/BaseSlider;->setProgress(F)V

    :cond_2
    return-void
.end method

.method public setMin(F)V
    .locals 2

    .line 181
    iput p1, p0, Lcz/acrobits/widget/BaseSlider;->mMin:F

    .line 182
    iget v0, p0, Lcz/acrobits/widget/BaseSlider;->mMax:F

    cmpl-float v0, p1, v0

    if-lez v0, :cond_0

    const/high16 v0, 0x3f800000    # 1.0f

    add-float/2addr p1, v0

    .line 183
    invoke-virtual {p0, p1}, Lcz/acrobits/widget/BaseSlider;->setMax(F)V

    .line 185
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/widget/BaseSlider;->updateKeyboardRange()V

    .line 187
    iget p1, p0, Lcz/acrobits/widget/BaseSlider;->mValue:F

    iget v0, p0, Lcz/acrobits/widget/BaseSlider;->mMin:F

    cmpg-float v1, p1, v0

    if-ltz v1, :cond_1

    iget v1, p0, Lcz/acrobits/widget/BaseSlider;->mMax:F

    cmpl-float p1, p1, v1

    if-lez p1, :cond_2

    .line 188
    :cond_1
    invoke-virtual {p0, v0}, Lcz/acrobits/widget/BaseSlider;->setProgress(F)V

    :cond_2
    return-void
.end method

.method public setOnProgressChangeListener(Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;)V
    .locals 0

    .line 234
    iput-object p1, p0, Lcz/acrobits/widget/BaseSlider;->mProgressChangeListener:Lcz/acrobits/widget/BaseSlider$OnProgressChangeListener;

    return-void
.end method

.method public setProgress(F)V
    .locals 1

    const/4 v0, 0x0

    .line 202
    invoke-direct {p0, p1, v0}, Lcz/acrobits/widget/BaseSlider;->setProgress(FZ)V

    return-void
.end method

.method public setProgressIncrement(F)V
    .locals 0

    .line 835
    iput p1, p0, Lcz/acrobits/widget/BaseSlider;->mProgressIncrement:F

    return-void
.end method

.method public setSliderHeadColor(I)V
    .locals 1

    .line 264
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHeadDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    invoke-static {p1}, Landroid/content/res/ColorStateList;->valueOf(I)Landroid/content/res/ColorStateList;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/drawable/TrackSliderDrawable;->setColorStateList(Landroid/content/res/ColorStateList;)V

    return-void
.end method

.method public setSliderHeadColor(Landroid/content/res/ColorStateList;)V
    .locals 1

    .line 271
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHeadDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    invoke-virtual {v0, p1}, Lcz/acrobits/drawable/TrackSliderDrawable;->setColorStateList(Landroid/content/res/ColorStateList;)V

    return-void
.end method

.method public setTrackColor(I)V
    .locals 1

    .line 278
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mTrackDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    invoke-static {p1}, Landroid/content/res/ColorStateList;->valueOf(I)Landroid/content/res/ColorStateList;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/drawable/TrackSliderDrawable;->setColorStateList(Landroid/content/res/ColorStateList;)V

    return-void
.end method

.method public setTrackColor(Landroid/content/res/ColorStateList;)V
    .locals 1

    .line 285
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mTrackDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    invoke-virtual {v0, p1}, Lcz/acrobits/drawable/TrackSliderDrawable;->setColorStateList(Landroid/content/res/ColorStateList;)V

    return-void
.end method

.method protected verifyDrawable(Landroid/graphics/drawable/Drawable;)Z
    .locals 1

    .line 749
    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHandleDrawable:Lcz/acrobits/drawable/HandleDrawable;

    if-eq p1, v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mTrackDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    if-eq p1, v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mHeadDrawable:Lcz/acrobits/drawable/TrackSliderDrawable;

    if-eq p1, v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/widget/BaseSlider;->mRippleDrawable:Landroid/graphics/drawable/Drawable;

    if-eq p1, v0, :cond_1

    .line 753
    invoke-super {p0, p1}, Landroid/view/View;->verifyDrawable(Landroid/graphics/drawable/Drawable;)Z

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
