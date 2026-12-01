.class public Lorg/amazon/chime/webrtc/PlatformSoftwareVideoDecoderFactory;
.super Lorg/amazon/chime/webrtc/MediaCodecVideoDecoderFactory;
.source "PlatformSoftwareVideoDecoderFactory.java"


# static fields
.field private static final defaultAllowedPredicate:Lorg/amazon/chime/webrtc/Predicate;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lorg/amazon/chime/webrtc/Predicate<",
            "Landroid/media/MediaCodecInfo;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 22
    new-instance v0, Lorg/amazon/chime/webrtc/PlatformSoftwareVideoDecoderFactory$1;

    invoke-direct {v0}, Lorg/amazon/chime/webrtc/PlatformSoftwareVideoDecoderFactory$1;-><init>()V

    sput-object v0, Lorg/amazon/chime/webrtc/PlatformSoftwareVideoDecoderFactory;->defaultAllowedPredicate:Lorg/amazon/chime/webrtc/Predicate;

    return-void
.end method

.method public constructor <init>(Lorg/amazon/chime/webrtc/EglBase$Context;)V
    .locals 1

    .line 37
    sget-object v0, Lorg/amazon/chime/webrtc/PlatformSoftwareVideoDecoderFactory;->defaultAllowedPredicate:Lorg/amazon/chime/webrtc/Predicate;

    invoke-direct {p0, p1, v0}, Lorg/amazon/chime/webrtc/MediaCodecVideoDecoderFactory;-><init>(Lorg/amazon/chime/webrtc/EglBase$Context;Lorg/amazon/chime/webrtc/Predicate;)V

    return-void
.end method


# virtual methods
.method public bridge synthetic createDecoder(Lorg/amazon/chime/webrtc/VideoCodecInfo;)Lorg/amazon/chime/webrtc/VideoDecoder;
    .locals 0

    .line 18
    invoke-super {p0, p1}, Lorg/amazon/chime/webrtc/MediaCodecVideoDecoderFactory;->createDecoder(Lorg/amazon/chime/webrtc/VideoCodecInfo;)Lorg/amazon/chime/webrtc/VideoDecoder;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic getSupportedCodecs()[Lorg/amazon/chime/webrtc/VideoCodecInfo;
    .locals 1

    .line 18
    invoke-super {p0}, Lorg/amazon/chime/webrtc/MediaCodecVideoDecoderFactory;->getSupportedCodecs()[Lorg/amazon/chime/webrtc/VideoCodecInfo;

    move-result-object v0

    return-object v0
.end method
