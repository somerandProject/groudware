.class public Lorg/amazon/chime/webrtc/VideoDecoderFallback;
.super Lorg/amazon/chime/webrtc/WrappedNativeVideoDecoder;
.source "VideoDecoderFallback.java"


# instance fields
.field private final fallback:Lorg/amazon/chime/webrtc/VideoDecoder;

.field private final primary:Lorg/amazon/chime/webrtc/VideoDecoder;


# direct methods
.method public constructor <init>(Lorg/amazon/chime/webrtc/VideoDecoder;Lorg/amazon/chime/webrtc/VideoDecoder;)V
    .locals 0

    .line 20
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/WrappedNativeVideoDecoder;-><init>()V

    .line 21
    iput-object p1, p0, Lorg/amazon/chime/webrtc/VideoDecoderFallback;->fallback:Lorg/amazon/chime/webrtc/VideoDecoder;

    .line 22
    iput-object p2, p0, Lorg/amazon/chime/webrtc/VideoDecoderFallback;->primary:Lorg/amazon/chime/webrtc/VideoDecoder;

    return-void
.end method

.method private static native nativeCreateDecoder(Lorg/amazon/chime/webrtc/VideoDecoder;Lorg/amazon/chime/webrtc/VideoDecoder;)J
.end method


# virtual methods
.method public createNativeVideoDecoder()J
    .locals 2

    .line 27
    iget-object v0, p0, Lorg/amazon/chime/webrtc/VideoDecoderFallback;->fallback:Lorg/amazon/chime/webrtc/VideoDecoder;

    iget-object v1, p0, Lorg/amazon/chime/webrtc/VideoDecoderFallback;->primary:Lorg/amazon/chime/webrtc/VideoDecoder;

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/VideoDecoderFallback;->nativeCreateDecoder(Lorg/amazon/chime/webrtc/VideoDecoder;Lorg/amazon/chime/webrtc/VideoDecoder;)J

    move-result-wide v0

    return-wide v0
.end method
