.class Lorg/amazon/chime/webrtc/MediaCodecVideoDecoderFactory;
.super Ljava/lang/Object;
.source "MediaCodecVideoDecoderFactory.java"

# interfaces
.implements Lorg/amazon/chime/webrtc/VideoDecoderFactory;


# static fields
.field private static final TAG:Ljava/lang/String; = "MediaCodecVideoDecoderFactory"


# instance fields
.field private final codecAllowedPredicate:Lorg/amazon/chime/webrtc/Predicate;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lorg/amazon/chime/webrtc/Predicate<",
            "Landroid/media/MediaCodecInfo;",
            ">;"
        }
    .end annotation
.end field

.field private final sharedContext:Lorg/amazon/chime/webrtc/EglBase$Context;


# direct methods
.method public constructor <init>(Lorg/amazon/chime/webrtc/EglBase$Context;Lorg/amazon/chime/webrtc/Predicate;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lorg/amazon/chime/webrtc/EglBase$Context;",
            "Lorg/amazon/chime/webrtc/Predicate<",
            "Landroid/media/MediaCodecInfo;",
            ">;)V"
        }
    .end annotation

    .line 41
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 42
    iput-object p1, p0, Lorg/amazon/chime/webrtc/MediaCodecVideoDecoderFactory;->sharedContext:Lorg/amazon/chime/webrtc/EglBase$Context;

    .line 43
    iput-object p2, p0, Lorg/amazon/chime/webrtc/MediaCodecVideoDecoderFactory;->codecAllowedPredicate:Lorg/amazon/chime/webrtc/Predicate;

    return-void
.end method

.method private findCodecForType(Lorg/amazon/chime/webrtc/VideoCodecMimeType;)Landroid/media/MediaCodecInfo;
    .locals 5

    .line 87
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/4 v1, 0x0

    const/16 v2, 0x13

    if-ge v0, v2, :cond_0

    return-object v1

    :cond_0
    const/4 v0, 0x0

    .line 91
    :goto_0
    invoke-static {}, Landroid/media/MediaCodecList;->getCodecCount()I

    move-result v2

    if-ge v0, v2, :cond_3

    .line 94
    :try_start_0
    invoke-static {v0}, Landroid/media/MediaCodecList;->getCodecInfoAt(I)Landroid/media/MediaCodecInfo;

    move-result-object v2
    :try_end_0
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_1

    :catch_0
    move-exception v2

    const-string v3, "MediaCodecVideoDecoderFactory"

    const-string v4, "Cannot retrieve decoder codec info"

    .line 96
    invoke-static {v3, v4, v2}, Lorg/amazon/chime/webrtc/Logging;->e(Ljava/lang/String;Ljava/lang/String;Ljava/lang/Throwable;)V

    move-object v2, v1

    :goto_1
    if-eqz v2, :cond_2

    .line 99
    invoke-virtual {v2}, Landroid/media/MediaCodecInfo;->isEncoder()Z

    move-result v3

    if-eqz v3, :cond_1

    goto :goto_2

    .line 103
    :cond_1
    invoke-direct {p0, v2, p1}, Lorg/amazon/chime/webrtc/MediaCodecVideoDecoderFactory;->isSupportedCodec(Landroid/media/MediaCodecInfo;Lorg/amazon/chime/webrtc/VideoCodecMimeType;)Z

    move-result v3

    if-eqz v3, :cond_2

    return-object v2

    :cond_2
    :goto_2
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_3
    return-object v1
.end method

