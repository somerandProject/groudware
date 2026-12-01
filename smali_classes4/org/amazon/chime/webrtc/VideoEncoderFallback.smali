.class public Lorg/amazon/chime/webrtc/VideoEncoderFallback;
.super Lorg/amazon/chime/webrtc/WrappedNativeVideoEncoder;
.source "VideoEncoderFallback.java"


# instance fields
.field private final fallback:Lorg/amazon/chime/webrtc/VideoEncoder;

.field private final primary:Lorg/amazon/chime/webrtc/VideoEncoder;


# direct methods
.method public constructor <init>(Lorg/amazon/chime/webrtc/VideoEncoder;Lorg/amazon/chime/webrtc/VideoEncoder;)V
    .locals 0

    .line 20
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/WrappedNativeVideoEncoder;-><init>()V

    .line 21
    iput-object p1, p0, Lorg/amazon/chime/webrtc/VideoEncoderFallback;->fallback:Lorg/amazon/chime/webrtc/VideoEncoder;

    .line 22
    iput-object p2, p0, Lorg/amazon/chime/webrtc/VideoEncoderFallback;->primary:Lorg/amazon/chime/webrtc/VideoEncoder;

    return-void
.end method

.method private static native nativeCreateEncoder(Lorg/amazon/chime/webrtc/VideoEncoder;Lorg/amazon/chime/webrtc/VideoEncoder;)J
.end method


# virtual methods
.method public createNativeVideoEncoder()J
    .locals 2

    .line 27
    iget-object v0, p0, Lorg/amazon/chime/webrtc/VideoEncoderFallback;->fallback:Lorg/amazon/chime/webrtc/VideoEncoder;

    iget-object v1, p0, Lorg/amazon/chime/webrtc/VideoEncoderFallback;->primary:Lorg/amazon/chime/webrtc/VideoEncoder;

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/VideoEncoderFallback;->nativeCreateEncoder(Lorg/amazon/chime/webrtc/VideoEncoder;Lorg/amazon/chime/webrtc/VideoEncoder;)J

    move-result-wide v0

    return-wide v0
.end method

.method public isHardwareEncoder()Z
    .locals 1

    .line 32
    iget-object v0, p0, Lorg/amazon/chime/webrtc/VideoEncoderFallback;->primary:Lorg/amazon/chime/webrtc/VideoEncoder;

    invoke-interface {v0}, Lorg/amazon/chime/webrtc/VideoEncoder;->isHardwareEncoder()Z

    move-result v0

    return v0
.end method
