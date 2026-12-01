.class public final Lcz/acrobits/imageloader/ImageUtil;
.super Ljava/lang/Object;
.source "ImageUtil.java"


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static applyTransform(Landroid/graphics/drawable/Drawable;Lcz/acrobits/imageloader/transform/Transform;)Landroid/graphics/drawable/Drawable;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/graphics/drawable/Drawable;",
            "Lcz/acrobits/imageloader/transform/Transform<",
            "Landroid/graphics/Bitmap;",
            ">;)",
            "Landroid/graphics/drawable/Drawable;"
        }
    .end annotation

    .line 30
    instance-of v0, p1, Lcz/acrobits/imageloader/transform/Rounded;

    if-eqz v0, :cond_0

    .line 32
    move-object v0, p1

    check-cast v0, Lcz/acrobits/imageloader/transform/Rounded;

    invoke-virtual {v0}, Lcz/acrobits/imageloader/transform/Rounded;->getRounding()[I

    move-result-object v0

    const/4 v1, 0x0

    .line 33
    aget v1, v0, v1

    array-length v2, v0

    add-int/lit8 v2, v2, -0x1

    aget v0, v0, v2

    invoke-static {p0, v1, v0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getRoundedCornerBitmap(Landroid/graphics/drawable/Drawable;II)Landroid/graphics/Bitmap;

    move-result-object v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 36
    :goto_0
    instance-of p1, p1, Lcz/acrobits/imageloader/transform/Circular;

    if-eqz p1, :cond_1

    .line 37
    invoke-static {p0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getCircleCropBitmap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/Bitmap;

    move-result-object v0

    :cond_1
    if-eqz v0, :cond_2

    .line 40
    new-instance p0, Landroid/graphics/drawable/BitmapDrawable;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    invoke-direct {p0, p1, v0}, Landroid/graphics/drawable/BitmapDrawable;-><init>(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)V

    :cond_2
    return-object p0
.end method