.method private isCodecAllowed(Landroid/media/MediaCodecInfo;)Z
    .locals 1

    .line 127
    iget-object v0, p0, Lorg/amazon/chime/webrtc/MediaCodecVideoDecoderFactory;->codecAllowedPredicate:Lorg/amazon/chime/webrtc/Predicate;

    if-nez v0, :cond_0

    const/4 p1, 0x1

    return p1

    .line 130
    :cond_0
    invoke-interface {v0, p1}, Lorg/amazon/chime/webrtc/Predicate;->test(Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method private isH264HighProfileSupported(Landroid/media/MediaCodecInfo;)Z
    .locals 3

    .line 134
    invoke-virtual {p1}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object p1

    .line 136
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/4 v1, 0x1

    const/16 v2, 0x15

    if-lt v0, v2, :cond_0

    const-string v0, "OMX.qcom."

    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    return v1

    .line 140
    :cond_0
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x17

    if-lt v0, v2, :cond_1

    const-string v0, "OMX.Exynos."

    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_1

    return v1

    :cond_1
    const/4 p1, 0x0

    return p1
.end method

.method private isSupportedCodec(Landroid/media/MediaCodecInfo;Lorg/amazon/chime/webrtc/VideoCodecMimeType;)Z
    .locals 2

    .line 113
    invoke-virtual {p1}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    .line 114
    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/MediaCodecUtils;->codecSupportsType(Landroid/media/MediaCodecInfo;Lorg/amazon/chime/webrtc/VideoCodecMimeType;)Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 118
    :cond_0
    sget-object v0, Lorg/amazon/chime/webrtc/MediaCodecUtils;->DECODER_COLOR_FORMATS:[I

    .line 119
    invoke-virtual {p2}, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->mimeType()Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/media/MediaCodecInfo;->getCapabilitiesForType(Ljava/lang/String;)Landroid/media/MediaCodecInfo$CodecCapabilities;

    move-result-object p2

    .line 118
    invoke-static {v0, p2}, Lorg/amazon/chime/webrtc/MediaCodecUtils;->selectColorFormat([ILandroid/media/MediaCodecInfo$CodecCapabilities;)Ljava/lang/Integer;

    move-result-object p2

    if-nez p2, :cond_1

    return v1

    .line 123
    :cond_1
    invoke-direct {p0, p1}, Lorg/amazon/chime/webrtc/MediaCodecVideoDecoderFactory;->isCodecAllowed(Landroid/media/MediaCodecInfo;)Z

    move-result p1

    return p1
.end method


# virtual methods
.method public synthetic createDecoder(Ljava/lang/String;)Lorg/amazon/chime/webrtc/VideoDecoder;
    .locals 0

    invoke-static {p0, p1}, Lorg/amazon/chime/webrtc/VideoDecoderFactory$-CC;->$default$createDecoder(Lorg/amazon/chime/webrtc/VideoDecoderFactory;Ljava/lang/String;)Lorg/amazon/chime/webrtc/VideoDecoder;

    move-result-object p1

    return-object p1
.end method

.method public createDecoder(Lorg/amazon/chime/webrtc/VideoCodecInfo;)Lorg/amazon/chime/webrtc/VideoDecoder;
    .locals 7

    .line 49
    invoke-virtual {p1}, Lorg/amazon/chime/webrtc/VideoCodecInfo;->getName()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->valueOf(Ljava/lang/String;)Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    move-result-object v3

    .line 50
    invoke-direct {p0, v3}, Lorg/amazon/chime/webrtc/MediaCodecVideoDecoderFactory;->findCodecForType(Lorg/amazon/chime/webrtc/VideoCodecMimeType;)Landroid/media/MediaCodecInfo;

    move-result-object p1

    if-nez p1, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 56
    :cond_0
    invoke-virtual {v3}, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->mimeType()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/media/MediaCodecInfo;->getCapabilitiesForType(Ljava/lang/String;)Landroid/media/MediaCodecInfo$CodecCapabilities;

    move-result-object v0

    .line 57
    new-instance v6, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;

    new-instance v1, Lorg/amazon/chime/webrtc/MediaCodecWrapperFactoryImpl;

    invoke-direct {v1}, Lorg/amazon/chime/webrtc/MediaCodecWrapperFactoryImpl;-><init>()V

    invoke-virtual {p1}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object v2

    sget-object p1, Lorg/amazon/chime/webrtc/MediaCodecUtils;->DECODER_COLOR_FORMATS:[I

    .line 58
    invoke-static {p1, v0}, Lorg/amazon/chime/webrtc/MediaCodecUtils;->selectColorFormat([ILandroid/media/MediaCodecInfo$CodecCapabilities;)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result v4

    iget-object v5, p0, Lorg/amazon/chime/webrtc/MediaCodecVideoDecoderFactory;->sharedContext:Lorg/amazon/chime/webrtc/EglBase$Context;

    move-object v0, v6

    invoke-direct/range {v0 .. v5}, Lorg/amazon/chime/webrtc/AndroidVideoDecoder;-><init>(Lorg/amazon/chime/webrtc/MediaCodecWrapperFactory;Ljava/lang/String;Lorg/amazon/chime/webrtc/VideoCodecMimeType;ILorg/amazon/chime/webrtc/EglBase$Context;)V

    return-object v6
.end method

.method public getSupportedCodecs()[Lorg/amazon/chime/webrtc/VideoCodecInfo;
    .locals 10

    .line 64
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    const/4 v1, 0x3

    new-array v2, v1, [Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    .line 67
    sget-object v3, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->VP8:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    const/4 v4, 0x0

    aput-object v3, v2, v4

    sget-object v3, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->VP9:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    const/4 v5, 0x1

    aput-object v3, v2, v5

    sget-object v3, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->H264:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    const/4 v6, 0x2

    aput-object v3, v2, v6

    move v3, v4

    :goto_0
    if-ge v3, v1, :cond_2

    aget-object v6, v2, v3

    .line 69
    invoke-direct {p0, v6}, Lorg/amazon/chime/webrtc/MediaCodecVideoDecoderFactory;->findCodecForType(Lorg/amazon/chime/webrtc/VideoCodecMimeType;)Landroid/media/MediaCodecInfo;

    move-result-object v7

    if-eqz v7, :cond_1

    .line 71
    invoke-virtual {v6}, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->name()Ljava/lang/String;

    move-result-object v8

    .line 72
    sget-object v9, Lorg/amazon/chime/webrtc/VideoCodecMimeType;->H264:Lorg/amazon/chime/webrtc/VideoCodecMimeType;

    if-ne v6, v9, :cond_0

    invoke-direct {p0, v7}, Lorg/amazon/chime/webrtc/MediaCodecVideoDecoderFactory;->isH264HighProfileSupported(Landroid/media/MediaCodecInfo;)Z

    move-result v7

    if-eqz v7, :cond_0

    .line 73
    new-instance v7, Lorg/amazon/chime/webrtc/VideoCodecInfo;

    .line 74
    invoke-static {v6, v5}, Lorg/amazon/chime/webrtc/MediaCodecUtils;->getCodecProperties(Lorg/amazon/chime/webrtc/VideoCodecMimeType;Z)Ljava/util/Map;

    move-result-object v9

    invoke-direct {v7, v8, v9}, Lorg/amazon/chime/webrtc/VideoCodecInfo;-><init>(Ljava/lang/String;Ljava/util/Map;)V

    .line 73
    invoke-interface {v0, v7}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 77
    :cond_0
    new-instance v7, Lorg/amazon/chime/webrtc/VideoCodecInfo;

    .line 78
    invoke-static {v6, v4}, Lorg/amazon/chime/webrtc/MediaCodecUtils;->getCodecProperties(Lorg/amazon/chime/webrtc/VideoCodecMimeType;Z)Ljava/util/Map;

    move-result-object v6

    invoke-direct {v7, v8, v6}, Lorg/amazon/chime/webrtc/VideoCodecInfo;-><init>(Ljava/lang/String;Ljava/util/Map;)V

    .line 77
    invoke-interface {v0, v7}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 82
    :cond_2
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v1

    new-array v1, v1, [Lorg/amazon/chime/webrtc/VideoCodecInfo;

    invoke-interface {v0, v1}, Ljava/util/List;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lorg/amazon/chime/webrtc/VideoCodecInfo;

    return-object v0
.end method
