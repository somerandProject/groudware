.class public interface abstract Lorg/amazon/chime/webrtc/VideoDecoder;
.super Ljava/lang/Object;
.source "VideoDecoder.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lorg/amazon/chime/webrtc/VideoDecoder$Callback;,
        Lorg/amazon/chime/webrtc/VideoDecoder$DecodeInfo;,
        Lorg/amazon/chime/webrtc/VideoDecoder$Settings;
    }
.end annotation


# virtual methods
.method public abstract createNativeVideoDecoder()J
.end method

.method public abstract decode(Lorg/amazon/chime/webrtc/EncodedImage;Lorg/amazon/chime/webrtc/VideoDecoder$DecodeInfo;)Lorg/amazon/chime/webrtc/VideoCodecStatus;
.end method

.method public abstract getImplementationName()Ljava/lang/String;
.end method

.method public abstract getPrefersLateDecoding()Z
.end method

.method public abstract initDecode(Lorg/amazon/chime/webrtc/VideoDecoder$Settings;Lorg/amazon/chime/webrtc/VideoDecoder$Callback;)Lorg/amazon/chime/webrtc/VideoCodecStatus;
.end method

.method public abstract release()Lorg/amazon/chime/webrtc/VideoCodecStatus;
.end method
