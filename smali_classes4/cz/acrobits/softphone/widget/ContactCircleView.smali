.class public Lcz/acrobits/softphone/widget/ContactCircleView;
.super Landroidx/appcompat/widget/AppCompatImageView;
.source "ContactCircleView.java"


# static fields
.field private static final CUTOUT_RADIUS_RATIO:F = 0.3f

.field private static final CUTOUT_RADIUS_RATIO_IN_CALL:F = 0.27400002f

.field private static final ICON_CIRCLE_SIZE_MULTIPLIER:F = 0.9f

.field private static final STATUS_DISTANCE_MULTIPLIER:F = 1.05f

.field private static final STATUS_DISTANCE_MULTIPLIER_IN_CALL:F = 1.1f

.field private static final STATUS_RADIUS_RATIO:F = 0.2f

.field private static sPhoneIcon:Landroid/graphics/Bitmap;

.field private static final sRect:Landroid/graphics/Rect;

.field private static sSmartIcon:Landroid/graphics/Bitmap;


# instance fields
.field private mBgBitmap:Landroid/graphics/Bitmap;

.field private mBitmap:Landroid/graphics/Bitmap;

.field private final mBitmapPaint:Landroid/graphics/Paint;

.field private mBitmapRadius:I

.field private mBitmapShader:Landroid/graphics/BitmapShader;

.field private mBitmapUpdated:Z

.field private mCanvas:Landroid/graphics/Canvas;

.field private mCircleCenterX:I

.field private mCircleCenterY:I

.field private mCutoutRadius:I

.field private final mDrawableRect:Landroid/graphics/RectF;

.field private final mHolePaint:Landroid/graphics/Paint;

.field private mIsSmartContact:Z

.field private mReady:Z

.field private mSetupPending:Z

.field private final mShaderMatrix:Landroid/graphics/Matrix;

.field private mStatus:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

.field private mStatusCenterBottomY:I

.field private mStatusCenterX:I

.field private mStatusCenterY:I

.field private final mStatusPaint:Landroid/graphics/Paint;

.field private mStatusRadius:I


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 43
    new-instance v0, Landroid/graphics/Rect;

    invoke-direct {v0}, Landroid/graphics/Rect;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/widget/ContactCircleView;->sRect:Landroid/graphics/Rect;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 0

    .line 79
    invoke-direct {p0, p1}, Landroidx/appcompat/widget/AppCompatImageView;-><init>(Landroid/content/Context;)V

    .line 45
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mDrawableRect:Landroid/graphics/RectF;

    .line 46
    new-instance p1, Landroid/graphics/Matrix;

    invoke-direct {p1}, Landroid/graphics/Matrix;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mShaderMatrix:Landroid/graphics/Matrix;

    .line 48
    new-instance p1, Landroid/graphics/Paint;

    invoke-direct {p1}, Landroid/graphics/Paint;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapPaint:Landroid/graphics/Paint;

    .line 49
    new-instance p1, Landroid/graphics/Paint;

    invoke-direct {p1}, Landroid/graphics/Paint;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mHolePaint:Landroid/graphics/Paint;

    .line 50
    new-instance p1, Landroid/graphics/Paint;

    invoke-direct {p1}, Landroid/graphics/Paint;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusPaint:Landroid/graphics/Paint;

    .line 59
    sget-object p1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Unknown:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    iput-object p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatus:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    const/4 v0, 0x0

    .line 86
    invoke-direct {p0, p1, p2, v0}, Lcz/acrobits/softphone/widget/ContactCircleView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 0

    .line 93
    invoke-direct {p0, p1, p2, p3}, Landroidx/appcompat/widget/AppCompatImageView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V

    .line 45
    new-instance p1, Landroid/graphics/RectF;

    invoke-direct {p1}, Landroid/graphics/RectF;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mDrawableRect:Landroid/graphics/RectF;

    .line 46
    new-instance p1, Landroid/graphics/Matrix;

    invoke-direct {p1}, Landroid/graphics/Matrix;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mShaderMatrix:Landroid/graphics/Matrix;

    .line 48
    new-instance p1, Landroid/graphics/Paint;

    invoke-direct {p1}, Landroid/graphics/Paint;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapPaint:Landroid/graphics/Paint;

    .line 49
    new-instance p1, Landroid/graphics/Paint;

    invoke-direct {p1}, Landroid/graphics/Paint;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mHolePaint:Landroid/graphics/Paint;

    .line 50
    new-instance p1, Landroid/graphics/Paint;

    invoke-direct {p1}, Landroid/graphics/Paint;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusPaint:Landroid/graphics/Paint;

    .line 59
    sget-object p1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Unknown:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    iput-object p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatus:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    const/4 p1, 0x1

    .line 95
    iput-boolean p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mReady:Z

    .line 96
    iget-boolean p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mSetupPending:Z

    if-eqz p1, :cond_0

    .line 97
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->setup()V

    :cond_0
    return-void
