.class public interface abstract Lorg/amazon/chime/webrtc/VideoEncoderFactory;
.super Ljava/lang/Object;
.source "VideoEncoderFactory.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lorg/amazon/chime/webrtc/VideoEncoderFactory$VideoEncoderSelector;
    }
.end annotation


# virtual methods
.method public abstract createEncoder(Lorg/amazon/chime/webrtc/VideoCodecInfo;)Lorg/amazon/chime/webrtc/VideoEncoder;
.end method

.method public abstract getEncoderSelector()Lorg/amazon/chime/webrtc/VideoEncoderFactory$VideoEncoderSelector;
.end method

.method public abstract getImplementations()[Lorg/amazon/chime/webrtc/VideoCodecInfo;
.end method

.method public abstract getSupportedCodecs()[Lorg/amazon/chime/webrtc/VideoCodecInfo;
.end method
