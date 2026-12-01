.class public Lorg/amazon/chime/webrtc/RtpReceiver;
.super Ljava/lang/Object;
.source "RtpReceiver.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lorg/amazon/chime/webrtc/RtpReceiver$Observer;
    }
.end annotation


# instance fields
.field private cachedTrack:Lorg/amazon/chime/webrtc/MediaStreamTrack;

.field private nativeObserver:J

.field private nativeRtpReceiver:J


# direct methods
.method public constructor <init>(J)V
    .locals 0

    .line 31
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 32
    iput-wide p1, p0, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeRtpReceiver:J

    .line 33
    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeGetTrack(J)J

    move-result-wide p1

    .line 34
    invoke-static {p1, p2}, Lorg/amazon/chime/webrtc/MediaStreamTrack;->createMediaStreamTrack(J)Lorg/amazon/chime/webrtc/MediaStreamTrack;

    move-result-object p1

    iput-object p1, p0, Lorg/amazon/chime/webrtc/RtpReceiver;->cachedTrack:Lorg/amazon/chime/webrtc/MediaStreamTrack;

    return-void
.end method

.method private checkRtpReceiverExists()V
    .locals 4

    .line 79
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeRtpReceiver:J

    const-wide/16 v2, 0x0

    cmp-long v0, v0, v2

    if-eqz v0, :cond_0

    return-void

    .line 80
    :cond_0
    new-instance v0, Ljava/lang/IllegalStateException;

    const-string v1, "RtpReceiver has been disposed."

    invoke-direct {v0, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method private static native nativeGetId(J)Ljava/lang/String;
.end method

.method private static native nativeGetParameters(J)Lorg/amazon/chime/webrtc/RtpParameters;
.end method

.method private static native nativeGetTrack(J)J
.end method

.method private static native nativeSetFrameDecryptor(JJ)V
.end method

.method private static native nativeSetObserver(JLorg/amazon/chime/webrtc/RtpReceiver$Observer;)J
.end method

.method private static native nativeUnsetObserver(JJ)V
.end method


# virtual methods
.method public SetObserver(Lorg/amazon/chime/webrtc/RtpReceiver$Observer;)V
    .locals 4

    .line 65
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/RtpReceiver;->checkRtpReceiverExists()V

    .line 67
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeObserver:J

    const-wide/16 v2, 0x0

    cmp-long v2, v0, v2

    if-eqz v2, :cond_0

    .line 68
    iget-wide v2, p0, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeRtpReceiver:J

    invoke-static {v2, v3, v0, v1}, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeUnsetObserver(JJ)V

    .line 70
    :cond_0
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeRtpReceiver:J

    invoke-static {v0, v1, p1}, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeSetObserver(JLorg/amazon/chime/webrtc/RtpReceiver$Observer;)J

    move-result-wide v0

    iput-wide v0, p0, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeObserver:J

    return-void
.end method

.method public dispose()V
    .locals 6

    .line 54
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/RtpReceiver;->checkRtpReceiverExists()V

    .line 55
    iget-object v0, p0, Lorg/amazon/chime/webrtc/RtpReceiver;->cachedTrack:Lorg/amazon/chime/webrtc/MediaStreamTrack;

    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/MediaStreamTrack;->dispose()V

    .line 56
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeObserver:J

    const-wide/16 v2, 0x0

    cmp-long v4, v0, v2

    if-eqz v4, :cond_0

    .line 57
    iget-wide v4, p0, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeRtpReceiver:J

    invoke-static {v4, v5, v0, v1}, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeUnsetObserver(JJ)V

    .line 58
    iput-wide v2, p0, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeObserver:J

    .line 60
    :cond_0
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeRtpReceiver:J

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/JniCommon;->nativeReleaseRef(J)V

    .line 61
    iput-wide v2, p0, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeRtpReceiver:J

    return-void
.end method

.method public getParameters()Lorg/amazon/chime/webrtc/RtpParameters;
    .locals 2

    .line 43
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/RtpReceiver;->checkRtpReceiverExists()V

    .line 44
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeRtpReceiver:J

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeGetParameters(J)Lorg/amazon/chime/webrtc/RtpParameters;

    move-result-object v0

    return-object v0
.end method

.method public id()Ljava/lang/String;
    .locals 2

    .line 48
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/RtpReceiver;->checkRtpReceiverExists()V

    .line 49
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeRtpReceiver:J

    invoke-static {v0, v1}, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeGetId(J)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public setFrameDecryptor(Lorg/amazon/chime/webrtc/FrameDecryptor;)V
    .locals 4

    .line 74
    invoke-direct {p0}, Lorg/amazon/chime/webrtc/RtpReceiver;->checkRtpReceiverExists()V

    .line 75
    iget-wide v0, p0, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeRtpReceiver:J

    invoke-interface {p1}, Lorg/amazon/chime/webrtc/FrameDecryptor;->getNativeFrameDecryptor()J

    move-result-wide v2

    invoke-static {v0, v1, v2, v3}, Lorg/amazon/chime/webrtc/RtpReceiver;->nativeSetFrameDecryptor(JJ)V

    return-void
.end method

.method public track()Lorg/amazon/chime/webrtc/MediaStreamTrack;
    .locals 1

    .line 39
    iget-object v0, p0, Lorg/amazon/chime/webrtc/RtpReceiver;->cachedTrack:Lorg/amazon/chime/webrtc/MediaStreamTrack;

    return-object v0
.end method
