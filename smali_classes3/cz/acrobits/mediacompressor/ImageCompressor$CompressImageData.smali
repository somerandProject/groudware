.class final Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;
.super Ljava/lang/Object;
.source "ImageCompressor.kt"

# interfaces
.implements Ljava/lang/AutoCloseable;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/mediacompressor/ImageCompressor;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1a
    name = "CompressImageData"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000D\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\n\n\u0002\u0010\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0000\u0008\u0082\u0008\u0018\u00002\u00020\u0001B-\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\n\u0008\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\n\u0008\u0002\u0010\u0008\u001a\u0004\u0018\u00010\t\u00a2\u0006\u0002\u0010\nJ\u0008\u0010\u0013\u001a\u00020\u0014H\u0016J\t\u0010\u0015\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u0016\u001a\u00020\u0005H\u00c6\u0003J\u000b\u0010\u0017\u001a\u0004\u0018\u00010\u0007H\u00c6\u0003J\u000b\u0010\u0018\u001a\u0004\u0018\u00010\tH\u00c6\u0003J5\u0010\u0019\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00052\n\u0008\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u00072\n\u0008\u0002\u0010\u0008\u001a\u0004\u0018\u00010\tH\u00c6\u0001J\u0013\u0010\u001a\u001a\u00020\u001b2\u0008\u0010\u001c\u001a\u0004\u0018\u00010\u001dH\u00d6\u0003J\t\u0010\u001e\u001a\u00020\u001fH\u00d6\u0001J\t\u0010 \u001a\u00020!H\u00d6\u0001R\u0013\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000cR\u0013\u0010\u0008\u001a\u0004\u0018\u00010\t\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\u000eR\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010R\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0011\u0010\u0012\u00a8\u0006\""
    }
    d2 = {
        "Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;",
        "Ljava/lang/AutoCloseable;",
        "imageUri",
        "Landroid/net/Uri;",
        "params",
        "Lcz/acrobits/mediacompressor/ImageCompressor$Params;",
        "imageBitmap",
        "Landroid/graphics/Bitmap;",
        "imageStream",
        "Ljava/io/ByteArrayOutputStream;",
        "(Landroid/net/Uri;Lcz/acrobits/mediacompressor/ImageCompressor$Params;Landroid/graphics/Bitmap;Ljava/io/ByteArrayOutputStream;)V",
        "getImageBitmap",
        "()Landroid/graphics/Bitmap;",
        "getImageStream",
        "()Ljava/io/ByteArrayOutputStream;",
        "getImageUri",
        "()Landroid/net/Uri;",
        "getParams",
        "()Lcz/acrobits/mediacompressor/ImageCompressor$Params;",
        "close",
        "",
        "component1",
        "component2",
        "component3",
        "component4",
        "copy",
        "equals",
        "",
        "other",
        "",
        "hashCode",
        "",
        "toString",
        "",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final imageBitmap:Landroid/graphics/Bitmap;

.field private final imageStream:Ljava/io/ByteArrayOutputStream;

.field private final imageUri:Landroid/net/Uri;

.field private final params:Lcz/acrobits/mediacompressor/ImageCompressor$Params;


# direct methods
.method public constructor <init>(Landroid/net/Uri;Lcz/acrobits/mediacompressor/ImageCompressor$Params;Landroid/graphics/Bitmap;Ljava/io/ByteArrayOutputStream;)V
    .locals 1

    const-string v0, "imageUri"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "params"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 167
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageUri:Landroid/net/Uri;

    .line 168
    iput-object p2, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->params:Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    .line 169
    iput-object p3, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageBitmap:Landroid/graphics/Bitmap;

    .line 170
    iput-object p4, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageStream:Ljava/io/ByteArrayOutputStream;

    return-void
.end method

.method public synthetic constructor <init>(Landroid/net/Uri;Lcz/acrobits/mediacompressor/ImageCompressor$Params;Landroid/graphics/Bitmap;Ljava/io/ByteArrayOutputStream;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 1

    and-int/lit8 p6, p5, 0x4

    const/4 v0, 0x0

    if-eqz p6, :cond_0

    move-object p3, v0

    :cond_0
    and-int/lit8 p5, p5, 0x8

    if-eqz p5, :cond_1

    move-object p4, v0

    .line 167
    :cond_1
    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;-><init>(Landroid/net/Uri;Lcz/acrobits/mediacompressor/ImageCompressor$Params;Landroid/graphics/Bitmap;Ljava/io/ByteArrayOutputStream;)V

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;Landroid/net/Uri;Lcz/acrobits/mediacompressor/ImageCompressor$Params;Landroid/graphics/Bitmap;Ljava/io/ByteArrayOutputStream;ILjava/lang/Object;)Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;
    .locals 0

    and-int/lit8 p6, p5, 0x1

    if-eqz p6, :cond_0

    iget-object p1, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageUri:Landroid/net/Uri;

    :cond_0
    and-int/lit8 p6, p5, 0x2

    if-eqz p6, :cond_1

    iget-object p2, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->params:Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    :cond_1
    and-int/lit8 p6, p5, 0x4

    if-eqz p6, :cond_2

    iget-object p3, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageBitmap:Landroid/graphics/Bitmap;

    :cond_2
    and-int/lit8 p5, p5, 0x8

    if-eqz p5, :cond_3

    iget-object p4, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageStream:Ljava/io/ByteArrayOutputStream;

    :cond_3
    invoke-virtual {p0, p1, p2, p3, p4}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->copy(Landroid/net/Uri;Lcz/acrobits/mediacompressor/ImageCompressor$Params;Landroid/graphics/Bitmap;Ljava/io/ByteArrayOutputStream;)Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public close()V
    .locals 1

    .line 175
    iget-object v0, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageBitmap:Landroid/graphics/Bitmap;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/graphics/Bitmap;->recycle()V

    .line 176
    :cond_0
    iget-object v0, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageStream:Ljava/io/ByteArrayOutputStream;

    if-eqz v0, :cond_1

    invoke-virtual {v0}, Ljava/io/ByteArrayOutputStream;->close()V

    :cond_1
    return-void
.end method

.method public final component1()Landroid/net/Uri;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageUri:Landroid/net/Uri;

    return-object v0
.end method

.method public final component2()Lcz/acrobits/mediacompressor/ImageCompressor$Params;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->params:Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    return-object v0
.end method

.method public final component3()Landroid/graphics/Bitmap;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageBitmap:Landroid/graphics/Bitmap;

    return-object v0
.end method

.method public final component4()Ljava/io/ByteArrayOutputStream;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageStream:Ljava/io/ByteArrayOutputStream;

    return-object v0
.end method

.method public final copy(Landroid/net/Uri;Lcz/acrobits/mediacompressor/ImageCompressor$Params;Landroid/graphics/Bitmap;Ljava/io/ByteArrayOutputStream;)Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;
    .locals 1

    const-string v0, "imageUri"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "params"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;

    invoke-direct {v0, p1, p2, p3, p4}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;-><init>(Landroid/net/Uri;Lcz/acrobits/mediacompressor/ImageCompressor$Params;Landroid/graphics/Bitmap;Ljava/io/ByteArrayOutputStream;)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    :cond_0
    instance-of v1, p1, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    :cond_1
    check-cast p1, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;

    iget-object v1, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageUri:Landroid/net/Uri;

    iget-object v3, p1, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageUri:Landroid/net/Uri;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    :cond_2
    iget-object v1, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->params:Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    iget-object v3, p1, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->params:Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_3

    return v2

    :cond_3
    iget-object v1, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageBitmap:Landroid/graphics/Bitmap;

    iget-object v3, p1, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageBitmap:Landroid/graphics/Bitmap;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_4

    return v2

    :cond_4
    iget-object v1, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageStream:Ljava/io/ByteArrayOutputStream;

    iget-object p1, p1, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageStream:Ljava/io/ByteArrayOutputStream;

    invoke-static {v1, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_5

    return v2

    :cond_5
    return v0
.end method

.method public final getImageBitmap()Landroid/graphics/Bitmap;
    .locals 1

    .line 169
    iget-object v0, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageBitmap:Landroid/graphics/Bitmap;

    return-object v0
.end method

.method public final getImageStream()Ljava/io/ByteArrayOutputStream;
    .locals 1

    .line 170
    iget-object v0, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageStream:Ljava/io/ByteArrayOutputStream;

    return-object v0
.end method

.method public final getImageUri()Landroid/net/Uri;
    .locals 1

    .line 167
    iget-object v0, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageUri:Landroid/net/Uri;

    return-object v0
.end method

.method public final getParams()Lcz/acrobits/mediacompressor/ImageCompressor$Params;
    .locals 1

    .line 168
    iget-object v0, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->params:Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    return-object v0
.end method

.method public hashCode()I
    .locals 3

    iget-object v0, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageUri:Landroid/net/Uri;

    invoke-virtual {v0}, Landroid/net/Uri;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->params:Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    invoke-virtual {v1}, Lcz/acrobits/mediacompressor/ImageCompressor$Params;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageBitmap:Landroid/graphics/Bitmap;

    const/4 v2, 0x0

    if-nez v1, :cond_0

    move v1, v2

    goto :goto_0

    :cond_0
    invoke-virtual {v1}, Landroid/graphics/Bitmap;->hashCode()I

    move-result v1

    :goto_0
    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageStream:Ljava/io/ByteArrayOutputStream;

    if-nez v1, :cond_1

    goto :goto_1

    :cond_1
    invoke-virtual {v1}, Ljava/io/ByteArrayOutputStream;->hashCode()I

    move-result v2

    :goto_1
    add-int/2addr v0, v2

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 6

    iget-object v0, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageUri:Landroid/net/Uri;

    iget-object v1, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->params:Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    iget-object v2, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageBitmap:Landroid/graphics/Bitmap;

    iget-object v3, p0, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->imageStream:Ljava/io/ByteArrayOutputStream;

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "CompressImageData(imageUri="

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", params="

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", imageBitmap="

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", imageStream="

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
