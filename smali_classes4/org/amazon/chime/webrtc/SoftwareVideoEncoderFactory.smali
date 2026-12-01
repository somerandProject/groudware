.class public Lorg/amazon/chime/webrtc/SoftwareVideoEncoderFactory;
.super Ljava/lang/Object;
.source "SoftwareVideoEncoderFactory.java"

# interfaces
.implements Lorg/amazon/chime/webrtc/VideoEncoderFactory;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method static supportedCodecs()[Lorg/amazon/chime/webrtc/VideoCodecInfo;
    .locals 4

    .line 38
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 40
    new-instance v1, Lorg/amazon/chime/webrtc/VideoCodecInfo;

    new-instance v2, Ljava/util/HashMap;

    invoke-direct {v2}, Ljava/util/HashMap;-><init>()V

    const-string v3, "VP8"

    invoke-direct {v1, v3, v2}, Lorg/amazon/chime/webrtc/VideoCodecInfo;-><init>(Ljava/lang/String;Ljava/util/Map;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 41
    invoke-static {}, Lorg/amazon/chime/webrtc/LibvpxVp9Encoder;->nativeIsSupported()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 42
    new-instance v1, Lorg/amazon/chime/webrtc/VideoCodecInfo;

    new-instance v2, Ljava/util/HashMap;

    invoke-direct {v2}, Ljava/util/HashMap;-><init>()V

    const-string v3, "VP9"

    invoke-direct {v1, v3, v2}, Lorg/amazon/chime/webrtc/VideoCodecInfo;-><init>(Ljava/lang/String;Ljava/util/Map;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 45
    :cond_0
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v1

    new-array v1, v1, [Lorg/amazon/chime/webrtc/VideoCodecInfo;

    invoke-interface {v0, v1}, Ljava/util/List;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lorg/amazon/chime/webrtc/VideoCodecInfo;

    return-object v0
.end method


# virtual methods
.method public createEncoder(Lorg/amazon/chime/webrtc/VideoCodecInfo;)Lorg/amazon/chime/webrtc/VideoEncoder;
    .locals 2

    .line 22
    iget-object v0, p1, Lorg/amazon/chime/webrtc/VideoCodecInfo;->name:Ljava/lang/String;

    const-string v1, "VP8"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 23
    new-instance p1, Lorg/amazon/chime/webrtc/LibvpxVp8Encoder;

    invoke-direct {p1}, Lorg/amazon/chime/webrtc/LibvpxVp8Encoder;-><init>()V

    return-object p1

    .line 25
    :cond_0
    iget-object p1, p1, Lorg/amazon/chime/webrtc/VideoCodecInfo;->name:Ljava/lang/String;

    const-string v0, "VP9"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_1

    invoke-static {}, Lorg/amazon/chime/webrtc/LibvpxVp9Encoder;->nativeIsSupported()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 26
    new-instance p1, Lorg/amazon/chime/webrtc/LibvpxVp9Encoder;

    invoke-direct {p1}, Lorg/amazon/chime/webrtc/LibvpxVp9Encoder;-><init>()V

    return-object p1

    :cond_1
    const/4 p1, 0x0

    return-object p1
.end method

.method public synthetic getEncoderSelector()Lorg/amazon/chime/webrtc/VideoEncoderFactory$VideoEncoderSelector;
    .locals 1

    invoke-static {p0}, Lorg/amazon/chime/webrtc/VideoEncoderFactory$-CC;->$default$getEncoderSelector(Lorg/amazon/chime/webrtc/VideoEncoderFactory;)Lorg/amazon/chime/webrtc/VideoEncoderFactory$VideoEncoderSelector;

    move-result-object v0

    return-object v0
.end method

.method public synthetic getImplementations()[Lorg/amazon/chime/webrtc/VideoCodecInfo;
    .locals 1

    invoke-static {p0}, Lorg/amazon/chime/webrtc/VideoEncoderFactory$-CC;->$default$getImplementations(Lorg/amazon/chime/webrtc/VideoEncoderFactory;)[Lorg/amazon/chime/webrtc/VideoCodecInfo;

    move-result-object v0

    return-object v0
.end method

.method public getSupportedCodecs()[Lorg/amazon/chime/webrtc/VideoCodecInfo;
    .locals 1

    .line 34
    invoke-static {}, Lorg/amazon/chime/webrtc/SoftwareVideoEncoderFactory;->supportedCodecs()[Lorg/amazon/chime/webrtc/VideoCodecInfo;

    move-result-object v0

    return-object v0
.end method
