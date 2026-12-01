.class public Lcom/xodee/client/video/VideoClient;
.super Ljava/lang/Object;
.source "VideoClient.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;,
        Lcom/xodee/client/video/VideoClient$AppDetailedInfo;
    }
.end annotation


# static fields
.field public static final DECODER_INDEX:I = 0x1

.field public static final ENCODER_INDEX:I = 0x0

.field private static final TAG:Ljava/lang/String; = "JavaVideoClient"

.field public static final VIDEO_AVAILABLE_RECEIVE_BANDWIDTH:I = 0x1

.field public static final VIDEO_AVAILABLE_SEND_BANDWIDTH:I = 0x0

.field public static final VIDEO_CLIENT_LOCAL_PAUSED_BY_BAD_NETWORKING:I = 0x1

.field public static final VIDEO_CLIENT_NO_PAUSE:I = 0x0

.field public static final VIDEO_CLIENT_REMOTE_PAUSED_BY_LOCAL_BAD_NETWORK:I = 0x4

.field public static final VIDEO_CLIENT_REMOTE_PAUSED_BY_USER:I = 0x2

.field public static final VIDEO_CLIENT_REMOTE_PAUSED_BY_VSI:I = 0x3

.field public static final VIDEO_CLIENT_STATUS_CALL_AT_CAPACITY:I = 0x1fd

.field public static final VIDEO_CLIENT_STATUS_CALL_AT_CAPACITY_VIEW_ONLY:I = 0xce

.field public static final VIDEO_CONTENT_HINT_DETAILED:I = 0x2

.field public static final VIDEO_CONTENT_HINT_MOTION:I = 0x1

.field public static final VIDEO_CONTENT_HINT_NONE:I = 0x0

.field public static final VIDEO_CONTENT_HINT_TEXT:I = 0x3

.field public static final VIDEO_RECEIVE_BITRATE:I = 0x6

.field public static final VIDEO_RECEIVE_PACKET_LOSS_PERCENT:I = 0x7

.field public static final VIDEO_SEND_BITRATE:I = 0x2

.field public static final VIDEO_SEND_FPS:I = 0x4

.field public static final VIDEO_SEND_PACKET_LOSS_PERCENT:I = 0x3

.field public static final VIDEO_SEND_RTT:I = 0x5

