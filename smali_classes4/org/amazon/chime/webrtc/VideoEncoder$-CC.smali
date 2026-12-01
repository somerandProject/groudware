.class public final synthetic Lorg/amazon/chime/webrtc/VideoEncoder$-CC;
.super Ljava/lang/Object;
.source "VideoEncoder.java"


# direct methods
.method public static $default$createNativeVideoEncoder(Lorg/amazon/chime/webrtc/VideoEncoder;)J
    .locals 2
    .param p0, "_this"    # Lorg/amazon/chime/webrtc/VideoEncoder;

    .line 0
    const-wide/16 v0, 0x0

    return-wide v0
.end method

.method public static $default$getResolutionBitrateLimits(Lorg/amazon/chime/webrtc/VideoEncoder;)[Lorg/amazon/chime/webrtc/VideoEncoder$ResolutionBitrateLimits;
    .locals 1
    .param p0, "_this"    # Lorg/amazon/chime/webrtc/VideoEncoder;

    .line 0
    const/4 v0, 0x0

    new-array v0, v0, [Lorg/amazon/chime/webrtc/VideoEncoder$ResolutionBitrateLimits;

    return-object v0
.end method

.method public static $default$isHardwareEncoder(Lorg/amazon/chime/webrtc/VideoEncoder;)Z
    .locals 1
    .param p0, "_this"    # Lorg/amazon/chime/webrtc/VideoEncoder;

    .line 0
    const/4 v0, 0x1

    return v0
.end method
