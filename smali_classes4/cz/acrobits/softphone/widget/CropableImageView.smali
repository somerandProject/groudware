.class public Lcz/acrobits/softphone/widget/CropableImageView;
.super Landroidx/appcompat/widget/AppCompatImageView;
.source "CropableImageView.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;,
        Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;
    }
.end annotation


# instance fields
.field private mContext:Landroid/content/Context;

.field private mHeight:I

.field private mLastScale:F

.field private final mLastTouchPoint:Landroid/graphics/PointF;

.field private mOldMeasuredHeight:I

.field private mOldMeasuredWidth:I

.field private mOrigHeight:F

.field private mOrigWidth:F

.field private mScaleDetector:Landroid/view/ScaleGestureDetector;

.field private final mStartTouchPoint:Landroid/graphics/PointF;

.field private mTouchMode:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

.field private mTransformationInVector:[F

.field private mTransformationMatrix:Landroid/graphics/Matrix;

.field private mWidth:I

.field private maxScale:F

.field private minScale:F


# direct methods
.method static bridge synthetic -$$Nest$fgetmHeight(Lcz/acrobits/softphone/widget/CropableImageView;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mHeight:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmLastScale(Lcz/acrobits/softphone/widget/CropableImageView;)F
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mLastScale:F

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmOrigHeight(Lcz/acrobits/softphone/widget/CropableImageView;)F
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mOrigHeight:F

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmOrigWidth(Lcz/acrobits/softphone/widget/CropableImageView;)F
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mOrigWidth:F

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmTransformationMatrix(Lcz/acrobits/softphone/widget/CropableImageView;)Landroid/graphics/Matrix;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTransformationMatrix:Landroid/graphics/Matrix;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmWidth(Lcz/acrobits/softphone/widget/CropableImageView;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mWidth:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmaxScale(Lcz/acrobits/softphone/widget/CropableImageView;)F
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->maxScale:F

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetminScale(Lcz/acrobits/softphone/widget/CropableImageView;)F
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->minScale:F

    return p0
.end method

.method static bridge synthetic -$$Nest$fputmLastScale(Lcz/acrobits/softphone/widget/CropableImageView;F)V
    .locals 0

    iput p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mLastScale:F

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmTouchMode(Lcz/acrobits/softphone/widget/CropableImageView;Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTouchMode:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    return-void
.end method

.method static bridge synthetic -$$Nest$mfixTranslation(Lcz/acrobits/softphone/widget/CropableImageView;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/widget/CropableImageView;->fixTranslation()V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    .line 52
    invoke-direct {p0, p1}, Landroidx/appcompat/widget/AppCompatImageView;-><init>(Landroid/content/Context;)V

    .line 30
    sget-object v0, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;->NONE:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    iput-object v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTouchMode:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    .line 32
    new-instance v0, Landroid/graphics/PointF;

    invoke-direct {v0}, Landroid/graphics/PointF;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mLastTouchPoint:Landroid/graphics/PointF;

    .line 33
    new-instance v0, Landroid/graphics/PointF;

    invoke-direct {v0}, Landroid/graphics/PointF;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mStartTouchPoint:Landroid/graphics/PointF;

    const v0, 0x3dcccccd    # 0.1f

    .line 34
    iput v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->minScale:F

    const/high16 v0, 0x41200000    # 10.0f

    .line 35
    iput v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->maxScale:F

    const/high16 v0, 0x3f800000    # 1.0f

    .line 40
    iput v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mLastScale:F

    .line 53
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/CropableImageView;->init(Landroid/content/Context;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 69
    invoke-direct {p0, p1, p2}, Landroidx/appcompat/widget/AppCompatImageView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 30
    sget-object p2, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;->NONE:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    iput-object p2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTouchMode:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    .line 32
    new-instance p2, Landroid/graphics/PointF;

    invoke-direct {p2}, Landroid/graphics/PointF;-><init>()V

    iput-object p2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mLastTouchPoint:Landroid/graphics/PointF;

    .line 33
    new-instance p2, Landroid/graphics/PointF;

    invoke-direct {p2}, Landroid/graphics/PointF;-><init>()V

    iput-object p2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mStartTouchPoint:Landroid/graphics/PointF;

    const p2, 0x3dcccccd    # 0.1f

    .line 34
    iput p2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->minScale:F

    const/high16 p2, 0x41200000    # 10.0f

    .line 35
    iput p2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->maxScale:F

    const/high16 p2, 0x3f800000    # 1.0f

    .line 40
    iput p2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mLastScale:F

    .line 70
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/CropableImageView;->init(Landroid/content/Context;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 60
    invoke-direct {p0, p1, p2, p3}, Landroidx/appcompat/widget/AppCompatImageView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 30
    sget-object p2, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;->NONE:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    iput-object p2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTouchMode:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    .line 32
    new-instance p2, Landroid/graphics/PointF;

    invoke-direct {p2}, Landroid/graphics/PointF;-><init>()V

    iput-object p2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mLastTouchPoint:Landroid/graphics/PointF;

    .line 33
    new-instance p2, Landroid/graphics/PointF;

    invoke-direct {p2}, Landroid/graphics/PointF;-><init>()V

    iput-object p2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mStartTouchPoint:Landroid/graphics/PointF;

    const p2, 0x3dcccccd    # 0.1f

    .line 34
    iput p2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->minScale:F

    const/high16 p2, 0x41200000    # 10.0f

    .line 35
    iput p2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->maxScale:F

    const/high16 p2, 0x3f800000    # 1.0f

    .line 40
    iput p2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mLastScale:F

    .line 61
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/widget/CropableImageView;->init(Landroid/content/Context;)V

    return-void
.end method

.method private fixTranslation()V
    .locals 5

    .line 184
    iget-object v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTransformationMatrix:Landroid/graphics/Matrix;

    iget-object v1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTransformationInVector:[F

    invoke-virtual {v0, v1}, Landroid/graphics/Matrix;->getValues([F)V

    .line 185
    iget-object v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTransformationInVector:[F

    const/4 v1, 0x2

    aget v1, v0, v1

    const/4 v2, 0x5

    .line 186
    aget v0, v0, v2

    .line 188
    iget v2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mWidth:I

    int-to-float v2, v2

    iget v3, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mOrigWidth:F

    iget v4, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mLastScale:F

    mul-float/2addr v3, v4

    invoke-direct {p0, v1, v2, v3}, Lcz/acrobits/softphone/widget/CropableImageView;->getFixTranslation(FFF)F

    move-result v1

    .line 189
    iget v2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mHeight:I

    int-to-float v2, v2

    iget v3, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mOrigHeight:F

    iget v4, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mLastScale:F

    mul-float/2addr v3, v4

    invoke-direct {p0, v0, v2, v3}, Lcz/acrobits/softphone/widget/CropableImageView;->getFixTranslation(FFF)F

    move-result v0

    const/4 v2, 0x0

    cmpl-float v3, v1, v2

    if-nez v3, :cond_0

    cmpl-float v2, v0, v2

    if-eqz v2, :cond_1

    .line 193
    :cond_0
    iget-object v2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTransformationMatrix:Landroid/graphics/Matrix;

    invoke-virtual {v2, v1, v0}, Landroid/graphics/Matrix;->postTranslate(FF)Z

    :cond_1
    return-void
.end method

.method private getFixTranslation(FFF)F
    .locals 2

    cmpg-float v0, p3, p2

    const/4 v1, 0x0

    if-gtz v0, :cond_0

    sub-float/2addr p2, p3

    move p3, p2

    move p2, v1

    goto :goto_0

    :cond_0
    sub-float/2addr p2, p3

    move p3, v1

    :goto_0
    cmpg-float v0, p1, p2

    if-gez v0, :cond_1

    neg-float p1, p1

    add-float/2addr p1, p2

    return p1

    :cond_1
    cmpl-float p2, p1, p3

    if-lez p2, :cond_2

    neg-float p1, p1

    add-float/2addr p1, p3

    return p1

    :cond_2
    return v1
.end method

.method private init(Landroid/content/Context;)V
    .locals 3

    .line 77
    iput-object p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mContext:Landroid/content/Context;

    .line 78
    new-instance v0, Landroid/view/ScaleGestureDetector;

    new-instance v1, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;

    const/4 v2, 0x0

    invoke-direct {v1, p0, v2}, Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener;-><init>(Lcz/acrobits/softphone/widget/CropableImageView;Lcz/acrobits/softphone/widget/CropableImageView$ScaleListener-IA;)V

    invoke-direct {v0, p1, v1}, Landroid/view/ScaleGestureDetector;-><init>(Landroid/content/Context;Landroid/view/ScaleGestureDetector$OnScaleGestureListener;)V

    iput-object v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mScaleDetector:Landroid/view/ScaleGestureDetector;

    .line 79
    new-instance p1, Landroid/graphics/Matrix;

    invoke-direct {p1}, Landroid/graphics/Matrix;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTransformationMatrix:Landroid/graphics/Matrix;

    const/16 v0, 0x9

    new-array v0, v0, [F

    .line 80
    iput-object v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTransformationInVector:[F

    .line 81
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/CropableImageView;->setImageMatrix(Landroid/graphics/Matrix;)V

    .line 82
    sget-object p1, Landroid/widget/ImageView$ScaleType;->MATRIX:Landroid/widget/ImageView$ScaleType;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/CropableImageView;->setScaleType(Landroid/widget/ImageView$ScaleType;)V

    const/4 p1, 0x1

    .line 83
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/CropableImageView;->setDrawingCacheEnabled(Z)V

    return-void
.end method


# virtual methods
.method protected onMeasure(II)V
    .locals 2

    .line 225
    invoke-super {p0, p1, p2}, Landroidx/appcompat/widget/AppCompatImageView;->onMeasure(II)V

    .line 226
    invoke-static {p1}, Landroid/view/View$MeasureSpec;->getSize(I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mWidth:I

    .line 227
    invoke-static {p2}, Landroid/view/View$MeasureSpec;->getSize(I)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mHeight:I

    .line 228
    iget p2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mOldMeasuredWidth:I

    iget v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mWidth:I

    if-ne p2, v0, :cond_0

    iget p2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mOldMeasuredHeight:I

    if-eq p2, p1, :cond_5

    :cond_0
    if-eqz v0, :cond_5

    if-nez p1, :cond_1

    goto :goto_2

    .line 231
    :cond_1
    iput p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mOldMeasuredHeight:I

    .line 232
    iput v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mOldMeasuredWidth:I

    .line 234
    iget p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mLastScale:F

    const/high16 p2, 0x3f800000    # 1.0f

    cmpl-float p1, p1, p2

    if-nez p1, :cond_4

    .line 238
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/CropableImageView;->getDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object p1

    if-eqz p1, :cond_3

    .line 239
    invoke-virtual {p1}, Landroid/graphics/drawable/Drawable;->getIntrinsicWidth()I

    move-result p2

    if-eqz p2, :cond_3

    .line 240
    invoke-virtual {p1}, Landroid/graphics/drawable/Drawable;->getIntrinsicHeight()I

    move-result p2

    if-nez p2, :cond_2

    goto :goto_0

    .line 242
    :cond_2
    invoke-virtual {p1}, Landroid/graphics/drawable/Drawable;->getIntrinsicWidth()I

    move-result p2

    .line 243
    invoke-virtual {p1}, Landroid/graphics/drawable/Drawable;->getIntrinsicHeight()I

    move-result p1

    .line 246
    iget v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mWidth:I

    int-to-float v0, v0

    int-to-float p2, p2

    div-float/2addr v0, p2

    .line 247
    iget v1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mHeight:I

    int-to-float v1, v1

    int-to-float p1, p1

    div-float/2addr v1, p1

    .line 248
    invoke-static {v0, v1}, Ljava/lang/Math;->min(FF)F

    move-result v0

    .line 249
    iget-object v1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTransformationMatrix:Landroid/graphics/Matrix;

    invoke-virtual {v1, v0, v0}, Landroid/graphics/Matrix;->setScale(FF)V

    .line 251
    iget v1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mHeight:I

    int-to-float v1, v1

    mul-float/2addr p1, v0

    sub-float/2addr v1, p1

    .line 253
    iget p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mWidth:I

    int-to-float p1, p1

    mul-float/2addr v0, p2

    sub-float/2addr p1, v0

    const/high16 p2, 0x40000000    # 2.0f

    div-float/2addr v1, p2

    div-float/2addr p1, p2

    .line 258
    iget-object v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTransformationMatrix:Landroid/graphics/Matrix;

    invoke-virtual {v0, p1, v1}, Landroid/graphics/Matrix;->postTranslate(FF)Z

    .line 260
    iget v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mWidth:I

    int-to-float v0, v0

    mul-float/2addr p1, p2

    sub-float/2addr v0, p1

    iput v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mOrigWidth:F

    .line 261
    iget p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mHeight:I

    int-to-float p1, p1

    mul-float/2addr v1, p2

    sub-float/2addr p1, v1

    iput p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mOrigHeight:F

    .line 262
    iget-object p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTransformationMatrix:Landroid/graphics/Matrix;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/CropableImageView;->setImageMatrix(Landroid/graphics/Matrix;)V

    goto :goto_1

    :cond_3
    :goto_0
    return-void

    .line 264
    :cond_4
    :goto_1
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/CropableImageView;->fixTranslation()V

    :cond_5
    :goto_2
    return-void
.end method

.method public onTouchEvent(Landroid/view/MotionEvent;)Z
    .locals 4

    .line 91
    iget-object v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mScaleDetector:Landroid/view/ScaleGestureDetector;

    invoke-virtual {v0, p1}, Landroid/view/ScaleGestureDetector;->onTouchEvent(Landroid/view/MotionEvent;)Z

    .line 92
    new-instance v0, Landroid/graphics/PointF;

    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result v1

    invoke-virtual {p1}, Landroid/view/MotionEvent;->getY()F

    move-result v2

    invoke-direct {v0, v1, v2}, Landroid/graphics/PointF;-><init>(FF)V

    .line 94
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getAction()I

    move-result p1

    const/4 v1, 0x1

    if-eqz p1, :cond_2

    if-eq p1, v1, :cond_1

    const/4 v2, 0x2

    if-eq p1, v2, :cond_0

    const/4 v0, 0x6

    if-eq p1, v0, :cond_1

    goto :goto_0

    .line 102
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTouchMode:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    sget-object v2, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;->DRAG:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    if-ne p1, v2, :cond_3

    .line 103
    iget p1, v0, Landroid/graphics/PointF;->x:F

    iget-object v2, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mLastTouchPoint:Landroid/graphics/PointF;

    iget v2, v2, Landroid/graphics/PointF;->x:F

    sub-float/2addr p1, v2

    .line 104
    iget v2, v0, Landroid/graphics/PointF;->y:F

    iget-object v3, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mLastTouchPoint:Landroid/graphics/PointF;

    iget v3, v3, Landroid/graphics/PointF;->y:F

    sub-float/2addr v2, v3

    .line 106
    iget-object v3, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTransformationMatrix:Landroid/graphics/Matrix;

    invoke-virtual {v3, p1, v2}, Landroid/graphics/Matrix;->postTranslate(FF)Z

    .line 107
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/CropableImageView;->fixTranslation()V

    .line 108
    iget-object p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mLastTouchPoint:Landroid/graphics/PointF;

    iget v2, v0, Landroid/graphics/PointF;->x:F

    iget v0, v0, Landroid/graphics/PointF;->y:F

    invoke-virtual {p1, v2, v0}, Landroid/graphics/PointF;->set(FF)V

    goto :goto_0

    .line 114
    :cond_1
    sget-object p1, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;->NONE:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    iput-object p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTouchMode:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    goto :goto_0

    .line 96
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mLastTouchPoint:Landroid/graphics/PointF;

    invoke-virtual {p1, v0}, Landroid/graphics/PointF;->set(Landroid/graphics/PointF;)V

    .line 97
    iget-object p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mStartTouchPoint:Landroid/graphics/PointF;

    iget-object v0, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mLastTouchPoint:Landroid/graphics/PointF;

    invoke-virtual {p1, v0}, Landroid/graphics/PointF;->set(Landroid/graphics/PointF;)V

    .line 98
    sget-object p1, Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;->DRAG:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    iput-object p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTouchMode:Lcz/acrobits/softphone/widget/CropableImageView$TouchModes;

    .line 118
    :cond_3
    :goto_0
    iget-object p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->mTransformationMatrix:Landroid/graphics/Matrix;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/CropableImageView;->setImageMatrix(Landroid/graphics/Matrix;)V

    .line 119
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/CropableImageView;->invalidate()V

    return v1
.end method

.method public setMaxZoom(F)V
    .locals 0

    .line 127
    iput p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->maxScale:F

    return-void
.end method

.method public setMinZoom(F)V
    .locals 0

    .line 134
    iput p1, p0, Lcz/acrobits/softphone/widget/CropableImageView;->minScale:F

    return-void
.end method
