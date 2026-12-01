.class public Lcz/acrobits/softphone/media/crop/CropImageView;
.super Landroid/view/View;
.source "CropImageView.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/media/crop/CropImageView$Mode;
    }
.end annotation


# static fields
.field private static final CORNER_BL:I = 0x2

.field private static final CORNER_BR:I = 0x3

.field private static final CORNER_TL:I = 0x0

.field private static final CORNER_TR:I = 0x1

.field private static final CROP_OUTPUT_X:I

.field private static final CROP_OUTPUT_Y:I

.field private static final CROP_SCREEN_RATIO:F = 0.85f

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final MAX_CROP_RECT_ZOOM:F = 4.0f

.field private static final TRANSLATE_TOLERANCE:F = 0.16666667f

.field private static final VIEW_INSET_RATIO:F = 0.05f


# instance fields
.field private mBitmap:Landroid/graphics/Bitmap;

.field private final mBitmapPaint:Landroid/graphics/Paint;

.field private final mCanvasRect:Landroid/graphics/RectF;

.field private mCorner:I

.field private mCropIndicator:Landroid/graphics/drawable/Drawable;

.field private mCropMatrix:Landroid/graphics/Matrix;

.field private final mCropRect:Landroid/graphics/RectF;

.field private final mCropRectPaint:Landroid/graphics/Paint;

.field private final mCurrentImageRect:Landroid/graphics/RectF;

.field private mImageMatrix:Landroid/graphics/Matrix;

.field private final mImageMatrixInverse:Landroid/graphics/Matrix;

.field private mIndicatorSize:I

.field private mInitialRotation:I

.field private final mOriginalCropRect:Landroid/graphics/RectF;

.field private final mOriginalImageRect:Landroid/graphics/RectF;

.field private mPrevX:F

.field private mPrevY:F

.field private mRotation:I

.field private mScale:F

.field private final mShadowPaint:Landroid/graphics/Paint;

.field private mState:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

.field private final mTestCropRect:Landroid/graphics/RectF;

.field private mTouchDistance:F

.field private final mViewRect:Landroid/graphics/RectF;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 42
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/media/crop/CropImageView;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/media/crop/CropImageView;->LOG:Lcz/acrobits/ali/Log;

    const/high16 v0, 0x42c80000    # 100.0f

    .line 44
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v1

    sput v1, Lcz/acrobits/softphone/media/crop/CropImageView;->CROP_OUTPUT_X:I

    .line 45
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    sput v0, Lcz/acrobits/softphone/media/crop/CropImageView;->CROP_OUTPUT_Y:I

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    .line 123
    invoke-direct {p0, p1}, Landroid/view/View;-><init>(Landroid/content/Context;)V

    .line 58
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalImageRect:Landroid/graphics/RectF;

    .line 59
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    .line 61
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    .line 62
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    .line 63
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mTestCropRect:Landroid/graphics/RectF;

    .line 65
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCanvasRect:Landroid/graphics/RectF;

    .line 66
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mViewRect:Landroid/graphics/RectF;

    .line 69
    new-instance p1, Landroid/graphics/Paint;

    invoke-direct {p1}, Landroid/graphics/Paint;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mBitmapPaint:Landroid/graphics/Paint;

    .line 70
    new-instance p1, Landroid/graphics/Paint;

    invoke-direct {p1}, Landroid/graphics/Paint;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRectPaint:Landroid/graphics/Paint;

    .line 72
    new-instance p1, Landroid/graphics/Paint;

    invoke-direct {p1}, Landroid/graphics/Paint;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mShadowPaint:Landroid/graphics/Paint;

    const/4 p1, 0x0

    .line 77
    iput p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mRotation:I

    .line 78
    iput p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mInitialRotation:I

    const/4 p1, 0x0

    .line 81
    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    .line 83
    new-instance v0, Landroid/graphics/Matrix;

    invoke-direct {v0}, Landroid/graphics/Matrix;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrixInverse:Landroid/graphics/Matrix;

    .line 84
    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropMatrix:Landroid/graphics/Matrix;

    const/4 p1, 0x0

    .line 87
    iput p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevX:F

    .line 88
    iput p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevY:F

    const/4 p1, 0x1

    .line 90
    iput p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCorner:I

    .line 117
    sget-object p1, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->NONE:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mState:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    .line 124
    invoke-direct {p0}, Lcz/acrobits/softphone/media/crop/CropImageView;->setup()V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 131
    invoke-direct {p0, p1, p2}, Landroid/view/View;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 58
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalImageRect:Landroid/graphics/RectF;

    .line 59
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    .line 61
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    .line 62
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    .line 63
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mTestCropRect:Landroid/graphics/RectF;

    .line 65
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCanvasRect:Landroid/graphics/RectF;

    .line 66
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mViewRect:Landroid/graphics/RectF;

    .line 69
    new-instance p1, Landroid/graphics/Paint;

    invoke-direct {p1}, Landroid/graphics/Paint;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mBitmapPaint:Landroid/graphics/Paint;

    .line 70
    new-instance p1, Landroid/graphics/Paint;

    invoke-direct {p1}, Landroid/graphics/Paint;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRectPaint:Landroid/graphics/Paint;

    .line 72
    new-instance p1, Landroid/graphics/Paint;

    invoke-direct {p1}, Landroid/graphics/Paint;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mShadowPaint:Landroid/graphics/Paint;

    const/4 p1, 0x0

    .line 77
    iput p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mRotation:I

    .line 78
    iput p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mInitialRotation:I

    const/4 p1, 0x0

    .line 81
    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    .line 83
    new-instance p2, Landroid/graphics/Matrix;

    invoke-direct {p2}, Landroid/graphics/Matrix;-><init>()V

    iput-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrixInverse:Landroid/graphics/Matrix;

    .line 84
    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropMatrix:Landroid/graphics/Matrix;

    const/4 p1, 0x0

    .line 87
    iput p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevX:F

    .line 88
    iput p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevY:F

    const/4 p1, 0x1

    .line 90
    iput p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCorner:I

    .line 117
    sget-object p1, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->NONE:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mState:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    .line 132
    invoke-direct {p0}, Lcz/acrobits/softphone/media/crop/CropImageView;->setup()V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 139
    invoke-direct {p0, p1, p2, p3}, Landroid/view/View;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 58
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalImageRect:Landroid/graphics/RectF;

    .line 59
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    .line 61
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    .line 62
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    .line 63
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mTestCropRect:Landroid/graphics/RectF;

    .line 65
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCanvasRect:Landroid/graphics/RectF;

    .line 66
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mViewRect:Landroid/graphics/RectF;

    .line 69
    new-instance p1, Landroid/graphics/Paint;

    invoke-direct {p1}, Landroid/graphics/Paint;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mBitmapPaint:Landroid/graphics/Paint;

    .line 70
    new-instance p1, Landroid/graphics/Paint;

    invoke-direct {p1}, Landroid/graphics/Paint;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRectPaint:Landroid/graphics/Paint;

    .line 72
    new-instance p1, Landroid/graphics/Paint;

    invoke-direct {p1}, Landroid/graphics/Paint;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mShadowPaint:Landroid/graphics/Paint;

    const/4 p1, 0x0

    .line 77
    iput p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mRotation:I

    .line 78
    iput p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mInitialRotation:I

    const/4 p1, 0x0

    .line 81
    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    .line 83
    new-instance p2, Landroid/graphics/Matrix;

    invoke-direct {p2}, Landroid/graphics/Matrix;-><init>()V

    iput-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrixInverse:Landroid/graphics/Matrix;

    .line 84
    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropMatrix:Landroid/graphics/Matrix;

    const/4 p1, 0x0

    .line 87
    iput p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevX:F

    .line 88
    iput p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevY:F

    const/4 p1, 0x1

    .line 90
    iput p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCorner:I

    .line 117
    sget-object p1, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->NONE:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mState:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    .line 140
    invoke-direct {p0}, Lcz/acrobits/softphone/media/crop/CropImageView;->setup()V

    return-void
.end method

