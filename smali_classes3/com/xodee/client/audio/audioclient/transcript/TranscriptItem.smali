.class public Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;
.super Ljava/lang/Object;
.source "TranscriptItem.java"


# instance fields
.field private final attendee:Lcom/xodee/client/audio/audioclient/AttendeeInfo;

.field private final content:Ljava/lang/String;

.field private final endTimeMs:J

.field private final startTimeMs:J

.field private final type:Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;

.field private final vocabularyFilterMatch:Z


# direct methods
.method public constructor <init>(Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;JJLcom/xodee/client/audio/audioclient/AttendeeInfo;Ljava/lang/String;Z)V
    .locals 0

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 15
    iput-object p1, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->type:Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;

    .line 16
    iput-wide p2, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->startTimeMs:J

    .line 17
    iput-wide p4, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->endTimeMs:J

    .line 18
    iput-object p6, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->attendee:Lcom/xodee/client/audio/audioclient/AttendeeInfo;

    .line 19
    iput-object p7, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->content:Ljava/lang/String;

    .line 20
    iput-boolean p8, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->vocabularyFilterMatch:Z

    return-void
.end method


# virtual methods
.method public getAttendee()Lcom/xodee/client/audio/audioclient/AttendeeInfo;
    .locals 1

    .line 36
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->attendee:Lcom/xodee/client/audio/audioclient/AttendeeInfo;

    return-object v0
.end method

.method public getContent()Ljava/lang/String;
    .locals 1

    .line 40
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->content:Ljava/lang/String;

    return-object v0
.end method

.method public getEndTimeMs()J
    .locals 2

    .line 32
    iget-wide v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->endTimeMs:J

    return-wide v0
.end method

.method public getStartTimeMs()J
    .locals 2

    .line 28
    iget-wide v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->startTimeMs:J

    return-wide v0
.end method

.method public getType()Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;
    .locals 1

    .line 24
    iget-object v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->type:Lcom/xodee/client/audio/audioclient/transcript/TranscriptItemType;

    return-object v0
.end method

.method public getVocabularyFilterMatch()Z
    .locals 1

    .line 44
    iget-boolean v0, p0, Lcom/xodee/client/audio/audioclient/transcript/TranscriptItem;->vocabularyFilterMatch:Z

    return v0
.end method
