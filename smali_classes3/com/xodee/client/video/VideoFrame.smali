.class public Lcom/xodee/client/video/VideoFrame;
.super Ljava/lang/Object;
.source "VideoFrame.java"


# instance fields
.field private buffer:Lcom/xodee/client/video/VideoFrameBuffer;

.field private height:I

.field private rotation:I

.field private timestampNs:J

.field private width:I


# direct methods
.method public constructor <init>(IIJILcom/xodee/client/video/VideoFrameBuffer;)V
    .locals 0

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 19
    iput p1, p0, Lcom/xodee/client/video/VideoFrame;->width:I

    .line 20
    iput p2, p0, Lcom/xodee/client/video/VideoFrame;->height:I

    .line 21
    iput-wide p3, p0, Lcom/xodee/client/video/VideoFrame;->timestampNs:J

    .line 22
    iput p5, p0, Lcom/xodee/client/video/VideoFrame;->rotation:I

    .line 23
    iput-object p6, p0, Lcom/xodee/client/video/VideoFrame;->buffer:Lcom/xodee/client/video/VideoFrameBuffer;

    return-void
.end method

.method public constructor <init>(Lorg/amazon/chime/webrtc/VideoFrame;)V
    .locals 2

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 27
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getRotatedWidth()I

    move-result v0

    iput v0, p0, Lcom/xodee/client/video/VideoFrame;->width:I

    .line 28
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getRotatedHeight()I

    move-result v0

    iput v0, p0, Lcom/xodee/client/video/VideoFrame;->height:I

    .line 29
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getTimestampNs()J

    move-result-wide v0

    iput-wide v0, p0, Lcom/xodee/client/video/VideoFrame;->timestampNs:J

    .line 30
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getRotation()I

    move-result v0

    iput v0, p0, Lcom/xodee/client/video/VideoFrame;->rotation:I

    .line 32
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getBuffer()Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    move-result-object v0

    instance-of v0, v0, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;

    if-eqz v0, :cond_0

    .line 33
    new-instance v0, Lcom/xodee/client/video/VideoFrameTextureBufferAdapter$WebRTCToMedia;

    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getBuffer()Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    move-result-object p1

    check-cast p1, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;

    invoke-direct {v0, p1}, Lcom/xodee/client/video/VideoFrameTextureBufferAdapter$WebRTCToMedia;-><init>(Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;)V

    iput-object v0, p0, Lcom/xodee/client/video/VideoFrame;->buffer:Lcom/xodee/client/video/VideoFrameBuffer;

    goto :goto_0

    .line 34
    :cond_0
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getBuffer()Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    move-result-object v0

    instance-of v0, v0, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    if-eqz v0, :cond_1

    .line 35
    new-instance v0, Lcom/xodee/client/video/VideoFrameI420BufferAdapter$WebRTCToMedia;

    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getBuffer()Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    move-result-object p1

    check-cast p1, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    invoke-direct {v0, p1}, Lcom/xodee/client/video/VideoFrameI420BufferAdapter$WebRTCToMedia;-><init>(Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;)V

    iput-object v0, p0, Lcom/xodee/client/video/VideoFrame;->buffer:Lcom/xodee/client/video/VideoFrameBuffer;

    goto :goto_0

    .line 37
    :cond_1
    new-instance v0, Lcom/xodee/client/video/VideoFrameBufferAdapter$WebRTCToMedia;

    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->getBuffer()Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    move-result-object p1

    invoke-direct {v0, p1}, Lcom/xodee/client/video/VideoFrameBufferAdapter$WebRTCToMedia;-><init>(Lorg/amazon/chime/webrtc/VideoFrame$Buffer;)V

    iput-object v0, p0, Lcom/xodee/client/video/VideoFrame;->buffer:Lcom/xodee/client/video/VideoFrameBuffer;

    :goto_0
    return-void
.end method


# virtual methods
.method public getBuffer()Lcom/xodee/client/video/VideoFrameBuffer;
    .locals 1

    .line 58
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrame;->buffer:Lcom/xodee/client/video/VideoFrameBuffer;

    return-object v0
.end method

.method public getHeight()I
    .locals 1

    .line 46
    iget v0, p0, Lcom/xodee/client/video/VideoFrame;->height:I

    return v0
.end method

.method public getRotation()I
    .locals 1

    .line 54
    iget v0, p0, Lcom/xodee/client/video/VideoFrame;->rotation:I

    return v0
.end method

.method public getTimestampNs()J
    .locals 2

    .line 50
    iget-wide v0, p0, Lcom/xodee/client/video/VideoFrame;->timestampNs:J

    return-wide v0
.end method

.method public getWidth()I
    .locals 1

    .line 42
    iget v0, p0, Lcom/xodee/client/video/VideoFrame;->width:I

    return v0
.end method

