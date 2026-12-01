.class public Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;
.super Ljava/lang/Object;
.source "PeerConnectionFactory.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lorg/amazon/chime/webrtc/PeerConnectionFactory;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x9
    name = "Builder"
.end annotation


# instance fields
.field private audioDecoderFactoryFactory:Lorg/amazon/chime/webrtc/AudioDecoderFactoryFactory;

.field private audioDeviceModule:Lorg/amazon/chime/webrtc/audio/AudioDeviceModule;

.field private audioEncoderFactoryFactory:Lorg/amazon/chime/webrtc/AudioEncoderFactoryFactory;

.field private audioProcessingFactory:Lorg/amazon/chime/webrtc/AudioProcessingFactory;

.field private fecControllerFactoryFactory:Lorg/amazon/chime/webrtc/FecControllerFactoryFactoryInterface;

.field private neteqFactoryFactory:Lorg/amazon/chime/webrtc/NetEqFactoryFactory;

.field private networkControllerFactoryFactory:Lorg/amazon/chime/webrtc/NetworkControllerFactoryFactory;

.field private networkStatePredictorFactoryFactory:Lorg/amazon/chime/webrtc/NetworkStatePredictorFactoryFactory;

.field private options:Lorg/amazon/chime/webrtc/PeerConnectionFactory$Options;

.field private videoDecoderFactory:Lorg/amazon/chime/webrtc/VideoDecoderFactory;

.field private videoEncoderFactory:Lorg/amazon/chime/webrtc/VideoEncoderFactory;


# direct methods
.method private constructor <init>()V
    .locals 1

    .line 180
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 168
    new-instance v0, Lorg/amazon/chime/webrtc/BuiltinAudioEncoderFactoryFactory;

    invoke-direct {v0}, Lorg/amazon/chime/webrtc/BuiltinAudioEncoderFactoryFactory;-><init>()V

    iput-object v0, p0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->audioEncoderFactoryFactory:Lorg/amazon/chime/webrtc/AudioEncoderFactoryFactory;

    .line 170
    new-instance v0, Lorg/amazon/chime/webrtc/BuiltinAudioDecoderFactoryFactory;

    invoke-direct {v0}, Lorg/amazon/chime/webrtc/BuiltinAudioDecoderFactoryFactory;-><init>()V

    iput-object v0, p0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->audioDecoderFactoryFactory:Lorg/amazon/chime/webrtc/AudioDecoderFactoryFactory;

    return-void
.end method

.method synthetic constructor <init>(Lorg/amazon/chime/webrtc/PeerConnectionFactory$1;)V
    .locals 0

    .line 165
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;-><init>()V

    return-void
.end method


