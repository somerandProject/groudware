.class public Lcom/xodee/client/video/VideoFrameI420BufferAdapter$WebRTCToMedia;
.super Ljava/lang/Object;
.source "VideoFrameI420BufferAdapter.java"

# interfaces
.implements Lcom/xodee/client/video/VideoFrameI420Buffer;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/xodee/client/video/VideoFrameI420BufferAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "WebRTCToMedia"
.end annotation


# instance fields
.field private i420Buffer:Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;


# direct methods
.method constructor <init>(Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;)V
    .locals 0

    .line 9
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 10
    iput-object p1, p0, Lcom/xodee/client/video/VideoFrameI420BufferAdapter$WebRTCToMedia;->i420Buffer:Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    return-void
.end method


# virtual methods
.method public getDataU()Ljava/nio/ByteBuffer;
    .locals 1

    .line 20
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameI420BufferAdapter$WebRTCToMedia;->i420Buffer:Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getDataU()Ljava/nio/ByteBuffer;

    move-result-object v0

    return-object v0
.end method

.method public getDataV()Ljava/nio/ByteBuffer;
    .locals 1

    .line 25
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameI420BufferAdapter$WebRTCToMedia;->i420Buffer:Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getDataV()Ljava/nio/ByteBuffer;

    move-result-object v0

    return-object v0
.end method

.method public getDataY()Ljava/nio/ByteBuffer;
    .locals 1

    .line 15
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameI420BufferAdapter$WebRTCToMedia;->i420Buffer:Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getDataY()Ljava/nio/ByteBuffer;

    move-result-object v0

    return-object v0
.end method

.method public getHeight()I
    .locals 1

    .line 50
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameI420BufferAdapter$WebRTCToMedia;->i420Buffer:Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getHeight()I

    move-result v0

    return v0
.end method

.method public getStrideU()I
    .locals 1

    .line 35
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameI420BufferAdapter$WebRTCToMedia;->i420Buffer:Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getStrideU()I

    move-result v0

    return v0
.end method

.method public getStrideV()I
    .locals 1

    .line 40
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameI420BufferAdapter$WebRTCToMedia;->i420Buffer:Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getStrideV()I

    move-result v0

    return v0
.end method

.method public getStrideY()I
    .locals 1

    .line 30
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameI420BufferAdapter$WebRTCToMedia;->i420Buffer:Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getStrideY()I

    move-result v0

    return v0
.end method

.method public getWidth()I
    .locals 1

    .line 45
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameI420BufferAdapter$WebRTCToMedia;->i420Buffer:Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->getWidth()I

    move-result v0

    return v0
.end method

.method public release()V
    .locals 1

    .line 60
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameI420BufferAdapter$WebRTCToMedia;->i420Buffer:Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->release()V

    return-void
.end method

.method public retain()V
    .locals 1

    .line 55
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameI420BufferAdapter$WebRTCToMedia;->i420Buffer:Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$I420Buffer;->retain()V

    return-void
.end method
