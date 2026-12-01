.class public final synthetic Lorg/amazon/chime/webrtc/VideoEncoderFactory$-CC;
.super Ljava/lang/Object;
.source "VideoEncoderFactory.java"


# direct methods
.method public static $default$getEncoderSelector(Lorg/amazon/chime/webrtc/VideoEncoderFactory;)Lorg/amazon/chime/webrtc/VideoEncoderFactory$VideoEncoderSelector;
    .locals 1
    .param p0, "_this"    # Lorg/amazon/chime/webrtc/VideoEncoderFactory;

    .line 0
    const/4 v0, 0x0

    return-object v0
.end method

.method public static $default$getImplementations(Lorg/amazon/chime/webrtc/VideoEncoderFactory;)[Lorg/amazon/chime/webrtc/VideoCodecInfo;
    .locals 1
    .param p0, "_this"    # Lorg/amazon/chime/webrtc/VideoEncoderFactory;

    .line 51
    invoke-interface {p0}, Lorg/amazon/chime/webrtc/VideoEncoderFactory;->getSupportedCodecs()[Lorg/amazon/chime/webrtc/VideoCodecInfo;

    move-result-object v0

    return-object v0
.end method
