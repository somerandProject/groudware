.class public Lcom/xodee/client/audio/audioclient/AudioClient;
.super Ljava/lang/Object;
.source "AudioClient.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;
    }
.end annotation


# static fields
.field public static final AUDIO_CLIENT_ERR_AUTH_REJECTED:I = 0x3f

.field public static final AUDIO_CLIENT_ERR_CALL_AT_CAPACITY:I = 0x40

.field public static final AUDIO_CLIENT_ERR_CALL_ENDED:I = 0x4b

.field public static final AUDIO_CLIENT_ERR_INPUT_DEVICE_NOT_RESPONDING:I = 0x52

.field public static final AUDIO_CLIENT_ERR_INTERNAL_SERVER_ERROR:I = 0x3e

.field public static final AUDIO_CLIENT_ERR_INVALID_PARAMETER:I = 0x25

.field public static final AUDIO_CLIENT_ERR_JOINED_FROM_ANOTHER_DEVICE:I = 0x3d

.field public static final AUDIO_CLIENT_ERR_OUTPUT_DEVICE_NOT_RESPONDING:I = 0x53

.field public static final AUDIO_CLIENT_ERR_PROXY_AUTHENTICATION_FAILED:I = 0x4c

.field public static final AUDIO_CLIENT_ERR_SERVER_HUNGUP:I = 0x3c

.field public static final AUDIO_CLIENT_ERR_SERVICE_UNAVAILABLE:I = 0x41

.field public static final AUDIO_CLIENT_ERR_SHOULD_DISCONNECT_AUDIO:I = 0x45

.field public static final AUDIO_CLIENT_ERR_START_AUDIO:I = 0x43

.field public static final AUDIO_CLIENT_ERR_UNIMPLEMENTED:I = 0x17

.field public static final AUDIO_CLIENT_METRIC_MIC_DEVICE_FRAMES_LOST_PERCENT:I = 0x0

.field public static final AUDIO_CLIENT_METRIC_POST_JB_SPK_1S_PACKETS_LOST_PERCENT:I = 0x7

.field public static final AUDIO_CLIENT_METRIC_POST_JB_SPK_5S_PACKETS_LOST_PERCENT:I = 0x8

.field public static final AUDIO_CLIENT_METRIC_PRE_JB_SPK_PACKETS_LOST_PERCENT:I = 0x5

.field public static final AUDIO_CLIENT_METRIC_SPK_MAX_JITTER_MS:I = 0x6

.field public static final AUDIO_CLIENT_OK:I = 0x0

.field public static final AUDIO_CLIENT_SAMPLE_RATE:I = 0x3e80

.field public static final AUDIO_CLIENT_STATE_CONNECTED:I = 0x2

.field public static final AUDIO_CLIENT_STATE_CONNECTING:I = 0x1

.field public static final AUDIO_CLIENT_STATE_DISCONNECTED_ABNORMAL:I = 0x7

.field public static final AUDIO_CLIENT_STATE_DISCONNECTED_NORMAL:I = 0x6

.field public static final AUDIO_CLIENT_STATE_DISCONNECTING:I = 0x5

.field public static final AUDIO_CLIENT_STATE_FAILED_TO_CONNECT:I = 0x4

.field public static final AUDIO_CLIENT_STATE_INIT:I = 0x0

.field public static final AUDIO_CLIENT_STATE_RECONNECTING:I = 0x3

.field public static final AUDIO_CLIENT_STATE_SERVER_HUNGUP:I = 0x8

.field public static final AUDIO_CLIENT_STATE_UNKNOWN:I = -0x1

.field public static final AUDIO_CLIENT_STATUS_NETWORK_IS_NOT_GOOD_ENOUGH_FOR_VOIP:I = 0x3b

.field public static final AUDIO_SERVER_METRIC_MIC_MAX_JITTER_MS:I = 0x2

.field public static final AUDIO_SERVER_METRIC_POST_JB_MIC_1S_PACKETS_LOST_PERCENT:I = 0x3

.field public static final AUDIO_SERVER_METRIC_POST_JB_MIC_5S_PACKETS_LOST_PERCENT:I = 0x4

