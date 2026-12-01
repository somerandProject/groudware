.class public Lcz/acrobits/imageloader/transform/Rounded;
.super Ljava/lang/Object;
.source "Rounded.java"

# interfaces
.implements Lcz/acrobits/imageloader/transform/Transform;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/imageloader/transform/Transform<",
        "Landroid/graphics/Bitmap;",
        ">;"
    }
.end annotation


# instance fields
.field private final allEqual:Z

.field private final mBottomLeftRadius:I

.field private final mBottomRightRadius:I

.field private final mTopLeftRadius:I

.field private final mTopRightRadius:I


# direct methods
.method public constructor <init>(IIII)V
    .locals 3

    .line 28
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 29
    iput p1, p0, Lcz/acrobits/imageloader/transform/Rounded;->mTopLeftRadius:I

    .line 30
    iput p2, p0, Lcz/acrobits/imageloader/transform/Rounded;->mTopRightRadius:I

    .line 31
    iput p3, p0, Lcz/acrobits/imageloader/transform/Rounded;->mBottomLeftRadius:I

    .line 32
    iput p4, p0, Lcz/acrobits/imageloader/transform/Rounded;->mBottomRightRadius:I

    .line 33
    new-instance v0, Ljava/util/HashSet;

    const/4 v1, 0x4

    new-array v1, v1, [Ljava/lang/Integer;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    const/4 v2, 0x0

    aput-object p1, v1, v2

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    const/4 p2, 0x1

    aput-object p1, v1, p2

    invoke-static {p3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    const/4 p3, 0x2

    aput-object p1, v1, p3

    invoke-static {p4}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    const/4 p3, 0x3

    aput-object p1, v1, p3

    invoke-static {v1}, Ljava/util/Arrays;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    invoke-direct {v0, p1}, Ljava/util/HashSet;-><init>(Ljava/util/Collection;)V

    invoke-virtual {v0}, Ljava/util/HashSet;->size()I

    move-result p1

    if-ne p1, p2, :cond_0

    move v2, p2

    :cond_0
    iput-boolean v2, p0, Lcz/acrobits/imageloader/transform/Rounded;->allEqual:Z

    return-void
.end method


# virtual methods
.method public get()Ljava/util/List;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcom/bumptech/glide/load/Transformation<",
            "Landroid/graphics/Bitmap;",
            ">;>;"
        }
    .end annotation

    .line 41
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 42
    new-instance v1, Lcom/bumptech/glide/load/resource/bitmap/CenterCrop;

    invoke-direct {v1}, Lcom/bumptech/glide/load/resource/bitmap/CenterCrop;-><init>()V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 43
    iget-boolean v1, p0, Lcz/acrobits/imageloader/transform/Rounded;->allEqual:Z

    if-eqz v1, :cond_0

    .line 44
    new-instance v1, Lcom/bumptech/glide/load/resource/bitmap/RoundedCorners;

    iget v2, p0, Lcz/acrobits/imageloader/transform/Rounded;->mTopLeftRadius:I

    invoke-direct {v1, v2}, Lcom/bumptech/glide/load/resource/bitmap/RoundedCorners;-><init>(I)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 46
    :cond_0
    new-instance v1, Lcom/bumptech/glide/load/resource/bitmap/GranularRoundedCorners;

    iget v2, p0, Lcz/acrobits/imageloader/transform/Rounded;->mTopLeftRadius:I

    int-to-float v2, v2

    iget v3, p0, Lcz/acrobits/imageloader/transform/Rounded;->mTopRightRadius:I

    int-to-float v3, v3

    iget v4, p0, Lcz/acrobits/imageloader/transform/Rounded;->mBottomRightRadius:I

    int-to-float v4, v4

    iget v5, p0, Lcz/acrobits/imageloader/transform/Rounded;->mBottomLeftRadius:I

    int-to-float v5, v5

    invoke-direct {v1, v2, v3, v4, v5}, Lcom/bumptech/glide/load/resource/bitmap/GranularRoundedCorners;-><init>(FFFF)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :goto_0
    return-object v0
.end method

.method public synthetic getArray()[Lcom/bumptech/glide/load/Transformation;
    .locals 1

    invoke-static {p0}, Lcz/acrobits/imageloader/transform/Transform$-CC;->$default$getArray(Lcz/acrobits/imageloader/transform/Transform;)[Lcom/bumptech/glide/load/Transformation;

    move-result-object v0

    return-object v0
.end method

.method public getRounding()[I
    .locals 4

    const/4 v0, 0x4

    new-array v0, v0, [I

    .line 54
    iget v1, p0, Lcz/acrobits/imageloader/transform/Rounded;->mTopLeftRadius:I

    const/4 v2, 0x0

    aput v1, v0, v2

    iget v1, p0, Lcz/acrobits/imageloader/transform/Rounded;->mTopRightRadius:I

    const/4 v2, 0x1

    aput v1, v0, v2

    iget v2, p0, Lcz/acrobits/imageloader/transform/Rounded;->mBottomLeftRadius:I

    const/4 v3, 0x2

    aput v2, v0, v3

    const/4 v2, 0x3

    aput v1, v0, v2

    return-object v0
.end method
