.class public final Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;
.super Ljava/lang/Object;
.source "GlTextureFrameBufferHelper.kt"


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nGlTextureFrameBufferHelper.kt\nKotlin\n*S Kotlin\n*F\n+ 1 GlTextureFrameBufferHelper.kt\ncz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,94:1\n1#2:95\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u000f\n\u0002\u0010\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B\u000f\u0012\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0006\u0010\u0012\u001a\u00020\u0013J\u0016\u0010\u0014\u001a\u00020\u00132\u0006\u0010\u000f\u001a\u00020\u00032\u0006\u0010\t\u001a\u00020\u0003R\u001a\u0010\u0005\u001a\u00020\u0003X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0006\u0010\u0007\"\u0004\u0008\u0008\u0010\u0004R\u001a\u0010\t\u001a\u00020\u0003X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\n\u0010\u0007\"\u0004\u0008\u000b\u0010\u0004R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u000c\u001a\u00020\u0003X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\r\u0010\u0007\"\u0004\u0008\u000e\u0010\u0004R\u001a\u0010\u000f\u001a\u00020\u0003X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0010\u0010\u0007\"\u0004\u0008\u0011\u0010\u0004\u00a8\u0006\u0015"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;",
        "",
        "pixelFormat",
        "",
        "(I)V",
        "frameBufferId",
        "getFrameBufferId",
        "()I",
        "setFrameBufferId",
        "height",
        "getHeight",
        "setHeight",
        "textureId",
        "getTextureId",
        "setTextureId",
        "width",
        "getWidth",
        "setWidth",
        "release",
        "",
        "setSize",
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
.field private frameBufferId:I

.field private height:I

.field private final pixelFormat:I

.field private textureId:I

.field private width:I


