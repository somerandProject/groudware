.class public interface abstract Lorg/amazon/chime/webrtc/VideoEncoder;
.super Ljava/lang/Object;
.source "VideoEncoder.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lorg/amazon/chime/webrtc/VideoEncoder$Callback;,
        Lorg/amazon/chime/webrtc/VideoEncoder$ResolutionBitrateLimits;,
        Lorg/amazon/chime/webrtc/VideoEncoder$ScalingSettings;,
        Lorg/amazon/chime/webrtc/VideoEncoder$BitrateAllocation;,
        Lorg/amazon/chime/webrtc/VideoEncoder$CodecSpecificInfoH264;,
        Lorg/amazon/chime/webrtc/VideoEncoder$CodecSpecificInfoVP9;,
        Lorg/amazon/chime/webrtc/VideoEncoder$CodecSpecificInfoVP8;,
        Lorg/amazon/chime/webrtc/VideoEncoder$CodecSpecificInfo;,
        Lorg/amazon/chime/webrtc/VideoEncoder$EncodeInfo;,
        Lorg/amazon/chime/webrtc/VideoEncoder$Capabilities;,
        Lorg/amazon/chime/webrtc/VideoEncoder$Settings;
    }
.end annotation


# virtual methods
.method public abstract createNativeVideoEncoder()J
.end method

.method public abstract encode(Lorg/amazon/chime/webrtc/VideoFrame;Lorg/amazon/chime/webrtc/VideoEncoder$EncodeInfo;)Lorg/amazon/chime/webrtc/VideoCodecStatus;
.end method

.method public abstract getImplementationName()Ljava/lang/String;
.end method

.method public abstract getResolutionBitrateLimits()[Lorg/amazon/chime/webrtc/VideoEncoder$ResolutionBitrateLimits;
.end method

.method public abstract getScalingSettings()Lorg/amazon/chime/webrtc/VideoEncoder$ScalingSettings;
.end method

.method public abstract initEncode(Lorg/amazon/chime/webrtc/VideoEncoder$Settings;Lorg/amazon/chime/webrtc/VideoEncoder$Callback;)Lorg/amazon/chime/webrtc/VideoCodecStatus;
.end method

.method public abstract isHardwareEncoder()Z
.end method

.method public abstract release()Lorg/amazon/chime/webrtc/VideoCodecStatus;
.end method

.method public abstract setRateAllocation(Lorg/amazon/chime/webrtc/VideoEncoder$BitrateAllocation;I)Lorg/amazon/chime/webrtc/VideoCodecStatus;
.end method
