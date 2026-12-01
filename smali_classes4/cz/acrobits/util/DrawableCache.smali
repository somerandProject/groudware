.class public Lcz/acrobits/util/DrawableCache;
.super Lcz/acrobits/util/SoftLruCache;
.source "DrawableCache.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<K:",
        "Ljava/lang/Object;",
        ">",
        "Lcz/acrobits/util/SoftLruCache<",
        "TK;",
        "Landroid/graphics/drawable/Drawable;",
        ">;"
    }
.end annotation


# direct methods
.method public constructor <init>(I)V
    .locals 0

    .line 31
    invoke-direct {p0, p1}, Lcz/acrobits/util/SoftLruCache;-><init>(I)V

    return-void
.end method


# virtual methods
.method protected sizeOf(Ljava/lang/Object;Landroid/graphics/drawable/Drawable;)I
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TK;",
            "Landroid/graphics/drawable/Drawable;",
            ")I"
        }
    .end annotation

    .line 40
    instance-of v0, p2, Landroid/graphics/drawable/BitmapDrawable;

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    .line 41
    check-cast p2, Landroid/graphics/drawable/BitmapDrawable;

    invoke-virtual {p2}, Landroid/graphics/drawable/BitmapDrawable;->getBitmap()Landroid/graphics/Bitmap;

    move-result-object p1

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getByteCount()I

    move-result p1

    sub-int/2addr p1, v1

    div-int/lit16 p1, p1, 0x1000

    add-int/2addr p1, v1

    return p1

    .line 42
    :cond_0
    instance-of v0, p2, Landroid/graphics/drawable/DrawableContainer;

    if-eqz v0, :cond_3

    .line 46
    invoke-virtual {p2}, Landroid/graphics/drawable/Drawable;->getConstantState()Landroid/graphics/drawable/Drawable$ConstantState;

    move-result-object p2

    check-cast p2, Landroid/graphics/drawable/DrawableContainer$DrawableContainerState;

    if-nez p2, :cond_1

    return v1

    .line 51
    :cond_1
    invoke-virtual {p2}, Landroid/graphics/drawable/DrawableContainer$DrawableContainerState;->getChildren()[Landroid/graphics/drawable/Drawable;

    move-result-object p2

    array-length v0, p2

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    if-ge v1, v0, :cond_2

    aget-object v3, p2, v1

    .line 52
    invoke-virtual {p0, p1, v3}, Lcz/acrobits/util/DrawableCache;->sizeOf(Ljava/lang/Object;Landroid/graphics/drawable/Drawable;)I

    move-result v3

    add-int/2addr v2, v3

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_2
    return v2

    :cond_3
    return v1
.end method

.method protected bridge synthetic sizeOf(Ljava/lang/Object;Ljava/lang/Object;)I
    .locals 0

    .line 18
    check-cast p2, Landroid/graphics/drawable/Drawable;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/util/DrawableCache;->sizeOf(Ljava/lang/Object;Landroid/graphics/drawable/Drawable;)I

    move-result p1

    return p1
.end method