# virtual methods
.method public createPeerConnectionFactory()Lorg/amazon/chime/webrtc/PeerConnectionFactory;
    .locals 24

    move-object/from16 v0, p0

    .line 261
    invoke-static {}, Lorg/amazon/chime/webrtc/PeerConnectionFactory;->access$100()V

    .line 262
    iget-object v1, v0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->audioDeviceModule:Lorg/amazon/chime/webrtc/audio/AudioDeviceModule;

    if-nez v1, :cond_0

    .line 263
    invoke-static {}, Lorg/amazon/chime/webrtc/ContextUtils;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    invoke-static {v1}, Lorg/amazon/chime/webrtc/audio/JavaAudioDeviceModule;->builder(Landroid/content/Context;)Lorg/amazon/chime/webrtc/audio/JavaAudioDeviceModule$Builder;

    move-result-object v1

    .line 264
    invoke-virtual {v1}, Lorg/amazon/chime/webrtc/audio/JavaAudioDeviceModule$Builder;->createAudioDeviceModule()Lorg/amazon/chime/webrtc/audio/JavaAudioDeviceModule;

    move-result-object v1

    iput-object v1, v0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->audioDeviceModule:Lorg/amazon/chime/webrtc/audio/AudioDeviceModule;

    .line 266
    :cond_0
    invoke-static {}, Lorg/amazon/chime/webrtc/ContextUtils;->getApplicationContext()Landroid/content/Context;

    move-result-object v2

    iget-object v3, v0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->options:Lorg/amazon/chime/webrtc/PeerConnectionFactory$Options;

    iget-object v1, v0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->audioDeviceModule:Lorg/amazon/chime/webrtc/audio/AudioDeviceModule;

    .line 267
    invoke-interface {v1}, Lorg/amazon/chime/webrtc/audio/AudioDeviceModule;->getNativeAudioDeviceModulePointer()J

    move-result-wide v4

    iget-object v1, v0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->audioEncoderFactoryFactory:Lorg/amazon/chime/webrtc/AudioEncoderFactoryFactory;

    .line 268
    invoke-interface {v1}, Lorg/amazon/chime/webrtc/AudioEncoderFactoryFactory;->createNativeAudioEncoderFactory()J

    move-result-wide v6

    iget-object v1, v0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->audioDecoderFactoryFactory:Lorg/amazon/chime/webrtc/AudioDecoderFactoryFactory;

    .line 269
    invoke-interface {v1}, Lorg/amazon/chime/webrtc/AudioDecoderFactoryFactory;->createNativeAudioDecoderFactory()J

    move-result-wide v8

    iget-object v10, v0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->videoEncoderFactory:Lorg/amazon/chime/webrtc/VideoEncoderFactory;

    iget-object v11, v0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->videoDecoderFactory:Lorg/amazon/chime/webrtc/VideoDecoderFactory;

    .line 271
    iget-object v1, v0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->audioProcessingFactory:Lorg/amazon/chime/webrtc/AudioProcessingFactory;

    const-wide/16 v12, 0x0

    if-nez v1, :cond_1

    move-wide v14, v12

    goto :goto_0

    :cond_1
    invoke-interface {v1}, Lorg/amazon/chime/webrtc/AudioProcessingFactory;->createNative()J

    move-result-wide v14

    .line 272
    :goto_0
    iget-object v1, v0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->fecControllerFactoryFactory:Lorg/amazon/chime/webrtc/FecControllerFactoryFactoryInterface;

    if-nez v1, :cond_2

    move-wide/from16 v16, v12

    goto :goto_1

    :cond_2
    invoke-interface {v1}, Lorg/amazon/chime/webrtc/FecControllerFactoryFactoryInterface;->createNative()J

    move-result-wide v16

    .line 273
    :goto_1
    iget-object v1, v0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->networkControllerFactoryFactory:Lorg/amazon/chime/webrtc/NetworkControllerFactoryFactory;

    if-nez v1, :cond_3

    move-wide/from16 v18, v12

    goto :goto_2

    .line 275
    :cond_3
    invoke-interface {v1}, Lorg/amazon/chime/webrtc/NetworkControllerFactoryFactory;->createNativeNetworkControllerFactory()J

    move-result-wide v18

    .line 276
    :goto_2
    iget-object v1, v0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->networkStatePredictorFactoryFactory:Lorg/amazon/chime/webrtc/NetworkStatePredictorFactoryFactory;

    if-nez v1, :cond_4

    move-wide/from16 v20, v12

    goto :goto_3

    .line 278
    :cond_4
    invoke-interface {v1}, Lorg/amazon/chime/webrtc/NetworkStatePredictorFactoryFactory;->createNativeNetworkStatePredictorFactory()J

    move-result-wide v20

    .line 279
    :goto_3
    iget-object v1, v0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->neteqFactoryFactory:Lorg/amazon/chime/webrtc/NetEqFactoryFactory;

    if-nez v1, :cond_5

    goto :goto_4

    :cond_5
    invoke-interface {v1}, Lorg/amazon/chime/webrtc/NetEqFactoryFactory;->createNativeNetEqFactory()J

    move-result-wide v12

    :goto_4
    move-wide/from16 v22, v12

    move-wide v12, v14

    move-wide/from16 v14, v16

    move-wide/from16 v16, v18

    move-wide/from16 v18, v20

    move-wide/from16 v20, v22

    .line 266
    invoke-static/range {v2 .. v21}, Lorg/amazon/chime/webrtc/PeerConnectionFactory;->access$200(Landroid/content/Context;Lorg/amazon/chime/webrtc/PeerConnectionFactory$Options;JJJLorg/amazon/chime/webrtc/VideoEncoderFactory;Lorg/amazon/chime/webrtc/VideoDecoderFactory;JJJJJ)Lorg/amazon/chime/webrtc/PeerConnectionFactory;

    move-result-object v1

    return-object v1
