.class public Lorg/amazon/chime/webrtc/HardwareVideoDecoderFactory;
.super Lorg/amazon/chime/webrtc/MediaCodecVideoDecoderFactory;
.source "HardwareVideoDecoderFactory.java"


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

    .line 19
    new-instance v0, Lorg/amazon/chime/webrtc/HardwareVideoDecoderFactory$1;

    invoke-direct {v0}, Lorg/amazon/chime/webrtc/HardwareVideoDecoderFactory$1;-><init>()V

    sput-object v0, Lorg/amazon/chime/webrtc/HardwareVideoDecoderFactory;->defaultAllowedPredicate:Lorg/amazon/chime/webrtc/Predicate;

    return-void
.end method

.method public constructor <init>()V
    .locals 1
    .annotation runtime Ljava/lang/Deprecated;
    .end annotation

    const/4 v0, 0x0

    .line 30
    invoke-direct {p0, v0}, Lorg/amazon/chime/webrtc/HardwareVideoDecoderFactory;-><init>(Lorg/amazon/chime/webrtc/EglBase$Context;)V

    return-void
.end method

.method public constructor <init>(Lorg/amazon/chime/webrtc/EglBase$Context;)V
    .locals 1

    const/4 v0, 0x0

    .line 40
    invoke-direct {p0, p1, v0}, Lorg/amazon/chime/webrtc/HardwareVideoDecoderFactory;-><init>(Lorg/amazon/chime/webrtc/EglBase$Context;Lorg/amazon/chime/webrtc/Predicate;)V

    return-void
.end method

.method public constructor <init>(Lorg/amazon/chime/webrtc/EglBase$Context;Lorg/amazon/chime/webrtc/Predicate;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lorg/amazon/chime/webrtc/EglBase$Context;",
            "Lorg/amazon/chime/webrtc/Predicate<",
            "Landroid/media/MediaCodecInfo;",
            ">;)V"
        }
    .end annotation

    if-nez p2, :cond_0

    .line 54
    sget-object p2, Lorg/amazon/chime/webrtc/HardwareVideoDecoderFactory;->defaultAllowedPredicate:Lorg/amazon/chime/webrtc/Predicate;

    goto :goto_0

    .line 55
    :cond_0
    sget-object v0, Lorg/amazon/chime/webrtc/HardwareVideoDecoderFactory;->defaultAllowedPredicate:Lorg/amazon/chime/webrtc/Predicate;

    invoke-interface {p2, v0}, Lorg/amazon/chime/webrtc/Predicate;->and(Lorg/amazon/chime/webrtc/Predicate;)Lorg/amazon/chime/webrtc/Predicate;

    move-result-object p2

    .line 53
    :goto_0
    invoke-direct {p0, p1, p2}, Lorg/amazon/chime/webrtc/MediaCodecVideoDecoderFactory;-><init>(Lorg/amazon/chime/webrtc/EglBase$Context;Lorg/amazon/chime/webrtc/Predicate;)V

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
