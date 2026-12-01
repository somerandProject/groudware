.class public Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;
.super Ljava/lang/Object;
.source "TranscriptionStatus.java"

# interfaces
.implements Lcom/xodee/client/audio/audioclient/transcript/TranscriptEvent;


# instance fields
.field private final eventTimeMs:J

.field private final message:Ljava/lang/String;

.field private final transcriptionConfiguration:Ljava/lang/String;

.field private final transcriptionRegion:Ljava/lang/String;

.field private final type:Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;


# direct methods
.method public constructor <init>(Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .locals 0

    .line 11
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 12
    iput-object p1, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;->type:Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    .line 13
    iput-wide p2, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;->eventTimeMs:J

    .line 14
    iput-object p4, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;->transcriptionRegion:Ljava/lang/String;

    .line 15
    iput-object p5, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;->transcriptionConfiguration:Ljava/lang/String;

    .line 16
    iput-object p6, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;->message:Ljava/lang/String;

    return-void
.end method


# virtual methods
.method public getEventTimeMs()J
    .locals 2

    .line 24
    iget-wide v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;->eventTimeMs:J

    return-wide v0
.end method

.method public getMessage()Ljava/lang/String;
    .locals 1

    .line 36
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;->message:Ljava/lang/String;

    return-object v0
.end method

.method public getTranscriptionConfiguration()Ljava/lang/String;
    .locals 1

    .line 32
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;->transcriptionConfiguration:Ljava/lang/String;

    return-object v0
.end method

.method public getTranscriptionRegion()Ljava/lang/String;
    .locals 1

    .line 28
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;->transcriptionRegion:Ljava/lang/String;

    return-object v0
.end method

.method public getType()Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;
    .locals 1

    .line 20
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatus;->type:Lcom/xodee/client/audio/audioclient/transcript/TranscriptionStatusType;

    return-object v0
.end method
