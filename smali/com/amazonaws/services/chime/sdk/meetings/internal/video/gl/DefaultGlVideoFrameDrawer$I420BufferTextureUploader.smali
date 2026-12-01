.class final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;
.super Ljava/lang/Object;
.source "DefaultGlVideoFrameDrawer.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1a
    name = "I420BufferTextureUploader"
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultGlVideoFrameDrawer.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultGlVideoFrameDrawer.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader\n*L\n1#1,525:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000:\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0015\n\u0002\u0008\u0005\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0010\u0011\n\u0002\u0008\u0002\u0008\u0002\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002J\u0006\u0010\u000b\u001a\u00020\u000cJ\u000e\u0010\r\u001a\u00020\u00062\u0006\u0010\u000e\u001a\u00020\u000fJ3\u0010\u0010\u001a\u00020\u00062\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u00122\u0006\u0010\u0014\u001a\u00020\u00062\u000c\u0010\u0015\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0016H\u0002\u00a2\u0006\u0002\u0010\u0017R\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u0004X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001c\u0010\u0005\u001a\u0004\u0018\u00010\u0006X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0007\u0010\u0008\"\u0004\u0008\t\u0010\n\u00a8\u0006\u0018"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;",
        "",
        "()V",
        "copyBuffer",
        "Ljava/nio/ByteBuffer;",
        "yuvTextures",
        "",
        "getYuvTextures",
        "()[I",
        "setYuvTextures",
        "([I)V",
        "release",
        "",
        "uploadFromBuffer",
        "buffer",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;",
        "uploadYuvData",
        "width",
        "",
        "height",
        "strides",
        "planes",
        "",
        "(II[I[Ljava/nio/ByteBuffer;)[I",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field private copyBuffer:Ljava/nio/ByteBuffer;

