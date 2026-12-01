.class public interface abstract Lorg/amazon/chime/webrtc/VideoEncoderFactory$VideoEncoderSelector;
.super Ljava/lang/Object;
.source "VideoEncoderFactory.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lorg/amazon/chime/webrtc/VideoEncoderFactory;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "VideoEncoderSelector"
.end annotation


# virtual methods
.method public abstract onAvailableBitrate(I)Lorg/amazon/chime/webrtc/VideoCodecInfo;
.end method

.method public abstract onCurrentEncoder(Lorg/amazon/chime/webrtc/VideoCodecInfo;)V
.end method

.method public abstract onEncoderBroken()Lorg/amazon/chime/webrtc/VideoCodecInfo;
.end method