.method private checkCropRectOutOfBounds()V
    .locals 3

    .line 317
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalImageRect:Landroid/graphics/RectF;

    invoke-virtual {v0, v1}, Landroid/graphics/RectF;->set(Landroid/graphics/RectF;)V

    .line 318
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    invoke-virtual {v0, v1}, Landroid/graphics/Matrix;->mapRect(Landroid/graphics/RectF;)Z

    .line 320
    iget v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCorner:I

    const/4 v1, 0x0

    if-eqz v0, :cond_9

    const/4 v2, 0x1

    if-eq v0, v2, :cond_6

    const/4 v2, 0x2

    if-eq v0, v2, :cond_3

    const/4 v2, 0x3

    if-eq v0, v2, :cond_0

    goto/16 :goto_8

    .line 363
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->bottom:F

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->bottom:F

    cmpl-float v0, v0, v2

    if-lez v0, :cond_1

    .line 365
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->bottom:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->bottom:F

    :goto_0
    sub-float v1, v0, v1

    goto :goto_1

    .line 367
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->right:F

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->right:F

    cmpl-float v0, v0, v2

    if-lez v0, :cond_2

    .line 369
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->right:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->right:F

    goto :goto_0

    .line 371
    :cond_2
    :goto_1
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v0, Landroid/graphics/RectF;->bottom:F

    add-float/2addr v2, v1

    iput v2, v0, Landroid/graphics/RectF;->bottom:F

    .line 372
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v0, Landroid/graphics/RectF;->right:F

    add-float/2addr v2, v1

    iput v2, v0, Landroid/graphics/RectF;->right:F

    goto/16 :goto_8

    .line 350
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->bottom:F

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->bottom:F

    cmpl-float v0, v0, v2

    if-lez v0, :cond_4

    .line 352
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->bottom:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->bottom:F

    :goto_2
    sub-float v1, v0, v1

    goto :goto_3

    .line 354
    :cond_4
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->left:F

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->left:F

    cmpg-float v0, v0, v2

    if-gez v0, :cond_5

    .line 356
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->left:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->left:F

    goto :goto_2

    .line 358
    :cond_5
    :goto_3
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v0, Landroid/graphics/RectF;->bottom:F

    add-float/2addr v2, v1

    iput v2, v0, Landroid/graphics/RectF;->bottom:F

    .line 359
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v0, Landroid/graphics/RectF;->left:F

    sub-float/2addr v2, v1

    iput v2, v0, Landroid/graphics/RectF;->left:F

    goto/16 :goto_8

    .line 336
    :cond_6
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->top:F

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->top:F

    cmpg-float v0, v0, v2

    if-gez v0, :cond_7

    .line 338
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->top:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->top:F

    :goto_4
    sub-float v1, v0, v1

    goto :goto_5

    .line 340
    :cond_7
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->right:F

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->right:F

    cmpl-float v0, v0, v2

    if-lez v0, :cond_8

    .line 342
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->right:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->right:F

    goto :goto_4

    .line 345
    :cond_8
    :goto_5
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v0, Landroid/graphics/RectF;->top:F

    add-float/2addr v2, v1

    iput v2, v0, Landroid/graphics/RectF;->top:F

    .line 346
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v0, Landroid/graphics/RectF;->right:F

    sub-float/2addr v2, v1

    iput v2, v0, Landroid/graphics/RectF;->right:F

    goto :goto_8

    .line 323
    :cond_9
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->top:F

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->top:F

    cmpg-float v0, v0, v2

    if-gez v0, :cond_a

    .line 325
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->top:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->top:F

    :goto_6
    sub-float v1, v0, v1

    goto :goto_7

    .line 327
    :cond_a
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->left:F

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->left:F

    cmpg-float v0, v0, v2

    if-gez v0, :cond_b

    .line 329
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->left:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->left:F

    goto :goto_6

    .line 332
    :cond_b
    :goto_7
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v0, Landroid/graphics/RectF;->top:F

    add-float/2addr v2, v1

    iput v2, v0, Landroid/graphics/RectF;->top:F

    .line 333
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v0, Landroid/graphics/RectF;->left:F

    add-float/2addr v2, v1

    iput v2, v0, Landroid/graphics/RectF;->left:F

    :goto_8
    return-void
.end method

.method private fixTranslation()V
    .locals 4

    .line 490
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalImageRect:Landroid/graphics/RectF;

    invoke-virtual {v0, v1}, Landroid/graphics/RectF;->set(Landroid/graphics/RectF;)V

    .line 491
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    invoke-virtual {v0, v1}, Landroid/graphics/Matrix;->mapRect(Landroid/graphics/RectF;)Z

    .line 494
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->left:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->left:F

    cmpl-float v0, v0, v1

    const/4 v1, 0x0

    if-lez v0, :cond_0

    .line 496
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->left:F

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->left:F

    :goto_0
    sub-float/2addr v0, v2

    goto :goto_1

    .line 498
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->right:F

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->right:F

    cmpg-float v0, v0, v2

    if-gez v0, :cond_1

    .line 500
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->right:F

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->right:F

    goto :goto_0

    :cond_1
    move v0, v1

    .line 502
    :goto_1
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->top:F

    iget-object v3, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v3, v3, Landroid/graphics/RectF;->top:F

    cmpl-float v2, v2, v3

    if-lez v2, :cond_2

    .line 504
    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->top:F

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->top:F

    :goto_2
    sub-float/2addr v1, v2

    goto :goto_3

    .line 506
    :cond_2
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->bottom:F

    iget-object v3, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v3, v3, Landroid/graphics/RectF;->bottom:F

    cmpg-float v2, v2, v3

    if-gez v2, :cond_3

    .line 508
    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->bottom:F

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->bottom:F

    goto :goto_2

    .line 511
    :cond_3
    :goto_3
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    invoke-virtual {v2, v0, v1}, Landroid/graphics/Matrix;->postTranslate(FF)Z

    return-void
.end method

.method private getDistance(Landroid/view/MotionEvent;)F
    .locals 4

    const/4 v0, 0x0

    .line 529
    invoke-virtual {p1, v0}, Landroid/view/MotionEvent;->getX(I)F

    move-result v1

    const/4 v2, 0x1

    invoke-virtual {p1, v2}, Landroid/view/MotionEvent;->getX(I)F

    move-result v3

    sub-float/2addr v1, v3

    .line 530
    invoke-virtual {p1, v0}, Landroid/view/MotionEvent;->getY(I)F

    move-result v0

    invoke-virtual {p1, v2}, Landroid/view/MotionEvent;->getY(I)F

    move-result p1

    sub-float/2addr v0, p1

    mul-float/2addr v1, v1

    mul-float/2addr v0, v0

    add-float/2addr v1, v0

    float-to-double v0, v1

    .line 531
    invoke-static {v0, v1}, Ljava/lang/Math;->sqrt(D)D

    move-result-wide v0

    double-to-float p1, v0

    return p1
.end method

.method private getEventCenter(Landroid/graphics/PointF;Landroid/view/MotionEvent;)V
    .locals 3

    .line 538
    iget v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevX:F

    const/4 v1, 0x1

    invoke-virtual {p2, v1}, Landroid/view/MotionEvent;->getX(I)F

    move-result v2

    add-float/2addr v0, v2

    .line 539
    iget v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevY:F

    invoke-virtual {p2, v1}, Landroid/view/MotionEvent;->getY(I)F

    move-result p2

    add-float/2addr v2, p2

    const/high16 p2, 0x40000000    # 2.0f

    div-float/2addr v0, p2

    div-float/2addr v2, p2

    .line 540
    invoke-virtual {p1, v0, v2}, Landroid/graphics/PointF;->set(FF)V

    return-void
.end method