.end method

.method private drawSmartContact()V
    .locals 6

    .line 139
    iget v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCutoutRadius:I

    int-to-float v0, v0

    const v1, 0x3f99999a    # 1.2f

    mul-float/2addr v0, v1

    .line 140
    iget v1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusRadius:I

    int-to-float v1, v1

    const v2, 0x3fa66666    # 1.3f

    mul-float/2addr v1, v2

    .line 142
    iget-object v2, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCanvas:Landroid/graphics/Canvas;

    iget v3, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusCenterX:I

    int-to-float v3, v3

    iget v4, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusCenterBottomY:I

    int-to-float v4, v4

    iget-object v5, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mHolePaint:Landroid/graphics/Paint;

    invoke-virtual {v2, v3, v4, v0, v5}, Landroid/graphics/Canvas;->drawCircle(FFFLandroid/graphics/Paint;)V

    .line 146
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusPaint:Landroid/graphics/Paint;

    const-string v2, "@contact_smart"

    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v2

    invoke-virtual {v0, v2}, Landroid/graphics/Paint;->setColor(I)V

    .line 147
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCanvas:Landroid/graphics/Canvas;

    iget v2, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusCenterX:I

    int-to-float v2, v2

    iget v3, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusCenterBottomY:I

    int-to-float v3, v3

    iget-object v4, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusPaint:Landroid/graphics/Paint;

    invoke-virtual {v0, v2, v3, v1, v4}, Landroid/graphics/Canvas;->drawCircle(FFFLandroid/graphics/Paint;)V

    .line 152
    sget-object v0, Lcz/acrobits/softphone/widget/ContactCircleView;->sSmartIcon:Landroid/graphics/Bitmap;

    if-eqz v0, :cond_0

    .line 154
    iget v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapRadius:I

    int-to-double v0, v0

    const-wide/high16 v2, 0x4000000000000000L    # 2.0

    invoke-static {v2, v3}, Ljava/lang/Math;->sqrt(D)D

    move-result-wide v2

    div-double/2addr v0, v2

    double-to-int v0, v0

    div-int/lit8 v0, v0, 0x4

    .line 155
    iget v1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusCenterX:I

    sub-int v2, v1, v0

    .line 156
    iget v3, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusCenterBottomY:I

    sub-int v4, v3, v0

    add-int/2addr v1, v0

    add-int/2addr v3, v0

    .line 159
    sget-object v0, Lcz/acrobits/softphone/widget/ContactCircleView;->sRect:Landroid/graphics/Rect;

    invoke-virtual {v0, v2, v4, v1, v3}, Landroid/graphics/Rect;->set(IIII)V

    .line 160
    iget-object v1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCanvas:Landroid/graphics/Canvas;

    sget-object v2, Lcz/acrobits/softphone/widget/ContactCircleView;->sSmartIcon:Landroid/graphics/Bitmap;

    const/4 v3, 0x0

    invoke-virtual {v1, v2, v3, v0, v3}, Landroid/graphics/Canvas;->drawBitmap(Landroid/graphics/Bitmap;Landroid/graphics/Rect;Landroid/graphics/Rect;Landroid/graphics/Paint;)V

    :cond_0
    return-void
