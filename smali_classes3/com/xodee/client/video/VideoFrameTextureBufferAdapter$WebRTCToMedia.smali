.class public Lcom/xodee/client/video/VideoFrameTextureBufferAdapter$WebRTCToMedia;
.super Ljava/lang/Object;
.source "VideoFrameTextureBufferAdapter.java"

# interfaces
.implements Lcom/xodee/client/video/VideoFrameTextureBuffer;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/xodee/client/video/VideoFrameTextureBufferAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "WebRTCToMedia"
.end annotation


# instance fields
.field private textureBuffer:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;


# direct methods
.method constructor <init>(Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;)V
    .locals 0

    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 14
    iput-object p1, p0, Lcom/xodee/client/video/VideoFrameTextureBufferAdapter$WebRTCToMedia;->textureBuffer:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;

    return-void
.end method


# virtual methods
.method public getHeight()I
    .locals 1

    .line 44
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameTextureBufferAdapter$WebRTCToMedia;->textureBuffer:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;->getHeight()I

    move-result v0

    return v0
.end method

.method public getTextureId()I
    .locals 1

    .line 29
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameTextureBufferAdapter$WebRTCToMedia;->textureBuffer:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;->getTextureId()I

    move-result v0

    return v0
.end method

.method public getTransformMatrix()Landroid/graphics/Matrix;
    .locals 1

    .line 34
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameTextureBufferAdapter$WebRTCToMedia;->textureBuffer:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;->getTransformMatrix()Landroid/graphics/Matrix;

    move-result-object v0

    return-object v0
.end method

.method public getType()Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;
    .locals 2

    .line 19
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameTextureBufferAdapter$WebRTCToMedia;->textureBuffer:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;->getType()Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;

    move-result-object v0

    sget-object v1, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;->OES:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;

    if-ne v0, v1, :cond_0

    .line 20
    sget-object v0, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->OES:Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    return-object v0

    .line 21
    :cond_0
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameTextureBufferAdapter$WebRTCToMedia;->textureBuffer:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;->getType()Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;

    move-result-object v0

    sget-object v1, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;->RGB:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer$Type;

    if-ne v0, v1, :cond_1

    .line 22
    sget-object v0, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->RGB:Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    return-object v0

    .line 24
    :cond_1
    sget-object v0, Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;->RGB:Lcom/xodee/client/video/VideoFrameTextureBuffer$Type;

    return-object v0
.end method

.method public getWidth()I
    .locals 1

    .line 39
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameTextureBufferAdapter$WebRTCToMedia;->textureBuffer:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;->getWidth()I

    move-result v0

    return v0
.end method

.method public release()V
    .locals 1

    .line 54
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameTextureBufferAdapter$WebRTCToMedia;->textureBuffer:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;->release()V

    return-void
.end method

.method public retain()V
    .locals 1

    .line 49
    iget-object v0, p0, Lcom/xodee/client/video/VideoFrameTextureBufferAdapter$WebRTCToMedia;->textureBuffer:Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoFrame$TextureBuffer;->retain()V

    return-void
.end method