.method private resizeCropRect(FF)V
    .locals 2

    .line 758
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mTestCropRect:Landroid/graphics/RectF;

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    invoke-virtual {v0, v1}, Landroid/graphics/RectF;->set(Landroid/graphics/RectF;)V

    .line 759
    iget v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCorner:I

    if-eqz v0, :cond_3

    const/4 v1, 0x1

    if-eq v0, v1, :cond_2

    const/4 v1, 0x2

    if-eq v0, v1, :cond_1

    const/4 v1, 0x3

    if-eq v0, v1, :cond_0

    goto :goto_0

    :cond_0
    neg-float p1, p1

    neg-float p2, p2

    .line 777
    invoke-static {p1, p2}, Ljava/lang/Math;->max(FF)F

    move-result p1

    .line 778
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mTestCropRect:Landroid/graphics/RectF;

    iget v0, p2, Landroid/graphics/RectF;->bottom:F

    sub-float/2addr v0, p1

    iput v0, p2, Landroid/graphics/RectF;->bottom:F

    .line 779
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mTestCropRect:Landroid/graphics/RectF;

    iget v0, p2, Landroid/graphics/RectF;->right:F

    sub-float/2addr v0, p1

    iput v0, p2, Landroid/graphics/RectF;->right:F

    goto :goto_0

    :cond_1
    neg-float p2, p2

    .line 772
    invoke-static {p1, p2}, Ljava/lang/Math;->max(FF)F

    move-result p1

    .line 773
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mTestCropRect:Landroid/graphics/RectF;

    iget v0, p2, Landroid/graphics/RectF;->bottom:F

    sub-float/2addr v0, p1

    iput v0, p2, Landroid/graphics/RectF;->bottom:F

    .line 774
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mTestCropRect:Landroid/graphics/RectF;

    iget v0, p2, Landroid/graphics/RectF;->left:F

    add-float/2addr v0, p1

    iput v0, p2, Landroid/graphics/RectF;->left:F

    goto :goto_0

    :cond_2
    neg-float p1, p1

    .line 767
    invoke-static {p1, p2}, Ljava/lang/Math;->max(FF)F

    move-result p1

    .line 768
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mTestCropRect:Landroid/graphics/RectF;

    iget v0, p2, Landroid/graphics/RectF;->top:F

    add-float/2addr v0, p1

    iput v0, p2, Landroid/graphics/RectF;->top:F

    .line 769
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mTestCropRect:Landroid/graphics/RectF;

    iget v0, p2, Landroid/graphics/RectF;->right:F

    sub-float/2addr v0, p1

    iput v0, p2, Landroid/graphics/RectF;->right:F

    goto :goto_0

    .line 762
    :cond_3
    invoke-static {p1, p2}, Ljava/lang/Math;->max(FF)F

    move-result p1

    .line 763
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mTestCropRect:Landroid/graphics/RectF;

    iget v0, p2, Landroid/graphics/RectF;->top:F

    add-float/2addr v0, p1

    iput v0, p2, Landroid/graphics/RectF;->top:F

    .line 764
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mTestCropRect:Landroid/graphics/RectF;

    iget v0, p2, Landroid/graphics/RectF;->left:F

    add-float/2addr v0, p1

    iput v0, p2, Landroid/graphics/RectF;->left:F

    .line 783
    :goto_0
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mTestCropRect:Landroid/graphics/RectF;

    invoke-virtual {p1}, Landroid/graphics/RectF;->width()F

    move-result p1

    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    invoke-virtual {p2}, Landroid/graphics/RectF;->width()F

    move-result p2

    const/high16 v0, 0x40800000    # 4.0f

    div-float/2addr p2, v0

    cmpl-float p1, p1, p2

    if-ltz p1, :cond_4

    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mTestCropRect:Landroid/graphics/RectF;

    invoke-virtual {p1}, Landroid/graphics/RectF;->height()F

    move-result p1

    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    invoke-virtual {p2}, Landroid/graphics/RectF;->height()F

    move-result p2

    div-float/2addr p2, v0

    cmpl-float p1, p1, p2

    if-ltz p1, :cond_4

    .line 784
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mTestCropRect:Landroid/graphics/RectF;

    invoke-virtual {p1, p2}, Landroid/graphics/RectF;->set(Landroid/graphics/RectF;)V

    :cond_4
    return-void
.end method

.method private setup()V
    .locals 2

    .line 147
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->camera_crop:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropIndicator:Landroid/graphics/drawable/Drawable;

    .line 148
    sget v0, Lcz/acrobits/gui/softphone/R$dimen;->crop_indicator_size:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mIndicatorSize:I

    .line 151
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRectPaint:Landroid/graphics/Paint;

    sget-object v1, Landroid/graphics/Paint$Style;->STROKE:Landroid/graphics/Paint$Style;

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setStyle(Landroid/graphics/Paint$Style;)V

    .line 152
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRectPaint:Landroid/graphics/Paint;

    const/4 v1, -0x1

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setColor(I)V

    .line 153
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRectPaint:Landroid/graphics/Paint;

    const/high16 v1, 0x40c00000    # 6.0f

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setStrokeWidth(F)V

    .line 156
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mBitmapPaint:Landroid/graphics/Paint;

    const/4 v1, 0x1

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setAntiAlias(Z)V

    .line 157
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mBitmapPaint:Landroid/graphics/Paint;

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setFilterBitmap(Z)V

    .line 159
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mShadowPaint:Landroid/graphics/Paint;

    sget-object v1, Landroid/graphics/Paint$Style;->FILL:Landroid/graphics/Paint$Style;

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setStyle(Landroid/graphics/Paint$Style;)V

    .line 160
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mShadowPaint:Landroid/graphics/Paint;

    const/high16 v1, -0x78000000

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setColor(I)V

    return-void
.end method

.method private translate(FF)V
    .locals 8

    .line 448
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalImageRect:Landroid/graphics/RectF;

    invoke-virtual {v0, v1}, Landroid/graphics/RectF;->set(Landroid/graphics/RectF;)V

    .line 449
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    invoke-virtual {v0, v1}, Landroid/graphics/Matrix;->mapRect(Landroid/graphics/RectF;)Z

    .line 451
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    invoke-virtual {v0}, Landroid/graphics/RectF;->width()F

    move-result v0

    const v1, 0x3e2aaaab

    mul-float/2addr v0, v1

    .line 452
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    invoke-virtual {v2}, Landroid/graphics/RectF;->height()F

    move-result v2

    mul-float/2addr v2, v1

    .line 454
    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->left:F

    add-float/2addr v1, p1

    iget-object v3, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget v3, v3, Landroid/graphics/RectF;->left:F

    add-float/2addr v3, v0

    cmpl-float v1, v1, v3

    const/4 v3, 0x0

    if-lez v1, :cond_1

    .line 456
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->left:F

    float-to-double v4, p1

    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->left:F

    add-float/2addr p1, v0

    float-to-double v6, p1

    invoke-static {v6, v7}, Ljava/lang/Math;->ceil(D)D

    move-result-wide v6

    cmpl-double p1, v4, v6

    if-ltz p1, :cond_0

    :goto_0
    move p1, v3

    goto :goto_1

    .line 459
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->left:F

    add-float/2addr p1, v0

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->left:F

    sub-float/2addr p1, v0

    goto :goto_1

    .line 461
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->right:F

    add-float/2addr v1, p1

    iget-object v4, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget v4, v4, Landroid/graphics/RectF;->right:F

    sub-float/2addr v4, v0

    cmpg-float v1, v1, v4

    if-gez v1, :cond_3

    .line 463
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->right:F

    float-to-double v4, p1

    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->right:F

    sub-float/2addr p1, v0

    float-to-double v6, p1

    invoke-static {v6, v7}, Ljava/lang/Math;->floor(D)D

    move-result-wide v6

    cmpl-double p1, v4, v6

    if-ltz p1, :cond_2

    goto :goto_0

    .line 466
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->right:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->right:F

    sub-float/2addr v1, v0

    sub-float/2addr p1, v1

    .line 468
    :cond_3
    :goto_1
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->top:F

    add-float/2addr v0, p2

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->top:F

    add-float/2addr v1, v2

    cmpl-float v0, v0, v1

    if-lez v0, :cond_5

    .line 470
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget p2, p2, Landroid/graphics/RectF;->top:F

    float-to-double v0, p2

    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget p2, p2, Landroid/graphics/RectF;->top:F

    add-float/2addr p2, v2

    float-to-double v4, p2

    invoke-static {v4, v5}, Ljava/lang/Math;->ceil(D)D

    move-result-wide v4

    cmpl-double p2, v0, v4

    if-ltz p2, :cond_4

    :goto_2
    move p2, v3

    goto :goto_4

    .line 473
    :cond_4
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget p2, p2, Landroid/graphics/RectF;->top:F

    add-float/2addr p2, v2

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->top:F

    :goto_3
    sub-float/2addr p2, v0

    goto :goto_4

    .line 475
    :cond_5
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->bottom:F

    add-float/2addr v0, p2

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->bottom:F

    sub-float/2addr v1, v2

    cmpg-float v0, v0, v1

    if-gez v0, :cond_7

    .line 477
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget p2, p2, Landroid/graphics/RectF;->bottom:F

    float-to-double v0, p2

    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget p2, p2, Landroid/graphics/RectF;->bottom:F

    sub-float/2addr p2, v2

    float-to-double v4, p2

    invoke-static {v4, v5}, Ljava/lang/Math;->floor(D)D

    move-result-wide v4

    cmpl-double p2, v0, v4

    if-ltz p2, :cond_6

    goto :goto_2

    .line 480
    :cond_6
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget p2, p2, Landroid/graphics/RectF;->bottom:F

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->bottom:F

    sub-float/2addr v0, v2

    goto :goto_3

    .line 483
    :cond_7
    :goto_4
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    invoke-virtual {v0, p1, p2}, Landroid/graphics/Matrix;->postTranslate(FF)Z

    return-void
