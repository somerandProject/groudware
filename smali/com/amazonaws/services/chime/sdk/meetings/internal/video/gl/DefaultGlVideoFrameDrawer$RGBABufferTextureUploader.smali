.class final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;
.super Ljava/lang/Object;
.source "DefaultGlVideoFrameDrawer.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1a
    name = "RGBABufferTextureUploader"
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultGlVideoFrameDrawer.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultGlVideoFrameDrawer.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader\n*L\n1#1,525:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0005\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0006\u0008\u0002\u0018\u00002\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0002J\u0006\u0010\u000b\u001a\u00020\u000cJ\u000e\u0010\r\u001a\u00020\u00062\u0006\u0010\u000e\u001a\u00020\u000fJ(\u0010\u0010\u001a\u00020\u00062\u0006\u0010\u0011\u001a\u00020\u00062\u0006\u0010\u0012\u001a\u00020\u00062\u0006\u0010\u0013\u001a\u00020\u00042\u0006\u0010\u0014\u001a\u00020\u0006H\u0002R\u0010\u0010\u0003\u001a\u0004\u0018\u00010\u0004X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u0005\u001a\u00020\u0006X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0007\u0010\u0008\"\u0004\u0008\t\u0010\n\u00a8\u0006\u0015"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;",
        "",
        "()V",
        "copyBuffer",
        "Ljava/nio/ByteBuffer;",
        "textureId",
        "",
        "getTextureId",
        "()I",
        "setTextureId",
        "(I)V",
        "release",
        "",
        "uploadFromBuffer",
        "buffer",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;",
        "uploadRgbaData",
        "width",
        "height",
        "data",
        "stride",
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

.field private textureId:I


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 112
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private final uploadRgbaData(IILjava/nio/ByteBuffer;I)I
    .locals 10

    mul-int/lit8 v3, p1, 0x4

    const/4 v6, 0x0

    if-le p4, v3, :cond_0

    mul-int v0, v3, p2

    .line 138
    invoke-static {v6, v0}, Ljava/lang/Math;->max(II)I

    move-result v0

    goto :goto_0

    :cond_0
    move v0, v6

    .line 141
    :goto_0
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;->copyBuffer:Ljava/nio/ByteBuffer;

    if-eqz v2, :cond_1

    invoke-virtual {v2}, Ljava/nio/ByteBuffer;->capacity()I

    move-result v2

    goto :goto_1

    :cond_1
    move v2, v6

    :goto_1
    if-ge v2, v0, :cond_2

    .line 142
    invoke-static {v0}, Ljava/nio/ByteBuffer;->allocateDirect(I)Ljava/nio/ByteBuffer;

    move-result-object v0

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;->copyBuffer:Ljava/nio/ByteBuffer;

    .line 147
    :cond_2
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;->textureId:I

    const/16 v2, 0xde1

    if-nez v0, :cond_3

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    invoke-virtual {v0, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->generateTexture(I)I

    move-result v0

    :cond_3
    move v9, v0

    const v0, 0x84c0

    .line 149
    invoke-static {v0}, Landroid/opengl/GLES20;->glActiveTexture(I)V

    .line 150
    invoke-static {v2, v9}, Landroid/opengl/GLES20;->glBindTexture(II)V

    if-ne p4, v3, :cond_4

    move-object v0, p3

    goto :goto_2

    .line 158
    :cond_4
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;->copyBuffer:Ljava/nio/ByteBuffer;

    move-object v0, p3

    move v1, p4

    move v4, p1

    move v5, p2

    .line 156
    invoke-static/range {v0 .. v5}, Lcom/xodee/client/video/YuvUtil;->copyPlane(Ljava/nio/ByteBuffer;ILjava/nio/ByteBuffer;III)V

    .line 161
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;->copyBuffer:Ljava/nio/ByteBuffer;

    if-eqz v0, :cond_5

    :goto_2
    const/16 v1, 0xde1

    const/4 v2, 0x0

    const/16 v3, 0x1908

    const/4 v5, 0x0

    const/16 v6, 0x1908

    const/16 v7, 0x1401

    .line 168
    move-object v8, v0

    check-cast v8, Ljava/nio/Buffer;

    move v0, v1

    move v1, v2

    move v2, v3

    move v3, p1

    move v4, p2

    .line 164
    invoke-static/range {v0 .. v8}, Landroid/opengl/GLES20;->glTexImage2D(IIIIIIIILjava/nio/Buffer;)V

    return v9

    :cond_5
    return v6
.end method


# virtual methods
.method public final getTextureId()I
    .locals 1

    .line 117
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;->textureId:I

    return v0
.end method

.method public final release()V
    .locals 4

    const/4 v0, 0x0

    .line 124
    move-object v1, v0

    check-cast v1, Ljava/nio/ByteBuffer;

    iput-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;->copyBuffer:Ljava/nio/ByteBuffer;

    const/4 v0, 0x1

    new-array v1, v0, [I

    .line 125
    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;->textureId:I

    const/4 v3, 0x0

    aput v2, v1, v3

    invoke-static {v0, v1, v3}, Landroid/opengl/GLES20;->glDeleteTextures(I[II)V

    .line 126
    iput v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;->textureId:I

    return-void
.end method

.method public final setTextureId(I)V
    .locals 0

    .line 117
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;->textureId:I

    return-void
.end method

.method public final uploadFromBuffer(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;)I
    .locals 3

    const-string v0, "buffer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 120
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->getWidth()I

    move-result v0

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->getHeight()I

    move-result v1

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->getData()Ljava/nio/ByteBuffer;

    move-result-object v2

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/buffer/VideoFrameRGBABuffer;->getStride()I

    move-result p1

    invoke-direct {p0, v0, v1, v2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/DefaultGlVideoFrameDrawer$RGBABufferTextureUploader;->uploadRgbaData(IILjava/nio/ByteBuffer;I)I

    move-result p1

    return p1
.end method
