.class public Lorg/amazon/chime/webrtc/RtpTransceiver;
.super Ljava/lang/Object;
.source "RtpTransceiver.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lorg/amazon/chime/webrtc/RtpTransceiver$RtpTransceiverInit;,
        Lorg/amazon/chime/webrtc/RtpTransceiver$RtpTransceiverDirection;
    }
.end annotation


# instance fields
.field private cachedReceiver:Lorg/amazon/chime/webrtc/RtpReceiver;

.field private cachedSender:Lorg/amazon/chime/webrtc/RtpSender;

.field private nativeRtpTransceiver:J


# direct methods
.method protected constructor <init>(J)V
    .locals 1

    .line 117
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 118
    iput-wide p1, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeRtpTransceiver:J

    .line 119
    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeGetSender(J)Lorg/amazon/chime/webrtc/RtpSender;

    move-result-object v0

    iput-object v0, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->cachedSender:Lorg/amazon/chime/webrtc/RtpSender;

    .line 120
    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeGetReceiver(J)Lorg/amazon/chime/webrtc/RtpReceiver;

    move-result-object p1

    iput-object p1, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->cachedReceiver:Lorg/amazon/chime/webrtc/RtpReceiver;

    return-void
.end method

.method private checkRtpTransceiverExists()V
    .locals 4

    .line 249
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeRtpTransceiver:J

    const-wide/16 v2, 0x0

    cmp-long v0, v0, v2

    if-eqz v0, :cond_0

    return-void

    .line 250
    :cond_0
    new-instance v0, Ljava/lang/IllegalStateException;

    const-string v1, "RtpTransceiver has been disposed."

    invoke-direct {v0, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method private static native nativeCurrentDirection(J)Lorg/amazon/chime/webrtc/RtpTransceiver$RtpTransceiverDirection;
.end method

.method private static native nativeDirection(J)Lorg/amazon/chime/webrtc/RtpTransceiver$RtpTransceiverDirection;
.end method

.method private static native nativeGetMediaType(J)Lorg/amazon/chime/webrtc/MediaStreamTrack$MediaType;
.end method

.method private static native nativeGetMid(J)Ljava/lang/String;
.end method

.method private static native nativeGetReceiver(J)Lorg/amazon/chime/webrtc/RtpReceiver;
.end method

.method private static native nativeGetSender(J)Lorg/amazon/chime/webrtc/RtpSender;
.end method

.method private static native nativeSetDirection(JLorg/amazon/chime/webrtc/RtpTransceiver$RtpTransceiverDirection;)Z
.end method

.method private static native nativeStopInternal(J)V
.end method

.method private static native nativeStopStandard(J)V
.end method

.method private static native nativeStopped(J)Z
.end method


# virtual methods
.method public dispose()V
    .locals 2

    .line 241
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/RtpTransceiver;->checkRtpTransceiverExists()V

    .line 242
    iget-object v0, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->cachedSender:Lorg/amazon/chime/webrtc/RtpSender;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/RtpSender;->dispose()V

    .line 243
    iget-object v0, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->cachedReceiver:Lorg/amazon/chime/webrtc/RtpReceiver;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/RtpReceiver;->dispose()V

    .line 244
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeRtpTransceiver:J

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/JniCommon;->nativeReleaseRef(J)V

    const-wide/16 v0, 0x0

    .line 245
    iput-wide v0, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeRtpTransceiver:J

    return-void
.end method

.method public getCurrentDirection()Lorg/amazon/chime/webrtc/RtpTransceiver$RtpTransceiverDirection;
    .locals 2

    .line 192
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/RtpTransceiver;->checkRtpTransceiverExists()V

    .line 193
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeRtpTransceiver:J

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeCurrentDirection(J)Lorg/amazon/chime/webrtc/RtpTransceiver$RtpTransceiverDirection;

    move-result-object v0

    return-object v0
.end method

.method public getDirection()Lorg/amazon/chime/webrtc/RtpTransceiver$RtpTransceiverDirection;
    .locals 2

    .line 181
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/RtpTransceiver;->checkRtpTransceiverExists()V

    .line 182
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeRtpTransceiver:J

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeDirection(J)Lorg/amazon/chime/webrtc/RtpTransceiver$RtpTransceiverDirection;

    move-result-object v0

    return-object v0
.end method

.method public getMediaType()Lorg/amazon/chime/webrtc/MediaStreamTrack$MediaType;
    .locals 2

    .line 128
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/RtpTransceiver;->checkRtpTransceiverExists()V

    .line 129
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeRtpTransceiver:J

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeGetMediaType(J)Lorg/amazon/chime/webrtc/MediaStreamTrack$MediaType;

    move-result-object v0

    return-object v0
.end method

.method public getMid()Ljava/lang/String;
    .locals 2

    .line 139
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/RtpTransceiver;->checkRtpTransceiverExists()V

    .line 140
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeRtpTransceiver:J

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeGetMid(J)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getReceiver()Lorg/amazon/chime/webrtc/RtpReceiver;
    .locals 1

    .line 160
    iget-object v0, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->cachedReceiver:Lorg/amazon/chime/webrtc/RtpReceiver;

    return-object v0
.end method

.method public getSender()Lorg/amazon/chime/webrtc/RtpSender;
    .locals 1

    .line 150
    iget-object v0, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->cachedSender:Lorg/amazon/chime/webrtc/RtpSender;

    return-object v0
.end method

.method public isStopped()Z
    .locals 2

    .line 171
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/RtpTransceiver;->checkRtpTransceiverExists()V

    .line 172
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeRtpTransceiver:J

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeStopped(J)Z

    move-result v0

    return v0
.end method

.method public setDirection(Lorg/amazon/chime/webrtc/RtpTransceiver$RtpTransceiverDirection;)Z
    .locals 2

    .line 204
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/RtpTransceiver;->checkRtpTransceiverExists()V

    .line 205
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeRtpTransceiver:J

    invoke-static {v0, v1, p1}, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeSetDirection(JLorg/amazon/chime/webrtc/RtpTransceiver$RtpTransceiverDirection;)Z

    move-result p1

    return p1
.end method

.method public stop()V
    .locals 2

    .line 213
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/RtpTransceiver;->checkRtpTransceiverExists()V

    .line 214
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeRtpTransceiver:J

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeStopInternal(J)V

    return-void
.end method

.method public stopInternal()V
    .locals 2

    .line 222
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/RtpTransceiver;->checkRtpTransceiverExists()V

    .line 223
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeRtpTransceiver:J

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeStopInternal(J)V

    return-void
.end method

.method public stopStandard()V
    .locals 2

    .line 235
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/RtpTransceiver;->checkRtpTransceiverExists()V

    .line 236
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeRtpTransceiver:J

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/RtpTransceiver;->nativeStopStandard(J)V

    return-void
.end method