.end method

.method public setAudioDecoderFactoryFactory(Lorg/amazon/chime/webrtc/AudioDecoderFactoryFactory;)Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;
    .locals 1

    if-eqz p1, :cond_0

    .line 208
    iput-object p1, p0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->audioDecoderFactoryFactory:Lorg/amazon/chime/webrtc/AudioDecoderFactoryFactory;

    return-object p0

    .line 205
    :cond_0
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "PeerConnectionFactory.Builder does not accept a null AudioDecoderFactoryFactory."

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public setAudioDeviceModule(Lorg/amazon/chime/webrtc/audio/AudioDeviceModule;)Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;
    .locals 0

    .line 188
    iput-object p1, p0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->audioDeviceModule:Lorg/amazon/chime/webrtc/audio/AudioDeviceModule;

    return-object p0
.end method

.method public setAudioEncoderFactoryFactory(Lorg/amazon/chime/webrtc/AudioEncoderFactoryFactory;)Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;
    .locals 1

    if-eqz p1, :cond_0

    .line 198
    iput-object p1, p0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->audioEncoderFactoryFactory:Lorg/amazon/chime/webrtc/AudioEncoderFactoryFactory;

    return-object p0

    .line 195
    :cond_0
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string v0, "PeerConnectionFactory.Builder does not accept a null AudioEncoderFactoryFactory."

    invoke-direct {p1, v0}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public setAudioProcessingFactory(Lorg/amazon/chime/webrtc/AudioProcessingFactory;)Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;
    .locals 1

    const-string v0, "PeerConnectionFactory builder does not accept a null AudioProcessingFactory."

    .line 224
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 227
    iput-object p1, p0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->audioProcessingFactory:Lorg/amazon/chime/webrtc/AudioProcessingFactory;

    return-object p0
.end method

.method public setFecControllerFactoryFactoryInterface(Lorg/amazon/chime/webrtc/FecControllerFactoryFactoryInterface;)Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;
    .locals 0

    .line 233
    iput-object p1, p0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->fecControllerFactoryFactory:Lorg/amazon/chime/webrtc/FecControllerFactoryFactoryInterface;

    return-object p0
.end method

.method public setNetEqFactoryFactory(Lorg/amazon/chime/webrtc/NetEqFactoryFactory;)Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;
    .locals 0

    .line 256
    iput-object p1, p0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->neteqFactoryFactory:Lorg/amazon/chime/webrtc/NetEqFactoryFactory;

    return-object p0
.end method

.method public setNetworkControllerFactoryFactory(Lorg/amazon/chime/webrtc/NetworkControllerFactoryFactory;)Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;
    .locals 0

    .line 239
    iput-object p1, p0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->networkControllerFactoryFactory:Lorg/amazon/chime/webrtc/NetworkControllerFactoryFactory;

    return-object p0
.end method

.method public setNetworkStatePredictorFactoryFactory(Lorg/amazon/chime/webrtc/NetworkStatePredictorFactoryFactory;)Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;
    .locals 0

    .line 245
    iput-object p1, p0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->networkStatePredictorFactoryFactory:Lorg/amazon/chime/webrtc/NetworkStatePredictorFactoryFactory;

    return-object p0
.end method

.method public setOptions(Lorg/amazon/chime/webrtc/PeerConnectionFactory$Options;)Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;
    .locals 0

    .line 183
    iput-object p1, p0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->options:Lorg/amazon/chime/webrtc/PeerConnectionFactory$Options;

    return-object p0
.end method

.method public setVideoDecoderFactory(Lorg/amazon/chime/webrtc/VideoDecoderFactory;)Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;
    .locals 0

    .line 218
    iput-object p1, p0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->videoDecoderFactory:Lorg/amazon/chime/webrtc/VideoDecoderFactory;

    return-object p0
.end method

.method public setVideoEncoderFactory(Lorg/amazon/chime/webrtc/VideoEncoderFactory;)Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;
    .locals 0

    .line 213
    iput-object p1, p0, Lorg/amazon/chime/webrtc/PeerConnectionFactory$Builder;->videoEncoderFactory:Lorg/amazon/chime/webrtc/VideoEncoderFactory;

    return-object p0
.end method