.method toWebRTCVideoFrame(Landroid/os/Handler;Lorg/amazon/chime/webrtc/YuvConverter;)Lorg/amazon/chime/webrtc/VideoFrame;
    .locals 11

    .line 63
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrame;->buffer:Lcom/xodee/client/video/VideoFrameBuffer;

    instance-of v1, v0, Lcom/xodee/client/video/VideoFrameTextureBuffer;

    if-eqz v1, :cond_1

    .line 64
    check-cast v0, Lcom/xodee/client/video/VideoFrameTextureBuffer;

    .line 66
    sget-object v1, Lcom/xodee/client/video/VideoFrame$1;->$SwitchMap$com$xodee$client$video$VideoFrameTextureBuffer$Type:[I

    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameTextureBuffer;->getType()Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    move-result-object v2

    invoke-virtual {v2}, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->ordinal()I

    move-result v2

    aget v1, v1, v2

    const/4 v2, 0x1

    if-eq v1, v2, :cond_0

    .line 72
    sget-object v1, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;->RGB:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;

    goto :goto_0

    .line 68
    :cond_0
    sget-object v1, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;->OES:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;

    :goto_0
    move-object v5, v1

    .line 75
    new-instance v1, Lorg/amazon/chime/webrtc/TextureBufferImpl;

    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameTextureBuffer;->getWidth()I

    move-result v3

    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameTextureBuffer;->getHeight()I

    move-result v4

    .line 76
    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameTextureBuffer;->getTextureId()I

    move-result v6

    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameTextureBuffer;->getTransformMatrix()Landroid/graphics/Matrix;

    move-result-object v7

    invoke-virtual {v0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    new-instance v10, Lcom/xodee/client/video/VideoFrame$$ExternalSyntheticLambda1;

    invoke-direct {v10, v0}, Lcom/xodee/client/video/VideoFrame$$ExternalSyntheticLambda1;-><init>(Lcom/xodee/client/video/VideoFrameTextureBuffer;)V

    move-object v2, v1

    move-object v8, p1

    move-object v9, p2

    invoke-direct/range {v2 .. v10}, Lorg/amazon/chime/webrtc/TextureBufferImpl;-><init>(IILorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;ILandroid/graphics/Matrix;Landroid/os/Handler;Lorg/amazon/chime/webrtc/YuvConverter;Ljava/lang/Runnable;)V

    goto :goto_1

    .line 78
    :cond_1
    instance-of p1, v0, Lcom/xodee/client/video/VideoFrameI420Buffer;

    if-eqz p1, :cond_2

    .line 79
    check-cast v0, Lcom/xodee/client/video/VideoFrameI420Buffer;

    .line 80
    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameI420Buffer;->getWidth()I

    move-result v1

    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameI420Buffer;->getHeight()I

    move-result v2

    .line 81
    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameI420Buffer;->getDataY()Ljava/nio/ByteBuffer;

    move-result-object v3

    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameI420Buffer;->getStrideY()I

    move-result v4

    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameI420Buffer;->getDataU()Ljava/nio/ByteBuffer;

    move-result-object v5

    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameI420Buffer;->getStrideU()I

    move-result v6

    .line 82
    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameI420Buffer;->getDataV()Ljava/nio/ByteBuffer;

    move-result-object v7

    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameI420Buffer;->getStrideV()I

    move-result v8

    invoke-virtual {v0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    new-instance v9, Lcom/xodee/client/video/VideoFrame$$ExternalSyntheticLambda0;

    invoke-direct {v9, v0}, Lcom/xodee/client/video/VideoFrame$$ExternalSyntheticLambda0;-><init>(Lcom/xodee/client/video/VideoFrameI420Buffer;)V

    .line 80
    invoke-static/range {v1 .. v9}, Lorg/amazon/chime/webrtc/JavaI420Buffer;->wrap(IILjava/nio/ByteBuffer;ILjava/nio/ByteBuffer;ILjava/nio/ByteBuffer;ILjava/lang/Runnable;)Lorg/amazon/chime/webrtc/JavaI420Buffer;

    move-result-object v1

    goto :goto_1

    .line 83
    :cond_2
    instance-of p1, v0, Lcom/xodee/client/video/VideoFrameRGBABuffer;

    if-eqz p1, :cond_3

    .line 84
    check-cast v0, Lcom/xodee/client/video/VideoFrameRGBABuffer;

    .line 85
    new-instance v1, Lcom/xodee/client/video/VideoFrameRGBABufferAdapter$MediaToWebRTC;

    invoke-direct {v1, v0}, Lcom/xodee/client/video/VideoFrameRGBABufferAdapter$MediaToWebRTC;-><init>(Lcom/xodee/client/video/VideoFrameRGBABuffer;)V

    .line 90
    :goto_1
    new-instance p1, Lorg/amazon/chime/webrtc/VideoFrame;

    iget p2, p0, Lcom/xodee/client/video/VideoFrame;->rotation:I

    iget-wide v2, p0, Lcom/xodee/client/video/VideoFrame;->timestampNs:J

    invoke-direct {p1, v1, p2, v2, v3}, Lorg/amazon/chime/webrtc/VideoFrame;-><init>(Lorg/amazon/chime/webrtc/VideoFrame$Buffer;IJ)V

    return-object p1

    .line 87
    :cond_3
    new-instance p1, Ljava/security/InvalidParameterException;

    const-string p2, "MediaSDK only supports texture, I420, and RGBA video frame buffers"

    invoke-direct {p1, p2}, Ljava/security/InvalidParameterException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
