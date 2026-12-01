.class public Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;
.super Ljava/lang/Object;
.source "TranscriptResult.java"


# instance fields
.field private final alternatives:[Lcom/xodee/client/audio/audioclient/transcript/TranscriptAlternative;

.field private final channelId:Ljava/lang/String;

.field private final endTimeMs:J

.field private final isPartial:Z

.field private final resultId:Ljava/lang/String;

.field private final startTimeMs:J


# direct methods
.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;ZJJ[Lcom/xodee/client/audio/audioclient/transcript/TranscriptAlternative;)V
    .locals 0

    .line 12
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 13
    iput-object p1, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->resultId:Ljava/lang/String;

    .line 14
    iput-object p2, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->channelId:Ljava/lang/String;

    .line 15
    iput-boolean p3, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->isPartial:Z

    .line 16
    iput-wide p4, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->startTimeMs:J

    .line 17
    iput-wide p6, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->endTimeMs:J

    .line 18
    iput-object p8, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->alternatives:[Lcom/xodee/client/audio/audioclient/transcript/TranscriptAlternative;

    return-void
.end method


# virtual methods
.method public getAlternatives()[Lcom/xodee/client/audio/audioclient/transcript/TranscriptAlternative;
    .locals 1

    .line 42
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->alternatives:[Lcom/xodee/client/audio/audioclient/transcript/TranscriptAlternative;

    return-object v0
.end method

.method public getChannelId()Ljava/lang/String;
    .locals 1

    .line 26
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->channelId:Ljava/lang/String;

    return-object v0
.end method

.method public getEndTimeMs()J
    .locals 2

    .line 38
    iget-wide v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->endTimeMs:J

    return-wide v0
.end method

.method public getResultId()Ljava/lang/String;
    .locals 1

    .line 22
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->resultId:Ljava/lang/String;

    return-object v0
.end method

.method public getStartTimeMs()J
    .locals 2

    .line 34
    iget-wide v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->startTimeMs:J

    return-wide v0
.end method

.method public isPartial()Z
    .locals 1

    .line 30
    iget-boolean v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptResult;->isPartial:Z

    return v0
.end method