.field public static final AUDIO_SERVER_METRIC_PRE_JB_MIC_PACKETS_LOST_PERCENT:I = 0x1

.field public static final CVP_MODULE_BEETHOVEN_NS:I = 0x200

.field public static final CVP_MODULE_DEBUG_RECORDING:I = 0x20

.field public static final CVP_MODULE_DELAY_ESTIMATOR_IMPROVEMENT:I = 0x80

.field public static final CVP_MODULE_DELAY_ESTIMATOR_V2:I = 0x10

.field public static final CVP_MODULE_DISABLE_SPEAKER_ATTENUATION:I = 0x800

.field public static final CVP_MODULE_GAIN_CONTROL:I = 0x8

.field public static final CVP_MODULE_HALF_DUPLEX:I = 0x4

.field public static final CVP_MODULE_NOISE_SUPPRESSOR:I = 0x2

.field public static final CVP_MODULE_NONE:I = 0x0

.field public static final CVP_MODULE_SUBBAND_AEC:I = 0x1

.field public static final CVP_MODULE_SUBBAND_AEC_IMPROVEMENT:I = 0x100

.field public static final CVP_MODULE_SUBBAND_NLP:I = 0x40

.field public static final CVP_MODULE_XVP_OWN_THREAD:I = 0x400

.field public static final CVP_PREF_AUTOGAIN_OFF:I = 0x1

.field public static final CVP_PREF_NONE:I = 0x0

.field public static final INPUT_CHANNEL_COUNT:I = 0x1

.field public static final L_DEBUG:I = 0x2

.field public static final L_ERROR:I = 0x5

.field public static final L_FATAL:I = 0x6

.field public static final L_INFO:I = 0x3

.field public static final L_VERBOSE:I = 0x1

.field public static final L_WARNING:I = 0x4

.field public static final MESS_BOUNCE:I = 0x1

.field public static final MESS_SET_CVP_MODULE_FLAG:I = 0x7

.field public static final MESS_SET_CVP_PREF_FLAG:I = 0x8

.field public static final MESS_SET_HARDWARE_SAMPLE_RATE:I = 0x4

.field public static final MESS_SET_IO_SAMPLE_RATE:I = 0x5

.field public static final MESS_SET_MIC_FRAMES_PER_BUFFER:I = 0x2

.field public static final MESS_SET_SPEAKERPHONE_MIC:I = 0x6

.field public static final MESS_SET_SPK_FRAMES_PER_BUFFER:I = 0x3

.field public static final OPENSL_MIC_CAMCORDER:I = 0x2

.field public static final OPENSL_MIC_DEFAULT:I = 0x1

.field public static final OUTPUT_CHANNEL_COUNT:I = 0x1

.field public static final SIGNAL_STRENGTH_GOOD_SIGNAL:I = 0x2

.field public static final SIGNAL_STRENGTH_NO_SIGNAL:I = 0x0

.field public static final SIGNAL_STRENGTH_WEAK_SIGNAL:I = 0x1

.field public static final SPK_STREAM_ROUTE_BT_AUDIO:I = 0x3

.field public static final SPK_STREAM_ROUTE_HEADSET:I = 0x1

.field public static final SPK_STREAM_ROUTE_RECEIVER:I = 0x0

.field public static final SPK_STREAM_ROUTE_SPEAKER:I = 0x2

.field public static final SPK_STREAM_ROUTE_UNKNOWN:I = -0x1

.field private static final TAG:Ljava/lang/String; = "AudioClient"

.field public static final XTL_CONNECTION_TYPE_MIC:I = 0x2

.field public static final XTL_CONNECTION_TYPE_SPK:I = 0x1

.field public static final XTL_DEFAULT_TRANSPORT:I = 0x3

.field public static final XTL_TRANSPORT_DTLS:I = 0x3

.field public static final XTL_TRANSPORT_UDP:I = 0x2

.field public static final XTL_TRANSPORT_WEBSOCKET:I = 0x1

.field public static final XTL_TRANSPORT_WEBSOCKET_SSL:I = 0x4

.field public static final kAudioCueFirstCaller:I = 0x6

