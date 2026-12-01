.class public abstract Lorg/amazon/chime/webrtc/WrappedNativeVideoDecoder;
.super Ljava/lang/Object;
.source "WrappedNativeVideoDecoder.java"

# interfaces
.implements Lorg/amazon/chime/webrtc/VideoDecoder;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public abstract createNativeVideoDecoder()J
.end method

.method public final decode(Lorg/amazon/chime/webrtc/EncodedImage;Lorg/amazon/chime/webrtc/VideoDecoder$DecodeInfo;)Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 0

    .line 31
    new-instance p1, Ljava/lang/UnsupportedOperationException;

    const-string p2, "Not implemented."

    invoke-direct {p1, p2}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public final getImplementationName()Ljava/lang/String;
    .locals 2

    .line 36
    new-instance v0, Ljava/lang/UnsupportedOperationException;

    const-string v1, "Not implemented."

    invoke-direct {v0, v1}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public synthetic getPrefersLateDecoding()Z
    .locals 1

    invoke-static {p0}, Lorg/amazon/chime/webrtc/VideoDecoder$-CC;->$default$getPrefersLateDecoding(Lorg/amazon/chime/webrtc/VideoDecoder;)Z

    move-result v0

    return v0
.end method

.method public final initDecode(Lorg/amazon/chime/webrtc/VideoDecoder$Settings;Lorg/amazon/chime/webrtc/VideoDecoder$Callback;)Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 0

    .line 21
    new-instance p1, Ljava/lang/UnsupportedOperationException;

    const-string p2, "Not implemented."

    invoke-direct {p1, p2}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public final release()Lorg/amazon/chime/webrtc/VideoCodecStatus;
    .locals 2

    .line 26
    new-instance v0, Ljava/lang/UnsupportedOperationException;

    const-string v1, "Not implemented."

    invoke-direct {v0, v1}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw v0
.end method
