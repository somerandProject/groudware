.class public final synthetic Lorg/amazon/chime/webrtc/VideoProcessor$-CC;
.super Ljava/lang/Object;
.source "VideoProcessor.java"


# direct methods
.method public static $default$onFrameCaptured(Lorg/amazon/chime/webrtc/VideoProcessor;Lorg/amazon/chime/webrtc/VideoFrame;Lorg/amazon/chime/webrtc/VideoProcessor$FrameAdaptationParameters;)V
    .locals 0
    .param p0, "_this"    # Lorg/amazon/chime/webrtc/VideoProcessor;

    .line 48
    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/VideoProcessor$-CC;->applyFrameAdaptationParameters(Lorg/amazon/chime/webrtc/VideoFrame;Lorg/amazon/chime/webrtc/VideoProcessor$FrameAdaptationParameters;)Lorg/amazon/chime/webrtc/VideoFrame;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 50
    invoke-interface {p0, p1}, Lorg/amazon/chime/webrtc/VideoProcessor;->onFrameCaptured(Lorg/amazon/chime/webrtc/VideoFrame;)V

    .line 51
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoFrame;->release()V

    :cond_0
    return-void
.end method

.method public static applyFrameAdaptationParameters(Lorg/amazon/chime/webrtc/VideoFrame;Lorg/amazon/chime/webrtc/VideoProcessor$FrameAdaptationParameters;)Lorg/amazon/chime/webrtc/VideoFrame;
    .locals 7

    .line 67
    iget-boolean v0, p1, Lorg/amazon/chime/webrtc/VideoProcessor$FrameAdaptationParameters;->drop:Z

    if-eqz v0, :cond_0

    const/4 p0, 0x0

    return-object p0

    .line 72
    :cond_0
    invoke-virtual {p0}, Lorg/amazon/chime/webrtc/VideoFrame;->getBuffer()Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    move-result-object v0

    iget v1, p1, Lorg/amazon/chime/webrtc/VideoProcessor$FrameAdaptationParameters;->cropX:I

    iget v2, p1, Lorg/amazon/chime/webrtc/VideoProcessor$FrameAdaptationParameters;->cropY:I

    iget v3, p1, Lorg/amazon/chime/webrtc/VideoProcessor$FrameAdaptationParameters;->cropWidth:I

    iget v4, p1, Lorg/amazon/chime/webrtc/VideoProcessor$FrameAdaptationParameters;->cropHeight:I

    iget v5, p1, Lorg/amazon/chime/webrtc/VideoProcessor$FrameAdaptationParameters;->scaleWidth:I

    iget v6, p1, Lorg/amazon/chime/webrtc/VideoProcessor$FrameAdaptationParameters;->scaleHeight:I

    invoke-interface/range {v0 .. v6}, Lorg/amazon/chime/webrtc/VideoFrame$Buffer;->cropAndScale(IIIIII)Lorg/amazon/chime/webrtc/VideoFrame$Buffer;

    move-result-object v0

    .line 74
    new-instance v1, Lorg/amazon/chime/webrtc/VideoFrame;

    invoke-virtual {p0}, Lorg/amazon/chime/webrtc/VideoFrame;->getRotation()I

    move-result p0

    iget-wide v2, p1, Lorg/amazon/chime/webrtc/VideoProcessor$FrameAdaptationParameters;->timestampNs:J

    invoke-direct {v1, v0, p0, v2, v3}, Lorg/amazon/chime/webrtc/VideoFrame;-><init>(Lorg/amazon/chime/webrtc/VideoFrame$Buffer;IJ)V

    return-object v1
.end method