.field public static final kAudioCueMuted:I = 0x7

.field public static final kAudioCueOthersJoined:I = 0x0

.field public static final kAudioCueOthersLeft:I = 0x1

.field public static final kAudioCueReconnectFailed:I = 0x4

.field public static final kAudioCueReconnected:I = 0x3

.field public static final kAudioCueReconnecting:I = 0x2

.field public static final kCodecG722:I = 0xa

.field public static final kCodecMuLaw16KHz:I = 0x1

.field public static final kCodecMuLaw8KHz:I = 0x9

.field public static final kCodecOpus48KHz:I = 0xb

.field public static final kCodecOpusHigh:I = 0x8

.field public static final kCodecOpusLow:I = 0x6

.field public static final kCodecOpusMedium:I = 0x7

.field public static final kCodecPCM16KHz16bit:I = 0x2

.field public static final kCodecPCM8KHz16bit:I = 0x3

.field public static final kCodecSpeexNarrowband:I = 0x4

.field public static final kCodecSpeexWideband:I = 0x5


# instance fields
.field private audioClientState:I

.field private audioClientStateListener:Lcom/xodee/client/audio/audioclient/AudioClientStateChangeListener;

.field private logListener:Lcom/xodee/client/audio/audioclient/AudioClientLogListener;

.field private metricsListener:Lcom/xodee/client/audio/audioclient/AudioClientMetricsListener;

.field private peer:J

.field private presenceListener:Lcom/xodee/client/audio/audioclient/AudioClientPresenceListener;

.field private signalStrengthListener:Lcom/xodee/client/audio/audioclient/AudioClientSignalStrengthChangeListener;

.field private transcriptEventsListener:Lcom/xodee/client/audio/audioclient/AudioClientTranscriptEventsListener;

.field private volumeStateListener:Lcom/xodee/client/audio/audioclient/AudioClientVolumeStateChangeListener;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    const-string v0, "AudioClient"

    const-string v1, "[AudioClient.java] break here"

    .line 35
    invoke-static {v0, v1}, Landroid/util/Log;->d(Ljava/lang/String;Ljava/lang/String;)I

    return-void
.end method

.method public constructor <init>()V
    .locals 11
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcom/xodee/client/audio/audioclient/AudioClientException;
        }
    .end annotation

    .line 198
    new-instance v2, Lcom/xodee/client/audio/audioclient/AudioClient$1;

    invoke-direct {v2}, Lcom/xodee/client/audio/audioclient/AudioClient$1;-><init>()V

    new-instance v3, Lcom/xodee/client/audio/audioclient/AudioClient$2;

    invoke-direct {v3}, Lcom/xodee/client/audio/audioclient/AudioClient$2;-><init>()V

    new-instance v4, Lcom/xodee/client/audio/audioclient/AudioClient$3;

    invoke-direct {v4}, Lcom/xodee/client/audio/audioclient/AudioClient$3;-><init>()V

    new-instance v5, Lcom/xodee/client/audio/audioclient/AudioClient$4;

    invoke-direct {v5}, Lcom/xodee/client/audio/audioclient/AudioClient$4;-><init>()V

    new-instance v6, Lcom/xodee/client/audio/audioclient/AudioClient$5;

    invoke-direct {v6}, Lcom/xodee/client/audio/audioclient/AudioClient$5;-><init>()V

    new-instance v7, Lcom/xodee/client/audio/audioclient/AudioClient$6;

    invoke-direct {v7}, Lcom/xodee/client/audio/audioclient/AudioClient$6;-><init>()V

    new-instance v8, Lcom/xodee/client/audio/audioclient/AudioClient$7;

    invoke-direct {v8}, Lcom/xodee/client/audio/audioclient/AudioClient$7;-><init>()V

    const/4 v1, 0x0

    const-wide/16 v9, 0x0

    move-object v0, p0

    invoke-direct/range {v0 .. v10}, Lcom/xodee/client/audio/audioclient/AudioClient;-><init>(Landroid/content/res/AssetManager;Lcom/xodee/client/audio/audioclient/AudioClientStateChangeListener;Lcom/xodee/client/audio/audioclient/AudioClientVolumeStateChangeListener;Lcom/xodee/client/audio/audioclient/AudioClientSignalStrengthChangeListener;Lcom/xodee/client/audio/audioclient/AudioClientLogListener;Lcom/xodee/client/audio/audioclient/AudioClientMetricsListener;Lcom/xodee/client/audio/audioclient/AudioClientPresenceListener;Lcom/xodee/client/audio/audioclient/AudioClientTranscriptEventsListener;J)V

    return-void
