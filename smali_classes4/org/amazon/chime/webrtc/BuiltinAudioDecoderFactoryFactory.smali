.class public Lorg/amazon/chime/webrtc/BuiltinAudioDecoderFactoryFactory;
.super Ljava/lang/Object;
.source "BuiltinAudioDecoderFactoryFactory.java"

# interfaces
.implements Lorg/amazon/chime/webrtc/AudioDecoderFactoryFactory;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private static native nativeCreateBuiltinAudioDecoderFactory()J
.end method


# virtual methods
.method public createNativeAudioDecoderFactory()J
    .locals 2

    .line 19
    invoke-static {}, Lorg/amazon/chime/webrtc/BuiltinAudioDecoderFactoryFactory;->nativeCreateBuiltinAudioDecoderFactory()J

    move-result-wide v0

    return-wide v0
.end method