.end method

.method private zoom(FLandroid/graphics/PointF;)V
    .locals 6

    .line 381
    new-instance v0, Landroid/graphics/Matrix;

    invoke-direct {v0}, Landroid/graphics/Matrix;-><init>()V

    const/16 v1, 0x9

    new-array v1, v1, [F

    .line 383
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    invoke-virtual {v2, v1}, Landroid/graphics/Matrix;->getValues([F)V

    .line 384
    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    invoke-virtual {v0, v1}, Landroid/graphics/Matrix;->set(Landroid/graphics/Matrix;)V

    .line 385
    iget v1, p2, Landroid/graphics/PointF;->x:F

    iget v2, p2, Landroid/graphics/PointF;->y:F

    invoke-virtual {v0, p1, p1, v1, v2}, Landroid/graphics/Matrix;->postScale(FFFF)Z

    .line 388
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalImageRect:Landroid/graphics/RectF;

    invoke-virtual {v0, v1}, Landroid/graphics/RectF;->set(Landroid/graphics/RectF;)V

    .line 389
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    invoke-virtual {v0, v1}, Landroid/graphics/Matrix;->mapRect(Landroid/graphics/RectF;)Z

    const/high16 v0, 0x3f800000    # 1.0f

    cmpg-float v1, p1, v0

    if-gez v1, :cond_1

    .line 390
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    invoke-virtual {v2}, Landroid/graphics/RectF;->height()F

    move-result v2

    float-to-double v2, v2

    invoke-static {v2, v3}, Ljava/lang/Math;->ceil(D)D

    move-result-wide v2

    iget-object v4, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    invoke-virtual {v4}, Landroid/graphics/RectF;->height()F

    move-result v4

    float-to-double v4, v4

    invoke-static {v4, v5}, Ljava/lang/Math;->ceil(D)D

    move-result-wide v4

    cmpl-double v2, v2, v4

    if-eqz v2, :cond_0

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    invoke-virtual {v2}, Landroid/graphics/RectF;->width()F

    move-result v2

    float-to-double v2, v2

    invoke-static {v2, v3}, Ljava/lang/Math;->ceil(D)D

    move-result-wide v2

    iget-object v4, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    invoke-virtual {v4}, Landroid/graphics/RectF;->width()F

    move-result v4

    float-to-double v4, v4

    invoke-static {v4, v5}, Ljava/lang/Math;->ceil(D)D

    move-result-wide v4

    cmpl-double v2, v2, v4

    if-nez v2, :cond_1

    :cond_0
    return-void

    .line 395
    :cond_1
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    iget v3, p2, Landroid/graphics/PointF;->x:F

    iget p2, p2, Landroid/graphics/PointF;->y:F

    invoke-virtual {v2, p1, p1, v3, p2}, Landroid/graphics/Matrix;->postScale(FFFF)Z

    .line 398
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalImageRect:Landroid/graphics/RectF;

    invoke-virtual {p1, p2}, Landroid/graphics/RectF;->set(Landroid/graphics/RectF;)V

    .line 399
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    invoke-virtual {p1, p2}, Landroid/graphics/Matrix;->mapRect(Landroid/graphics/RectF;)Z

    if-gez v1, :cond_4

    .line 405
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    invoke-virtual {p1}, Landroid/graphics/RectF;->height()F

    move-result p1

    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    invoke-virtual {p2}, Landroid/graphics/RectF;->height()F

    move-result p2

    cmpg-float p1, p1, p2

    if-gez p1, :cond_2

    .line 407
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    invoke-virtual {p1}, Landroid/graphics/RectF;->height()F

    move-result p1

    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    invoke-virtual {p2}, Landroid/graphics/RectF;->height()F

    move-result p2

    div-float/2addr p1, p2

    goto :goto_0

    :cond_2
    move p1, v0

    .line 409
    :goto_0
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    invoke-virtual {p2}, Landroid/graphics/RectF;->width()F

    move-result p2

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    invoke-virtual {v1}, Landroid/graphics/RectF;->width()F

    move-result v1

    cmpg-float p2, p2, v1

    if-gez p2, :cond_3

    .line 411
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    invoke-virtual {p2}, Landroid/graphics/RectF;->width()F

    move-result p2

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    invoke-virtual {v1}, Landroid/graphics/RectF;->width()F

    move-result v1

    div-float/2addr p2, v1

    goto :goto_1

    :cond_3
    move p2, v0

    .line 413
    :goto_1
    invoke-static {p2, p1}, Ljava/lang/Math;->max(FF)F

    move-result p1

    cmpl-float p2, p1, v0

    if-eqz p2, :cond_4

    .line 417
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    invoke-virtual {p2, p1, p1}, Landroid/graphics/Matrix;->postScale(FF)Z

    .line 418
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalImageRect:Landroid/graphics/RectF;

    invoke-virtual {p1, p2}, Landroid/graphics/RectF;->set(Landroid/graphics/RectF;)V

    .line 419
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    invoke-virtual {p1, p2}, Landroid/graphics/Matrix;->mapRect(Landroid/graphics/RectF;)Z

    .line 424
    :cond_4
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->left:F

    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget p2, p2, Landroid/graphics/RectF;->left:F

    cmpl-float p1, p1, p2

    const/4 p2, 0x0

    if-lez p1, :cond_5

    .line 426
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->left:F

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->left:F

    :goto_2
    sub-float/2addr p1, v0

    goto :goto_3

    .line 428
    :cond_5
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->right:F

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->right:F

    cmpg-float p1, p1, v0

    if-gez p1, :cond_6

    .line 430
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->right:F

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->right:F

    goto :goto_2

    :cond_6
    move p1, p2

    .line 432
    :goto_3
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->top:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->top:F

    cmpl-float v0, v0, v1

    if-lez v0, :cond_7

    .line 434
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->top:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->top:F

    :goto_4
    sub-float/2addr v0, v1

    goto :goto_5

    .line 436
    :cond_7
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->bottom:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->bottom:F

    cmpg-float v0, v0, v1

    if-gez v0, :cond_8

    .line 438
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->bottom:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->bottom:F

    goto :goto_4

    :cond_8
    move v0, p2

    :goto_5
    cmpl-float v1, p1, p2

    if-nez v1, :cond_9

    cmpl-float p2, v0, p2

    if-eqz p2, :cond_a

    .line 441
    :cond_9
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    invoke-virtual {p2, p1, v0}, Landroid/graphics/Matrix;->postTranslate(FF)Z

    :cond_a
    return-void
.end method


# virtual methods
.method public drawGrid(Landroid/graphics/Canvas;)V
    .locals 20

    move-object/from16 v0, p0

    .line 689
    iget-object v1, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    invoke-virtual {v1}, Landroid/graphics/RectF;->height()F

    move-result v1

    .line 690
    iget-object v2, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    invoke-virtual {v2}, Landroid/graphics/RectF;->width()F

    move-result v2

    .line 691
    iget-object v3, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v3, v3, Landroid/graphics/RectF;->left:F

    const v4, 0x3eaaaaab

    mul-float v5, v2, v4

    add-float v9, v3, v5

    .line 692
    iget-object v3, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v3, v3, Landroid/graphics/RectF;->left:F

    const v5, 0x3f2aaaab

    mul-float/2addr v2, v5

    add-float v13, v3, v2

    .line 694
    iget-object v2, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->top:F

    mul-float/2addr v4, v1

    add-float v18, v2, v4

    .line 695
    iget-object v2, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->top:F

    mul-float/2addr v1, v5

    add-float v7, v2, v1

    .line 697
    iget-object v1, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v15, v1, Landroid/graphics/RectF;->left:F

    iget-object v1, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->right:F

    iget-object v2, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRectPaint:Landroid/graphics/Paint;

    move-object/from16 v14, p1

    move/from16 v16, v18

    move/from16 v17, v1

    move-object/from16 v19, v2

    invoke-virtual/range {v14 .. v19}, Landroid/graphics/Canvas;->drawLine(FFFFLandroid/graphics/Paint;)V

    .line 698
    iget-object v1, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v4, v1, Landroid/graphics/RectF;->left:F

    iget-object v1, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v6, v1, Landroid/graphics/RectF;->right:F

    iget-object v8, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRectPaint:Landroid/graphics/Paint;

    move-object/from16 v3, p1

    move v5, v7

    invoke-virtual/range {v3 .. v8}, Landroid/graphics/Canvas;->drawLine(FFFFLandroid/graphics/Paint;)V

    .line 700
    iget-object v1, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v8, v1, Landroid/graphics/RectF;->top:F

    iget-object v1, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v10, v1, Landroid/graphics/RectF;->bottom:F

    iget-object v11, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRectPaint:Landroid/graphics/Paint;

    move-object/from16 v6, p1

    move v7, v9

    invoke-virtual/range {v6 .. v11}, Landroid/graphics/Canvas;->drawLine(FFFFLandroid/graphics/Paint;)V

    .line 701
    iget-object v1, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v12, v1, Landroid/graphics/RectF;->top:F

    iget-object v1, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v14, v1, Landroid/graphics/RectF;->bottom:F

    iget-object v15, v0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRectPaint:Landroid/graphics/Paint;

    move-object/from16 v10, p1

    move v11, v13

    invoke-virtual/range {v10 .. v15}, Landroid/graphics/Canvas;->drawLine(FFFFLandroid/graphics/Paint;)V

    return-void
.end method

.method public drawIndicator(Landroid/graphics/Canvas;FF)V
    .locals 3

    float-to-int p2, p2

    .line 721
    iget v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mIndicatorSize:I

    div-int/lit8 v1, v0, 0x2

    sub-int/2addr p2, v1

    float-to-int p3, p3

    .line 722
    div-int/lit8 v1, v0, 0x2

    sub-int/2addr p3, v1

    .line 723
    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropIndicator:Landroid/graphics/drawable/Drawable;

    add-int v2, p2, v0

    add-int/2addr v0, p3

    invoke-virtual {v1, p2, p3, v2, v0}, Landroid/graphics/drawable/Drawable;->setBounds(IIII)V

    .line 724
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropIndicator:Landroid/graphics/drawable/Drawable;

    invoke-virtual {p2, p1}, Landroid/graphics/drawable/Drawable;->draw(Landroid/graphics/Canvas;)V

    return-void
.end method

.method public drawIndicators(Landroid/graphics/Canvas;)V
    .locals 2

    .line 708
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->left:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->top:F

    invoke-virtual {p0, p1, v0, v1}, Lcz/acrobits/softphone/media/crop/CropImageView;->drawIndicator(Landroid/graphics/Canvas;FF)V

    .line 709
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->right:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->top:F

    invoke-virtual {p0, p1, v0, v1}, Lcz/acrobits/softphone/media/crop/CropImageView;->drawIndicator(Landroid/graphics/Canvas;FF)V

    .line 710
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->left:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->bottom:F

    invoke-virtual {p0, p1, v0, v1}, Lcz/acrobits/softphone/media/crop/CropImageView;->drawIndicator(Landroid/graphics/Canvas;FF)V

    .line 711
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->right:F

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v1, v1, Landroid/graphics/RectF;->bottom:F

    invoke-virtual {p0, p1, v0, v1}, Lcz/acrobits/softphone/media/crop/CropImageView;->drawIndicator(Landroid/graphics/Canvas;FF)V

    return-void
.end method

.method public drawShadow(Landroid/graphics/Canvas;)V
    .locals 7

    .line 675
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v4, v0, Landroid/graphics/RectF;->left:F

    .line 676
    invoke-virtual {p1}, Landroid/graphics/Canvas;->getHeight()I

    move-result v0

    int-to-float v5, v0

    iget-object v6, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mShadowPaint:Landroid/graphics/Paint;

    const/4 v2, 0x0

    const/4 v3, 0x0

    move-object v1, p1

    .line 675
    invoke-virtual/range {v1 .. v6}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    .line 677
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v0, Landroid/graphics/RectF;->left:F

    invoke-virtual {p1}, Landroid/graphics/Canvas;->getWidth()I

    move-result v0

    int-to-float v4, v0

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v5, v0, Landroid/graphics/RectF;->top:F

    iget-object v6, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mShadowPaint:Landroid/graphics/Paint;

    invoke-virtual/range {v1 .. v6}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    .line 679
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v0, Landroid/graphics/RectF;->right:F

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v3, v0, Landroid/graphics/RectF;->top:F

    .line 680
    invoke-virtual {p1}, Landroid/graphics/Canvas;->getWidth()I

    move-result v0

    int-to-float v4, v0

    invoke-virtual {p1}, Landroid/graphics/Canvas;->getHeight()I

    move-result v0

    int-to-float v5, v0

    iget-object v6, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mShadowPaint:Landroid/graphics/Paint;

    .line 679
    invoke-virtual/range {v1 .. v6}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    .line 681
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v0, Landroid/graphics/RectF;->left:F

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v3, v0, Landroid/graphics/RectF;->bottom:F

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v4, v0, Landroid/graphics/RectF;->right:F

    .line 682
    invoke-virtual {p1}, Landroid/graphics/Canvas;->getHeight()I

    move-result v0

    int-to-float v5, v0

    iget-object v6, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mShadowPaint:Landroid/graphics/Paint;

    .line 681
    invoke-virtual/range {v1 .. v6}, Landroid/graphics/Canvas;->drawRect(FFFFLandroid/graphics/Paint;)V

    return-void
.end method

.method public getCropCorner(FF)I
    .locals 6

    .line 731
    new-instance v0, Landroid/graphics/RectF;

    invoke-direct {v0}, Landroid/graphics/RectF;-><init>()V

    .line 732
    iget v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mIndicatorSize:I

    int-to-float v1, v1

    .line 733
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->left:F

    sub-float/2addr v2, v1

    iget-object v3, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v3, v3, Landroid/graphics/RectF;->top:F

    sub-float/2addr v3, v1

    iget-object v4, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v4, v4, Landroid/graphics/RectF;->left:F

    add-float/2addr v4, v1

    iget-object v5, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v5, v5, Landroid/graphics/RectF;->top:F

    add-float/2addr v5, v1

    invoke-virtual {v0, v2, v3, v4, v5}, Landroid/graphics/RectF;->set(FFFF)V

    .line 734
    invoke-virtual {v0, p1, p2}, Landroid/graphics/RectF;->contains(FF)Z

    move-result v2

    if-eqz v2, :cond_0

    const/4 p1, 0x0

    return p1

    .line 737
    :cond_0
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->left:F

    sub-float/2addr v2, v1

    iget-object v3, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v3, v3, Landroid/graphics/RectF;->bottom:F

    sub-float/2addr v3, v1

    iget-object v4, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v4, v4, Landroid/graphics/RectF;->left:F

    add-float/2addr v4, v1

    iget-object v5, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v5, v5, Landroid/graphics/RectF;->bottom:F

    add-float/2addr v5, v1

    invoke-virtual {v0, v2, v3, v4, v5}, Landroid/graphics/RectF;->set(FFFF)V

    .line 738
    invoke-virtual {v0, p1, p2}, Landroid/graphics/RectF;->contains(FF)Z

    move-result v2

    if-eqz v2, :cond_1

    const/4 p1, 0x2

    return p1

    .line 742
    :cond_1
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->right:F

    sub-float/2addr v2, v1

    iget-object v3, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v3, v3, Landroid/graphics/RectF;->top:F

    sub-float/2addr v3, v1

    iget-object v4, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v4, v4, Landroid/graphics/RectF;->right:F

    add-float/2addr v4, v1

    iget-object v5, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v5, v5, Landroid/graphics/RectF;->top:F

    add-float/2addr v5, v1

    invoke-virtual {v0, v2, v3, v4, v5}, Landroid/graphics/RectF;->set(FFFF)V

    .line 743
    invoke-virtual {v0, p1, p2}, Landroid/graphics/RectF;->contains(FF)Z

    move-result v2

    if-eqz v2, :cond_2

    const/4 p1, 0x1

    return p1

    .line 746
    :cond_2
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->right:F

    sub-float/2addr v2, v1

    iget-object v3, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v3, v3, Landroid/graphics/RectF;->bottom:F

    sub-float/2addr v3, v1

    iget-object v4, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v4, v4, Landroid/graphics/RectF;->right:F

    add-float/2addr v4, v1

    iget-object v5, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v5, v5, Landroid/graphics/RectF;->bottom:F

    add-float/2addr v5, v1

    invoke-virtual {v0, v2, v3, v4, v5}, Landroid/graphics/RectF;->set(FFFF)V

    .line 747
    invoke-virtual {v0, p1, p2}, Landroid/graphics/RectF;->contains(FF)Z

    move-result p1

    if-eqz p1, :cond_3

    const/4 p1, 0x3

    return p1

    :cond_3
    const/4 p1, -0x1

    return p1
.end method

.method public getResult()Landroid/graphics/Bitmap;
    .locals 12

    .line 648
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalImageRect:Landroid/graphics/RectF;

    invoke-virtual {v0, v1}, Landroid/graphics/RectF;->set(Landroid/graphics/RectF;)V

    .line 649
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    invoke-virtual {v0, v1}, Landroid/graphics/Matrix;->mapRect(Landroid/graphics/RectF;)Z

    .line 651
    new-instance v0, Landroid/graphics/Matrix;

    invoke-direct {v0}, Landroid/graphics/Matrix;-><init>()V

    .line 652
    invoke-virtual {v0}, Landroid/graphics/Matrix;->reset()V

    .line 653
    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    invoke-virtual {v1, v0}, Landroid/graphics/Matrix;->invert(Landroid/graphics/Matrix;)Z

    .line 654
    new-instance v1, Landroid/graphics/RectF;

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    invoke-direct {v1, v2}, Landroid/graphics/RectF;-><init>(Landroid/graphics/RectF;)V

    .line 655
    invoke-virtual {v0, v1}, Landroid/graphics/Matrix;->mapRect(Landroid/graphics/RectF;)Z

    .line 657
    iget v0, v1, Landroid/graphics/RectF;->top:F

    float-to-double v2, v0

    invoke-static {v2, v3}, Ljava/lang/Math;->ceil(D)D

    move-result-wide v2

    double-to-int v0, v2

    .line 658
    iget v2, v1, Landroid/graphics/RectF;->left:F

    float-to-double v2, v2

    invoke-static {v2, v3}, Ljava/lang/Math;->ceil(D)D

    move-result-wide v2

    double-to-int v2, v2

    .line 660
    invoke-virtual {v1}, Landroid/graphics/RectF;->width()F

    move-result v3

    float-to-double v3, v3

    invoke-static {v3, v4}, Ljava/lang/Math;->floor(D)D

    move-result-wide v3

    double-to-int v8, v3

    .line 661
    invoke-virtual {v1}, Landroid/graphics/RectF;->height()F

    move-result v1

    float-to-double v3, v1

    invoke-static {v3, v4}, Ljava/lang/Math;->floor(D)D

    move-result-wide v3

    double-to-int v9, v3

    add-int v1, v2, v8

    .line 663
    iget-object v3, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mBitmap:Landroid/graphics/Bitmap;

    invoke-virtual {v3}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v3

    const/4 v4, 0x0

    if-le v1, v3, :cond_0

    move v6, v4

    goto :goto_0

    :cond_0
    move v6, v2

    :goto_0
    add-int v1, v0, v9

    .line 665
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mBitmap:Landroid/graphics/Bitmap;

    invoke-virtual {v2}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v2

    if-le v1, v2, :cond_1

    move v7, v4

    goto :goto_1

    :cond_1
    move v7, v0

    .line 668
    :goto_1
    iget-object v5, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mBitmap:Landroid/graphics/Bitmap;

    iget-object v10, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    const/4 v11, 0x1

    invoke-static/range {v5 .. v11}, Landroid/graphics/Bitmap;->createBitmap(Landroid/graphics/Bitmap;IIIILandroid/graphics/Matrix;Z)Landroid/graphics/Bitmap;

    move-result-object v0

    return-object v0
.end method

.method public initCropMatrix(Landroid/graphics/Matrix;Landroid/graphics/RectF;Landroid/graphics/RectF;)Z
    .locals 4

    .line 635
    invoke-virtual {p3}, Landroid/graphics/RectF;->width()F

    move-result v0

    const v1, 0x3f59999a    # 0.85f

    mul-float/2addr v0, v1

    invoke-virtual {p2}, Landroid/graphics/RectF;->width()F

    move-result v1

    div-float/2addr v0, v1

    .line 636
    iget v1, p3, Landroid/graphics/RectF;->left:F

    invoke-virtual {p3}, Landroid/graphics/RectF;->width()F

    move-result v2

    invoke-virtual {p2}, Landroid/graphics/RectF;->width()F

    move-result v3

    mul-float/2addr v3, v0

    sub-float/2addr v2, v3

    const/high16 v3, 0x3f000000    # 0.5f

    mul-float/2addr v2, v3

    add-float/2addr v1, v2

    .line 637
    iget v2, p3, Landroid/graphics/RectF;->top:F

    invoke-virtual {p3}, Landroid/graphics/RectF;->height()F

    move-result p3

    invoke-virtual {p2}, Landroid/graphics/RectF;->width()F

    move-result p2

    mul-float/2addr p2, v0

    sub-float/2addr p3, p2

    mul-float/2addr p3, v3

    add-float/2addr v2, p3

    .line 639
    invoke-virtual {p1, v0, v0}, Landroid/graphics/Matrix;->setScale(FF)V

    .line 640
    invoke-virtual {p1, v1, v2}, Landroid/graphics/Matrix;->postTranslate(FF)Z

    move-result p1

    return p1
.end method

.method public initImageMatrix(Landroid/graphics/Matrix;Landroid/graphics/RectF;Landroid/graphics/RectF;Landroid/graphics/RectF;I)Z
    .locals 4

    .line 611
    new-instance v0, Landroid/graphics/RectF;

    invoke-direct {v0}, Landroid/graphics/RectF;-><init>()V

    int-to-float p5, p5

    .line 612
    invoke-virtual {p1, p5}, Landroid/graphics/Matrix;->setRotate(F)V

    .line 613
    invoke-virtual {p1, v0, p2}, Landroid/graphics/Matrix;->mapRect(Landroid/graphics/RectF;Landroid/graphics/RectF;)Z

    .line 614
    iget p2, v0, Landroid/graphics/RectF;->left:F

    invoke-static {p2}, Ljava/lang/Math;->abs(F)F

    move-result p2

    .line 616
    invoke-virtual {p4}, Landroid/graphics/RectF;->width()F

    move-result v1

    invoke-virtual {v0}, Landroid/graphics/RectF;->width()F

    move-result v2

    div-float/2addr v1, v2

    invoke-virtual {p4}, Landroid/graphics/RectF;->width()F

    move-result p4

    invoke-virtual {v0}, Landroid/graphics/RectF;->height()F

    move-result v2

    div-float/2addr p4, v2

    invoke-static {v1, p4}, Ljava/lang/Math;->max(FF)F

    move-result p4

    .line 618
    iget v1, p3, Landroid/graphics/RectF;->left:F

    invoke-virtual {p3}, Landroid/graphics/RectF;->width()F

    move-result v2

    invoke-virtual {v0}, Landroid/graphics/RectF;->width()F

    move-result v3

    mul-float/2addr v3, p4

    sub-float/2addr v2, v3

    const/high16 v3, 0x3f000000    # 0.5f

    mul-float/2addr v2, v3

    add-float/2addr v1, v2

    .line 619
    iget v2, p3, Landroid/graphics/RectF;->top:F

    invoke-virtual {p3}, Landroid/graphics/RectF;->height()F

    move-result p3

    invoke-virtual {v0}, Landroid/graphics/RectF;->height()F

    move-result v0

    mul-float/2addr v0, p4

    sub-float/2addr p3, v0

    mul-float/2addr p3, v3

    add-float/2addr v2, p3

    .line 620
    invoke-virtual {p1, p5}, Landroid/graphics/Matrix;->setRotate(F)V

    const/4 p3, 0x0

    .line 621
    invoke-virtual {p1, p2, p3}, Landroid/graphics/Matrix;->postTranslate(FF)Z

    .line 622
    invoke-virtual {p1, p4, p4}, Landroid/graphics/Matrix;->postScale(FF)Z

    move-result p2

    .line 623
    invoke-virtual {p1, v1, v2}, Landroid/graphics/Matrix;->postTranslate(FF)Z

    move-result p1

    if-eqz p2, :cond_0

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method public initialize(Landroid/graphics/Bitmap;I)V
    .locals 3

    .line 167
    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mBitmap:Landroid/graphics/Bitmap;

    .line 168
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalImageRect:Landroid/graphics/RectF;

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v1

    int-to-float v1, v1

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getHeight()I

    move-result p1

    int-to-float p1, p1

    const/4 v2, 0x0

    invoke-virtual {v0, v2, v2, v1, p1}, Landroid/graphics/RectF;->set(FFFF)V

    .line 169
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalImageRect:Landroid/graphics/RectF;

    invoke-virtual {p1, v0}, Landroid/graphics/RectF;->set(Landroid/graphics/RectF;)V

    .line 170
    iput p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mInitialRotation:I

    iput p2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mRotation:I

    .line 171
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropImageView;->invalidate()V

    return-void
.end method

.method public onDraw(Landroid/graphics/Canvas;)V
    .locals 8

    .line 549
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mBitmap:Landroid/graphics/Bitmap;

    if-nez v0, :cond_0

    return-void

    .line 554
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCanvasRect:Landroid/graphics/RectF;

    .line 555
    invoke-virtual {v0}, Landroid/graphics/RectF;->width()F

    move-result v0

    invoke-virtual {p1}, Landroid/graphics/Canvas;->getWidth()I

    move-result v1

    int-to-float v1, v1

    cmpl-float v0, v0, v1

    const/4 v1, 0x0

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCanvasRect:Landroid/graphics/RectF;

    .line 556
    invoke-virtual {v0}, Landroid/graphics/RectF;->height()F

    move-result v0

    invoke-virtual {p1}, Landroid/graphics/Canvas;->getHeight()I

    move-result v2

    int-to-float v2, v2

    cmpl-float v0, v0, v2

    if-eqz v0, :cond_1

    .line 559
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCanvasRect:Landroid/graphics/RectF;

    invoke-virtual {p1}, Landroid/graphics/Canvas;->getWidth()I

    move-result v2

    int-to-float v2, v2

    invoke-virtual {p1}, Landroid/graphics/Canvas;->getHeight()I

    move-result v3

    int-to-float v3, v3

    invoke-virtual {v0, v1, v1, v2, v3}, Landroid/graphics/RectF;->set(FFFF)V

    .line 560
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mViewRect:Landroid/graphics/RectF;

    invoke-virtual {p1}, Landroid/graphics/Canvas;->getWidth()I

    move-result v2

    int-to-float v2, v2

    .line 561
    invoke-virtual {p1}, Landroid/graphics/Canvas;->getHeight()I

    move-result v3

    int-to-float v3, v3

    .line 560
    invoke-virtual {v0, v1, v1, v2, v3}, Landroid/graphics/RectF;->set(FFFF)V

    .line 562
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mViewRect:Landroid/graphics/RectF;

    invoke-virtual {p1}, Landroid/graphics/Canvas;->getWidth()I

    move-result v2

    int-to-float v2, v2

    const v3, 0x3d4ccccd    # 0.05f

    mul-float/2addr v2, v3

    invoke-virtual {p1}, Landroid/graphics/Canvas;->getWidth()I

    move-result v4

    int-to-float v4, v4

    mul-float/2addr v4, v3

    invoke-virtual {v0, v2, v4}, Landroid/graphics/RectF;->inset(FF)V

    .line 565
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    if-eqz v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropMatrix:Landroid/graphics/Matrix;

    if-nez v0, :cond_4

    .line 568
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    sget v2, Lcz/acrobits/softphone/media/crop/CropImageView;->CROP_OUTPUT_X:I

    int-to-float v2, v2

    sget v3, Lcz/acrobits/softphone/media/crop/CropImageView;->CROP_OUTPUT_Y:I

    int-to-float v3, v3

    invoke-virtual {v0, v1, v1, v2, v3}, Landroid/graphics/RectF;->set(FFFF)V

    .line 569
    new-instance v0, Landroid/graphics/Matrix;

    invoke-direct {v0}, Landroid/graphics/Matrix;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropMatrix:Landroid/graphics/Matrix;

    .line 570
    invoke-virtual {v0}, Landroid/graphics/Matrix;->reset()V

    .line 571
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropMatrix:Landroid/graphics/Matrix;

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mViewRect:Landroid/graphics/RectF;

    invoke-virtual {p0, v0, v1, v2}, Lcz/acrobits/softphone/media/crop/CropImageView;->initCropMatrix(Landroid/graphics/Matrix;Landroid/graphics/RectF;Landroid/graphics/RectF;)Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_3

    .line 575
    sget-object p1, Lcz/acrobits/softphone/media/crop/CropImageView;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Failed to initialize crop matrix"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 576
    iput-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    return-void

    .line 579
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropMatrix:Landroid/graphics/Matrix;

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    invoke-virtual {v0, v2}, Landroid/graphics/Matrix;->mapRect(Landroid/graphics/RectF;)Z

    .line 580
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    invoke-virtual {v0, v2}, Landroid/graphics/RectF;->set(Landroid/graphics/RectF;)V

    .line 582
    new-instance v0, Landroid/graphics/Matrix;

    invoke-direct {v0}, Landroid/graphics/Matrix;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    .line 583
    invoke-virtual {v0}, Landroid/graphics/Matrix;->reset()V

    .line 584
    iget-object v3, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    iget-object v4, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalImageRect:Landroid/graphics/RectF;

    iget-object v5, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mViewRect:Landroid/graphics/RectF;

    iget-object v6, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v7, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mInitialRotation:I

    move-object v2, p0

    invoke-virtual/range {v2 .. v7}, Lcz/acrobits/softphone/media/crop/CropImageView;->initImageMatrix(Landroid/graphics/Matrix;Landroid/graphics/RectF;Landroid/graphics/RectF;Landroid/graphics/RectF;I)Z

    move-result v0

    if-nez v0, :cond_4

    .line 587
    sget-object p1, Lcz/acrobits/softphone/media/crop/CropImageView;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Failed to initialize image matrix"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 588
    iput-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    return-void

    .line 593
    :cond_4
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mBitmap:Landroid/graphics/Bitmap;

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mBitmapPaint:Landroid/graphics/Paint;

    invoke-virtual {p1, v0, v1, v2}, Landroid/graphics/Canvas;->drawBitmap(Landroid/graphics/Bitmap;Landroid/graphics/Matrix;Landroid/graphics/Paint;)V

    .line 595
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRectPaint:Landroid/graphics/Paint;

    invoke-virtual {p1, v0, v1}, Landroid/graphics/Canvas;->drawRect(Landroid/graphics/RectF;Landroid/graphics/Paint;)V

    .line 598
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/media/crop/CropImageView;->drawShadow(Landroid/graphics/Canvas;)V

    .line 599
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mState:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    sget-object v1, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->NONE:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    if-eq v0, v1, :cond_5

    .line 600
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/media/crop/CropImageView;->drawGrid(Landroid/graphics/Canvas;)V

    .line 601
    :cond_5
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/media/crop/CropImageView;->drawIndicators(Landroid/graphics/Canvas;)V

    return-void
.end method

.method public onTouchEvent(Landroid/view/MotionEvent;)Z
    .locals 7

    .line 179
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result v0

    .line 180
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getY()F

    move-result v1

    .line 181
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    const/4 v3, 0x1

    if-eqz v2, :cond_16

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrixInverse:Landroid/graphics/Matrix;

    if-nez v2, :cond_0

    goto/16 :goto_7

    .line 185
    :cond_0
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getActionMasked()I

    move-result v2

    if-eqz v2, :cond_13

    const/4 v4, 0x3

    const/high16 v5, 0x3f800000    # 1.0f

    const/4 v6, 0x2

    if-eq v2, v3, :cond_b

    if-eq v2, v6, :cond_3

    const/4 v0, 0x5

    if-eq v2, v0, :cond_2

    const/4 p1, 0x6

    if-eq v2, p1, :cond_1

    goto/16 :goto_6

    .line 305
    :cond_1
    sget-object p1, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->NONE:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mState:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    goto/16 :goto_6

    .line 204
    :cond_2
    sget-object v0, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->ZOOM:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    iput-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mState:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    .line 205
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/media/crop/CropImageView;->getDistance(Landroid/view/MotionEvent;)F

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mTouchDistance:F

    .line 206
    iput v5, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mScale:F

    goto/16 :goto_6

    .line 249
    :cond_3
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mState:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    sget-object v5, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->MOVE:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    if-ne v2, v5, :cond_4

    .line 251
    iget p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevX:F

    sub-float p1, v0, p1

    .line 252
    iget v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevY:F

    sub-float v2, v1, v2

    .line 253
    invoke-direct {p0, p1, v2}, Lcz/acrobits/softphone/media/crop/CropImageView;->translate(FF)V

    .line 255
    iput v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevX:F

    .line 256
    iput v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevY:F

    .line 257
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropImageView;->invalidate()V

    goto/16 :goto_6

    .line 259
    :cond_4
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mState:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    sget-object v5, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->ZOOM:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    if-ne v2, v5, :cond_5

    .line 261
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/media/crop/CropImageView;->getDistance(Landroid/view/MotionEvent;)F

    move-result v0

    .line 262
    iget v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mTouchDistance:F

    div-float/2addr v0, v1

    .line 263
    iget v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mScale:F

    div-float v1, v0, v1

    .line 264
    new-instance v2, Landroid/graphics/PointF;

    invoke-direct {v2}, Landroid/graphics/PointF;-><init>()V

    .line 265
    invoke-direct {p0, v2, p1}, Lcz/acrobits/softphone/media/crop/CropImageView;->getEventCenter(Landroid/graphics/PointF;Landroid/view/MotionEvent;)V

    .line 266
    invoke-direct {p0, v1, v2}, Lcz/acrobits/softphone/media/crop/CropImageView;->zoom(FLandroid/graphics/PointF;)V

    .line 267
    iput v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mScale:F

    goto/16 :goto_6

    .line 269
    :cond_5
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mState:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    sget-object v2, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->CORNER:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    if-ne p1, v2, :cond_15

    .line 271
    iget p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevX:F

    sub-float p1, v0, p1

    .line 272
    iget v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevY:F

    sub-float v2, v1, v2

    .line 273
    invoke-direct {p0, p1, v2}, Lcz/acrobits/softphone/media/crop/CropImageView;->resizeCropRect(FF)V

    .line 274
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    invoke-virtual {p1}, Landroid/graphics/RectF;->width()F

    move-result p1

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    invoke-virtual {v2}, Landroid/graphics/RectF;->width()F

    move-result v2

    cmpl-float p1, p1, v2

    if-lez p1, :cond_a

    .line 276
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    invoke-virtual {p1}, Landroid/graphics/RectF;->centerX()F

    move-result p1

    .line 277
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    invoke-virtual {v2}, Landroid/graphics/RectF;->centerY()F

    move-result v2

    .line 278
    iget v5, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCorner:I

    if-eqz v5, :cond_9

    if-eq v5, v3, :cond_8

    if-eq v5, v6, :cond_7

    if-eq v5, v4, :cond_6

    goto :goto_0

    .line 293
    :cond_6
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->left:F

    .line 294
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->top:F

    goto :goto_0

    .line 289
    :cond_7
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->right:F

    .line 290
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->top:F

    goto :goto_0

    .line 285
    :cond_8
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->left:F

    .line 286
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->bottom:F

    goto :goto_0

    .line 281
    :cond_9
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->right:F

    .line 282
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v2, v2, Landroid/graphics/RectF;->bottom:F

    .line 297
    :goto_0
    iget-object v4, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    invoke-virtual {v4}, Landroid/graphics/RectF;->width()F

    move-result v4

    iget-object v5, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    invoke-virtual {v5}, Landroid/graphics/RectF;->width()F

    move-result v5

    div-float/2addr v4, v5

    new-instance v5, Landroid/graphics/PointF;

    invoke-direct {v5, p1, v2}, Landroid/graphics/PointF;-><init>(FF)V

    invoke-direct {p0, v4, v5}, Lcz/acrobits/softphone/media/crop/CropImageView;->zoom(FLandroid/graphics/PointF;)V

    .line 299
    :cond_a
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropImageView;->invalidate()V

    .line 300
    iput v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevX:F

    .line 301
    iput v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevY:F

    goto/16 :goto_6

    .line 209
    :cond_b
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mState:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    sget-object v0, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->MOVE:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    if-ne p1, v0, :cond_c

    .line 211
    invoke-direct {p0}, Lcz/acrobits/softphone/media/crop/CropImageView;->fixTranslation()V

    .line 212
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropImageView;->invalidate()V

    goto/16 :goto_5

    .line 214
    :cond_c
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mState:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    sget-object v0, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->CORNER:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    if-ne p1, v0, :cond_12

    .line 216
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    invoke-virtual {p1}, Landroid/graphics/RectF;->width()F

    move-result p1

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    invoke-virtual {v0}, Landroid/graphics/RectF;->width()F

    move-result v0

    cmpg-float p1, p1, v0

    if-gez p1, :cond_11

    .line 218
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    invoke-virtual {p1}, Landroid/graphics/RectF;->width()F

    move-result p1

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    invoke-virtual {v0}, Landroid/graphics/RectF;->width()F

    move-result v0

    div-float/2addr p1, v0

    div-float/2addr v5, p1

    .line 221
    iget p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCorner:I

    const/4 v0, 0x0

    const/high16 v1, 0x40000000    # 2.0f

    if-eqz p1, :cond_10

    if-eq p1, v3, :cond_f

    if-eq p1, v6, :cond_e

    if-eq p1, v4, :cond_d

    :goto_1
    move p1, v0

    goto :goto_4

    .line 235
    :cond_d
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->right:F

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->right:F

    goto :goto_3

    .line 231
    :cond_e
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->left:F

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->left:F

    goto :goto_2

    .line 227
    :cond_f
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->right:F

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->right:F

    :goto_2
    sub-float/2addr p1, v0

    div-float v0, p1, v1

    neg-float p1, v0

    goto :goto_4

    .line 224
    :cond_10
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    iget p1, p1, Landroid/graphics/RectF;->left:F

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget v0, v0, Landroid/graphics/RectF;->left:F

    :goto_3
    sub-float/2addr p1, v0

    div-float v0, p1, v1

    goto :goto_1

    .line 238
    :goto_4
    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    invoke-virtual {v2}, Landroid/graphics/RectF;->centerX()F

    move-result v2

    iget-object v4, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    invoke-virtual {v4}, Landroid/graphics/RectF;->centerY()F

    move-result v4

    invoke-virtual {v1, v5, v5, v2, v4}, Landroid/graphics/Matrix;->postScale(FFFF)Z

    .line 239
    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/media/crop/CropImageView;->translate(FF)V

    .line 241
    :cond_11
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalCropRect:Landroid/graphics/RectF;

    invoke-virtual {p1, v0}, Landroid/graphics/RectF;->set(Landroid/graphics/RectF;)V

    .line 243
    invoke-direct {p0}, Lcz/acrobits/softphone/media/crop/CropImageView;->checkCropRectOutOfBounds()V

    .line 244
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropImageView;->invalidate()V

    .line 246
    :cond_12
    :goto_5
    sget-object p1, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->NONE:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mState:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    goto :goto_6

    .line 188
    :cond_13
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mState:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    sget-object v1, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->NONE:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    if-ne v0, v1, :cond_15

    .line 190
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevX:F

    .line 191
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getY()F

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mPrevY:F

    .line 193
    invoke-virtual {p1}, Landroid/view/MotionEvent;->getX()F

    move-result v0

    invoke-virtual {p1}, Landroid/view/MotionEvent;->getY()F

    move-result p1

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/media/crop/CropImageView;->getCropCorner(FF)I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCorner:I

    const/4 v0, -0x1

    if-eq p1, v0, :cond_14

    .line 195
    sget-object p1, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->CORNER:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mState:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    goto :goto_6

    .line 199
    :cond_14
    sget-object p1, Lcz/acrobits/softphone/media/crop/CropImageView$Mode;->MOVE:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mState:Lcz/acrobits/softphone/media/crop/CropImageView$Mode;

    .line 309
    :cond_15
    :goto_6
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropImageView;->invalidate()V

    :cond_16
    :goto_7
    return v3
.end method

.method public reset()V
    .locals 1

    const/4 v0, 0x0

    .line 101
    iput-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    .line 102
    iput-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropMatrix:Landroid/graphics/Matrix;

    .line 103
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropImageView;->invalidate()V

    return-void
.end method

.method public rotate(I)V
    .locals 4

    .line 518
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mOriginalImageRect:Landroid/graphics/RectF;

    invoke-virtual {v0, v1}, Landroid/graphics/RectF;->set(Landroid/graphics/RectF;)V

    .line 519
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCurrentImageRect:Landroid/graphics/RectF;

    invoke-virtual {v0, v1}, Landroid/graphics/Matrix;->mapRect(Landroid/graphics/RectF;)Z

    .line 520
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mImageMatrix:Landroid/graphics/Matrix;

    int-to-float v1, p1

    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    invoke-virtual {v2}, Landroid/graphics/RectF;->centerX()F

    move-result v2

    iget-object v3, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mCropRect:Landroid/graphics/RectF;

    invoke-virtual {v3}, Landroid/graphics/RectF;->centerY()F

    move-result v3

    invoke-virtual {v0, v1, v2, v3}, Landroid/graphics/Matrix;->postRotate(FFF)Z

    .line 521
    iget v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mRotation:I

    add-int/2addr v0, p1

    iput v0, p0, Lcz/acrobits/softphone/media/crop/CropImageView;->mRotation:I

    .line 522
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropImageView;->invalidate()V

    return-void
.end method
