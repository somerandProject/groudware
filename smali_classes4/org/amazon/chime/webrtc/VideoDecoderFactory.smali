.class public interface abstract Lorg/amazon/chime/webrtc/VideoDecoderFactory;
.super Ljava/lang/Object;
.source "VideoDecoderFactory.java"


# virtual methods
.method public abstract createDecoder(Ljava/lang/String;)Lorg/amazon/chime/webrtc/VideoDecoder;
    .annotation runtime Ljava/lang/Deprecated;
    .end annotation
.end method

.method public abstract createDecoder(Lorg/amazon/chime/webrtc/VideoCodecInfo;)Lorg/amazon/chime/webrtc/VideoDecoder;
.end method

.method public abstract getSupportedCodecs()[Lorg/amazon/chime/webrtc/VideoCodecInfo;
.end method
