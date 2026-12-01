.class public final synthetic Lcz/acrobits/imageloader/transform/Transform$-CC;
.super Ljava/lang/Object;
.source "Transform.java"


# annotations
.annotation build Lcom/android/tools/r8/annotations/SynthesizedClass;
    kind = "$-CC"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# direct methods
.method public static $default$getArray(Lcz/acrobits/imageloader/transform/Transform;)[Lcom/bumptech/glide/load/Transformation;
    .locals 2
    .param p0, "_this"    # Lcz/acrobits/imageloader/transform/Transform;

    .line 18
    invoke-interface {p0}, Lcz/acrobits/imageloader/transform/Transform;->get()Ljava/util/List;

    move-result-object v0

    const/4 v1, 0x0

    new-array v1, v1, [Lcom/bumptech/glide/load/Transformation;

    invoke-interface {v0, v1}, Ljava/util/List;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/bumptech/glide/load/Transformation;

    return-object v0
.end method
