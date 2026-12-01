.class public Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;
.super Landroid/graphics/drawable/Drawable;
.source "AvatarDrawable.java"


# static fields
.field private static final LETTER_TO_TILE_RATIO:F = 0.7f

.field private static sColors:Landroid/content/res/TypedArray;

.field private static sDefaultBitmap:Landroid/graphics/Bitmap;

.field private static sDefaultColor:I

.field private static final sFirstChar:[C

.field private static sGroupDefaultBitmap:Landroid/graphics/Bitmap;

.field private static final sPaint:Landroid/graphics/Paint;

.field private static final sRect:Landroid/graphics/Rect;

.field private static sTileFontColor:I


# instance fields
.field private mBitmap:Landroid/graphics/Bitmap;

.field private mColorIndex:Ljava/lang/Integer;

.field private mDisplayName:Ljava/lang/String;

.field private mIsCircle:Z

.field private mIsGroup:Z

.field private mIsStyleBold:Z

.field private final mPaint:Landroid/graphics/Paint;

.field private final mScale:F

.field private mTextSize:I


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 35
    new-instance v0, Landroid/graphics/Paint;

    invoke-direct {v0}, Landroid/graphics/Paint;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sPaint:Landroid/graphics/Paint;

    .line 36
    new-instance v0, Landroid/graphics/Rect;

    invoke-direct {v0}, Landroid/graphics/Rect;-><init>()V

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sRect:Landroid/graphics/Rect;

    const/4 v0, 0x1

    new-array v0, v0, [C

    .line 37
    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sFirstChar:[C

    .line 47
    invoke-static {}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->loadStaticFields()V

    return-void
.end method

.method public constructor <init>()V
    .locals 2

    .line 64
    invoke-direct {p0}, Landroid/graphics/drawable/Drawable;-><init>()V

    const/high16 v0, 0x3f800000    # 1.0f

    .line 52
    iput v0, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mScale:F

    const/4 v0, 0x0

    .line 53
    iput-boolean v0, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mIsCircle:Z

    const/4 v0, 0x0

    .line 58
    iput-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mBitmap:Landroid/graphics/Bitmap;

    .line 65
    new-instance v0, Landroid/graphics/Paint;

    invoke-direct {v0}, Landroid/graphics/Paint;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mPaint:Landroid/graphics/Paint;

    const/4 v1, 0x1

    .line 66
    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setFilterBitmap(Z)V

    .line 67
    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setDither(Z)V

    return-void
.end method

.method private drawBitmap(Landroid/graphics/Bitmap;IILandroid/graphics/Canvas;Z)V
    .locals 6

    .line 205
    invoke-virtual {p0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->copyBounds()Landroid/graphics/Rect;

    move-result-object v0

    .line 206
    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    move-result v1

    invoke-virtual {v0}, Landroid/graphics/Rect;->height()I

    move-result v2

    invoke-static {v1, v2}, Ljava/lang/Math;->min(II)I

    move-result v1

    .line 207
    invoke-static {p2, p3}, Ljava/lang/Math;->min(II)I

    move-result v2

    const/high16 v3, 0x3f800000    # 1.0f

    if-le p2, p3, :cond_0

    int-to-float v4, p2

    int-to-float v5, p3

    div-float/2addr v4, v5

    goto :goto_0

    :cond_0
    move v4, v3

    :goto_0
    if-eqz p5, :cond_1

    goto :goto_1

    :cond_1
    move v1, v2

    :goto_1
    int-to-float p5, v1

    mul-float/2addr p5, v3

    const/high16 v1, 0x40000000    # 2.0f

    div-float/2addr p5, v1

    float-to-int p5, p5

    .line 210
    invoke-virtual {v0}, Landroid/graphics/Rect;->centerX()I

    move-result v1

    sub-int/2addr v1, p5

    .line 211
    invoke-virtual {v0}, Landroid/graphics/Rect;->centerY()I

    move-result v2

    int-to-float v2, v2

    int-to-float v3, p5

    div-float/2addr v3, v4

    sub-float/2addr v2, v3

    float-to-int v2, v2

    .line 212
    invoke-virtual {v0}, Landroid/graphics/Rect;->centerX()I

    move-result v4

    add-int/2addr v4, p5

    .line 213
    invoke-virtual {v0}, Landroid/graphics/Rect;->centerY()I

    move-result p5

    int-to-float p5, p5

    add-float/2addr p5, v3

    float-to-int p5, p5

    .line 210
    invoke-virtual {v0, v1, v2, v4, p5}, Landroid/graphics/Rect;->set(IIII)V

    .line 214
    sget-object p5, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sRect:Landroid/graphics/Rect;

    const/4 v1, 0x0

    invoke-virtual {p5, v1, v1, p2, p3}, Landroid/graphics/Rect;->set(IIII)V

    .line 215
    iget-object p2, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mPaint:Landroid/graphics/Paint;

    invoke-virtual {p4, p1, p5, v0, p2}, Landroid/graphics/Canvas;->drawBitmap(Landroid/graphics/Bitmap;Landroid/graphics/Rect;Landroid/graphics/Rect;Landroid/graphics/Paint;)V

    return-void
.end method

.method private drawLetterTile(Landroid/graphics/Canvas;)V
    .locals 13

    .line 128
    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mColorIndex:Ljava/lang/Integer;

    if-eqz v0, :cond_0

    .line 129
    sget-object v1, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sPaint:Landroid/graphics/Paint;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    invoke-static {v0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->pickColor(I)I

    move-result v0

    invoke-virtual {v1, v0}, Landroid/graphics/Paint;->setColor(I)V

    goto :goto_0

    .line 130
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mDisplayName:Ljava/lang/String;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 131
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sPaint:Landroid/graphics/Paint;

    iget-object v1, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mDisplayName:Ljava/lang/String;

    invoke-static {v1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->pickColor(Ljava/lang/String;)I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setColor(I)V

    goto :goto_0

    .line 133
    :cond_1
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sPaint:Landroid/graphics/Paint;

    sget v1, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sDefaultColor:I

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setColor(I)V

    .line 135
    :goto_0
    sget-object v12, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sPaint:Landroid/graphics/Paint;

    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mBitmap:Landroid/graphics/Bitmap;

    const/4 v1, 0x0

    if-nez v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mPaint:Landroid/graphics/Paint;

    invoke-virtual {v0}, Landroid/graphics/Paint;->getAlpha()I

    move-result v0

    goto :goto_1

    :cond_2
    move v0, v1

    :goto_1
    invoke-virtual {v12, v0}, Landroid/graphics/Paint;->setAlpha(I)V

    .line 137
    invoke-virtual {p0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getBounds()Landroid/graphics/Rect;

    move-result-object v0

    .line 138
    invoke-virtual {v0}, Landroid/graphics/Rect;->width()I

    move-result v2

    invoke-virtual {v0}, Landroid/graphics/Rect;->height()I

    move-result v3

    invoke-static {v2, v3}, Ljava/lang/Math;->min(II)I

    move-result v2

    .line 140
    iget-boolean v3, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mIsCircle:Z

    const/high16 v5, 0x40000000    # 2.0f

    if-eqz v3, :cond_3

    .line 141
    invoke-virtual {v0}, Landroid/graphics/Rect;->centerX()I

    move-result v3

    int-to-float v3, v3

    invoke-virtual {v0}, Landroid/graphics/Rect;->centerY()I

    move-result v6

    int-to-float v6, v6

    int-to-float v7, v2

    div-float/2addr v7, v5

    invoke-virtual {p1, v3, v6, v7, v12}, Landroid/graphics/Canvas;->drawCircle(FFFLandroid/graphics/Paint;)V

    goto :goto_2

    .line 143
    :cond_3
    invoke-virtual {p1, v0, v12}, Landroid/graphics/Canvas;->drawRect(Landroid/graphics/Rect;Landroid/graphics/Paint;)V

    .line 145
    :goto_2
    iget-object v3, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mBitmap:Landroid/graphics/Bitmap;

    if-eqz v3, :cond_4

    .line 146
    invoke-virtual {v3}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v2

    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mBitmap:Landroid/graphics/Bitmap;

    invoke-virtual {v0}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v5

    const/4 v6, 0x1

    move-object v0, p0

    move-object v1, v3

    move v3, v5

    move-object v4, p1

    move v5, v6

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawBitmap(Landroid/graphics/Bitmap;IILandroid/graphics/Canvas;Z)V

    goto/16 :goto_5

    .line 148
    :cond_4
    iget-object v3, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mDisplayName:Ljava/lang/String;

    invoke-static {v3}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v3

    if-nez v3, :cond_7

    iget-object v3, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mDisplayName:Ljava/lang/String;

    invoke-virtual {v3, v1}, Ljava/lang/String;->charAt(I)C

    move-result v3

    invoke-static {v3}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->isEnglishLetter(C)Z

    move-result v3

    if-eqz v3, :cond_7

    iget-boolean v3, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mIsGroup:Z

    if-nez v3, :cond_7

    .line 150
    sget-object v7, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sFirstChar:[C

    iget-object v3, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mDisplayName:Ljava/lang/String;

    invoke-virtual {v3, v1}, Ljava/lang/String;->charAt(I)C

    move-result v3

    invoke-static {v3}, Ljava/lang/Character;->toUpperCase(C)C

    move-result v3

    aput-char v3, v7, v1

    .line 151
    iget v1, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mTextSize:I

    if-gtz v1, :cond_5

    const v1, 0x3f333333    # 0.7f

    int-to-float v2, v2

    mul-float/2addr v2, v1

    goto :goto_3

    :cond_5
    int-to-float v2, v1

    :goto_3
    invoke-virtual {v12, v2}, Landroid/graphics/Paint;->setTextSize(F)V

    .line 152
    iget-boolean v1, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mIsStyleBold:Z

    if-eqz v1, :cond_6

    .line 153
    sget-object v1, Landroid/graphics/Typeface;->DEFAULT_BOLD:Landroid/graphics/Typeface;

    invoke-virtual {v12, v1}, Landroid/graphics/Paint;->setTypeface(Landroid/graphics/Typeface;)Landroid/graphics/Typeface;

    .line 154
    :cond_6
    sget v1, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sTileFontColor:I

    invoke-virtual {v12, v1}, Landroid/graphics/Paint;->setColor(I)V

    const/4 v8, 0x0

    const/4 v9, 0x1

    .line 155
    invoke-virtual {v0}, Landroid/graphics/Rect;->centerX()I

    move-result v1

    int-to-float v10, v1

    .line 156
    invoke-virtual {v0}, Landroid/graphics/Rect;->centerY()I

    move-result v0

    int-to-float v0, v0

    invoke-virtual {v12}, Landroid/graphics/Paint;->descent()F

    move-result v1

    invoke-virtual {v12}, Landroid/graphics/Paint;->ascent()F

    move-result v2

    add-float/2addr v1, v2

    div-float/2addr v1, v5

    sub-float v11, v0, v1

    move-object v6, p1

    .line 155
    invoke-virtual/range {v6 .. v12}, Landroid/graphics/Canvas;->drawText([CIIFFLandroid/graphics/Paint;)V

    goto :goto_5

    .line 161
    :cond_7
    iget-boolean v0, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mIsGroup:Z

    if-eqz v0, :cond_8

    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sGroupDefaultBitmap:Landroid/graphics/Bitmap;

    goto :goto_4

    :cond_8
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sDefaultBitmap:Landroid/graphics/Bitmap;

    :goto_4
    move-object v1, v0

    .line 162
    invoke-virtual {v1}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v2

    invoke-virtual {v1}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v3

    const/4 v5, 0x1

    move-object v0, p0

    move-object v4, p1

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawBitmap(Landroid/graphics/Bitmap;IILandroid/graphics/Canvas;Z)V

    :goto_5
    return-void
.end method

.method public static drawableToBitmap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/Bitmap;
    .locals 2

    .line 378
    invoke-virtual {p0}, Landroid/graphics/drawable/Drawable;->getIntrinsicWidth()I

    move-result v0

    .line 379
    invoke-virtual {p0}, Landroid/graphics/drawable/Drawable;->getIntrinsicHeight()I

    move-result v1

    .line 378
    invoke-static {p0, v0, v1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;II)Landroid/graphics/Bitmap;

    move-result-object p0

    return-object p0
.end method

.method public static drawableToBitmap(Landroid/graphics/drawable/Drawable;II)Landroid/graphics/Bitmap;
    .locals 3

    .line 355
    instance-of v0, p0, Landroid/graphics/drawable/BitmapDrawable;

    if-eqz v0, :cond_0

    .line 357
    move-object v0, p0

    check-cast v0, Landroid/graphics/drawable/BitmapDrawable;

    .line 358
    invoke-virtual {v0}, Landroid/graphics/drawable/BitmapDrawable;->getBitmap()Landroid/graphics/Bitmap;

    move-result-object v1

    if-eqz v1, :cond_0

    .line 359
    invoke-virtual {v0}, Landroid/graphics/drawable/BitmapDrawable;->getBitmap()Landroid/graphics/Bitmap;

    move-result-object p0

    return-object p0

    :cond_0
    if-lez p1, :cond_2

    if-gtz p2, :cond_1

    goto :goto_0

    .line 365
    :cond_1
    sget-object v0, Landroid/graphics/Bitmap$Config;->ARGB_8888:Landroid/graphics/Bitmap$Config;

    invoke-static {p1, p2, v0}, Landroid/graphics/Bitmap;->createBitmap(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;

    move-result-object p1

    goto :goto_1

    .line 363
    :cond_2
    :goto_0
    sget-object p1, Landroid/graphics/Bitmap$Config;->ARGB_8888:Landroid/graphics/Bitmap$Config;

    const/4 p2, 0x1

    invoke-static {p2, p2, p1}, Landroid/graphics/Bitmap;->createBitmap(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;

    move-result-object p1

    .line 367
    :goto_1
    new-instance p2, Landroid/graphics/Canvas;

    invoke-direct {p2, p1}, Landroid/graphics/Canvas;-><init>(Landroid/graphics/Bitmap;)V

    .line 368
    invoke-virtual {p2}, Landroid/graphics/Canvas;->getWidth()I

    move-result v0

    invoke-virtual {p2}, Landroid/graphics/Canvas;->getHeight()I

    move-result v1

    const/4 v2, 0x0

    invoke-virtual {p0, v2, v2, v0, v1}, Landroid/graphics/drawable/Drawable;->setBounds(IIII)V

    .line 369
    invoke-virtual {p0, p2}, Landroid/graphics/drawable/Drawable;->draw(Landroid/graphics/Canvas;)V

    return-object p1
.end method

.method public static getCroppedBitmap(Landroid/graphics/Bitmap;)Landroid/graphics/Bitmap;
    .locals 8

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 280
    :cond_0
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v0

    .line 281
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v1

    sget-object v2, Landroid/graphics/Bitmap$Config;->ARGB_8888:Landroid/graphics/Bitmap$Config;

    .line 280
    invoke-static {v0, v1, v2}, Landroid/graphics/Bitmap;->createBitmap(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;

    move-result-object v0

    .line 282
    new-instance v1, Landroid/graphics/Canvas;

    invoke-direct {v1, v0}, Landroid/graphics/Canvas;-><init>(Landroid/graphics/Bitmap;)V

    .line 285
    new-instance v2, Landroid/graphics/Paint;

    invoke-direct {v2}, Landroid/graphics/Paint;-><init>()V

    .line 286
    new-instance v3, Landroid/graphics/Rect;

    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v4

    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v5

    const/4 v6, 0x0

    invoke-direct {v3, v6, v6, v4, v5}, Landroid/graphics/Rect;-><init>(IIII)V

    const/4 v4, 0x1

    .line 288
    invoke-virtual {v2, v4}, Landroid/graphics/Paint;->setAntiAlias(Z)V

    .line 289
    invoke-virtual {v1, v6, v6, v6, v6}, Landroid/graphics/Canvas;->drawARGB(IIII)V

    const v4, -0xbdbdbe

    .line 290
    invoke-virtual {v2, v4}, Landroid/graphics/Paint;->setColor(I)V

    .line 291
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v4

    int-to-float v4, v4

    const/high16 v5, 0x40000000    # 2.0f

    div-float/2addr v4, v5

    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v6

    int-to-float v6, v6

    div-float/2addr v6, v5

    .line 292
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v7

    int-to-float v7, v7

    div-float/2addr v7, v5

    .line 291
    invoke-virtual {v1, v4, v6, v7, v2}, Landroid/graphics/Canvas;->drawCircle(FFFLandroid/graphics/Paint;)V

    .line 293
    new-instance v4, Landroid/graphics/PorterDuffXfermode;

    sget-object v5, Landroid/graphics/PorterDuff$Mode;->SRC_IN:Landroid/graphics/PorterDuff$Mode;

    invoke-direct {v4, v5}, Landroid/graphics/PorterDuffXfermode;-><init>(Landroid/graphics/PorterDuff$Mode;)V

    invoke-virtual {v2, v4}, Landroid/graphics/Paint;->setXfermode(Landroid/graphics/Xfermode;)Landroid/graphics/Xfermode;

    .line 294
    invoke-virtual {v1, p0, v3, v3, v2}, Landroid/graphics/Canvas;->drawBitmap(Landroid/graphics/Bitmap;Landroid/graphics/Rect;Landroid/graphics/Rect;Landroid/graphics/Paint;)V

    return-object v0
.end method

.method public static getDefaultGroupImage(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;
    .locals 0

    .line 332
    invoke-static {p0, p1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultImage(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    move-result-object p0

    const/4 p1, 0x1

    .line 333
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->setGroup(Z)V

    return-object p0
.end method

.method public static getDefaultImage(Ljava/lang/String;Ljava/lang/Integer;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;
    .locals 1

    .line 341
    new-instance v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    invoke-direct {v0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;-><init>()V

    .line 342
    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->setDisplayName(Ljava/lang/String;)V

    if-eqz p1, :cond_0

    .line 344
    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p0

    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->setColorIndex(I)V

    :cond_0
    const/4 p0, 0x1

    .line 345
    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->setIsCircular(Z)V

    return-object v0
.end method

.method public static getDefaultImage(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;
    .locals 1

    const/4 v0, 0x0

    .line 314
    invoke-static {p0, p1, v0, v0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultImage(Ljava/lang/String;Ljava/lang/String;IZ)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    move-result-object p0

    return-object p0
.end method

.method public static getDefaultImage(Ljava/lang/String;Ljava/lang/String;IZ)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;
    .locals 1

    .line 322
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    new-instance v0, Lcz/acrobits/ali/PeerAddress;

    invoke-direct {v0, p1}, Lcz/acrobits/ali/PeerAddress;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0}, Lcz/acrobits/ali/PeerAddress;->get()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/String;->hashCode()I

    move-result p1

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    invoke-static {p0, p1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultImage(Ljava/lang/String;Ljava/lang/Integer;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    move-result-object p0

    .line 323
    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->setTextSize(I)V

    .line 324
    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->setIsStyleBold(Z)V

    return-object p0
.end method

.method public static getDefaultNotificationBitmap(Ljava/lang/String;Ljava/lang/String;I)Landroid/graphics/Bitmap;
    .locals 0

    .line 386
    invoke-static {p0, p1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultImage(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    move-result-object p0

    invoke-static {p0, p2, p2}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;II)Landroid/graphics/Bitmap;

    move-result-object p0

    return-object p0
.end method

.method public static getDrawableFromBitmap(Landroid/graphics/Bitmap;Ljava/lang/String;Ljava/lang/String;)Landroid/graphics/drawable/Drawable;
    .locals 0

    if-nez p0, :cond_0

    .line 396
    invoke-static {p1, p2}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultImage(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    move-result-object p0

    goto :goto_0

    .line 397
    :cond_0
    invoke-static {p0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDrawableFromBitmap(Landroid/graphics/Bitmap;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    move-result-object p0

    :goto_0
    return-object p0
.end method

.method public static getDrawableFromBitmap(Landroid/graphics/Bitmap;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;
    .locals 1

    .line 302
    new-instance v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    invoke-direct {v0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;-><init>()V

    .line 304
    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->setBitmap(Landroid/graphics/Bitmap;)V

    const/4 p0, 0x1

    .line 305
    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->setIsCircular(Z)V

    return-object v0
.end method

.method public static isEnglishLetter(C)Z
    .locals 1

    const/16 v0, 0x41

    if-gt v0, p0, :cond_0

    const/16 v0, 0x5a

    if-le p0, v0, :cond_1

    :cond_0
    const/16 v0, 0x61

    if-gt v0, p0, :cond_2

    const/16 v0, 0x7a

    if-gt p0, v0, :cond_2

    :cond_1
    const/4 p0, 0x1

    goto :goto_0

    :cond_2
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method public static loadStaticFields()V
    .locals 2

    .line 74
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sColors:Landroid/content/res/TypedArray;

    if-nez v0, :cond_0

    .line 76
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$array;->color_list_500:I

    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->obtainTypedArray(I)Landroid/content/res/TypedArray;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sColors:Landroid/content/res/TypedArray;

    .line 77
    sget v0, Lcz/acrobits/gui/softphone/R$color;->contact_tile_default_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    sput v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sDefaultColor:I

    .line 78
    sget v0, Lcz/acrobits/gui/softphone/R$color;->contact_tile_font_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    sput v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sTileFontColor:I

    .line 80
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sPaint:Landroid/graphics/Paint;

    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setTypeface(Landroid/graphics/Typeface;)Landroid/graphics/Typeface;

    .line 81
    sget-object v1, Landroid/graphics/Paint$Align;->CENTER:Landroid/graphics/Paint$Align;

    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setTextAlign(Landroid/graphics/Paint$Align;)V

    const/4 v1, 0x1

    .line 82
    invoke-virtual {v0, v1}, Landroid/graphics/Paint;->setAntiAlias(Z)V

    .line 84
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->default_person_tranparent_bg:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/Bitmap;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getCroppedBitmap(Landroid/graphics/Bitmap;)Landroid/graphics/Bitmap;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sDefaultBitmap:Landroid/graphics/Bitmap;

    .line 85
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->group_chat:I

    invoke-static {v0, v1}, Landroid/graphics/BitmapFactory;->decodeResource(Landroid/content/res/Resources;I)Landroid/graphics/Bitmap;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sGroupDefaultBitmap:Landroid/graphics/Bitmap;

    :cond_0
    return-void
.end method

.method public static pickColor(I)I
    .locals 2

    .line 179
    invoke-static {}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->loadStaticFields()V

    .line 180
    sget-object v0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sColors:Landroid/content/res/TypedArray;

    invoke-static {p0}, Ljava/lang/Math;->abs(I)I

    move-result p0

    sget-object v1, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sColors:Landroid/content/res/TypedArray;

    invoke-virtual {v1}, Landroid/content/res/TypedArray;->length()I

    move-result v1

    rem-int/2addr p0, v1

    sget v1, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sDefaultColor:I

    invoke-virtual {v0, p0, v1}, Landroid/content/res/TypedArray;->getColor(II)I

    move-result p0

    return p0
.end method

.method public static pickColor(Lcz/acrobits/contact/Contact;)I
    .locals 1

    .line 187
    invoke-virtual {p0}, Lcz/acrobits/contact/Contact;->getFirstPhone()Lcz/acrobits/contact/Contact$Entry;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/contact/Contact;->getFirstPhone()Lcz/acrobits/contact/Contact$Entry;

    move-result-object p0

    iget-object p0, p0, Lcz/acrobits/contact/Contact$Entry;->cUri:Ljava/lang/String;

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    .line 188
    :goto_0
    new-instance v0, Lcz/acrobits/ali/PeerAddress;

    invoke-direct {v0, p0}, Lcz/acrobits/ali/PeerAddress;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0}, Lcz/acrobits/ali/PeerAddress;->get()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->pickColor(Ljava/lang/String;)I

    move-result p0

    return p0
.end method

.method public static pickColor(Lcz/acrobits/libsoftphone/event/StreamParty;)I
    .locals 1

    .line 195
    new-instance v0, Lcz/acrobits/ali/PeerAddress;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Lcz/acrobits/ali/PeerAddress;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0}, Lcz/acrobits/ali/PeerAddress;->get()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->pickColor(Ljava/lang/String;)I

    move-result p0

    return p0
.end method

.method private static pickColor(Ljava/lang/String;)I
    .locals 1

    .line 170
    invoke-virtual {p0}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 171
    sget p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->sDefaultColor:I

    return p0

    .line 172
    :cond_0
    invoke-virtual {p0}, Ljava/lang/String;->hashCode()I

    move-result p0

    invoke-static {p0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->pickColor(I)I

    move-result p0

    return p0
.end method


# virtual methods
.method public draw(Landroid/graphics/Canvas;)V
    .locals 2

    .line 94
    invoke-virtual {p0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getBounds()Landroid/graphics/Rect;

    move-result-object v0

    .line 95
    invoke-virtual {p0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->isVisible()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-virtual {v0}, Landroid/graphics/Rect;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 97
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawLetterTile(Landroid/graphics/Canvas;)V

    :cond_1
    :goto_0
    return-void
.end method

.method public getBitmap()Landroid/graphics/Bitmap;
    .locals 1

    .line 257
    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mBitmap:Landroid/graphics/Bitmap;

    return-object v0
.end method

.method public getOpacity()I
    .locals 1

    const/4 v0, -0x1

    return v0
.end method

.method public setAlpha(I)V
    .locals 1

    .line 105
    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mPaint:Landroid/graphics/Paint;

    invoke-virtual {v0, p1}, Landroid/graphics/Paint;->setAlpha(I)V

    return-void
.end method

.method public setBitmap(Landroid/graphics/Bitmap;)V
    .locals 0

    .line 250
    invoke-static {p1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getCroppedBitmap(Landroid/graphics/Bitmap;)Landroid/graphics/Bitmap;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mBitmap:Landroid/graphics/Bitmap;

    return-void
.end method

.method public setColorFilter(Landroid/graphics/ColorFilter;)V
    .locals 1

    .line 113
    iget-object v0, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mPaint:Landroid/graphics/Paint;

    invoke-virtual {v0, p1}, Landroid/graphics/Paint;->setColorFilter(Landroid/graphics/ColorFilter;)Landroid/graphics/ColorFilter;

    return-void
.end method

.method public setColorIndex(I)V
    .locals 0

    .line 236
    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mColorIndex:Ljava/lang/Integer;

    return-void
.end method

.method public setDisplayName(Ljava/lang/String;)V
    .locals 0

    .line 229
    iput-object p1, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mDisplayName:Ljava/lang/String;

    return-void
.end method

.method public setGroup(Z)V
    .locals 0

    .line 404
    iput-boolean p1, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mIsGroup:Z

    return-void
.end method

.method public setIsCircular(Z)V
    .locals 0

    .line 243
    iput-boolean p1, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mIsCircle:Z

    return-void
.end method

.method public setIsStyleBold(Z)V
    .locals 0

    .line 271
    iput-boolean p1, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mIsStyleBold:Z

    return-void
.end method

.method public setTextSize(I)V
    .locals 0

    .line 264
    iput p1, p0, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->mTextSize:I

    return-void
.end method
