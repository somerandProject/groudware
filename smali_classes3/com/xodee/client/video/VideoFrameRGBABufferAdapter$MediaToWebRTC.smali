.class public Lcom/xodee/client/video/VideoFrameRGBABufferAdapter$MediaToWebRTC;
.super Ljava/lang/Object;
.source "VideoFrameRGBABufferAdapter.java"

# interfaces
.implements Lorg/amazon/chime/webrtc/VideoFrame$Buffer;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/xodee/client/video/VideoFrameRGBABufferAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "MediaToWebRTC"
.end annotation


# instance fields
.field private rgbaBuffer:Lcom/xodee/client/video/VideoFrameRGBABuffer;


# direct methods
.method constructor <init>(Lcom/xodee/client/video/VideoFrameRGBABuffer;)V
    .locals 0

    .line 10
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 11
    iput-object p1, p0, Lcom/xodee/client/video/VideoFrameRGBABufferAdapter$MediaToWebRTC;->rgbaBuffer:Lcom/xodee/client/video/VideoFrameRGBABuffer;

    return-void
.end method


# virtual methods
.method public cropAndScale(IIIIII)Lorg/amazon/chime/webrtc/VideoFrame$Buffer;
    .locals 8

    .line 48
    invoke-virtual {p0}, Lcom/xodee/client/video/VideoFrameRGBABufferAdapter$MediaToWebRTC;->toI420()Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    move-result-object v7

    move-object v0, v7

    move v1, p1

    move v2, p2

    move v3, p3

    move v4, p4

    move v5, p5

    move v6, p6

    .line 49
    invoke-interface/range {v0 .. v6}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->cropAndScale(IIIIII)Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    move-result-object p1

    .line 50
    invoke-interface {v7}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->release()V

    return-object p1
.end method

.method public getHeight()I
    .locals 1

    .line 21
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameRGBABufferAdapter$MediaToWebRTC;->rgbaBuffer:Lcom/xodee/client/video/VideoFrameRGBABuffer;

    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameRGBABuffer;->getHeight()I

    move-result v0

    return v0
.end method

.method public getWidth()I
    .locals 1

    .line 16
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameRGBABufferAdapter$MediaToWebRTC;->rgbaBuffer:Lcom/xodee/client/video/VideoFrameRGBABuffer;

    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameRGBABuffer;->getWidth()I

    move-result v0

    return v0
.end method

.method public release()V
    .locals 1

    .line 42
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameRGBABufferAdapter$MediaToWebRTC;->rgbaBuffer:Lcom/xodee/client/video/VideoFrameRGBABuffer;

    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameRGBABuffer;->release()V

    return-void
.end method

.method public retain()V
    .locals 1

    .line 37
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameRGBABufferAdapter$MediaToWebRTC;->rgbaBuffer:Lcom/xodee/client/video/VideoFrameRGBABuffer;

    invoke-interface {v0}, Lcom/xodee/client/video/VideoFrameRGBABuffer;->retain()V

    return-void
.end method

.method public toI420()Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;
    .locals 12

    .line 26
    invoke-virtual {p0}, Lcom/xodee/client/video/VideoFrameRGBABufferAdapter$MediaToWebRTC;->getWidth()I

    move-result v0

    invoke-virtual {p0}, Lcom/xodee/client/video/VideoFrameRGBABufferAdapter$MediaToWebRTC;->getHeight()I

    move-result v1

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/JavaI420Buffer;->allocate(II)Lorg/amazon/chime/webrtc/JavaI420Buffer;

    move-result-object v0

    .line 27
    iget-object v1, p0, Lcom/xodee/client/video/VideoFrameRGBABufferAdapter$MediaToWebRTC;->rgbaBuffer:Lcom/xodee/client/video/VideoFrameRGBABuffer;

    invoke-interface {v1}, Lcom/xodee/client/video/VideoFrameRGBABuffer;->getData()Ljava/nio/ByteBuffer;

    move-result-object v2

    iget-object v1, p0, Lcom/xodee/client/video/VideoFrameRGBABufferAdapter$MediaToWebRTC;->rgbaBuffer:Lcom/xodee/client/video/VideoFrameRGBABuffer;

    invoke-interface {v1}, Lcom/xodee/client/video/VideoFrameRGBABuffer;->getStride()I

    move-result v3

    .line 28
    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/JavaI420Buffer;->getDataY()Ljava/nio/ByteBuffer;

    move-result-object v4

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/JavaI420Buffer;->getStrideY()I

    move-result v5

    .line 29
    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/JavaI420Buffer;->getDataU()Ljava/nio/ByteBuffer;

    move-result-object v6

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/JavaI420Buffer;->getStrideU()I

    move-result v7

    .line 30
    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/JavaI420Buffer;->getDataV()Ljava/nio/ByteBuffer;

    move-result-object v8

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/JavaI420Buffer;->getStrideV()I

    move-result v9

    .line 31
    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/JavaI420Buffer;->getWidth()I

    move-result v10

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/JavaI420Buffer;->getHeight()I

    move-result v11

    .line 27
    invoke-static/range {v2 .. v11}, Lcom/xodee/client/video/YuvUtil;->ABGRToI420(Ljava/nio/ByteBuffer;ILjava/nio/ByteBuffer;ILjava/nio/ByteBuffer;ILjava/nio/ByteBuffer;III)V

    return-object v0
.end method