.field public static maxConcurrentHwH264Codecs:[I


# instance fields
.field private logListener:Lcom/xodee/client/video/VideoClientLogListener;

.field private messageListener:Lcom/xodee/client/video/VideoClientDataMessageListener;

.field private peer:J

.field private videoSourceAdapter:Lcom/xodee/client/video/VideoSourceAdapter;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    const-string v0, "c++_shared"

    .line 26
    invoke-static {v0}, Ljava/lang/System;->loadLibrary(Ljava/lang/String;)V

    const-string v0, "amazon_chime_media_client"

    .line 27
    invoke-static {v0}, Ljava/lang/System;->loadLibrary(Ljava/lang/String;)V

    const/4 v0, 0x2

    new-array v0, v0, [I

    .line 45
    fill-array-data v0, :array_0

    sput-object v0, Lcom/xodee/client/video/VideoClient;->maxConcurrentHwH264Codecs:[I

    return-void

    nop

    :array_0
    .array-data 4
        -0x1
        -0x1
    .end array-data
.end method

.method public constructor <init>(Lcom/xodee/client/video/VideoClientDelegate;)V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcom/xodee/client/video/VideoClientException;
        }
    .end annotation

    .line 89
    new-instance v0, Lcom/xodee/client/video/VideoClient$1;

    invoke-direct {v0}, Lcom/xodee/client/video/VideoClient$1;-><init>()V

    const/4 v1, 0x0

    invoke-direct {p0, p1, v0, v1}, Lcom/xodee/client/video/VideoClient;-><init>(Lcom/xodee/client/video/VideoClientDelegate;Lcom/xodee/client/video/VideoClientLogListener;Lcom/xodee/client/video/VideoClientDataMessageListener;)V

    return-void
.end method

.method public constructor <init>(Lcom/xodee/client/video/VideoClientDelegate;Lcom/xodee/client/video/VideoClientLogListener;Lcom/xodee/client/video/VideoClientDataMessageListener;)V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcom/xodee/client/video/VideoClientException;
        }
    .end annotation

    .line 77
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-wide/16 v0, 0x0

    .line 22
    iput-wide v0, p0, Lcom/xodee/client/video/VideoClient;->peer:J

    .line 78
    invoke-direct {p0, p1}, Lcom/xodee/client/video/VideoClient;->createPeer(Lcom/xodee/client/video/VideoClientDelegate;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 83
    iput-object p2, p0, Lcom/xodee/client/video/VideoClient;->logListener:Lcom/xodee/client/video/VideoClientLogListener;

    .line 84
    iput-object p3, p0, Lcom/xodee/client/video/VideoClient;->messageListener:Lcom/xodee/client/video/VideoClientDataMessageListener;

    return-void

    .line 81
    :cond_0
    new-instance p2, Lcom/xodee/client/video/VideoClientException;

    new-instance p3, Ljava/lang/StringBuilder;

    invoke-direct {p3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v0, "VideoClient: nativeSetup failed res: "

    invoke-virtual {p3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {p3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p2, p1}, Lcom/xodee/client/video/VideoClientException;-><init>(Ljava/lang/String;)V

    throw p2
.end method

.method private native createPeer(Lcom/xodee/client/video/VideoClientDelegate;)Z
.end method

.method private native destroyPeer()V
.end method

.method private native doSendDataMessage(Ljava/lang/String;[BI)V
.end method

.method public static native finalizeGlobals()Z
.end method

.method public static getMaxConcurrentHwH264Codecs()[I
    .locals 13

    .line 226
    sget-object v0, Lcom/xodee/client/video/VideoClient;->maxConcurrentHwH264Codecs:[I

    const/4 v1, 0x0

    aget v2, v0, v1

    if-ltz v2, :cond_0

    return-object v0

    .line 233
    :cond_0
    new-instance v0, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;

    const/4 v2, 0x0

    invoke-direct {v0, v2, v1, v1}, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;-><init>(Lorg/amazon/chime/webrtc/EglBase$Context;ZZ)V

    .line 234
    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/HardwareVideoEncoderFactory;->getSupportedCodecs()[Lorg/amazon/chime/webrtc/VideoCodecInfo;

    move-result-object v0

    move v3, v1

    .line 236
    :goto_0
    array-length v4, v0

    const-string v5, "H264"

    const/4 v6, 0x1

    if-ge v3, v4, :cond_2

    .line 237
    aget-object v4, v0, v3

    iget-object v4, v4, Lorg/amazon/chime/webrtc/VideoCodecInfo;->name:Ljava/lang/String;

    if-ne v4, v5, :cond_1

    move v0, v6

    goto :goto_1

    :cond_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_2
    move v0, v1

    :goto_1
    const-string v3, "JavaVideoClient"

    if-nez v0, :cond_3

    .line 244
    sget-object v0, Lcom/xodee/client/video/VideoClient;->maxConcurrentHwH264Codecs:[I

    aput v1, v0, v1

    const-string v0, "WEBRTC does not support H/W H.264 encoder on non-Exynos non-Snapdragon chipset."

    .line 245
    invoke-static {v3, v0}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 250
    :cond_3
    new-instance v0, Lorg/amazon/chime/webrtc/HardwareVideoDecoderFactory;

    invoke-direct {v0, v2}, Lorg/amazon/chime/webrtc/HardwareVideoDecoderFactory;-><init>(Lorg/amazon/chime/webrtc/EglBase$Context;)V

    .line 251
    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/HardwareVideoDecoderFactory;->getSupportedCodecs()[Lorg/amazon/chime/webrtc/VideoCodecInfo;

    move-result-object v0

    move v2, v1

    .line 253
    :goto_2
    array-length v4, v0

    if-ge v2, v4, :cond_5

    .line 254
    aget-object v4, v0, v2

    iget-object v4, v4, Lorg/amazon/chime/webrtc/VideoCodecInfo;->name:Ljava/lang/String;

    if-ne v4, v5, :cond_4

    move v0, v6

    goto :goto_3

    :cond_4
    add-int/lit8 v2, v2, 0x1

    goto :goto_2

    :cond_5
    move v0, v1

    :goto_3
    if-nez v0, :cond_6

    const-string v0, "Android device does NOT support H/W H.264 decoder"

    .line 261
    invoke-static {v3, v0}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 262
    sget-object v0, Lcom/xodee/client/video/VideoClient;->maxConcurrentHwH264Codecs:[I

    aput v1, v0, v6

    :cond_6
    const-string v0, "Android H264 Codec:--------------START "

    .line 265
    invoke-static {v3, v0}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 266
    invoke-static {}, Landroid/media/MediaCodecList;->getCodecCount()I

    move-result v0

    move v2, v1

    :goto_4
    if-ge v2, v0, :cond_13

    .line 268
    invoke-static {v2}, Landroid/media/MediaCodecList;->getCodecInfoAt(I)Landroid/media/MediaCodecInfo;

    move-result-object v4

    .line 269
    invoke-virtual {v4}, Landroid/media/MediaCodecInfo;->getSupportedTypes()[Ljava/lang/String;

    .line 270
    invoke-virtual {v4}, Landroid/media/MediaCodecInfo;->getSupportedTypes()[Ljava/lang/String;

    move-result-object v5

    array-length v7, v5

    move v8, v1

    :goto_5
    if-ge v8, v7, :cond_12

    aget-object v9, v5, v8

    const-string v10, "video/avc"

    .line 271
    invoke-virtual {v9, v10}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v9

    if-eqz v9, :cond_11

    .line 272
    invoke-virtual {v4, v10}, Landroid/media/MediaCodecInfo;->getCapabilitiesForType(Ljava/lang/String;)Landroid/media/MediaCodecInfo$CodecCapabilities;

    move-result-object v9

    .line 274
    sget v10, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v11, 0x1d

    if-lt v10, v11, :cond_7

    .line 275
    invoke-virtual {v4}, Landroid/media/MediaCodecInfo;->isHardwareAccelerated()Z

    move-result v10

    goto :goto_6

    .line 278
    :cond_7
    invoke-virtual {v4}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object v10

    const-string v11, "OMX.google."

    invoke-virtual {v10, v11}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v10

    if-nez v10, :cond_8

    invoke-virtual {v4}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object v10

    const-string v11, "OMX.SEC."

    invoke-virtual {v10, v11}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v10

    if-nez v10, :cond_8

    move v10, v6

    goto :goto_6

    :cond_8
    move v10, v1

    .line 280
    :goto_6
    invoke-virtual {v4}, Landroid/media/MediaCodecInfo;->isEncoder()Z

    move-result v11

    if-eqz v11, :cond_a

    if-nez v10, :cond_9

    .line 282
    new-instance v11, Ljava/lang/StringBuilder;

    invoke-direct {v11}, Ljava/lang/StringBuilder;-><init>()V

    const-string v12, "SW H264 Encoder: "

    invoke-virtual {v11, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object v12

    invoke-virtual {v11, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v11}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v11

    invoke-static {v3, v11}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_7

    .line 284
    :cond_9
    new-instance v11, Ljava/lang/StringBuilder;

    invoke-direct {v11}, Ljava/lang/StringBuilder;-><init>()V

    const-string v12, "HW H264 Encoder: "

    invoke-virtual {v11, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object v12

    invoke-virtual {v11, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v11}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v11

    invoke-static {v3, v11}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_7

    :cond_a
    if-nez v10, :cond_b

    .line 287
    new-instance v11, Ljava/lang/StringBuilder;

    invoke-direct {v11}, Ljava/lang/StringBuilder;-><init>()V

    const-string v12, "SW H264 Decoder: "

    invoke-virtual {v11, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object v12

    invoke-virtual {v11, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v11}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v11

    invoke-static {v3, v11}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_7

    .line 289
    :cond_b
    new-instance v11, Ljava/lang/StringBuilder;

    invoke-direct {v11}, Ljava/lang/StringBuilder;-><init>()V

    const-string v12, "HW H264 Decoder: "

    invoke-virtual {v11, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Landroid/media/MediaCodecInfo;->getName()Ljava/lang/String;

    move-result-object v12

    invoke-virtual {v11, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v11}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v11

    invoke-static {v3, v11}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 292
    :goto_7
    sget v11, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v12, 0x17

    if-lt v11, v12, :cond_f

    .line 293
    invoke-virtual {v9}, Landroid/media/MediaCodecInfo$CodecCapabilities;->getMaxSupportedInstances()I

    move-result v9

    .line 294
    new-instance v11, Ljava/lang/StringBuilder;

    invoke-direct {v11}, Ljava/lang/StringBuilder;-><init>()V

    const-string v12, "--> MaxSupportedInstances:"

    invoke-virtual {v11, v12}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v11, v9}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v11}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v11

    invoke-static {v3, v11}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    if-eqz v10, :cond_d

    .line 295
    invoke-virtual {v4}, Landroid/media/MediaCodecInfo;->isEncoder()Z

    move-result v11

    if-nez v11, :cond_d

    sget-object v11, Lcom/xodee/client/video/VideoClient;->maxConcurrentHwH264Codecs:[I

    aget v12, v11, v6

    if-ltz v12, :cond_c

    aget v12, v11, v6

    if-le v12, v9, :cond_d

    .line 296
    :cond_c
    aput v9, v11, v6

    goto :goto_8

    :cond_d
    if-eqz v10, :cond_11

    .line 297
    invoke-virtual {v4}, Landroid/media/MediaCodecInfo;->isEncoder()Z

    move-result v10

    if-eqz v10, :cond_11

    sget-object v10, Lcom/xodee/client/video/VideoClient;->maxConcurrentHwH264Codecs:[I

    aget v11, v10, v1

    if-ltz v11, :cond_e

    aget v11, v10, v1

    if-le v11, v9, :cond_11

    .line 298
    :cond_e
    aput v9, v10, v1

    goto :goto_8

    .line 302
    :cond_f
    sget-object v9, Lcom/xodee/client/video/VideoClient;->maxConcurrentHwH264Codecs:[I

    aget v10, v9, v1

    if-gez v10, :cond_10

    const/4 v10, 0x3

    .line 303
    aput v10, v9, v1

    .line 306
    :cond_10
    aget v10, v9, v6

    if-gez v10, :cond_11

    const/16 v10, 0x8

    .line 307
    aput v10, v9, v6

    :cond_11
    :goto_8
    add-int/lit8 v8, v8, 0x1

    goto/16 :goto_5

    :cond_12
    add-int/lit8 v2, v2, 0x1

    goto/16 :goto_4

    .line 313
    :cond_13
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Android H264 Codec:  -----END (WEBRTC supported max H/W H264Encoder["

    invoke-virtual {v0, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    sget-object v2, Lcom/xodee/client/video/VideoClient;->maxConcurrentHwH264Codecs:[I

    aget v1, v2, v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, "];H/W H264Decoder["

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    sget-object v1, Lcom/xodee/client/video/VideoClient;->maxConcurrentHwH264Codecs:[I

    aget v1, v1, v6

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, "]"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-static {v3, v0}, Lorg/amazon/chime/webrtc/Logging;->d(Ljava/lang/String;Ljava/lang/String;)V

    .line 316
    sget-object v0, Lcom/xodee/client/video/VideoClient;->maxConcurrentHwH264Codecs:[I

    return-object v0
.end method

.method private native getVideoCaptureObserver(I)Lorg/amazon/chime/webrtc/CapturerObserver;
.end method

.method public static native initializeGlobals(Landroid/content/Context;)Z
.end method

.method public static javaInitializeGlobals(Landroid/content/Context;)Z
    .locals 0

    .line 177
    invoke-static {p0}, Lcom/xodee/client/video/VideoClient;->initializeGlobals(Landroid/content/Context;)Z

    move-result p0

    return p0
.end method

.method private native updateRemoteVideoSourceSubscriptions(Ljava/util/Map;Ljava/util/List;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Lcom/xodee/client/video/RemoteVideoSourceInternal;",
            "Lcom/xodee/client/video/VideoSubscriptionConfigurationInternal;",
            ">;",
            "Ljava/util/List<",
            "Lcom/xodee/client/video/RemoteVideoSourceInternal;",
            ">;)V"
        }
    .end annotation
.end method


# virtual methods
.method public destroy()V
    .locals 1

    .line 170
    iget-object v0, p0, Lcom/xodee/client/video/VideoClient;->videoSourceAdapter:Lcom/xodee/client/video/VideoSourceAdapter;

    if-eqz v0, :cond_0

    .line 171
    invoke-virtual {v0}, Lcom/xodee/client/video/VideoSourceAdapter;->release()V

    .line 173
    :cond_0
    invoke-direct {p0}, Lcom/xodee/client/video/VideoClient;->destroyPeer()V

    return-void
.end method

.method public native doSetReceiving(Z)V
.end method

.method public native doSetSending(Z)V
.end method

.method public native doStart(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ZJILandroid/opengl/EGLContext;Ljava/lang/String;)Z
.end method

.method public native getState()I
.end method

.method public native isActive()Z
.end method

.method public javaStopService()V
    .locals 0

    .line 134
    invoke-virtual {p0}, Lcom/xodee/client/video/VideoClient;->stopService()V

    return-void
.end method

.method public sendDataMessage(Ljava/lang/String;[BI)V
    .locals 0

    .line 138
    invoke-direct {p0, p1, p2, p3}, Lcom/xodee/client/video/VideoClient;->doSendDataMessage(Ljava/lang/String;[BI)V

    return-void
.end method

.method public setExternalVideoSource(Lcom/xodee/client/video/VideoSource;Landroid/opengl/EGLContext;)V
    .locals 2

    .line 321
    iget-object v0, p0, Lcom/xodee/client/video/VideoClient;->videoSourceAdapter:Lcom/xodee/client/video/VideoSourceAdapter;

    if-nez v0, :cond_0

    .line 322
    invoke-interface {p1}, Lcom/xodee/client/video/VideoSource;->getContentHint()Lcom/xodee/client/video/ContentHint;

    move-result-object v0

    invoke-virtual {v0}, Lcom/xodee/client/video/ContentHint;->getValue()I

    move-result v0

    invoke-direct {p0, v0}, Lcom/xodee/client/video/VideoClient;->getVideoCaptureObserver(I)Lorg/amazon/chime/webrtc/CapturerObserver;

    move-result-object v0

    .line 323
    new-instance v1, Lcom/xodee/client/video/VideoSourceAdapter;

    invoke-direct {v1, v0, p2}, Lcom/xodee/client/video/VideoSourceAdapter;-><init>(Lorg/amazon/chime/webrtc/CapturerObserver;Landroid/opengl/EGLContext;)V

    iput-object v1, p0, Lcom/xodee/client/video/VideoClient;->videoSourceAdapter:Lcom/xodee/client/video/VideoSourceAdapter;

    .line 325
    :cond_0
    iget-object p2, p0, Lcom/xodee/client/video/VideoClient;->videoSourceAdapter:Lcom/xodee/client/video/VideoSourceAdapter;

    invoke-virtual {p2, p1}, Lcom/xodee/client/video/VideoSourceAdapter;->setSource(Lcom/xodee/client/video/VideoSource;)V

    return-void
.end method

.method public setReceiving(Ljava/lang/Boolean;)V
    .locals 0

    .line 165
    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    invoke-virtual {p0, p1}, Lcom/xodee/client/video/VideoClient;->doSetReceiving(Z)V

    return-void
.end method

.method public native setRemotePause(IZ)V
.end method

.method public setSending(Ljava/lang/Boolean;)V
    .locals 0

    .line 161
    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    invoke-virtual {p0, p1}, Lcom/xodee/client/video/VideoClient;->doSetSending(Z)V

    return-void
.end method

.method public start(Lcom/xodee/client/video/VideoClientConfig;)Z
    .locals 12

    .line 147
    invoke-virtual {p1}, Lcom/xodee/client/video/VideoClientConfig;->getControlUrl()Ljava/lang/String;

    move-result-object v1

    .line 148
    invoke-virtual {p1}, Lcom/xodee/client/video/VideoClientConfig;->getStunServerUrl()Ljava/lang/String;

    move-result-object v2

    .line 149
    invoke-virtual {p1}, Lcom/xodee/client/video/VideoClientConfig;->getAudioHostUrl()Ljava/lang/String;

    move-result-object v3

    .line 150
    invoke-virtual {p1}, Lcom/xodee/client/video/VideoClientConfig;->getMeetingId()Ljava/lang/String;

    move-result-object v4

    .line 151
    invoke-virtual {p1}, Lcom/xodee/client/video/VideoClientConfig;->getToken()Ljava/lang/String;

    move-result-object v5

    .line 152
    invoke-virtual {p1}, Lcom/xodee/client/video/VideoClientConfig;->isSending()Z

    move-result v6

    .line 153
    invoke-virtual {p1}, Lcom/xodee/client/video/VideoClientConfig;->getAnalyticsRef()J

    move-result-wide v7

    .line 154
    invoke-virtual {p1}, Lcom/xodee/client/video/VideoClientConfig;->getFlags()I

    move-result v9

    .line 155
    invoke-virtual {p1}, Lcom/xodee/client/video/VideoClientConfig;->getSharedEglContext()Landroid/opengl/EGLContext;

    move-result-object v10

    .line 156
    invoke-virtual {p1}, Lcom/xodee/client/video/VideoClientConfig;->getSignalingUrl()Ljava/lang/String;

    move-result-object v11

    move-object v0, p0

    .line 146
    invoke-virtual/range {v0 .. v11}, Lcom/xodee/client/video/VideoClient;->doStart(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;ZJILandroid/opengl/EGLContext;Ljava/lang/String;)Z

    move-result p1

    return p1
.end method

.method public native stopService()V
.end method

.method public native updateTurnCredentials(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/String;Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;)V
.end method

.method public updateVideoSourceSubscriptions(Ljava/util/Map;Ljava/util/List;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Lcom/xodee/client/video/RemoteVideoSourceInternal;",
            "Lcom/xodee/client/video/VideoSubscriptionConfigurationInternal;",
            ">;",
            "Ljava/util/List<",
            "Lcom/xodee/client/video/RemoteVideoSourceInternal;",
            ">;)V"
        }
    .end annotation

    .line 142
    invoke-direct {p0, p1, p2}, Lcom/xodee/client/video/VideoClient;->updateRemoteVideoSourceSubscriptions(Ljava/util/Map;Ljava/util/List;)V

    return-void
.end method
