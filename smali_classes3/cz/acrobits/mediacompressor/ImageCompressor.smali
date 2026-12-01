.class public final Lcz/acrobits/mediacompressor/ImageCompressor;
.super Ljava/lang/Object;
.source "ImageCompressor.kt"

# interfaces
.implements Lcz/acrobits/mediacompressor/MediaCompressor;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/mediacompressor/ImageCompressor$Params;,
        Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nImageCompressor.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ImageCompressor.kt\ncz/acrobits/mediacompressor/ImageCompressor\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,179:1\n1#2:180\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0006\u0018\u00002\u00020\u0001:\u0002\u0011\u0012B\u0005\u00a2\u0006\u0002\u0010\u0002J\u0018\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u0008H\u0017J\u0018\u0010\t\u001a\u00020\n2\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u000bH\u0003J\u0010\u0010\u000c\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\rH\u0003J\u0010\u0010\u000f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\rH\u0003J\u0010\u0010\u0010\u001a\u00020\n2\u0006\u0010\u000e\u001a\u00020\rH\u0003\u00a8\u0006\u0013"
    }
    d2 = {
        "Lcz/acrobits/mediacompressor/ImageCompressor;",
        "Lcz/acrobits/mediacompressor/MediaCompressor;",
        "()V",
        "compress",
        "",
        "uri",
        "Landroid/net/Uri;",
        "params",
        "Lcz/acrobits/mediacompressor/MediaCompressor$Params;",
        "compressImageFile",
        "",
        "Lcz/acrobits/mediacompressor/ImageCompressor$Params;",
        "compressImageFileSize",
        "Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;",
        "compressImageData",
        "compressImageResolution",
        "saveCompression",
        "CompressImageData",
        "Params",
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


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 20
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private final compressImageFile(Landroid/net/Uri;Lcz/acrobits/mediacompressor/ImageCompressor$Params;)V
    .locals 10
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/Exception;
        }
    .end annotation

    .line 53
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getFileSize(Landroid/net/Uri;)J

    move-result-wide v0

    .line 54
    new-instance v9, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/16 v7, 0xc

    const/4 v8, 0x0

    move-object v2, v9

    move-object v3, p1

    move-object v4, p2

    invoke-direct/range {v2 .. v8}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;-><init>(Landroid/net/Uri;Lcz/acrobits/mediacompressor/ImageCompressor$Params;Landroid/graphics/Bitmap;Ljava/io/ByteArrayOutputStream;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 58
    :try_start_0
    invoke-virtual {p2}, Lcz/acrobits/mediacompressor/ImageCompressor$Params;->getMaxResolution()I

    move-result p1

    if-lez p1, :cond_0

    .line 60
    invoke-direct {p0, v9}, Lcz/acrobits/mediacompressor/ImageCompressor;->compressImageResolution(Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;)Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;

    move-result-object v9

    .line 62
    invoke-virtual {v9}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->getImageStream()Ljava/io/ByteArrayOutputStream;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 63
    invoke-virtual {p1}, Ljava/io/ByteArrayOutputStream;->size()I

    move-result p1

    int-to-long v0, p1

    .line 67
    :cond_0
    invoke-virtual {p2}, Lcz/acrobits/mediacompressor/ImageCompressor$Params;->getMaxSize()I

    move-result p1

    int-to-long p1, p1

    const-wide/16 v2, 0x1

    cmp-long v2, v2, p1

    const/4 v3, 0x0

    if-gtz v2, :cond_1

    cmp-long p1, p1, v0

    if-gez p1, :cond_1

    const/4 v3, 0x1

    :cond_1
    if-eqz v3, :cond_2

    .line 68
    invoke-direct {p0, v9}, Lcz/acrobits/mediacompressor/ImageCompressor;->compressImageFileSize(Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;)Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;

    move-result-object p1

    move-object v9, p1

    .line 70
    :cond_2
    invoke-direct {p0, v9}, Lcz/acrobits/mediacompressor/ImageCompressor;->saveCompression(Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 74
    invoke-virtual {v9}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->close()V

    return-void

    :catchall_0
    move-exception p1

    invoke-virtual {v9}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->close()V

    throw p1
.end method

.method private final compressImageFileSize(Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;)Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;
    .locals 13
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/Exception;
        }
    .end annotation

    .line 109
    invoke-virtual {p1}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->getImageUri()Landroid/net/Uri;

    move-result-object v0

    .line 110
    invoke-virtual {p1}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->getImageBitmap()Landroid/graphics/Bitmap;

    move-result-object v1

    const/4 v2, 0x0

    if-eqz v1, :cond_0

    invoke-virtual {v1}, Landroid/graphics/Bitmap;->getConfig()Landroid/graphics/Bitmap$Config;

    move-result-object v3

    const/4 v4, 0x1

    invoke-virtual {v1, v3, v4}, Landroid/graphics/Bitmap;->copy(Landroid/graphics/Bitmap$Config;Z)Landroid/graphics/Bitmap;

    move-result-object v1

    goto :goto_0

    :cond_0
    move-object v1, v2

    :goto_0
    const/16 v3, 0x32

    .line 113
    invoke-virtual {p1}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->getParams()Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    move-result-object v4

    invoke-virtual {v4}, Lcz/acrobits/mediacompressor/ImageCompressor$Params;->getMaxSize()I

    move-result v4

    const/16 v5, 0x69

    if-nez v1, :cond_1

    .line 119
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    invoke-interface {v1, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getInputStream(Landroid/net/Uri;)Ljava/io/InputStream;

    move-result-object v1

    check-cast v1, Ljava/io/Closeable;

    :try_start_0
    move-object v6, v1

    check-cast v6, Ljava/io/InputStream;

    .line 120
    invoke-static {v6}, Landroid/graphics/BitmapFactory;->decodeStream(Ljava/io/InputStream;)Landroid/graphics/Bitmap;

    move-result-object v6

    invoke-static {v0, v6}, Lcz/acrobits/softphone/util/MediaUtils;->getRotatedBitmap(Landroid/net/Uri;Landroid/graphics/Bitmap;)Landroid/graphics/Bitmap;

    move-result-object v0

    .line 121
    sget-object v6, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 119
    invoke-static {v1, v2}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    move-object v9, v0

    goto :goto_1

    :catchall_0
    move-exception p1

    :try_start_1
    throw p1
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    :catchall_1
    move-exception v0

    invoke-static {v1, p1}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    throw v0

    :cond_1
    move-object v9, v1

    .line 124
    :goto_1
    invoke-virtual {p1}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->close()V

    const/4 v7, 0x0

    const/4 v8, 0x0

    .line 125
    new-instance v10, Ljava/io/ByteArrayOutputStream;

    invoke-direct {v10}, Ljava/io/ByteArrayOutputStream;-><init>()V

    const/4 v11, 0x3

    const/4 v12, 0x0

    move-object v6, p1

    invoke-static/range {v6 .. v12}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->copy$default(Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;Landroid/net/Uri;Lcz/acrobits/mediacompressor/ImageCompressor$Params;Landroid/graphics/Bitmap;Ljava/io/ByteArrayOutputStream;ILjava/lang/Object;)Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;

    move-result-object p1

    move v0, v4

    :goto_2
    if-lt v0, v4, :cond_3

    .line 129
    invoke-virtual {p1}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->getImageStream()Ljava/io/ByteArrayOutputStream;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    .line 130
    invoke-virtual {v0}, Ljava/io/ByteArrayOutputStream;->flush()V

    .line 131
    invoke-virtual {v0}, Ljava/io/ByteArrayOutputStream;->reset()V

    add-int/lit8 v5, v5, -0x5

    .line 135
    invoke-virtual {p1}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->getImageBitmap()Landroid/graphics/Bitmap;

    move-result-object v0

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    sget-object v1, Landroid/graphics/Bitmap$CompressFormat;->JPEG:Landroid/graphics/Bitmap$CompressFormat;

    invoke-virtual {p1}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->getImageStream()Ljava/io/ByteArrayOutputStream;

    move-result-object v2

    check-cast v2, Ljava/io/OutputStream;

    invoke-virtual {v0, v1, v5, v2}, Landroid/graphics/Bitmap;->compress(Landroid/graphics/Bitmap$CompressFormat;ILjava/io/OutputStream;)Z

    .line 137
    invoke-virtual {p1}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->getImageStream()Ljava/io/ByteArrayOutputStream;

    move-result-object v0

    invoke-virtual {v0}, Ljava/io/ByteArrayOutputStream;->toByteArray()[B

    move-result-object v0

    .line 138
    array-length v0, v0

    if-le v5, v3, :cond_2

    goto :goto_2

    .line 141
    :cond_2
    new-instance p1, Ljava/io/IOException;

    const-string v0, "Unsupported file size"

    invoke-direct {p1, v0}, Ljava/io/IOException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_3
    return-object p1
.end method

.method private final compressImageResolution(Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;)Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;
    .locals 18
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/Exception;
        }
    .end annotation

    .line 82
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->getImageUri()Landroid/net/Uri;

    move-result-object v0

    .line 83
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->getParams()Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    move-result-object v1

    .line 84
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v2

    invoke-interface {v2, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getInputStream(Landroid/net/Uri;)Ljava/io/InputStream;

    move-result-object v2

    const-string v3, "Required value was null."

    if-eqz v2, :cond_4

    const-string v4, "checkNotNull(FileStorage\u2026ce().getInputStream(uri))"

    invoke-static {v2, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 85
    new-instance v4, Landroid/graphics/BitmapFactory$Options;

    invoke-direct {v4}, Landroid/graphics/BitmapFactory$Options;-><init>()V

    const/4 v5, 0x0

    .line 86
    invoke-static {v2, v5, v4}, Landroid/graphics/BitmapFactory;->decodeStream(Ljava/io/InputStream;Landroid/graphics/Rect;Landroid/graphics/BitmapFactory$Options;)Landroid/graphics/Bitmap;

    move-result-object v2

    if-eqz v2, :cond_3

    const-string v3, "checkNotNull(BitmapFacto\u2026m(stream, null, options))"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 88
    iget v3, v4, Landroid/graphics/BitmapFactory$Options;->outWidth:I

    iget v5, v4, Landroid/graphics/BitmapFactory$Options;->outHeight:I

    invoke-static {v3, v5}, Lkotlin/ranges/RangesKt;->coerceAtLeast(II)I

    move-result v3

    int-to-double v5, v3

    .line 89
    iget v3, v4, Landroid/graphics/BitmapFactory$Options;->outWidth:I

    iget v7, v4, Landroid/graphics/BitmapFactory$Options;->outHeight:I

    invoke-static {v3, v7}, Lkotlin/ranges/RangesKt;->coerceAtMost(II)I

    move-result v3

    int-to-double v7, v3

    div-double v9, v5, v7

    .line 92
    invoke-virtual {v1}, Lcz/acrobits/mediacompressor/ImageCompressor$Params;->getMaxResolution()I

    move-result v3

    int-to-double v11, v3

    invoke-virtual {v1}, Lcz/acrobits/mediacompressor/ImageCompressor$Params;->getBaseRatio()D

    move-result-wide v13

    mul-double/2addr v11, v13

    cmpg-double v3, v5, v11

    if-gtz v3, :cond_0

    invoke-virtual {v1}, Lcz/acrobits/mediacompressor/ImageCompressor$Params;->getMaxResolution()I

    move-result v3

    int-to-double v11, v3

    cmpg-double v3, v7, v11

    if-gtz v3, :cond_0

    return-object p1

    .line 95
    :cond_0
    invoke-virtual {v1}, Lcz/acrobits/mediacompressor/ImageCompressor$Params;->getBaseRatio()D

    move-result-wide v7

    cmpg-double v3, v9, v7

    if-gez v3, :cond_1

    invoke-virtual {v1}, Lcz/acrobits/mediacompressor/ImageCompressor$Params;->getMaxResolution()I

    move-result v1

    int-to-double v7, v1

    goto :goto_0

    :cond_1
    invoke-virtual {v1}, Lcz/acrobits/mediacompressor/ImageCompressor$Params;->getMaxResolution()I

    move-result v3

    int-to-double v7, v3

    invoke-virtual {v1}, Lcz/acrobits/mediacompressor/ImageCompressor$Params;->getBaseRatio()D

    move-result-wide v9

    mul-double/2addr v7, v9

    :goto_0
    div-double/2addr v5, v7

    .line 97
    iget v1, v4, Landroid/graphics/BitmapFactory$Options;->outWidth:I

    int-to-double v7, v1

    div-double/2addr v7, v5

    double-to-int v1, v7

    iget v3, v4, Landroid/graphics/BitmapFactory$Options;->outHeight:I

    int-to-double v3, v3

    div-double/2addr v3, v5

    double-to-int v3, v3

    const/4 v4, 0x1

    invoke-static {v2, v1, v3, v4}, Landroid/graphics/Bitmap;->createScaledBitmap(Landroid/graphics/Bitmap;IIZ)Landroid/graphics/Bitmap;

    move-result-object v1

    const-string v2, "createScaledBitmap(bitma\u2026aleFactor).toInt(), true)"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 99
    invoke-virtual/range {p1 .. p1}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->close()V

    const/4 v12, 0x0

    const/4 v13, 0x0

    .line 100
    invoke-static {v0, v1}, Lcz/acrobits/softphone/util/MediaUtils;->getRotatedBitmap(Landroid/net/Uri;Landroid/graphics/Bitmap;)Landroid/graphics/Bitmap;

    move-result-object v14

    new-instance v15, Ljava/io/ByteArrayOutputStream;

    invoke-direct {v15}, Ljava/io/ByteArrayOutputStream;-><init>()V

    const/16 v16, 0x3

    const/16 v17, 0x0

    move-object/from16 v11, p1

    invoke-static/range {v11 .. v17}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->copy$default(Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;Landroid/net/Uri;Lcz/acrobits/mediacompressor/ImageCompressor$Params;Landroid/graphics/Bitmap;Ljava/io/ByteArrayOutputStream;ILjava/lang/Object;)Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;

    move-result-object v0

    .line 101
    invoke-virtual {v0}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->getImageBitmap()Landroid/graphics/Bitmap;

    move-result-object v1

    if-eqz v1, :cond_2

    sget-object v2, Landroid/graphics/Bitmap$CompressFormat;->JPEG:Landroid/graphics/Bitmap$CompressFormat;

    const/16 v3, 0x64

    invoke-virtual {v0}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->getImageStream()Ljava/io/ByteArrayOutputStream;

    move-result-object v4

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v4, Ljava/io/OutputStream;

    invoke-virtual {v1, v2, v3, v4}, Landroid/graphics/Bitmap;->compress(Landroid/graphics/Bitmap$CompressFormat;ILjava/io/OutputStream;)Z

    :cond_2
    return-object v0

    .line 86
    :cond_3
    new-instance v0, Ljava/lang/IllegalStateException;

    invoke-virtual {v3}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0

    .line 84
    :cond_4
    new-instance v0, Ljava/lang/IllegalStateException;

    invoke-virtual {v3}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method private final saveCompression(Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;)V
    .locals 4
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/Exception;
        }
    .end annotation

    .line 151
    invoke-virtual {p1}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->getImageStream()Ljava/io/ByteArrayOutputStream;

    move-result-object v0

    if-eqz v0, :cond_0

    check-cast v0, Ljava/io/Closeable;

    :try_start_0
    move-object v1, v0

    check-cast v1, Ljava/io/ByteArrayOutputStream;

    .line 152
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v2

    invoke-virtual {p1}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->getImageUri()Landroid/net/Uri;

    move-result-object v3

    invoke-interface {v2, v3}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getOutputStream(Landroid/net/Uri;)Ljava/io/FileOutputStream;

    move-result-object v2

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    check-cast v2, Ljava/io/Closeable;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_2

    :try_start_1
    move-object v3, v2

    check-cast v3, Ljava/io/FileOutputStream;

    .line 153
    invoke-virtual {v1}, Ljava/io/ByteArrayOutputStream;->toByteArray()[B

    move-result-object v1

    invoke-virtual {v3, v1}, Ljava/io/FileOutputStream;->write([B)V

    .line 154
    sget-object v1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    const/4 v1, 0x0

    .line 152
    :try_start_2
    invoke-static {v2, v1}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    .line 155
    sget-object v2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_2

    .line 151
    invoke-static {v0, v1}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    goto :goto_0

    :catchall_0
    move-exception p1

    .line 152
    :try_start_3
    throw p1
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    :catchall_1
    move-exception v1

    :try_start_4
    invoke-static {v2, p1}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    throw v1
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_2

    :catchall_2
    move-exception p1

    .line 151
    :try_start_5
    throw p1
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_3

    :catchall_3
    move-exception v1

    invoke-static {v0, p1}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    throw v1

    .line 156
    :cond_0
    :goto_0
    invoke-virtual {p1}, Lcz/acrobits/mediacompressor/ImageCompressor$CompressImageData;->close()V

    return-void
.end method


# virtual methods
.method public compress(Landroid/net/Uri;Lcz/acrobits/mediacompressor/MediaCompressor$Params;)Z
    .locals 3

    const-string v0, "uri"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "params"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 33
    invoke-static {p1}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    const/4 v2, 0x0

    if-eq v0, v1, :cond_0

    return v2

    .line 38
    :cond_0
    :try_start_0
    check-cast p2, Lcz/acrobits/mediacompressor/ImageCompressor$Params;

    invoke-direct {p0, p1, p2}, Lcz/acrobits/mediacompressor/ImageCompressor;->compressImageFile(Landroid/net/Uri;Lcz/acrobits/mediacompressor/ImageCompressor$Params;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    const/4 v2, 0x1

    :catch_0
    return v2
.end method
