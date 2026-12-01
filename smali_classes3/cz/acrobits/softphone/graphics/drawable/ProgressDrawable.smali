.class public Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;
.super Landroid/graphics/drawable/Drawable;
.source "ProgressDrawable.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;
    }
.end annotation


# static fields
.field private static final CIRCLE_ALPHA:I = 0xff

.field private static final TIME_UNIT:I = 0x15e


# instance fields
.field private mAlpha:I

.field private final mCenter:Landroid/graphics/PointF;

.field private mCirclePaint:Landroid/graphics/Paint;

.field private mColorFilter:Landroid/graphics/ColorFilter;

.field private final mColors:[I

.field private mCurrentState:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

.field private mPaintColor:I

.field private mRadius:I

.field private mReleaseRegistered:Z

.field private mReleaseUnregistered:Z

.field private mReleased:Z

.field private mRunningCounter:I


# direct methods
.method public constructor <init>([I)V
    .locals 1

    .line 46
    invoke-direct {p0}, Landroid/graphics/drawable/Drawable;-><init>()V

    .line 23
    new-instance v0, Landroid/graphics/PointF;

    invoke-direct {v0}, Landroid/graphics/PointF;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mCenter:Landroid/graphics/PointF;

    const/16 v0, 0xff

    .line 27
    iput v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mAlpha:I

    .line 47
    iput-object p1, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mColors:[I

    .line 48
    invoke-direct {p0}, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->initProgress()V

    return-void
.end method

.method private calculateNextStage()V
    .locals 3

    .line 79
    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mCurrentState:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    sget-object v1, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->DRAW_FIRST_COLOR:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    const/4 v2, 0x1

    if-ne v0, v1, :cond_0

    .line 81
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->DRAW_SECOND_COLOR:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    iput-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mCurrentState:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    .line 82
    iget-boolean v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mReleaseRegistered:Z

    if-eqz v0, :cond_1

    .line 83
    iput-boolean v2, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mReleased:Z

    goto :goto_0

    .line 85
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mCurrentState:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    sget-object v1, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->DRAW_SECOND_COLOR:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    if-ne v0, v1, :cond_1

    .line 87
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->DRAW_FIRST_COLOR:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    iput-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mCurrentState:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    .line 88
    iget-boolean v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mReleaseUnregistered:Z

    if-eqz v0, :cond_1

    .line 89
    iput-boolean v2, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mReleased:Z

    .line 91
    :cond_1
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mCurrentState:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->resetColor(Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;)V

    return-void
.end method

.method private drawCircle(Landroid/graphics/Canvas;)V
    .locals 4

    .line 154
    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mCirclePaint:Landroid/graphics/Paint;

    iget v1, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mPaintColor:I

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setColor(I)V

    .line 155
    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mCenter:Landroid/graphics/PointF;

    iget v0, v0, Landroid/graphics/PointF;->x:F

    iget-object v1, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mCenter:Landroid/graphics/PointF;

    iget v1, v1, Landroid/graphics/PointF;->y:F

    iget v2, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mRadius:I

    int-to-float v2, v2

    iget-object v3, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mCirclePaint:Landroid/graphics/Paint;

    invoke-virtual {p1, v0, v1, v2, v3}, Landroid/graphics/Canvas;->drawCircle(FFFLandroid/graphics/Paint;)V

    return-void
.end method

.method private getTimeUnit()I
    .locals 2

    .line 133
    iget v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mRunningCounter:I

    const/4 v1, 0x6

    if-ne v0, v1, :cond_0

    const/4 v0, 0x0

    .line 135
    iput v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mRunningCounter:I

    const/16 v0, 0x20d

    return v0

    :cond_0
    const/16 v0, 0x15e

    return v0
.end method

.method private initProgress()V
    .locals 2

    .line 55
    new-instance v0, Landroid/graphics/Paint;

    invoke-direct {v0}, Landroid/graphics/Paint;-><init>()V

    const/4 v1, 0x1

    .line 56
    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setAntiAlias(Z)V

    .line 57
    new-instance v0, Landroid/graphics/Paint;

    invoke-direct {v0}, Landroid/graphics/Paint;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mCirclePaint:Landroid/graphics/Paint;

    .line 58
    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setAntiAlias(Z)V

    .line 59
    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mColors:[I

    const/4 v1, 0x0

    aget v0, v0, v1

    iput v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mPaintColor:I

    .line 60
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->DRAW_FIRST_COLOR:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    iput-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mCurrentState:Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;

    .line 62
    iget v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mAlpha:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->setAlpha(I)V

    .line 63
    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mColorFilter:Landroid/graphics/ColorFilter;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->setColorFilter(Landroid/graphics/ColorFilter;)V

    return-void
.end method

.method private measureProgressDrawable(II)V
    .locals 2

    .line 145
    invoke-static {p1, p2}, Ljava/lang/Math;->min(II)I

    move-result v0

    div-int/lit8 v0, v0, 0x2

    iput v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mRadius:I

    .line 146
    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mCenter:Landroid/graphics/PointF;

    int-to-float p1, p1

    const/high16 v1, 0x40000000    # 2.0f

    div-float/2addr p1, v1

    iput p1, v0, Landroid/graphics/PointF;->x:F

    .line 147
    iget-object p1, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mCenter:Landroid/graphics/PointF;

    int-to-float p2, p2

    div-float/2addr p2, v1

    iput p2, p1, Landroid/graphics/PointF;->y:F

    return-void
.end method

.method private resetColor(Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;)V
    .locals 2

    .line 98
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$1;->$SwitchMap$cz$acrobits$softphone$graphics$drawable$ProgressDrawable$DrawStates:[I

    invoke-virtual {p1}, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$DrawStates;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_1

    const/4 v1, 0x2

    if-eq p1, v1, :cond_0

    goto :goto_0

    .line 104
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mColors:[I

    aget p1, p1, v0

    iput p1, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mPaintColor:I

    goto :goto_0

    .line 101
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mColors:[I

    const/4 v0, 0x0

    aget p1, p1, v0

    iput p1, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mPaintColor:I

    :goto_0
    return-void
.end method


# virtual methods
.method public draw(Landroid/graphics/Canvas;)V
    .locals 3

    .line 114
    iget v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mRunningCounter:I

    add-int/lit8 v0, v0, 0x1

    iput v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mRunningCounter:I

    .line 115
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->drawCircle(Landroid/graphics/Canvas;)V

    .line 116
    iget-boolean p1, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mReleased:Z

    if-nez p1, :cond_0

    .line 118
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;)V

    invoke-direct {p0}, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->getTimeUnit()I

    move-result v1

    int-to-long v1, v1

    invoke-virtual {p1, v0, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    .line 119
    invoke-direct {p0}, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->calculateNextStage()V

    goto :goto_0

    .line 121
    :cond_0
    iget-boolean p1, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mReleaseUnregistered:Z

    if-nez p1, :cond_1

    iget-boolean p1, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mReleaseRegistered:Z

    if-eqz p1, :cond_2

    :cond_1
    const/4 p1, 0x0

    .line 123
    iput-boolean p1, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mReleased:Z

    .line 124
    iput-boolean p1, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mReleaseUnregistered:Z

    .line 125
    iput-boolean p1, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mReleaseRegistered:Z

    :cond_2
    :goto_0
    return-void
.end method

.method public getOpacity()I
    .locals 1

    const/4 v0, -0x3

    return v0
.end method

.method public isReleased()Z
    .locals 1

    .line 188
    iget-boolean v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mReleased:Z

    return v0
.end method

.method protected onBoundsChange(Landroid/graphics/Rect;)V
    .locals 1

    .line 71
    invoke-super {p0, p1}, Landroid/graphics/drawable/Drawable;->onBoundsChange(Landroid/graphics/Rect;)V

    .line 72
    invoke-virtual {p1}, Landroid/graphics/Rect;->width()I

    move-result v0

    invoke-virtual {p1}, Landroid/graphics/Rect;->height()I

    move-result p1

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->measureProgressDrawable(II)V

    return-void
.end method

.method public release()V
    .locals 1

    const/4 v0, 0x1

    .line 195
    iput-boolean v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mReleased:Z

    return-void
.end method

.method public releaseWithRegisteredState()V
    .locals 1

    const/4 v0, 0x1

    .line 202
    iput-boolean v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mReleaseRegistered:Z

    return-void
.end method

.method public releaseWithUnregisteredState()V
    .locals 1

    const/4 v0, 0x1

    .line 209
    iput-boolean v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mReleaseUnregistered:Z

    return-void
.end method

.method public setAlpha(I)V
    .locals 1

    .line 163
    iput p1, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mAlpha:I

    .line 164
    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mCirclePaint:Landroid/graphics/Paint;

    invoke-virtual {v0, p1}, Landroid/graphics/Paint;->setAlpha(I)V

    return-void
.end method

.method public setColorFilter(Landroid/graphics/ColorFilter;)V
    .locals 1

    .line 172
    iput-object p1, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mColorFilter:Landroid/graphics/ColorFilter;

    .line 173
    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/ProgressDrawable;->mCirclePaint:Landroid/graphics/Paint;

    invoke-virtual {v0, p1}, Landroid/graphics/Paint;->setColorFilter(Landroid/graphics/ColorFilter;)Landroid/graphics/ColorFilter;

    return-void
.end method