.end method

.method private drawStatus()V
    .locals 5

    .line 168
    iget v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCutoutRadius:I

    int-to-float v0, v0

    const v1, 0x3f99999a    # 1.2f

    mul-float/2addr v0, v1

    .line 169
    iget-object v1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCanvas:Landroid/graphics/Canvas;

    iget v2, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusCenterX:I

    int-to-float v2, v2

    iget v3, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusCenterY:I

    int-to-float v3, v3

    iget-object v4, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mHolePaint:Landroid/graphics/Paint;

    invoke-virtual {v1, v2, v3, v0, v4}, Landroid/graphics/Canvas;->drawCircle(FFFLandroid/graphics/Paint;)V

    .line 174
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusPaint:Landroid/graphics/Paint;

    invoke-direct {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->getStatusColor()I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setColor(I)V

    .line 175
    iget v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusRadius:I

    int-to-float v0, v0

    const v1, 0x3fa66666    # 1.3f

    mul-float/2addr v0, v1

    .line 176
    iget-object v1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCanvas:Landroid/graphics/Canvas;

    iget v2, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusCenterX:I

    int-to-float v2, v2

    iget v3, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusCenterY:I

    int-to-float v3, v3

    iget-object v4, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusPaint:Landroid/graphics/Paint;

    invoke-virtual {v1, v2, v3, v0, v4}, Landroid/graphics/Canvas;->drawCircle(FFFLandroid/graphics/Paint;)V

    .line 181
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatus:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Established:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    if-eq v0, v1, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatus:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Ringing:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    if-ne v0, v1, :cond_1

    .line 183
    :cond_0
    iget v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapRadius:I

    int-to-double v0, v0

    const-wide/high16 v2, 0x4000000000000000L    # 2.0

    invoke-static {v2, v3}, Ljava/lang/Math;->sqrt(D)D

    move-result-wide v2

    div-double/2addr v0, v2

    double-to-int v0, v0

    div-int/lit8 v0, v0, 0x4

    .line 184
    iget v1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusCenterX:I

    sub-int v2, v1, v0

    .line 185
    iget v3, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusCenterY:I

    sub-int v4, v3, v0

    add-int/2addr v1, v0

    add-int/2addr v3, v0

    .line 188
    sget-object v0, Lcz/acrobits/softphone/widget/ContactCircleView;->sRect:Landroid/graphics/Rect;

    invoke-virtual {v0, v2, v4, v1, v3}, Landroid/graphics/Rect;->set(IIII)V

    .line 189
    iget-object v1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCanvas:Landroid/graphics/Canvas;

    sget-object v2, Lcz/acrobits/softphone/widget/ContactCircleView;->sPhoneIcon:Landroid/graphics/Bitmap;

    const/4 v3, 0x0

    invoke-virtual {v1, v2, v3, v0, v3}, Landroid/graphics/Canvas;->drawBitmap(Landroid/graphics/Bitmap;Landroid/graphics/Rect;Landroid/graphics/Rect;Landroid/graphics/Paint;)V

    :cond_1
    return-void
.end method

.method private getBubbleDistanceMultiplier()F
    .locals 2

    .line 281
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatus:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Established:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    if-eq v0, v1, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatus:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Ringing:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const v0, 0x3f866666    # 1.05f

    goto :goto_1

    :cond_1
    :goto_0
    const v0, 0x3f8ccccd    # 1.1f

    :goto_1
    return v0
.end method

.method private getCutoutRadiusRatio()F
    .locals 2

    .line 288
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatus:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Established:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    if-eq v0, v1, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatus:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Ringing:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    if-ne v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const v0, 0x3e99999a    # 0.3f

    goto :goto_1

    :cond_1
    :goto_0
    const v0, 0x3e8c49bb    # 0.27400002f

    :goto_1
    return v0
.end method

.method private getStatusColor()I
    .locals 2

    .line 348
    sget-object v0, Lcz/acrobits/softphone/widget/ContactCircleView$1;->$SwitchMap$cz$acrobits$libsoftphone$data$BusyLampField$State:[I

    iget-object v1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatus:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/4 v1, 0x1

    if-eq v0, v1, :cond_3

    const/4 v1, 0x2

    if-eq v0, v1, :cond_2

    const/4 v1, 0x3

    if-eq v0, v1, :cond_1

    const/4 v1, 0x4

    if-eq v0, v1, :cond_0

    const/4 v0, 0x0

    return v0

    :cond_0
    const-string v0, "@busy_lamp_error"

    .line 357
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v0

    return v0

    :cond_1
    const-string v0, "@busy_lamp_ringing"

    .line 355
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v0

    return v0

    :cond_2
    const-string v0, "@busy_lamp_busy"

    .line 353
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v0

    return v0

    :cond_3
    const-string v0, "@busy_lamp_available"

    .line 351
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v0

    return v0
.end method

.method private setup()V
    .locals 6

    .line 220
    iget-boolean v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mReady:Z

    const/4 v1, 0x1

    if-eqz v0, :cond_6

    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->getWidth()I

    move-result v0

    if-eqz v0, :cond_6

    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->getHeight()I

    move-result v0

    if-nez v0, :cond_0

    goto/16 :goto_0

    .line 226
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmap:Landroid/graphics/Bitmap;

    const/4 v2, 0x0

    if-nez v0, :cond_1

    .line 228
    iput-boolean v2, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mSetupPending:Z

    return-void

    .line 232
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->getWidth()I

    move-result v0

    div-int/lit8 v0, v0, 0x2

    iput v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCircleCenterX:I

    .line 233
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->getWidth()I

    move-result v0

    div-int/lit8 v0, v0, 0x2

    iput v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCircleCenterY:I

    const v0, 0x3f666666    # 0.9f

    .line 234
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->getWidth()I

    move-result v3

    int-to-float v3, v3

    mul-float/2addr v3, v0

    const/high16 v0, 0x40000000    # 2.0f

    div-float/2addr v3, v0

    float-to-int v0, v3

    iput v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapRadius:I

    .line 237
    iget-boolean v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapUpdated:Z

    if-eqz v0, :cond_3

    .line 239
    new-instance v0, Landroid/graphics/BitmapShader;

    iget-object v3, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmap:Landroid/graphics/Bitmap;

    sget-object v4, Landroid/graphics/Shader$TileMode;->CLAMP:Landroid/graphics/Shader$TileMode;

    sget-object v5, Landroid/graphics/Shader$TileMode;->CLAMP:Landroid/graphics/Shader$TileMode;

    invoke-direct {v0, v3, v4, v5}, Landroid/graphics/BitmapShader;-><init>(Landroid/graphics/Bitmap;Landroid/graphics/Shader$TileMode;Landroid/graphics/Shader$TileMode;)V

    iput-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapShader:Landroid/graphics/BitmapShader;

    .line 241
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapPaint:Landroid/graphics/Paint;

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setAntiAlias(Z)V

    .line 242
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapPaint:Landroid/graphics/Paint;

    iget-object v3, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapShader:Landroid/graphics/BitmapShader;

    invoke-virtual {v0, v3}, Landroid/graphics/Paint;->setShader(Landroid/graphics/Shader;)Landroid/graphics/Shader;

    .line 244
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mHolePaint:Landroid/graphics/Paint;

    new-instance v3, Landroid/graphics/PorterDuffXfermode;

    sget-object v4, Landroid/graphics/PorterDuff$Mode;->CLEAR:Landroid/graphics/PorterDuff$Mode;

    invoke-direct {v3, v4}, Landroid/graphics/PorterDuffXfermode;-><init>(Landroid/graphics/PorterDuff$Mode;)V

    invoke-virtual {v0, v3}, Landroid/graphics/Paint;->setXfermode(Landroid/graphics/Xfermode;)Landroid/graphics/Xfermode;

    .line 245
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mHolePaint:Landroid/graphics/Paint;

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setAntiAlias(Z)V

    .line 247
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBgBitmap:Landroid/graphics/Bitmap;

    if-eqz v0, :cond_2

    iget-object v1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCanvas:Landroid/graphics/Canvas;

    if-eqz v1, :cond_2

    invoke-virtual {v0}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->getWidth()I

    move-result v1

    if-ne v0, v1, :cond_2

    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBgBitmap:Landroid/graphics/Bitmap;

    invoke-virtual {v0}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->getHeight()I

    move-result v1

    if-eq v0, v1, :cond_3

    .line 250
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->getWidth()I

    move-result v0

    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->getHeight()I

    move-result v1

    sget-object v3, Landroid/graphics/Bitmap$Config;->ARGB_8888:Landroid/graphics/Bitmap$Config;

    invoke-static {v0, v1, v3}, Landroid/graphics/Bitmap;->createBitmap(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBgBitmap:Landroid/graphics/Bitmap;

    .line 251
    new-instance v0, Landroid/graphics/Canvas;

    iget-object v1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBgBitmap:Landroid/graphics/Bitmap;

    invoke-direct {v0, v1}, Landroid/graphics/Canvas;-><init>(Landroid/graphics/Bitmap;)V

    iput-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCanvas:Landroid/graphics/Canvas;

    .line 252
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBgBitmap:Landroid/graphics/Bitmap;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/widget/ContactCircleView;->setImageBitmap(Landroid/graphics/Bitmap;)V

    .line 256
    :cond_3
    sget-object v0, Lcz/acrobits/softphone/widget/ContactCircleView;->sSmartIcon:Landroid/graphics/Bitmap;

    if-nez v0, :cond_4

    const-string v0, "@contact_smart_icon"

    .line 258
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    if-eqz v0, :cond_4

    .line 260
    invoke-static {v0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/Bitmap;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/widget/ContactCircleView;->sSmartIcon:Landroid/graphics/Bitmap;

    .line 263
    :cond_4
    sget-object v0, Lcz/acrobits/softphone/widget/ContactCircleView;->sPhoneIcon:Landroid/graphics/Bitmap;

    if-nez v0, :cond_5

    .line 265
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_phone_material_white:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    .line 266
    invoke-static {v0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/Bitmap;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/widget/ContactCircleView;->sPhoneIcon:Landroid/graphics/Bitmap;

    .line 269
    :cond_5
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mDrawableRect:Landroid/graphics/RectF;

    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->getWidth()I

    move-result v1

    int-to-float v1, v1

    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->getHeight()I

    move-result v3

    int-to-float v3, v3

    const/4 v4, 0x0

    invoke-virtual {v0, v4, v4, v1, v3}, Landroid/graphics/RectF;->set(FFFF)V

    .line 270
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->updateShaderMatrix()V

    .line 271
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->updateStatusPlacement()V

    .line 272
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->invalidate()V

    .line 273
    iput-boolean v2, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mSetupPending:Z

    .line 274
    iput-boolean v2, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapUpdated:Z

    return-void

    .line 222
    :cond_6
    :goto_0
    iput-boolean v1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mSetupPending:Z

    return-void
.end method

.method private updateShaderMatrix()V
    .locals 6

    .line 318
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmap:Landroid/graphics/Bitmap;

    if-nez v0, :cond_0

    return-void

    .line 324
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mShaderMatrix:Landroid/graphics/Matrix;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/graphics/Matrix;->set(Landroid/graphics/Matrix;)V

    .line 327
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmap:Landroid/graphics/Bitmap;

    invoke-virtual {v0}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v0

    int-to-float v0, v0

    iget-object v1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mDrawableRect:Landroid/graphics/RectF;

    invoke-virtual {v1}, Landroid/graphics/RectF;->height()F

    move-result v1

    mul-float/2addr v0, v1

    iget-object v1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mDrawableRect:Landroid/graphics/RectF;

    invoke-virtual {v1}, Landroid/graphics/RectF;->width()F

    move-result v1

    iget-object v2, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmap:Landroid/graphics/Bitmap;

    invoke-virtual {v2}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v2

    int-to-float v2, v2

    mul-float/2addr v1, v2

    cmpl-float v0, v0, v1

    const/4 v1, 0x0

    const/high16 v2, 0x3f000000    # 0.5f

    if-lez v0, :cond_1

    .line 329
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mDrawableRect:Landroid/graphics/RectF;

    invoke-virtual {v0}, Landroid/graphics/RectF;->height()F

    move-result v0

    iget-object v3, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmap:Landroid/graphics/Bitmap;

    invoke-virtual {v3}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v3

    int-to-float v3, v3

    div-float/2addr v0, v3

    .line 330
    iget-object v3, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mDrawableRect:Landroid/graphics/RectF;

    invoke-virtual {v3}, Landroid/graphics/RectF;->width()F

    move-result v3

    iget-object v4, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmap:Landroid/graphics/Bitmap;

    invoke-virtual {v4}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v4

    int-to-float v4, v4

    mul-float/2addr v4, v0

    sub-float/2addr v3, v4

    mul-float/2addr v3, v2

    move v5, v3

    move v3, v1

    move v1, v5

    goto :goto_0

    .line 334
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mDrawableRect:Landroid/graphics/RectF;

    invoke-virtual {v0}, Landroid/graphics/RectF;->width()F

    move-result v0

    iget-object v3, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmap:Landroid/graphics/Bitmap;

    invoke-virtual {v3}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v3

    int-to-float v3, v3

    div-float/2addr v0, v3

    .line 335
    iget-object v3, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mDrawableRect:Landroid/graphics/RectF;

    invoke-virtual {v3}, Landroid/graphics/RectF;->height()F

    move-result v3

    iget-object v4, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmap:Landroid/graphics/Bitmap;

    invoke-virtual {v4}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v4

    int-to-float v4, v4

    mul-float/2addr v4, v0

    sub-float/2addr v3, v4

    mul-float/2addr v3, v2

    .line 338
    :goto_0
    iget-object v4, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mShaderMatrix:Landroid/graphics/Matrix;

    invoke-virtual {v4, v0, v0}, Landroid/graphics/Matrix;->setScale(FF)V

    .line 339
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mShaderMatrix:Landroid/graphics/Matrix;

    add-float/2addr v1, v2

    float-to-int v1, v1

    int-to-float v1, v1

    add-float/2addr v3, v2

    float-to-int v2, v3

    int-to-float v2, v2

    invoke-virtual {v0, v1, v2}, Landroid/graphics/Matrix;->postTranslate(FF)Z

    .line 341
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapShader:Landroid/graphics/BitmapShader;

    iget-object v1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mShaderMatrix:Landroid/graphics/Matrix;

    invoke-virtual {v0, v1}, Landroid/graphics/BitmapShader;->setLocalMatrix(Landroid/graphics/Matrix;)V

    return-void
.end method

.method private updateStatusPlacement()V
    .locals 10

    .line 304
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->getBubbleDistanceMultiplier()F

    move-result v0

    .line 305
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->getCutoutRadiusRatio()F

    move-result v1

    .line 307
    iget v2, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCircleCenterX:I

    sget-object v3, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v3}, Lcz/acrobits/util/ViewUtil$Api23;->isRtl()Z

    move-result v3

    if-eqz v3, :cond_0

    const/4 v3, -0x1

    goto :goto_0

    :cond_0
    const/4 v3, 0x1

    :goto_0
    iget v4, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapRadius:I

    int-to-float v4, v4

    mul-float/2addr v4, v0

    float-to-double v4, v4

    const-wide/high16 v6, 0x4000000000000000L    # 2.0

    invoke-static {v6, v7}, Ljava/lang/Math;->sqrt(D)D

    move-result-wide v8

    div-double/2addr v4, v8

    double-to-int v4, v4

    mul-int/2addr v3, v4

    add-int/2addr v2, v3

    iput v2, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusCenterX:I

    .line 308
    iget v2, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCircleCenterY:I

    iget v3, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapRadius:I

    int-to-float v3, v3

    mul-float/2addr v3, v0

    float-to-double v3, v3

    invoke-static {v6, v7}, Ljava/lang/Math;->sqrt(D)D

    move-result-wide v8

    div-double/2addr v3, v8

    double-to-int v3, v3

    sub-int/2addr v2, v3

    iput v2, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusCenterY:I

    .line 309
    iget v2, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCircleCenterY:I

    iget v3, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapRadius:I

    int-to-float v3, v3

    mul-float/2addr v3, v0

    float-to-double v3, v3

    invoke-static {v6, v7}, Ljava/lang/Math;->sqrt(D)D

    move-result-wide v5

    div-double/2addr v3, v5

    double-to-int v0, v3

    add-int/2addr v2, v0

    iput v2, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusCenterBottomY:I

    .line 310
    iget v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapRadius:I

    int-to-float v2, v0

    const v3, 0x3e4ccccd    # 0.2f

    mul-float/2addr v2, v3

    float-to-int v2, v2

    iput v2, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatusRadius:I

    int-to-float v0, v0

    mul-float/2addr v0, v1

    float-to-int v0, v0

    .line 311
    iput v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCutoutRadius:I

    return-void
.end method


# virtual methods
.method protected onDraw(Landroid/graphics/Canvas;)V
    .locals 5

    .line 107
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCanvas:Landroid/graphics/Canvas;

    if-eqz v0, :cond_1

    .line 109
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBgBitmap:Landroid/graphics/Bitmap;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/graphics/Bitmap;->eraseColor(I)V

    .line 110
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCanvas:Landroid/graphics/Canvas;

    iget v1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCircleCenterX:I

    int-to-float v1, v1

    iget v2, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mCircleCenterY:I

    int-to-float v2, v2

    iget v3, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapRadius:I

    int-to-float v3, v3

    iget-object v4, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapPaint:Landroid/graphics/Paint;

    invoke-virtual {v0, v1, v2, v3, v4}, Landroid/graphics/Canvas;->drawCircle(FFFLandroid/graphics/Paint;)V

    .line 115
    iget-boolean v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mIsSmartContact:Z

    if-eqz v0, :cond_0

    .line 116
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->drawSmartContact()V

    .line 117
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatus:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Unknown:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    if-eq v0, v1, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatus:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->WaitingForFirstStatusUpdate:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    if-eq v0, v1, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatus:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    sget-object v1, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->NotFound:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    if-eq v0, v1, :cond_1

    .line 120
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->drawStatus()V

    .line 122
    :cond_1
    invoke-super {p0, p1}, Landroidx/appcompat/widget/AppCompatImageView;->onDraw(Landroid/graphics/Canvas;)V

    return-void
.end method

.method protected onSizeChanged(IIII)V
    .locals 0

    .line 198
    invoke-super {p0, p1, p2, p3, p4}, Landroidx/appcompat/widget/AppCompatImageView;->onSizeChanged(IIII)V

    .line 199
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->setup()V

    return-void
.end method

.method public setBitmap(Landroid/graphics/Bitmap;)V
    .locals 0

    if-eqz p1, :cond_0

    .line 209
    iput-object p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmap:Landroid/graphics/Bitmap;

    const/4 p1, 0x1

    .line 210
    iput-boolean p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mBitmapUpdated:Z

    .line 211
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->setup()V

    :cond_0
    return-void
.end method

.method public setIconDrawable(Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 130
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getIconSize()I

    move-result v0

    .line 131
    invoke-static {p1, v0, v0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;II)Landroid/graphics/Bitmap;

    move-result-object p1

    .line 132
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ContactCircleView;->setBitmap(Landroid/graphics/Bitmap;)V

    return-void
.end method

.method public setSmartContact(Z)V
    .locals 0

    .line 367
    iput-boolean p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mIsSmartContact:Z

    return-void
.end method

.method public setStatus(Lcz/acrobits/libsoftphone/data/BusyLampField$State;)V
    .locals 0

    .line 295
    iput-object p1, p0, Lcz/acrobits/softphone/widget/ContactCircleView;->mStatus:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    .line 296
    invoke-direct {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->updateStatusPlacement()V

    .line 297
    invoke-virtual {p0}, Lcz/acrobits/softphone/widget/ContactCircleView;->invalidate()V

    return-void
.end method
