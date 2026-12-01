.class public Lcom/xodee/client/video/TimestampAligner;
.super Ljava/lang/Object;
.source "TimestampAligner.java"


# instance fields
.field private internalTimestampAligner:Lorg/amazon/chime/webrtc/TimestampAligner;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 3
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 5
    iput-object v0, p0, Lcom/xodee/client/video/TimestampAligner;->internalTimestampAligner:Lorg/amazon/chime/webrtc/TimestampAligner;

    return-void
.end method


# virtual methods
.method public dispose()V
    .locals 1

    .line 15
    iget-object v0, p0, Lcom/xodee/client/video/TimestampAligner;->internalTimestampAligner:Lorg/amazon/chime/webrtc/TimestampAligner;

    if-eqz v0, :cond_0

    .line 16
    invoke-virtual {v0}, Lorg/amazon/chime/webrtc/TimestampAligner;->dispose()V

    :cond_0
    return-void
.end method

.method public translateTimestamp(J)J
    .locals 1

    .line 8
    iget-object v0, p0, Lcom/xodee/client/video/TimestampAligner;->internalTimestampAligner:Lorg/amazon/chime/webrtc/TimestampAligner;

    if-nez v0, :cond_0

    .line 9
    new-instance v0, Lorg/amazon/chime/webrtc/TimestampAligner;

    invoke-direct {v0}, Lorg/amazon/chime/webrtc/TimestampAligner;-><init>()V

    iput-object v0, p0, Lcom/xodee/client/video/TimestampAligner;->internalTimestampAligner:Lorg/amazon/chime/webrtc/TimestampAligner;

    .line 11
    :cond_0
    iget-object v0, p0, Lcom/xodee/client/video/TimestampAligner;->internalTimestampAligner:Lorg/amazon/chime/webrtc/TimestampAligner;

    invoke-virtual {v0, p1, p2}, Lorg/amazon/chime/webrtc/TimestampAligner;->translateTimestamp(J)J

    move-result-wide p1

    return-wide p1
.end method
