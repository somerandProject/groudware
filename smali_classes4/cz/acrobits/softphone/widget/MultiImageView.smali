.class public Lcz/acrobits/softphone/widget/MultiImageView;
.super Landroidx/appcompat/widget/AppCompatImageView;
.source "MultiImageView.java"

# interfaces
.implements Lcz/acrobits/imageloader/ImageLoader$DrawablesLoadListener;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 0

    .line 26
    invoke-direct {p0, p1, p2}, Landroidx/appcompat/widget/AppCompatImageView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method

.method private drawBitmap(Landroid/graphics/Canvas;Landroid/graphics/Bitmap;II)V
    .locals 1

    int-to-float p3, p3

    int-to-float p4, p4

    const/4 v0, 0x0

    .line 95
    invoke-virtual {p1, p2, p3, p4, v0}, Landroid/graphics/Canvas;->drawBitmap(Landroid/graphics/Bitmap;FFLandroid/graphics/Paint;)V

    return-void
.end method

.method private mergeBitmaps(Landroid/graphics/Canvas;Landroid/graphics/Bitmap;Landroid/graphics/Bitmap;)V
    .locals 1

    const/4 v0, 0x0

    .line 68
    invoke-direct {p0, p1, p2, v0, v0}, Lcz/acrobits/softphone/widget/MultiImageView;->drawBitmap(Landroid/graphics/Canvas;Landroid/graphics/Bitmap;II)V

    const/high16 p2, 0x41800000    # 16.0f

    .line 69
    invoke-static {p2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    invoke-static {p2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p2

    invoke-direct {p0, p1, p3, v0, p2}, Lcz/acrobits/softphone/widget/MultiImageView;->drawBitmap(Landroid/graphics/Canvas;Landroid/graphics/Bitmap;II)V

    return-void
.end method

.method private mergeBitmaps(Landroid/graphics/Canvas;Landroid/graphics/Bitmap;Landroid/graphics/Bitmap;Landroid/graphics/Bitmap;)V
    .locals 2

    .line 76
    invoke-virtual {p2}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v0

    div-int/lit8 v0, v0, 0x2

    const/4 v1, 0x0

    invoke-direct {p0, p1, p2, v0, v1}, Lcz/acrobits/softphone/widget/MultiImageView;->drawBitmap(Landroid/graphics/Canvas;Landroid/graphics/Bitmap;II)V

    const/high16 p2, 0x41900000    # 18.0f

    .line 77
    invoke-static {p2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p2

    invoke-direct {p0, p1, p3, v1, p2}, Lcz/acrobits/softphone/widget/MultiImageView;->drawBitmap(Landroid/graphics/Canvas;Landroid/graphics/Bitmap;II)V

    const/high16 p2, 0x41a00000    # 20.0f

    .line 78
    invoke-static {p2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p2

    const/high16 p3, 0x41980000    # 19.0f

    invoke-static {p3}, Lcz/acrobits/util/Units;->dp(F)I

    move-result p3

    invoke-direct {p0, p1, p4, p2, p3}, Lcz/acrobits/softphone/widget/MultiImageView;->drawBitmap(Landroid/graphics/Canvas;Landroid/graphics/Bitmap;II)V

    return-void
.end method

.method private mergeBitmaps(Landroid/graphics/Canvas;Landroid/graphics/Bitmap;Landroid/graphics/Bitmap;Landroid/graphics/Bitmap;Landroid/graphics/Bitmap;)V
    .locals 1

    const/4 v0, 0x0

    .line 85
    invoke-direct {p0, p1, p2, v0, v0}, Lcz/acrobits/softphone/widget/MultiImageView;->drawBitmap(Landroid/graphics/Canvas;Landroid/graphics/Bitmap;II)V

    .line 86
    invoke-virtual {p2}, Landroid/graphics/Bitmap;->getWidth()I

    move-result p2

    invoke-direct {p0, p1, p3, p2, v0}, Lcz/acrobits/softphone/widget/MultiImageView;->drawBitmap(Landroid/graphics/Canvas;Landroid/graphics/Bitmap;II)V

    .line 87
    invoke-virtual {p3}, Landroid/graphics/Bitmap;->getHeight()I

    move-result p2

    invoke-direct {p0, p1, p4, v0, p2}, Lcz/acrobits/softphone/widget/MultiImageView;->drawBitmap(Landroid/graphics/Canvas;Landroid/graphics/Bitmap;II)V

    .line 88
    invoke-virtual {p3}, Landroid/graphics/Bitmap;->getWidth()I

    move-result p2

    invoke-virtual {p3}, Landroid/graphics/Bitmap;->getHeight()I

    move-result p3

    invoke-direct {p0, p1, p5, p2, p3}, Lcz/acrobits/softphone/widget/MultiImageView;->drawBitmap(Landroid/graphics/Canvas;Landroid/graphics/Bitmap;II)V

    return-void
.end method


# virtual methods
.method public getCombinedBitmap([Landroid/graphics/drawable/Drawable;)Landroid/graphics/Bitmap;
    .locals 9

    const/high16 v0, 0x42200000    # 40.0f

    .line 34
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v1

    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    sget-object v2, Landroid/graphics/Bitmap$Config;->ARGB_8888:Landroid/graphics/Bitmap$Config;

    .line 33
    invoke-static {v1, v0, v2}, Landroid/graphics/Bitmap;->createBitmap(IILandroid/graphics/Bitmap$Config;)Landroid/graphics/Bitmap;

    move-result-object v0

    const/high16 v1, 0x41b80000    # 23.0f

    .line 36
    invoke-static {v1}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v1

    const/high16 v2, 0x41a00000    # 20.0f

    .line 37
    invoke-static {v2}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v2

    .line 38
    new-instance v4, Landroid/graphics/Canvas;

    invoke-direct {v4, v0}, Landroid/graphics/Canvas;-><init>(Landroid/graphics/Bitmap;)V

    .line 39
    array-length v3, p1

    const/4 v5, 0x1

    const/4 v6, 0x0

    const/4 v7, 0x2

    if-eq v3, v7, :cond_1

    const/4 v1, 0x3

    if-eq v3, v1, :cond_0

    .line 55
    aget-object v3, p1, v6

    .line 56
    invoke-static {v3, v2, v2}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;II)Landroid/graphics/Bitmap;

    move-result-object v6

    aget-object v3, p1, v5

    .line 57
    invoke-static {v3, v2, v2}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;II)Landroid/graphics/Bitmap;

    move-result-object v8

    aget-object v3, p1, v7

    .line 58
    invoke-static {v3, v2, v2}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;II)Landroid/graphics/Bitmap;

    move-result-object v7

    aget-object p1, p1, v1

    .line 59
    invoke-static {p1, v2, v2}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;II)Landroid/graphics/Bitmap;

    move-result-object p1

    move-object v3, p0

    move-object v5, v6

    move-object v6, v8

    move-object v8, p1

    .line 55
    invoke-direct/range {v3 .. v8}, Lcz/acrobits/softphone/widget/MultiImageView;->mergeBitmaps(Landroid/graphics/Canvas;Landroid/graphics/Bitmap;Landroid/graphics/Bitmap;Landroid/graphics/Bitmap;Landroid/graphics/Bitmap;)V

    goto :goto_0

    :cond_0
    const/high16 v1, 0x41a80000    # 21.0f

    .line 47
    invoke-static {v1}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v1

    .line 48
    aget-object v3, p1, v6

    .line 49
    invoke-static {v3, v1, v1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;II)Landroid/graphics/Bitmap;

    move-result-object v3

    aget-object v5, p1, v5

    .line 50
    invoke-static {v5, v1, v1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;II)Landroid/graphics/Bitmap;

    move-result-object v1

    aget-object p1, p1, v7

    .line 51
    invoke-static {p1, v2, v2}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;II)Landroid/graphics/Bitmap;

    move-result-object p1

    .line 48
    invoke-direct {p0, v4, v3, v1, p1}, Lcz/acrobits/softphone/widget/MultiImageView;->mergeBitmaps(Landroid/graphics/Canvas;Landroid/graphics/Bitmap;Landroid/graphics/Bitmap;Landroid/graphics/Bitmap;)V

    goto :goto_0

    .line 42
    :cond_1
    aget-object v2, p1, v6

    .line 43
    invoke-static {v2, v1, v1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;II)Landroid/graphics/Bitmap;

    move-result-object v2

    aget-object p1, p1, v5

    .line 44
    invoke-static {p1, v1, v1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;II)Landroid/graphics/Bitmap;

    move-result-object p1

    .line 42
    invoke-direct {p0, v4, v2, p1}, Lcz/acrobits/softphone/widget/MultiImageView;->mergeBitmaps(Landroid/graphics/Canvas;Landroid/graphics/Bitmap;Landroid/graphics/Bitmap;)V

    :goto_0
    return-object v0
.end method

.method public onDrawablesLoadingFinished([Landroid/graphics/drawable/Drawable;)V
    .locals 2

    .line 103
    array-length v0, p1

    const/4 v1, 0x1

    if-ne v0, v1, :cond_0

    const/4 v0, 0x0

    .line 104
    aget-object p1, p1, v0

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/MultiImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    goto :goto_0

    .line 106
    :cond_0
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/MultiImageView;->getCombinedBitmap([Landroid/graphics/drawable/Drawable;)Landroid/graphics/Bitmap;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/MultiImageView;->setImageBitmap(Landroid/graphics/Bitmap;)V

    :goto_0
    return-void
.end method