.field private yuvTextures:[I


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 32
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private final uploadYuvData(II[I[Ljava/nio/ByteBuffer;)[I
    .locals 18

    move-object/from16 v0, p0

    const/4 v1, 0x3

    new-array v2, v1, [I

    const/4 v3, 0x0

    aput p1, v2, v3

    const/4 v4, 0x2

    .line 56
    div-int/lit8 v5, p1, 0x2

    const/4 v6, 0x1

    aput v5, v2, v6

    aput v5, v2, v4

    new-array v5, v1, [I

    aput p2, v5, v3

    .line 57
    div-int/lit8 v7, p2, 0x2

    aput v7, v5, v6

    aput v7, v5, v4

    move v6, v3

    move v7, v6

    :goto_0
    if-gt v6, v4, :cond_1

    .line 61
    aget v8, p3, v6

    aget v9, v2, v6

    if-le v8, v9, :cond_0

    .line 62
    aget v8, v2, v6

    aget v9, v5, v6

    mul-int/2addr v8, v9

    invoke-static {v7, v8}, Ljava/lang/Math;->max(II)I

    move-result v7

    :cond_0
    add-int/lit8 v6, v6, 0x1

    goto :goto_0

    .line 66
    :cond_1
    iget-object v6, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;->copyBuffer:Ljava/nio/ByteBuffer;

    if-eqz v6, :cond_2

    invoke-virtual {v6}, Ljava/nio/ByteBuffer;->capacity()I

    move-result v6

    goto :goto_1

    :cond_2
    move v6, v3

    :goto_1
    if-ge v6, v7, :cond_3

    .line 67
    invoke-static {v7}, Ljava/nio/ByteBuffer;->allocateDirect(I)Ljava/nio/ByteBuffer;

    move-result-object v6

    iput-object v6, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;->copyBuffer:Ljava/nio/ByteBuffer;

    .line 71
    :cond_3
    iget-object v6, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;->yuvTextures:[I

    const/16 v7, 0xde1

    if-eqz v6, :cond_4

    goto :goto_3

    :cond_4
    move-object v6, v0

    check-cast v6, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;

    new-array v6, v1, [I

    move v1, v3

    :goto_2
    if-gt v1, v4, :cond_5

    .line 74
    sget-object v8, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    invoke-virtual {v8, v7}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->generateTexture(I)I

    move-result v8

    aput v8, v6, v1

    add-int/lit8 v1, v1, 0x1

    goto :goto_2

    .line 72
    :cond_5
    iput-object v6, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;->yuvTextures:[I

    :goto_3
    move v1, v3

    :goto_4
    if-gt v1, v4, :cond_8

    const v8, 0x84c0

    add-int/2addr v8, v1

    .line 82
    invoke-static {v8}, Landroid/opengl/GLES20;->glActiveTexture(I)V

    .line 83
    aget v8, v6, v1

    invoke-static {v7, v8}, Landroid/opengl/GLES20;->glBindTexture(II)V

    .line 86
    aget v8, p3, v1

    aget v9, v2, v1

    if-ne v8, v9, :cond_6

    .line 87
    aget-object v8, p4, v1

    goto :goto_5

    .line 90
    :cond_6
    aget-object v9, p4, v1

    aget v10, p3, v1

    iget-object v11, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;->copyBuffer:Ljava/nio/ByteBuffer;

    .line 91
    aget v12, v2, v1

    aget v13, v2, v1

    aget v14, v5, v1

    .line 89
    invoke-static/range {v9 .. v14}, Lcom/xodee/client/video/YuvUtil;->copyPlane(Ljava/nio/ByteBuffer;ILjava/nio/ByteBuffer;III)V

    .line 93
    iget-object v8, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;->copyBuffer:Ljava/nio/ByteBuffer;

    if-eqz v8, :cond_7

    :goto_5
    const/16 v9, 0xde1

    const/4 v10, 0x0

    const/16 v11, 0x1909

    .line 98
    aget v12, v2, v1

    aget v13, v5, v1

    const/4 v14, 0x0

    const/16 v15, 0x1909

    const/16 v16, 0x1401

    .line 100
    move-object/from16 v17, v8

    check-cast v17, Ljava/nio/Buffer;

    .line 96
    invoke-static/range {v9 .. v17}, Landroid/opengl/GLES20;->glTexImage2D(IIIIIIIILjava/nio/Buffer;)V

    add-int/lit8 v1, v1, 0x1

    goto :goto_4

    :cond_7
    new-array v1, v3, [I

    return-object v1

    :cond_8
    return-object v6
.end method


# virtual methods
.method public final getYuvTextures()[I
    .locals 1

    .line 37
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;->yuvTextures:[I

    return-object v0
.end method

.method public final release()V
    .locals 3

    const/4 v0, 0x0

    .line 46
    move-object v1, v0

    check-cast v1, Ljava/nio/ByteBuffer;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;->copyBuffer:Ljava/nio/ByteBuffer;

    .line 47
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;->yuvTextures:[I

    if-eqz v0, :cond_0

    const/4 v1, 0x3

    const/4 v2, 0x0

    invoke-static {v1, v0, v2}, Landroid/opengl/GLES20;->glDeleteTextures(I[II)V

    :cond_0
    return-void
.end method

.method public final setYuvTextures([I)V
    .locals 0

    .line 37
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;->yuvTextures:[I

    return-void
.end method

.method public final uploadFromBuffer(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;)[I
    .locals 6

    const-string v0, "buffer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x3

    new-array v1, v0, [I

    .line 40
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;->getStrideY()I

    move-result v2

    const/4 v3, 0x0

    aput v2, v1, v3

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;->getStrideU()I

    move-result v2

    const/4 v4, 0x1

    aput v2, v1, v4

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;->getStrideV()I

    move-result v2

    const/4 v5, 0x2

    aput v2, v1, v5

    new-array v0, v0, [Ljava/nio/ByteBuffer;

    .line 41
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;->getDataY()Ljava/nio/ByteBuffer;

    move-result-object v2

    aput-object v2, v0, v3

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;->getDataU()Ljava/nio/ByteBuffer;

    move-result-object v2

    aput-object v2, v0, v4

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;->getDataV()Ljava/nio/ByteBuffer;

    move-result-object v2

    aput-object v2, v0, v5

    .line 42
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;->getWidth()I

    move-result v2

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameI420Buffer;->getHeight()I

    move-result p1

    invoke-direct {p0, v2, p1, v1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$I420BufferTextureUploader;->uploadYuvData(II[I[Ljava/nio/ByteBuffer;)[I

    move-result-object p1

    return-object p1
.end method
