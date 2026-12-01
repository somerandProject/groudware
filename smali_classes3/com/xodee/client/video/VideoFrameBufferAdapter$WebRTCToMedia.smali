.class Lcom/xodee/client/video/VideoFrameBufferAdapter$WebRTCToMedia;
.super Ljava/lang/Object;
.source "VideoFrameBufferAdapter.java"

# interfaces
.implements Lcom/xodee/client/video/VideoFrameBuffer;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/xodee/client/video/VideoFrameBufferAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x8
    name = "WebRTCToMedia"
.end annotation


# instance fields
.field private buffer:Lorg/amazon/chime/webrtc/VideoFrame$Buffer;


# direct methods
.method constructor <init>(Lorg/amazon/chime/webrtc/VideoFrame$Buffer;)V
    .locals 0

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 8
    iput-object p1, p0, Lcom/xodee/client/video/VideoFrameBufferAdapter$WebRTCToMedia;->buffer:Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    return-void
.end method


# virtual methods
.method public getHeight()I
    .locals 1

    .line 18
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameBufferAdapter$WebRTCToMedia;->buffer:Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$Buffer;->getHeight()I

    move-result v0

    return v0
.end method

.method public getWidth()I
    .locals 1

    .line 13
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameBufferAdapter$WebRTCToMedia;->buffer:Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$Buffer;->getWidth()I

    move-result v0

    return v0
.end method

.method public release()V
    .locals 1

    .line 28
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameBufferAdapter$WebRTCToMedia;->buffer:Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$Buffer;->release()V

    return-void
.end method

.method public retain()V
    .locals 1

    .line 23
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameBufferAdapter$WebRTCToMedia;->buffer:Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$Buffer;->retain()V

    return-void
.end method
