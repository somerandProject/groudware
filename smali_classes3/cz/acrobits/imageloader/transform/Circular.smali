.class public Lcz/acrobits/imageloader/transform/Circular;
.super Ljava/lang/Object;
.source "Circular.java"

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


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 12
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public get()Ljava/util/List;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcom/bumptech/glide/load/Transformation<",
            "Landroid/graphics/Bitmap;",
            ">;>;"
        }
    .end annotation

    .line 20
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 21
    new-instance v1, Lcom/bumptech/glide/load/resource/bitmap/CircleCrop;

    invoke-direct {v1}, Lcom/bumptech/glide/load/resource/bitmap/CircleCrop;-><init>()V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-object v0
.end method

.method public synthetic getArray()[Lcom/bumptech/glide/load/Transformation;
    .locals 1

    invoke-static {p0}, Lcz/acrobits/imageloader/transform/Transform$-CC;->$default$getArray(Lcz/acrobits/imageloader/transform/Transform;)[Lcom/bumptech/glide/load/Transformation;

    move-result-object v0

    return-object v0
.end method