# direct methods
.method public constructor <init>()V
    .locals 3

    const/4 v0, 0x0

    const/4 v1, 0x1

    const/4 v2, 0x0

    invoke-direct {p0, v0, v1, v2}, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;-><init>(IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(I)V
    .locals 3

    .line 10
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput p1, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->pixelFormat:I

    packed-switch p1, :pswitch_data_0

    .line 28
    new-instance v0, Ljava/lang/IllegalArgumentException;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Invalid pixel format: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v0, p1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw v0

    :pswitch_0
    return-void

    :pswitch_data_0
    .packed-switch 0x1907
        :pswitch_0
        :pswitch_0
        :pswitch_0
    .end packed-switch
.end method

.method public synthetic constructor <init>(IILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    const/4 p1, 0x0

    .line 10
    :cond_0
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;-><init>(I)V

    return-void
.end method


# virtual methods
.method public final getFrameBufferId()I
    .locals 1

    .line 14
    iget v0, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->frameBufferId:I

    return v0
.end method

.method public final getHeight()I
    .locals 1

    .line 21
    iget v0, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->height:I

    return v0
.end method

.method public final getTextureId()I
    .locals 1

    .line 17
    iget v0, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->textureId:I

    return v0
.end method

.method public final getWidth()I
    .locals 1

    .line 20
    iget v0, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->width:I

    return v0
.end method

.method public final release()V
    .locals 4

    const/4 v0, 0x1

    new-array v1, v0, [I

    .line 86
    iget v2, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->textureId:I

    const/4 v3, 0x0

    aput v2, v1, v3

    invoke-static {v0, v1, v3}, Landroid/opengl/GLES20;->glDeleteTextures(I[II)V

    .line 87
    iput v3, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->textureId:I

    new-array v1, v0, [I

    .line 88
    iget v2, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->frameBufferId:I

    aput v2, v1, v3

    invoke-static {v0, v1, v3}, Landroid/opengl/GLES20;->glDeleteFramebuffers(I[II)V

    .line 89
    iput v3, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->frameBufferId:I

    .line 90
    iput v3, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->width:I

    .line 91
    iput v3, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->height:I

    return-void
.end method

.method public final setFrameBufferId(I)V
    .locals 0

    .line 14
    iput p1, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->frameBufferId:I

    return-void
.end method

.method public final setHeight(I)V
    .locals 0

    .line 21
    iput p1, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->height:I

    return-void
.end method

.method public final setSize(II)V
    .locals 13

    const/4 v0, 0x1

    const/4 v1, 0x0

    if-lez p1, :cond_0

    if-lez p2, :cond_0

    move v2, v0

    goto :goto_0

    :cond_0
    move v2, v1

    :goto_0
    if-eqz v2, :cond_6

    .line 38
    iget v2, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->width:I

    if-ne p1, v2, :cond_1

    iget v2, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->height:I

    if-ne p2, v2, :cond_1

    return-void

    .line 42
    :cond_1
    iput p1, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->width:I

    .line 43
    iput p2, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->height:I

    .line 45
    iget v2, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->textureId:I

    const/16 v3, 0xde1

    if-nez v2, :cond_2

    .line 47
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    invoke-virtual {v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->generateTexture(I)I

    move-result v2

    iput v2, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->textureId:I

    .line 49
    :cond_2
    iget v2, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->frameBufferId:I

    if-nez v2, :cond_3

    new-array v2, v0, [I

    .line 52
    invoke-static {v0, v2, v1}, Landroid/opengl/GLES20;->glGenFramebuffers(I[II)V

    .line 53
    aget v2, v2, v1

    iput v2, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->frameBufferId:I

    :cond_3
    const v2, 0x84c0

    .line 56
    invoke-static {v2}, Landroid/opengl/GLES20;->glActiveTexture(I)V

    .line 57
    iget v2, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->textureId:I

    invoke-static {v3, v2}, Landroid/opengl/GLES20;->glBindTexture(II)V

    const/16 v4, 0xde1

    const/4 v5, 0x0

    .line 59
    iget v10, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->pixelFormat:I

    const/4 v9, 0x0

    const/16 v11, 0x1401

    const/4 v12, 0x0

    move v6, v10

    move v7, p1

    move v8, p2

    .line 58
    invoke-static/range {v4 .. v12}, Landroid/opengl/GLES20;->glTexImage2D(IIIIIIIILjava/nio/Buffer;)V

    .line 62
    invoke-static {v3, v1}, Landroid/opengl/GLES20;->glBindTexture(II)V

    .line 63
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string p2, "Failed to bind texture"

    invoke-virtual {p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 66
    iget p1, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->frameBufferId:I

    const p2, 0x8d40

    invoke-static {p2, p1}, Landroid/opengl/GLES20;->glBindFramebuffer(II)V

    const p1, 0x8ce0

    .line 71
    iget v2, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->textureId:I

    .line 67
    invoke-static {p2, p1, v3, v2, v1}, Landroid/opengl/GLES20;->glFramebufferTexture2D(IIIII)V

    .line 74
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;

    const-string v2, "Failed to bind and create framebuffer"

    invoke-virtual {p1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/gl/GlUtil;->checkGlError(Ljava/lang/String;)V

    .line 77
    invoke-static {p2}, Landroid/opengl/GLES20;->glCheckFramebufferStatus(I)I

    move-result p1

    const v2, 0x8cd5

    if-ne p1, v2, :cond_4

    goto :goto_1

    :cond_4
    move v0, v1

    :goto_1
    if-eqz v0, :cond_5

    .line 79
    invoke-static {p2, v1}, Landroid/opengl/GLES20;->glBindFramebuffer(II)V

    return-void

    .line 78
    :cond_5
    new-instance p2, Ljava/lang/StringBuilder;

    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v0, "Framebuffer not complete, status: "

    invoke-virtual {p2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    new-instance p2, Ljava/lang/IllegalStateException;

    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p2, p1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p2

    .line 37
    :cond_6
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Invalid size: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string p1, "x"

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    new-instance p2, Ljava/lang/IllegalArgumentException;

    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p2, p1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p2
.end method

.method public final setTextureId(I)V
    .locals 0

    .line 17
    iput p1, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->textureId:I

    return-void
.end method

.method public final setWidth(I)V
    .locals 0

    .line 20
    iput p1, p0, Lcz/acrobits/softphone/chime/utils/GlTextureFrameBufferHelper;->width:I

    return-void
.end method