.end method

.method public constructor <init>(Landroid/content/res/AssetManager;Lcom/xodee/client/audio/audioclient/AudioClientStateChangeListener;Lcom/xodee/client/audio/audioclient/AudioClientVolumeStateChangeListener;Lcom/xodee/client/audio/audioclient/AudioClientSignalStrengthChangeListener;Lcom/xodee/client/audio/audioclient/AudioClientLogListener;Lcom/xodee/client/audio/audioclient/AudioClientMetricsListener;Lcom/xodee/client/audio/audioclient/AudioClientPresenceListener;Lcom/xodee/client/audio/audioclient/AudioClientTranscriptEventsListener;J)V
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcom/xodee/client/audio/audioclient/AudioClientException;
        }
    .end annotation

    .line 277
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 279
    iput v0, p0, Lcom/xodee/client/audio/audioclient/AudioClient;->audioClientState:I

    .line 280
    iput-object p2, p0, Lcom/xodee/client/audio/audioclient/AudioClient;->audioClientStateListener:Lcom/xodee/client/audio/audioclient/AudioClientStateChangeListener;

    .line 281
    iput-object p3, p0, Lcom/xodee/client/audio/audioclient/AudioClient;->volumeStateListener:Lcom/xodee/client/audio/audioclient/AudioClientVolumeStateChangeListener;

    .line 282
    iput-object p4, p0, Lcom/xodee/client/audio/audioclient/AudioClient;->signalStrengthListener:Lcom/xodee/client/audio/audioclient/AudioClientSignalStrengthChangeListener;

    .line 283
    iput-object p5, p0, Lcom/xodee/client/audio/audioclient/AudioClient;->logListener:Lcom/xodee/client/audio/audioclient/AudioClientLogListener;

    .line 284
    iput-object p6, p0, Lcom/xodee/client/audio/audioclient/AudioClient;->metricsListener:Lcom/xodee/client/audio/audioclient/AudioClientMetricsListener;

    .line 285
    iput-object p7, p0, Lcom/xodee/client/audio/audioclient/AudioClient;->presenceListener:Lcom/xodee/client/audio/audioclient/AudioClientPresenceListener;

    .line 286
    iput-object p8, p0, Lcom/xodee/client/audio/audioclient/AudioClient;->transcriptEventsListener:Lcom/xodee/client/audio/audioclient/AudioClientTranscriptEventsListener;

    .line 288
    invoke-direct {p0, p1, p9, p10}, Lcom/xodee/client/audio/audioclient/AudioClient;->initNative(Landroid/content/res/AssetManager;J)I

    move-result p1

    if-nez p1, :cond_0

    const/16 p1, 0x3e80

    const/4 p2, 0x4

    const/4 p3, 0x2

    .line 294
    invoke-static {p1, p2, p3}, Landroid/media/AudioTrack;->getMinBufferSize(III)I

    move-result p4

    const/16 p5, 0x10

    .line 296
    invoke-static {p1, p5, p3}, Landroid/media/AudioRecord;->getMinBufferSize(III)I

    move-result p1

    int-to-float p4, p4

    const/high16 p6, 0x40000000    # 2.0f

    div-float/2addr p4, p6

    const/high16 p7, 0x467a0000    # 16000.0f

    div-float/2addr p4, p7

    const/high16 p8, 0x447a0000    # 1000.0f

    mul-float/2addr p4, p8

    int-to-float p1, p1

    div-float/2addr p1, p6

    div-float/2addr p1, p7

    mul-float/2addr p1, p8

    .line 301
    new-instance p7, Ljava/lang/StringBuilder;

    invoke-direct {p7}, Ljava/lang/StringBuilder;-><init>()V

    const-string p9, "SPK LAT: "

    invoke-virtual {p7, p9}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p7, p4}, Ljava/lang/StringBuilder;->append(F)Ljava/lang/StringBuilder;

    const-string p4, "(ms) MIC LAT: "

    invoke-virtual {p7, p4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p7, p1}, Ljava/lang/StringBuilder;->append(F)Ljava/lang/StringBuilder;

    const-string p1, "(ms)"

    invoke-virtual {p7, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p7}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    const-string p7, "AudioClient"

    invoke-static {p7, p1}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    const/4 p1, 0x1

    .line 303
    invoke-static {p1}, Landroid/media/AudioTrack;->getNativeOutputSampleRate(I)I

    move-result p1

    .line 304
    invoke-static {p1, p2, p3}, Landroid/media/AudioTrack;->getMinBufferSize(III)I

    move-result p2

    .line 306
    invoke-static {p1, p5, p3}, Landroid/media/AudioRecord;->getMinBufferSize(III)I

    move-result p3

    int-to-float p2, p2

    div-float/2addr p2, p6

    int-to-float p5, p1

    div-float/2addr p2, p5

    mul-float/2addr p2, p8

    int-to-float p3, p3

    div-float/2addr p3, p6

    div-float/2addr p3, p5

    mul-float/2addr p3, p8

    .line 312
    new-instance p5, Ljava/lang/StringBuilder;

    invoke-direct {p5}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p5, p9}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p5, p2}, Ljava/lang/StringBuilder;->append(F)Ljava/lang/StringBuilder;

    invoke-virtual {p5, p4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p5, p3}, Ljava/lang/StringBuilder;->append(F)Ljava/lang/StringBuilder;

    const-string p2, "(ms) NATIVE SR: "

    invoke-virtual {p5, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p5, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {p5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p7, p1}, Landroid/util/Log;->i(Ljava/lang/String;Ljava/lang/String;)I

    return-void

    .line 290
    :cond_0
    new-instance p2, Lcom/xodee/client/audio/audioclient/AudioClientException;

    new-instance p3, Ljava/lang/StringBuilder;

    invoke-direct {p3}, Ljava/lang/StringBuilder;-><init>()V

    const-string p4, "Unable to initialize Audio Client. res="

    invoke-virtual {p3, p4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {p3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p2, p1}, Lcom/xodee/client/audio/audioclient/AudioClientException;-><init>(Ljava/lang/String;)V

    throw p2
.end method

.method public static CODEC_TO_STRING(I)Ljava/lang/String;
    .locals 0

    packed-switch p0, :pswitch_data_0

    const-string p0, "Unknown codec"

    return-object p0

    :pswitch_0
    const-string p0, "Opus High-Complexity"

    return-object p0

    :pswitch_1
    const-string p0, "Opus Medium-Complexity"

    return-object p0

    :pswitch_2
    const-string p0, "Opus Low-Complexity"

    return-object p0

    :pswitch_3
    const-string p0, "Speex Wideband"

    return-object p0

    :pswitch_4
    const-string p0, "Speex Narrowband"

    return-object p0

    :pswitch_5
    const-string p0, "PCM 8K"

    return-object p0

    :pswitch_6
    const-string p0, "PCM 16k"

    return-object p0

    :pswitch_7
    const-string p0, "\u03bc-law"

    return-object p0

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method private native initNative(Landroid/content/res/AssetManager;J)I
.end method

.method public static stateToString(I)Ljava/lang/String;
    .locals 0

    packed-switch p0, :pswitch_data_0

    :pswitch_0
    const-string p0, "Unknown"

    return-object p0

    :pswitch_1
    const-string p0, "Server Hungup"

    return-object p0

    :pswitch_2
    const-string p0, "Failed"

    return-object p0

    :pswitch_3
    const-string p0, "Disconnected"

    return-object p0

    :pswitch_4
    const-string p0, "Failed to Connect"

    return-object p0

    :pswitch_5
    const-string p0, "Reconnecting"

    return-object p0

    :pswitch_6
    const-string p0, "Connected"

    return-object p0

    :pswitch_7
    const-string p0, "Connecting"

    return-object p0

    :pswitch_8
    const-string p0, "Inactive"

    return-object p0

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_8
        :pswitch_7
        :pswitch_6
        :pswitch_5
        :pswitch_4
        :pswitch_0
        :pswitch_3
        :pswitch_2
        :pswitch_1
    .end packed-switch
.end method


# virtual methods
.method protected native doGetMicMute()Z
.end method

.method protected native doGetRoute()I
.end method

.method protected native doGetVoiceFocusNoiseSuppression()Z
.end method

.method protected native doNotify(II)I
.end method

.method protected native doPlayCue(IZZ)I
.end method

.method protected native doPreloadAudioCues()I
.end method

.method protected native doSetMicMute(Z)I
.end method

.method protected native doSetMicStreamCodec(I)I
.end method

.method protected native doSetPresenter(Z)V
.end method

.method protected native doSetRoute(I)I
.end method

.method protected native doSetSpeakerStreamCodec(I)I
.end method

.method protected native doSetVoiceFocusNoiseSuppression(Z)I
.end method

.method protected native doStartSession(ILjava/lang/String;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;IIZZZLjava/lang/String;Lcom/biba/bibacommon/ProxyConfig;III)I
.end method

.method protected native doStartSessionV2(ILjava/lang/String;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;IIZZZLjava/lang/String;Lcom/biba/bibacommon/ProxyConfig;Lcom/xodee/client/audio/audioclient/AppInfo;IIIIII)I
.end method

.method protected native doStopAudioRecord()I
.end method

.method protected native doStopCue(I)I
.end method

.method protected native doStopSession()I
.end method

.method public getMicMute()Z
    .locals 1

    .line 550
    invoke-virtual {p0}, Lcom/xodee/client/audio/audioclient/AudioClient;->doGetMicMute()Z

    move-result v0

    return v0
.end method

.method public getRoute()I
    .locals 1

    .line 538
    invoke-virtual {p0}, Lcom/xodee/client/audio/audioclient/AudioClient;->doGetRoute()I

    move-result v0

    return v0
.end method

.method public getVoiceFocusNoiseSuppression()Z
    .locals 1

    .line 543
    invoke-virtual {p0}, Lcom/xodee/client/audio/audioclient/AudioClient;->doGetVoiceFocusNoiseSuppression()Z

    move-result v0

    return v0
.end method

.method public playCue(IZZ)I
    .locals 0

    .line 570
    invoke-virtual {p0, p1, p2, p3}, Lcom/xodee/client/audio/audioclient/AudioClient;->doPlayCue(IZZ)I

    move-result p1

    return p1
.end method

.method public preloadAudioCues()I
    .locals 1

    .line 566
    invoke-virtual {p0}, Lcom/xodee/client/audio/audioclient/AudioClient;->doPreloadAudioCues()I

    move-result v0

    return v0
.end method

.method public native release()V
.end method

.method public sendMessage(I)I
    .locals 1

    const/4 v0, -0x1

    .line 591
    invoke-virtual {p0, p1, v0}, Lcom/xodee/client/audio/audioclient/AudioClient;->doNotify(II)I

    move-result p1

    return p1
.end method

.method public sendMessage(II)I
    .locals 0

    .line 587
    invoke-virtual {p0, p1, p2}, Lcom/xodee/client/audio/audioclient/AudioClient;->doNotify(II)I

    move-result p1

    return p1
.end method

.method public setMicMute(Z)I
    .locals 0

    .line 546
    invoke-virtual {p0, p1}, Lcom/xodee/client/audio/audioclient/AudioClient;->doSetMicMute(Z)I

    move-result p1

    return p1
.end method

.method public setMicStreamCodec(I)I
    .locals 0

    .line 526
    invoke-virtual {p0, p1}, Lcom/xodee/client/audio/audioclient/AudioClient;->doSetMicStreamCodec(I)I

    move-result p1

    return p1
.end method

.method public setPresenter(Z)V
    .locals 0

    .line 562
    invoke-virtual {p0, p1}, Lcom/xodee/client/audio/audioclient/AudioClient;->doSetPresenter(Z)V

    return-void
.end method

.method public setRoute(I)I
    .locals 0

    .line 534
    invoke-virtual {p0, p1}, Lcom/xodee/client/audio/audioclient/AudioClient;->doSetRoute(I)I

    move-result p1

    return p1
.end method

.method public setSpeakerStreamCodec(I)I
    .locals 0

    .line 530
    invoke-virtual {p0, p1}, Lcom/xodee/client/audio/audioclient/AudioClient;->doSetSpeakerStreamCodec(I)I

    move-result p1

    return p1
.end method

.method public setVoiceFocusNoiseSuppression(Z)I
    .locals 0

    .line 541
    invoke-virtual {p0, p1}, Lcom/xodee/client/audio/audioclient/AudioClient;->doSetVoiceFocusNoiseSuppression(Z)I

    move-result p1

    return p1
.end method

.method public startSession(ILjava/lang/String;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;IIZZZLjava/lang/String;Lcom/biba/bibacommon/ProxyConfig;)I
    .locals 17

    move-object/from16 v0, p0

    move/from16 v1, p1

    move-object/from16 v2, p2

    move/from16 v3, p3

    move-object/from16 v4, p4

    move-object/from16 v5, p5

    move-object/from16 v6, p6

    move/from16 v7, p7

    move/from16 v8, p8

    move/from16 v9, p9

    move/from16 v10, p10

    move/from16 v11, p11

    move-object/from16 v12, p12

    move-object/from16 v13, p13

    const/16 v14, 0x3e80

    const/4 v15, 0x1

    const/16 v16, 0x1

    .line 329
    invoke-virtual/range {v0 .. v16}, Lcom/xodee/client/audio/audioclient/AudioClient;->doStartSession(ILjava/lang/String;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;IIZZZLjava/lang/String;Lcom/biba/bibacommon/ProxyConfig;III)I

    move-result v0

    return v0
.end method

.method public startSession(ILjava/lang/String;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;IIZZZLjava/lang/String;Lcom/biba/bibacommon/ProxyConfig;III)I
    .locals 1

    .line 365
    invoke-virtual/range {p0 .. p16}, Lcom/xodee/client/audio/audioclient/AudioClient;->doStartSession(ILjava/lang/String;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;IIZZZLjava/lang/String;Lcom/biba/bibacommon/ProxyConfig;III)I

    move-result v0

    return v0
.end method

.method public startSessionV2(ILjava/lang/String;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;IIZZZLjava/lang/String;Lcom/biba/bibacommon/ProxyConfig;Lcom/xodee/client/audio/audioclient/AppInfo;)I
    .locals 22

    move-object/from16 v0, p0

    move/from16 v1, p1

    move-object/from16 v2, p2

    move/from16 v3, p3

    move-object/from16 v4, p4

    move-object/from16 v5, p5

    move-object/from16 v6, p6

    move/from16 v7, p7

    move/from16 v8, p8

    move/from16 v9, p9

    move/from16 v10, p10

    move/from16 v11, p11

    move-object/from16 v12, p12

    move-object/from16 v13, p13

    move-object/from16 v14, p14

    const/4 v15, 0x1

    .line 400
    invoke-static {v15}, Landroid/media/AudioTrack;->getNativeOutputSampleRate(I)I

    move-result v15

    move/from16 v18, v15

    move-object/from16 v21, v0

    const/4 v0, 0x4

    const/4 v1, 0x2

    .line 403
    invoke-static {v15, v0, v1}, Landroid/media/AudioTrack;->getMinBufferSize(III)I

    move-result v0

    div-int/lit8 v20, v0, 0x2

    const/16 v0, 0x10

    .line 410
    invoke-static {v15, v0, v1}, Landroid/media/AudioRecord;->getMinBufferSize(III)I

    move-result v0

    div-int/lit8 v19, v0, 0x2

    const/16 v15, 0x3e80

    const/16 v16, 0x1

    const/16 v17, 0x1

    move/from16 v1, p1

    move-object/from16 v0, v21

    .line 416
    invoke-virtual/range {v0 .. v20}, Lcom/xodee/client/audio/audioclient/AudioClient;->doStartSessionV2(ILjava/lang/String;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;IIZZZLjava/lang/String;Lcom/biba/bibacommon/ProxyConfig;Lcom/xodee/client/audio/audioclient/AppInfo;IIIIII)I

    move-result v0

    return v0
.end method

.method public startSessionV2(ILjava/lang/String;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;ZZZLjava/lang/String;Lcom/biba/bibacommon/ProxyConfig;Lcom/xodee/client/audio/audioclient/AppInfo;Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;)I
    .locals 27

    .line 459
    sget-object v0, Lcom/xodee/client/audio/audioclient/AudioClient$8;->$SwitchMap$com$xodee$client$audio$audioclient$AudioClient$AudioModeInternal:[I

    invoke-virtual/range {p13 .. p13}, Lcom/xodee/client/audio/audioclient/AudioClient$AudioModeInternal;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/16 v1, 0xb

    const v2, 0xbb80

    const/4 v3, 0x4

    const/4 v4, 0x1

    const/4 v5, 0x2

    const/16 v6, 0x3e80

    const/4 v7, 0x6

    if-eq v0, v4, :cond_3

    if-eq v0, v5, :cond_2

    const/4 v6, 0x3

    if-eq v0, v6, :cond_1

    if-eq v0, v3, :cond_0

    const/16 v0, 0x25

    return v0

    :cond_0
    const/16 v3, 0xc

    move/from16 v15, p7

    move/from16 v16, p8

    move v14, v1

    move/from16 v21, v2

    move/from16 v23, v5

    goto :goto_1

    :cond_1
    move/from16 v15, p7

    move/from16 v16, p8

    move v14, v1

    move/from16 v21, v2

    move/from16 v23, v4

    goto :goto_1

    :cond_2
    move/from16 v15, p7

    move/from16 v16, p8

    move/from16 v23, v4

    goto :goto_0

    :cond_3
    move v15, v4

    move/from16 v16, v15

    move/from16 v23, v16

    :goto_0
    move/from16 v21, v6

    move v14, v7

    .line 481
    :goto_1
    invoke-static {v4}, Landroid/media/AudioTrack;->getNativeOutputSampleRate(I)I

    move-result v0

    move/from16 v24, v0

    .line 484
    invoke-static {v0, v3, v5}, Landroid/media/AudioTrack;->getMinBufferSize(III)I

    move-result v1

    div-int/lit8 v26, v1, 0x2

    const/16 v1, 0x10

    .line 491
    invoke-static {v0, v1, v5}, Landroid/media/AudioRecord;->getMinBufferSize(III)I

    move-result v0

    div-int/lit8 v25, v0, 0x2

    const/16 v22, 0x1

    move-object/from16 v6, p0

    move/from16 v7, p1

    move-object/from16 v8, p2

    move/from16 v9, p3

    move-object/from16 v10, p4

    move-object/from16 v11, p5

    move-object/from16 v12, p6

    move v13, v14

    move/from16 v17, p9

    move-object/from16 v18, p10

    move-object/from16 v19, p11

    move-object/from16 v20, p12

    .line 497
    invoke-virtual/range {v6 .. v26}, Lcom/xodee/client/audio/audioclient/AudioClient;->doStartSessionV2(ILjava/lang/String;ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;IIZZZLjava/lang/String;Lcom/biba/bibacommon/ProxyConfig;Lcom/xodee/client/audio/audioclient/AppInfo;IIIIII)I

    move-result v0

    return v0
.end method

.method public stopAudioRecord()I
    .locals 1

    .line 554
    invoke-virtual {p0}, Lcom/xodee/client/audio/audioclient/AudioClient;->doStopAudioRecord()I

    move-result v0

    return v0
.end method

.method public stopCue(I)I
    .locals 0

    .line 574
    invoke-virtual {p0, p1}, Lcom/xodee/client/audio/audioclient/AudioClient;->doStopCue(I)I

    move-result p1

    return p1
.end method

.method public stopSession()I
    .locals 1

    .line 522
    invoke-virtual {p0}, Lcom/xodee/client/audio/audioclient/AudioClient;->doStopSession()I

    move-result v0

    return v0
.end method
