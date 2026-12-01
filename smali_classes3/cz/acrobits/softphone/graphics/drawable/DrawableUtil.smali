.class public Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;
.super Ljava/lang/Object;
.source "DrawableUtil.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 59
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 55
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static applyAvatarFunctions(Lcz/acrobits/libsoftphone/event/StreamParty;Landroid/graphics/Bitmap;)Landroid/graphics/drawable/Drawable;
    .locals 3

    .line 471
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/StreamParty;->toRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v0

    .line 472
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getDisplayName()Ljava/lang/String;

    move-result-object v1

    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 473
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getDisplayName()Ljava/lang/String;

    move-result-object v1

    goto :goto_0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v1

    .line 474
    :goto_0
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v2

    if-eqz v2, :cond_1

    .line 475
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->unknown:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    :cond_1
    if-nez p1, :cond_3

    const-string p1, "colorIndex"

    .line 478
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getAttribute(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    .line 479
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-nez p1, :cond_2

    .line 480
    invoke-static {p0}, Ljava/lang/Integer;->parseInt(Ljava/lang/String;)I

    move-result p0

    invoke-static {p0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    invoke-static {v1, p0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultImage(Ljava/lang/String;Ljava/lang/Integer;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    move-result-object p0

    goto :goto_1

    .line 481
    :cond_2
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object p0

    invoke-static {v1, p0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultImage(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    move-result-object p0

    goto :goto_1

    .line 484
    :cond_3
    invoke-static {p1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDrawableFromBitmap(Landroid/graphics/Bitmap;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    move-result-object p0

    :goto_1
    return-object p0
.end method

.method public static decodeBitmapFromResource(Landroid/content/res/Resources;I)Landroid/graphics/Bitmap;
    .locals 4

    .line 180
    new-instance v0, Landroid/graphics/BitmapFactory$Options;

    invoke-direct {v0}, Landroid/graphics/BitmapFactory$Options;-><init>()V

    const/4 v1, 0x1

    .line 181
    iput-boolean v1, v0, Landroid/graphics/BitmapFactory$Options;->inJustDecodeBounds:Z

    .line 182
    invoke-static {p0, p1, v0}, Landroid/graphics/BitmapFactory;->decodeResource(Landroid/content/res/Resources;ILandroid/graphics/BitmapFactory$Options;)Landroid/graphics/Bitmap;

    .line 185
    sget v1, Lcz/acrobits/gui/softphone/R$dimen;->dimen_stream_icon:I

    invoke-virtual {p0, v1}, Landroid/content/res/Resources;->getDimension(I)F

    move-result v1

    float-to-int v1, v1

    .line 187
    iget v2, v0, Landroid/graphics/BitmapFactory$Options;->outWidth:I

    iget v3, v0, Landroid/graphics/BitmapFactory$Options;->outHeight:I

    if-le v2, v3, :cond_0

    .line 188
    iget v2, v0, Landroid/graphics/BitmapFactory$Options;->outWidth:I

    goto :goto_0

    :cond_0
    iget v2, v0, Landroid/graphics/BitmapFactory$Options;->outHeight:I

    :goto_0
    div-int/2addr v2, v1

    .line 191
    iput v2, v0, Landroid/graphics/BitmapFactory$Options;->inSampleSize:I

    const/4 v1, 0x0

    .line 194
    iput-boolean v1, v0, Landroid/graphics/BitmapFactory$Options;->inJustDecodeBounds:Z

    .line 195
    invoke-static {p0, p1, v0}, Landroid/graphics/BitmapFactory;->decodeResource(Landroid/content/res/Resources;ILandroid/graphics/BitmapFactory$Options;)Landroid/graphics/Bitmap;

    move-result-object p0

    return-object p0
.end method

.method public static decorateButton(Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/graphics/drawable/Drawable;IZ)V
    .locals 2

    .line 205
    invoke-virtual {p1}, Landroid/graphics/drawable/Drawable;->getIntrinsicWidth()I

    move-result v0

    invoke-virtual {p1}, Landroid/graphics/drawable/Drawable;->getIntrinsicHeight()I

    move-result v1

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setLayoutDimensions(II)V

    .line 206
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/FloatActionButton;->setIconDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 207
    invoke-virtual {p0, p2, p3}, Lcz/acrobits/softphone/widget/FloatActionButton;->setButtonBackground(IZ)V

    return-void
.end method

.method public static drawableToBitmap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/Bitmap;
    .locals 5

    .line 441
    instance-of v0, p0, Landroid/graphics/drawable/BitmapDrawable;

    if-eqz v0, :cond_0

    .line 443
    move-object v0, p0

    check-cast v0, Landroid/graphics/drawable/BitmapDrawable;

    .line 444
    invoke-virtual {v0}, Landroid/graphics/drawable/BitmapDrawable;->getBitmap()Landroid/graphics/Bitmap;

    move-result-object v1

    if-eqz v1, :cond_0

    .line 446
    invoke-virtual {v0}, Landroid/graphics/drawable/BitmapDrawable;->getBitmap()Landroid/graphics/Bitmap;

    move-result-object p0

    return-object p0

    .line 450
    :cond_0
    invoke-virtual {p0}, Landroid/graphics/drawable/Drawable;->getIntrinsicWidth()I

    move-result v0

    if-lez v0, :cond_2

    invoke-virtual {p0}, Landroid/graphics/drawable/Drawable;->getIntrinsicHeight()I

    move-result v0

    if-gtz v0, :cond_1

    goto :goto_0

    .line 456
    :cond_1
    invoke-virtual {p0}, Landroid/graphics/drawable/Drawable;->getIntrinsicWidth()I

    move-result v0

    invoke-virtual {p0}, Landroid/graphics/drawable/Drawable;->getIntrinsicHeight()I

    move-result v1

    sget-object v2, Landroid/graphics/Bitmap$Config;->ARGB_8888:Landroid/graphics/Bitmap$Config;

    invoke-static {v0, v1, v2}, Landroid/graphics/Bitmap;->createBitmap(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;

    move-result-object v0

    goto :goto_1

    .line 452
    :cond_2
    :goto_0
    sget-object v0, Landroid/graphics/Bitmap$Config;->ARGB_8888:Landroid/graphics/Bitmap$Config;

    const/4 v1, 0x1

    invoke-static {v1, v1, v0}, Landroid/graphics/Bitmap;->createBitmap(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;

    move-result-object v0

    .line 459
    :goto_1
    new-instance v1, Landroid/graphics/Canvas;

    invoke-direct {v1, v0}, Landroid/graphics/Canvas;-><init>(Landroid/graphics/Bitmap;)V

    .line 460
    invoke-virtual {v1}, Landroid/graphics/Canvas;->getWidth()I

    move-result v2

    invoke-virtual {v1}, Landroid/graphics/Canvas;->getHeight()I

    move-result v3

    const/4 v4, 0x0

    invoke-virtual {p0, v4, v4, v2, v3}, Landroid/graphics/drawable/Drawable;->setBounds(IIII)V

    .line 461
    invoke-virtual {p0, v1}, Landroid/graphics/drawable/Drawable;->draw(Landroid/graphics/Canvas;)V

    return-object v0
.end method

.method public static getAppActionIconBitmap(Landroid/content/Context;)Landroid/graphics/Bitmap;
    .locals 8
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Landroid/content/pm/PackageManager$NameNotFoundException;
        }
    .end annotation

    .line 519
    invoke-virtual {p0}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object p0

    .line 520
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplication()Landroid/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Landroid/app/Application;->getPackageName()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0}, Landroid/content/pm/PackageManager;->getApplicationIcon(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    .line 521
    invoke-static {}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getAppActionIconSize()I

    move-result v0

    .line 523
    new-instance v1, Landroid/graphics/drawable/LayerDrawable;

    instance-of v2, p0, Landroid/graphics/drawable/AdaptiveIconDrawable;

    const/4 v3, 0x1

    const/4 v4, 0x0

    if-eqz v2, :cond_0

    const/4 v5, 0x2

    new-array v5, v5, [Landroid/graphics/drawable/Drawable;

    .line 524
    check-cast p0, Landroid/graphics/drawable/AdaptiveIconDrawable;

    .line 525
    invoke-virtual {p0}, Landroid/graphics/drawable/AdaptiveIconDrawable;->getBackground()Landroid/graphics/drawable/Drawable;

    move-result-object v6

    aput-object v6, v5, v4

    .line 526
    invoke-virtual {p0}, Landroid/graphics/drawable/AdaptiveIconDrawable;->getForeground()Landroid/graphics/drawable/Drawable;

    move-result-object p0

    aput-object p0, v5, v3

    goto :goto_0

    :cond_0
    new-array v5, v3, [Landroid/graphics/drawable/Drawable;

    aput-object p0, v5, v4

    .line 527
    :goto_0
    invoke-direct {v1, v5}, Landroid/graphics/drawable/LayerDrawable;-><init>([Landroid/graphics/drawable/Drawable;)V

    .line 529
    sget-object p0, Landroid/graphics/Bitmap$Config;->ARGB_8888:Landroid/graphics/Bitmap$Config;

    invoke-static {v0, v0, p0}, Landroid/graphics/Bitmap;->createBitmap(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;

    move-result-object p0

    const/4 v3, -0x1

    .line 530
    invoke-virtual {p0, v3}, Landroid/graphics/Bitmap;->eraseColor(I)V

    .line 531
    new-instance v3, Landroid/graphics/Canvas;

    invoke-direct {v3, p0}, Landroid/graphics/Canvas;-><init>(Landroid/graphics/Bitmap;)V

    if-eqz v2, :cond_1

    .line 534
    invoke-virtual {v3}, Landroid/graphics/Canvas;->getWidth()I

    move-result v0

    invoke-virtual {v3}, Landroid/graphics/Canvas;->getHeight()I

    move-result v2

    invoke-virtual {v1, v4, v4, v0, v2}, Landroid/graphics/drawable/LayerDrawable;->setBounds(IIII)V

    goto :goto_1

    :cond_1
    int-to-double v4, v0

    const-wide v6, 0x3fc3333333333333L    # 0.15

    mul-double/2addr v6, v4

    double-to-int v0, v6

    const-wide v6, 0x3feb333333333333L    # 0.85

    mul-double/2addr v4, v6

    double-to-int v2, v4

    .line 538
    invoke-virtual {v1, v0, v0, v2, v2}, Landroid/graphics/drawable/LayerDrawable;->setBounds(IIII)V

    .line 540
    :goto_1
    invoke-virtual {v1, v3}, Landroid/graphics/drawable/LayerDrawable;->draw(Landroid/graphics/Canvas;)V

    return-object p0
.end method

.method public static getAppActionIconSize()I
    .locals 6

    .line 554
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getAndroidMetrics()Lcz/acrobits/ali/AndroidMetrics;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/AndroidMetrics;->getScreenDensity()F

    move-result v0

    const/high16 v1, 0x40800000    # 4.0f

    cmpl-float v2, v0, v1

    const/16 v3, 0x80

    if-ltz v2, :cond_0

    return v3

    :cond_0
    const/high16 v2, 0x40400000    # 3.0f

    cmpl-float v4, v0, v2

    const/16 v5, 0x60

    if-ltz v4, :cond_2

    sub-float v2, v0, v2

    .line 566
    invoke-static {v2}, Ljava/lang/Math;->abs(F)F

    move-result v2

    sub-float/2addr v0, v1

    invoke-static {v0}, Ljava/lang/Math;->abs(F)F

    move-result v0

    cmpg-float v0, v2, v0

    if-gtz v0, :cond_1

    move v3, v5

    :cond_1
    return v3

    :cond_2
    const/high16 v1, 0x40000000    # 2.0f

    cmpl-float v3, v0, v1

    const/16 v4, 0x40

    if-ltz v3, :cond_4

    sub-float v1, v0, v1

    .line 569
    invoke-static {v1}, Ljava/lang/Math;->abs(F)F

    move-result v1

    sub-float/2addr v0, v2

    invoke-static {v0}, Ljava/lang/Math;->abs(F)F

    move-result v0

    cmpg-float v0, v1, v0

    if-gtz v0, :cond_3

    move v5, v4

    :cond_3
    return v5

    :cond_4
    const/high16 v2, 0x3fc00000    # 1.5f

    cmpl-float v3, v0, v2

    const/16 v5, 0x30

    if-ltz v3, :cond_6

    sub-float v2, v0, v2

    .line 572
    invoke-static {v2}, Ljava/lang/Math;->abs(F)F

    move-result v2

    sub-float/2addr v0, v1

    invoke-static {v0}, Ljava/lang/Math;->abs(F)F

    move-result v0

    cmpg-float v0, v2, v0

    if-gtz v0, :cond_5

    move v4, v5

    :cond_5
    return v4

    :cond_6
    const/high16 v1, 0x3f800000    # 1.0f

    cmpl-float v3, v0, v1

    const/16 v4, 0x20

    if-ltz v3, :cond_8

    sub-float v1, v0, v1

    .line 575
    invoke-static {v1}, Ljava/lang/Math;->abs(F)F

    move-result v1

    sub-float/2addr v0, v2

    invoke-static {v0}, Ljava/lang/Math;->abs(F)F

    move-result v0

    cmpg-float v0, v1, v0

    if-gtz v0, :cond_7

    move v5, v4

    :cond_7
    return v5

    :cond_8
    const/high16 v2, 0x3f400000    # 0.75f

    cmpl-float v3, v0, v2

    const/16 v5, 0x18

    if-ltz v3, :cond_a

    sub-float v2, v0, v2

    .line 578
    invoke-static {v2}, Ljava/lang/Math;->abs(F)F

    move-result v2

    sub-float/2addr v0, v1

    invoke-static {v0}, Ljava/lang/Math;->abs(F)F

    move-result v0

    cmpg-float v0, v2, v0

    if-gtz v0, :cond_9

    move v4, v5

    :cond_9
    return v4

    :cond_a
    return v5
.end method

.method public static getApplicationIcon(Landroid/content/Context;)Landroid/graphics/drawable/Icon;
    .locals 4

    .line 589
    :try_start_0
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1a

    if-lt v0, v1, :cond_0

    .line 590
    invoke-static {p0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getAppActionIconBitmap(Landroid/content/Context;)Landroid/graphics/Bitmap;

    move-result-object v0

    invoke-static {v0}, Landroid/graphics/drawable/Icon;->createWithAdaptiveBitmap(Landroid/graphics/Bitmap;)Landroid/graphics/drawable/Icon;

    move-result-object p0

    return-object p0

    .line 592
    :cond_0
    sget v0, Lcz/acrobits/gui/softphone/R$mipmap;->icon:I

    invoke-static {p0, v0}, Landroid/graphics/drawable/Icon;->createWithResource(Landroid/content/Context;I)Landroid/graphics/drawable/Icon;

    move-result-object p0
    :try_end_0
    .catch Landroid/content/pm/PackageManager$NameNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    return-object p0

    :catch_0
    move-exception v0

    .line 596
    sget-object v1, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    aput-object v0, v2, v3

    const-string v0, "Failed to load adaptive icon bitmap."

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 597
    sget v0, Lcz/acrobits/gui/softphone/R$mipmap;->icon:I

    invoke-static {p0, v0}, Landroid/graphics/drawable/Icon;->createWithResource(Landroid/content/Context;I)Landroid/graphics/drawable/Icon;

    move-result-object p0

    return-object p0
.end method

.method public static getCircleCropBitmap(Landroid/graphics/Bitmap;)Landroid/graphics/Bitmap;
    .locals 9

    .line 407
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v0

    .line 408
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v1

    .line 410
    sget-object v2, Landroid/graphics/Bitmap$Config;->ARGB_8888:Landroid/graphics/Bitmap$Config;

    invoke-static {v0, v1, v2}, Landroid/graphics/Bitmap;->createBitmap(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;

    move-result-object v2

    .line 412
    new-instance v3, Landroid/graphics/Canvas;

    invoke-direct {v3, v2}, Landroid/graphics/Canvas;-><init>(Landroid/graphics/Bitmap;)V

    .line 415
    new-instance v4, Landroid/graphics/Paint;

    invoke-direct {v4}, Landroid/graphics/Paint;-><init>()V

    .line 416
    new-instance v5, Landroid/graphics/Rect;

    const/4 v6, 0x0

    invoke-direct {v5, v6, v6, v0, v1}, Landroid/graphics/Rect;-><init>(IIII)V

    const/4 v7, 0x1

    .line 418
    invoke-virtual {v4, v7}, Landroid/graphics/Paint;->setAntiAlias(Z)V

    .line 419
    invoke-virtual {v3, v6, v6, v6, v6}, Landroid/graphics/Canvas;->drawARGB(IIII)V

    const v6, -0xbdbdbe

    .line 420
    invoke-virtual {v4, v6}, Landroid/graphics/Paint;->setColor(I)V

    int-to-float v6, v0

    const/high16 v7, 0x40000000    # 2.0f

    div-float/2addr v6, v7

    int-to-float v8, v1

    div-float/2addr v8, v7

    .line 421
    div-int/lit8 v1, v1, 0x2

    div-int/lit8 v0, v0, 0x2

    invoke-static {v1, v0}, Ljava/lang/Math;->min(II)I

    move-result v0

    int-to-float v0, v0

    invoke-virtual {v3, v6, v8, v0, v4}, Landroid/graphics/Canvas;->drawCircle(FFFLandroid/graphics/Paint;)V

    .line 422
    new-instance v0, Landroid/graphics/PorterDuffXfermode;

    sget-object v1, Landroid/graphics/PorterDuff$Mode;->SRC_IN:Landroid/graphics/PorterDuff$Mode;

    invoke-direct {v0, v1}, Landroid/graphics/PorterDuffXfermode;-><init>(Landroid/graphics/PorterDuff$Mode;)V

    invoke-virtual {v4, v0}, Landroid/graphics/Paint;->setXfermode(Landroid/graphics/Xfermode;)Landroid/graphics/Xfermode;

    .line 423
    invoke-virtual {v3, p0, v5, v5, v4}, Landroid/graphics/Canvas;->drawBitmap(Landroid/graphics/Bitmap;Landroid/graphics/Rect;Landroid/graphics/Rect;Landroid/graphics/Paint;)V

    return-object v2
.end method

.method public static getCircleCropBitmap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/Bitmap;
    .locals 0

    .line 432
    invoke-static {p0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->drawableToBitmap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/Bitmap;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getCircleCropBitmap(Landroid/graphics/Bitmap;)Landroid/graphics/Bitmap;

    move-result-object p0

    return-object p0
.end method

.method public static getCollapsedItemDrawable()Landroid/graphics/drawable/Drawable;
    .locals 2

    .line 231
    sget v0, Lcz/acrobits/gui/softphone/R$color;->item_selected_bg_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    sget v1, Lcz/acrobits/gui/softphone/R$color;->item_normal_bg_color_collapsed:I

    .line 232
    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    .line 231
    invoke-static {v0, v1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getItemDrawable(II)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    return-object v0
.end method

.method public static getColorBitmap(II)Landroid/graphics/Bitmap;
    .locals 1

    .line 217
    :try_start_0
    sget-object v0, Landroid/graphics/Bitmap$Config;->ARGB_4444:Landroid/graphics/Bitmap$Config;

    invoke-static {p1, p1, v0}, Landroid/graphics/Bitmap;->createBitmap(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;

    move-result-object p1

    .line 218
    invoke-virtual {p1, p0}, Landroid/graphics/Bitmap;->eraseColor(I)V
    :try_end_0
    .catch Ljava/lang/OutOfMemoryError; {:try_start_0 .. :try_end_0} :catch_0

    return-object p1

    :catch_0
    const/4 p0, 0x0

    return-object p0
.end method

.method public static getContactFile(Lcz/acrobits/libsoftphone/contacts/ContactId;Z)Ljava/io/File;
    .locals 1

    const/4 v0, 0x0

    if-nez p0, :cond_0

    return-object v0

    .line 155
    :cond_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->get(Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p0

    if-eqz p0, :cond_2

    .line 159
    new-instance v0, Lcz/acrobits/contact/Contact;

    invoke-direct {v0, p0}, Lcz/acrobits/contact/Contact;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    if-eqz p1, :cond_1

    .line 160
    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getLargePhotoPath()Ljava/io/File;

    move-result-object p0

    goto :goto_0

    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getPhotoPath()Ljava/io/File;

    move-result-object p0

    :goto_0
    move-object v0, p0

    :cond_2
    return-object v0
.end method

.method public static getDefaultAvatarForContact(Lcz/acrobits/contact/Contact;)Landroid/graphics/drawable/Drawable;
    .locals 1

    .line 492
    invoke-virtual {p0}, Lcz/acrobits/contact/Contact;->getFirstPhone()Lcz/acrobits/contact/Contact$Entry;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/contact/Contact;->getFirstPhone()Lcz/acrobits/contact/Contact$Entry;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/contact/Contact$Entry;->cUri:Ljava/lang/String;

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 493
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object p0

    invoke-static {p0, v0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultImage(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    move-result-object p0

    return-object p0
.end method

.method public static getDefaultAvatarForQuickDial(Lcz/acrobits/softphone/quickdial/QuickDialItem;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;
    .locals 2

    .line 500
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getDisplayName()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getDisplayName()Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    .line 501
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->unknown_party:I

    .line 502
    invoke-virtual {v0, v1}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    .line 503
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getUri()Ljava/lang/String;

    move-result-object p0

    invoke-static {v0, p0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultImage(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    move-result-object p0

    return-object p0
.end method

.method public static getDefaultPreview(Landroid/graphics/Bitmap;I)Landroid/graphics/Bitmap;
    .locals 2

    const/4 v0, -0x1

    .line 366
    invoke-static {v0, p1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getColorBitmap(II)Landroid/graphics/Bitmap;

    move-result-object p1

    if-nez p1, :cond_0

    return-object p0

    :cond_0
    const/4 v0, 0x1

    new-array v0, v0, [Landroid/graphics/Bitmap;

    const/4 v1, 0x0

    aput-object p0, v0, v1

    .line 369
    invoke-static {p1, v0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->mergeOverlayImage(Landroid/graphics/Bitmap;[Landroid/graphics/Bitmap;)Landroid/graphics/Bitmap;

    move-result-object p0

    return-object p0
.end method

.method public static getGradient(II)Landroid/graphics/drawable/Drawable;
    .locals 1

    const/4 v0, 0x0

    .line 66
    invoke-static {p0, p1, v0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getGradient(III)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    return-object p0
.end method

.method public static getGradient(III)Landroid/graphics/drawable/Drawable;
    .locals 1

    .line 86
    new-instance v0, Landroid/graphics/drawable/GradientDrawable;

    invoke-direct {v0}, Landroid/graphics/drawable/GradientDrawable;-><init>()V

    .line 87
    invoke-virtual {v0, p2}, Landroid/graphics/drawable/GradientDrawable;->setShape(I)V

    .line 88
    invoke-virtual {v0, p0}, Landroid/graphics/drawable/GradientDrawable;->setColor(I)V

    int-to-float p0, p1

    .line 89
    invoke-virtual {v0, p0}, Landroid/graphics/drawable/GradientDrawable;->setCornerRadius(F)V

    return-object v0
.end method

.method public static getGradient(IIII)Landroid/graphics/drawable/Drawable;
    .locals 1

    const/4 v0, 0x0

    .line 76
    invoke-static {p0, p1, v0, p2, p3}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getGradient(IIIII)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    return-object p0
.end method

.method public static getGradient(IIIII)Landroid/graphics/drawable/Drawable;
    .locals 0

    .line 101
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getGradient(III)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    check-cast p0, Landroid/graphics/drawable/GradientDrawable;

    .line 102
    invoke-virtual {p0, p3, p4}, Landroid/graphics/drawable/GradientDrawable;->setSize(II)V

    return-object p0
.end method

.method public static getItemDrawable()Landroid/graphics/drawable/Drawable;
    .locals 2

    .line 239
    sget v0, Lcz/acrobits/gui/softphone/R$color;->item_selected_bg_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    sget v1, Lcz/acrobits/gui/softphone/R$color;->item_normal_bg_color:I

    .line 240
    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v1

    .line 239
    invoke-static {v0, v1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getItemDrawable(II)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    return-object v0
.end method

.method public static getItemDrawable(II)Landroid/graphics/drawable/Drawable;
    .locals 1

    const/4 v0, 0x0

    .line 248
    invoke-static {p0, p1, v0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getItemDrawable(III)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    return-object p0
.end method

.method public static getItemDrawable(III)Landroid/graphics/drawable/Drawable;
    .locals 0

    .line 257
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getRippleDrawable(III)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    return-object p0
.end method

.method public static getLayerDrawable(Landroid/graphics/drawable/Drawable;IIIII)Landroid/graphics/drawable/Drawable;
    .locals 8

    .line 115
    new-instance v0, Landroid/graphics/drawable/ShapeDrawable;

    new-instance v1, Landroid/graphics/drawable/shapes/OvalShape;

    invoke-direct {v1}, Landroid/graphics/drawable/shapes/OvalShape;-><init>()V

    invoke-direct {v0, v1}, Landroid/graphics/drawable/ShapeDrawable;-><init>(Landroid/graphics/drawable/shapes/Shape;)V

    .line 116
    invoke-virtual {v0}, Landroid/graphics/drawable/ShapeDrawable;->getPaint()Landroid/graphics/Paint;

    move-result-object v1

    invoke-virtual {v1, p1}, Landroid/graphics/Paint;->setColor(I)V

    if-nez p0, :cond_0

    return-object v0

    .line 121
    :cond_0
    new-instance p1, Landroid/graphics/drawable/LayerDrawable;

    const/4 v1, 0x2

    new-array v1, v1, [Landroid/graphics/drawable/Drawable;

    const/4 v2, 0x0

    aput-object p0, v1, v2

    const/4 p0, 0x1

    aput-object v0, v1, p0

    invoke-direct {p1, v1}, Landroid/graphics/drawable/LayerDrawable;-><init>([Landroid/graphics/drawable/Drawable;)V

    const/4 v3, 0x1

    move-object v2, p1

    move v4, p2

    move v5, p3

    move v6, p4

    move v7, p5

    .line 122
    invoke-virtual/range {v2 .. v7}, Landroid/graphics/drawable/LayerDrawable;->setLayerInset(IIIII)V

    return-object p1
.end method

.method public static getMirroredDrawable(Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;
    .locals 3

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 308
    :cond_0
    new-instance v0, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil$1;

    const/4 v1, 0x1

    new-array v1, v1, [Landroid/graphics/drawable/Drawable;

    const/4 v2, 0x0

    aput-object p0, v1, v2

    invoke-direct {v0, v1, p0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil$1;-><init>([Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;)V

    return-object v0
.end method

.method public static getQuickDialPhoto(Ljava/lang/String;)Ljava/io/File;
    .locals 0

    .line 142
    invoke-static {p0}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getQuickDialItem(Ljava/lang/String;)Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object p0

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 145
    :cond_0
    invoke-static {p0}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getPhotoFile(Lcz/acrobits/softphone/quickdial/QuickDialItem;)Ljava/io/File;

    move-result-object p0

    return-object p0
.end method

.method public static getRippleDrawable(III)Landroid/graphics/drawable/Drawable;
    .locals 1

    if-lez p2, :cond_0

    .line 266
    invoke-static {p1, p2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getRoundRect(II)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    goto :goto_0

    :cond_0
    new-instance p2, Landroid/graphics/drawable/ColorDrawable;

    invoke-direct {p2, p1}, Landroid/graphics/drawable/ColorDrawable;-><init>(I)V

    move-object p1, p2

    .line 267
    :goto_0
    new-instance p2, Landroid/graphics/drawable/RippleDrawable;

    invoke-static {p0}, Landroid/content/res/ColorStateList;->valueOf(I)Landroid/content/res/ColorStateList;

    move-result-object p0

    const/4 v0, 0x0

    invoke-direct {p2, p0, p1, v0}, Landroid/graphics/drawable/RippleDrawable;-><init>(Landroid/content/res/ColorStateList;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;)V

    return-object p2
.end method

.method public static getRoundRect(II)Landroid/graphics/drawable/Drawable;
    .locals 3

    const/16 v0, 0x8

    new-array v0, v0, [F

    int-to-float p1, p1

    const/4 v1, 0x0

    aput p1, v0, v1

    const/4 v1, 0x1

    aput p1, v0, v1

    const/4 v1, 0x2

    aput p1, v0, v1

    const/4 v1, 0x3

    aput p1, v0, v1

    const/4 v1, 0x4

    aput p1, v0, v1

    const/4 v1, 0x5

    aput p1, v0, v1

    const/4 v1, 0x6

    aput p1, v0, v1

    const/4 v1, 0x7

    aput p1, v0, v1

    .line 133
    new-instance p1, Landroid/graphics/drawable/ShapeDrawable;

    new-instance v1, Landroid/graphics/drawable/shapes/RoundRectShape;

    const/4 v2, 0x0

    invoke-direct {v1, v0, v2, v2}, Landroid/graphics/drawable/shapes/RoundRectShape;-><init>([FLandroid/graphics/RectF;[F)V

    invoke-direct {p1, v1}, Landroid/graphics/drawable/ShapeDrawable;-><init>(Landroid/graphics/drawable/shapes/Shape;)V

    .line 134
    invoke-virtual {p1}, Landroid/graphics/drawable/ShapeDrawable;->getPaint()Landroid/graphics/Paint;

    move-result-object v0

    invoke-virtual {v0, p0}, Landroid/graphics/Paint;->setColor(I)V

    return-object p1
.end method

.method public static getRoundedCornerBitmap(Landroid/graphics/Bitmap;II)Landroid/graphics/Bitmap;
    .locals 7

    .line 383
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v0

    .line 384
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v1

    sget-object v2, Landroid/graphics/Bitmap$Config;->ARGB_8888:Landroid/graphics/Bitmap$Config;

    .line 383
    invoke-static {v0, v1, v2}, Landroid/graphics/Bitmap;->createBitmap(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;

    move-result-object v0

    .line 385
    new-instance v1, Landroid/graphics/Canvas;

    invoke-direct {v1, v0}, Landroid/graphics/Canvas;-><init>(Landroid/graphics/Bitmap;)V

    .line 388
    new-instance v2, Landroid/graphics/Paint;

    invoke-direct {v2}, Landroid/graphics/Paint;-><init>()V

    .line 389
    new-instance v3, Landroid/graphics/Rect;

    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v4

    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v5

    const/4 v6, 0x0

    invoke-direct {v3, v6, v6, v4, v5}, Landroid/graphics/Rect;-><init>(IIII)V

    .line 390
    new-instance v4, Landroid/graphics/RectF;

    invoke-direct {v4, v3}, Landroid/graphics/RectF;-><init>(Landroid/graphics/Rect;)V

    const/4 v5, 0x1

    .line 392
    invoke-virtual {v2, v5}, Landroid/graphics/Paint;->setAntiAlias(Z)V

    .line 393
    invoke-virtual {v1, v6, v6, v6, v6}, Landroid/graphics/Canvas;->drawARGB(IIII)V

    const v5, -0xbdbdbe

    .line 394
    invoke-virtual {v2, v5}, Landroid/graphics/Paint;->setColor(I)V

    int-to-float p1, p1

    int-to-float p2, p2

    .line 395
    invoke-virtual {v1, v4, p1, p2, v2}, Landroid/graphics/Canvas;->drawRoundRect(Landroid/graphics/RectF;FFLandroid/graphics/Paint;)V

    .line 397
    new-instance p1, Landroid/graphics/PorterDuffXfermode;

    sget-object p2, Landroid/graphics/PorterDuff$Mode;->SRC_IN:Landroid/graphics/PorterDuff$Mode;

    invoke-direct {p1, p2}, Landroid/graphics/PorterDuffXfermode;-><init>(Landroid/graphics/PorterDuff$Mode;)V

    invoke-virtual {v2, p1}, Landroid/graphics/Paint;->setXfermode(Landroid/graphics/Xfermode;)Landroid/graphics/Xfermode;

    .line 398
    invoke-virtual {v1, p0, v3, v3, v2}, Landroid/graphics/Canvas;->drawBitmap(Landroid/graphics/Bitmap;Landroid/graphics/Rect;Landroid/graphics/Rect;Landroid/graphics/Paint;)V

    return-object v0
.end method

.method public static getRoundedCornerBitmap(Landroid/graphics/drawable/Drawable;II)Landroid/graphics/Bitmap;
    .locals 0

    .line 376
    invoke-static {p0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->drawableToBitmap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/Bitmap;

    move-result-object p0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getRoundedCornerBitmap(Landroid/graphics/Bitmap;II)Landroid/graphics/Bitmap;

    move-result-object p0

    return-object p0
.end method

.method public static getRtlMirroredDrawable(Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;
    .locals 1

    .line 327
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v0}, Lcz/acrobits/util/ViewUtil$Api23;->isRtl()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {p0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getMirroredDrawable(Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    :cond_0
    return-object p0
.end method

.method public static getStateListDrawable(III)Landroid/graphics/drawable/Drawable;
    .locals 1

    if-lez p2, :cond_0

    .line 277
    invoke-static {p0, p2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getRoundRect(II)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    goto :goto_0

    :cond_0
    new-instance v0, Landroid/graphics/drawable/ColorDrawable;

    invoke-direct {v0, p0}, Landroid/graphics/drawable/ColorDrawable;-><init>(I)V

    move-object p0, v0

    :goto_0
    if-lez p2, :cond_1

    .line 278
    invoke-static {p1, p2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getRoundRect(II)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    goto :goto_1

    :cond_1
    new-instance p2, Landroid/graphics/drawable/ColorDrawable;

    invoke-direct {p2, p1}, Landroid/graphics/drawable/ColorDrawable;-><init>(I)V

    move-object p1, p2

    .line 279
    :goto_1
    invoke-static {p0, p1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getStateListDrawable(Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    return-object p0
.end method

.method public static getStateListDrawable(Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;)Landroid/graphics/drawable/Drawable;
    .locals 4

    .line 287
    new-instance v0, Landroid/graphics/drawable/StateListDrawable;

    invoke-direct {v0}, Landroid/graphics/drawable/StateListDrawable;-><init>()V

    const/4 v1, 0x1

    new-array v1, v1, [I

    const v2, 0x10100a7

    const/4 v3, 0x0

    aput v2, v1, v3

    .line 288
    invoke-virtual {v0, v1, p0}, Landroid/graphics/drawable/StateListDrawable;->addState([ILandroid/graphics/drawable/Drawable;)V

    new-array p0, v3, [I

    .line 289
    invoke-virtual {v0, p0, p1}, Landroid/graphics/drawable/StateListDrawable;->addState([ILandroid/graphics/drawable/Drawable;)V

    return-object v0
.end method

.method public static layerBitmaps(Landroid/graphics/Bitmap;Landroid/graphics/Bitmap;)Landroid/graphics/Bitmap;
    .locals 5

    .line 335
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v0

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v1

    add-int/2addr v0, v1

    .line 336
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v1

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v2

    add-int/2addr v1, v2

    .line 337
    sget-object v2, Landroid/graphics/Bitmap$Config;->ARGB_8888:Landroid/graphics/Bitmap$Config;

    invoke-static {v0, v1, v2}, Landroid/graphics/Bitmap;->createBitmap(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;

    move-result-object v0

    .line 338
    new-instance v1, Landroid/graphics/Canvas;

    invoke-direct {v1, v0}, Landroid/graphics/Canvas;-><init>(Landroid/graphics/Bitmap;)V

    .line 340
    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v2

    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v3

    sub-int/2addr v2, v3

    int-to-float v2, v2

    const/high16 v3, 0x40000000    # 2.0f

    div-float/2addr v2, v3

    const/4 v3, 0x0

    const/4 v4, 0x0

    invoke-virtual {v1, p0, v2, v3, v4}, Landroid/graphics/Canvas;->drawBitmap(Landroid/graphics/Bitmap;FFLandroid/graphics/Paint;)V

    .line 341
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getHeight()I

    move-result p0

    int-to-float p0, p0

    invoke-virtual {v1, p1, v3, p0, v4}, Landroid/graphics/Canvas;->drawBitmap(Landroid/graphics/Bitmap;FFLandroid/graphics/Paint;)V

    return-object v0
.end method

.method public static varargs mergeOverlayImage(Landroid/graphics/Bitmap;[Landroid/graphics/Bitmap;)Landroid/graphics/Bitmap;
    .locals 10

    .line 350
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v0

    .line 351
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v1

    .line 352
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getConfig()Landroid/graphics/Bitmap$Config;

    move-result-object v2

    invoke-static {v0, v1, v2}, Landroid/graphics/Bitmap;->createBitmap(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;

    move-result-object v0

    .line 353
    new-instance v1, Landroid/graphics/Canvas;

    invoke-direct {v1, v0}, Landroid/graphics/Canvas;-><init>(Landroid/graphics/Bitmap;)V

    const/4 v2, 0x0

    const/4 v3, 0x0

    .line 354
    invoke-virtual {v1, p0, v2, v2, v3}, Landroid/graphics/Canvas;->drawBitmap(Landroid/graphics/Bitmap;FFLandroid/graphics/Paint;)V

    .line 356
    array-length v2, p1

    const/4 v4, 0x0

    :goto_0
    if-ge v4, v2, :cond_0

    aget-object v5, p1, v4

    .line 357
    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v6

    invoke-virtual {v5}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v7

    sub-int/2addr v6, v7

    int-to-float v6, v6

    const/high16 v7, 0x40000000    # 2.0f

    div-float/2addr v6, v7

    invoke-virtual {p0}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v8

    invoke-virtual {v5}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v9

    sub-int/2addr v8, v9

    int-to-float v8, v8

    div-float/2addr v8, v7

    invoke-virtual {v1, v5, v6, v8, v3}, Landroid/graphics/Canvas;->drawBitmap(Landroid/graphics/Bitmap;FFLandroid/graphics/Paint;)V

    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    :cond_0
    return-object v0
.end method

.method public static setButtonAlpha(Landroid/view/View;I)V
    .locals 1

    .line 170
    invoke-virtual {p0}, Landroid/view/View;->getBackground()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 171
    invoke-virtual {p0}, Landroid/view/View;->getBackground()Landroid/graphics/drawable/Drawable;

    move-result-object p0

    invoke-virtual {p0, p1}, Landroid/graphics/drawable/Drawable;->setAlpha(I)V

    :cond_0
    return-void
.end method

.method public static setDrawableColor(Landroid/graphics/drawable/Drawable;I)V
    .locals 1

    if-eqz p0, :cond_0

    .line 299
    invoke-virtual {p0}, Landroid/graphics/drawable/Drawable;->mutate()Landroid/graphics/drawable/Drawable;

    move-result-object p0

    sget-object v0, Landroid/graphics/PorterDuff$Mode;->SRC_ATOP:Landroid/graphics/PorterDuff$Mode;

    invoke-virtual {p0, p1, v0}, Landroid/graphics/drawable/Drawable;->setColorFilter(ILandroid/graphics/PorterDuff$Mode;)V

    :cond_0
    return-void
.end method
