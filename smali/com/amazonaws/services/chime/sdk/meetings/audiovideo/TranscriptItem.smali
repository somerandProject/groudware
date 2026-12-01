.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;
.super Ljava/lang/Object;
.source "Transcript.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0016\n\u0002\u0010\u0008\n\u0002\u0008\u0002\u0008\u0086\u0008\u0018\u00002\u00020\u0001B5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0005\u0012\u0006\u0010\u0007\u001a\u00020\u0008\u0012\u0006\u0010\t\u001a\u00020\n\u0012\u0006\u0010\u000b\u001a\u00020\u000c\u00a2\u0006\u0002\u0010\rJ\t\u0010\u0019\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u001a\u001a\u00020\u0005H\u00c6\u0003J\t\u0010\u001b\u001a\u00020\u0005H\u00c6\u0003J\t\u0010\u001c\u001a\u00020\u0008H\u00c6\u0003J\t\u0010\u001d\u001a\u00020\nH\u00c6\u0003J\t\u0010\u001e\u001a\u00020\u000cH\u00c6\u0003JE\u0010\u001f\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00052\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u00052\u0008\u0008\u0002\u0010\u0007\u001a\u00020\u00082\u0008\u0008\u0002\u0010\t\u001a\u00020\n2\u0008\u0008\u0002\u0010\u000b\u001a\u00020\u000cH\u00c6\u0001J\u0013\u0010 \u001a\u00020\u000c2\u0008\u0010!\u001a\u0004\u0018\u00010\u0001H\u00d6\u0003J\t\u0010\"\u001a\u00020#H\u00d6\u0001J\t\u0010$\u001a\u00020\nH\u00d6\u0001R\u0011\u0010\u0007\u001a\u00020\u0008\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000e\u0010\u000fR\u0011\u0010\t\u001a\u00020\n\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0010\u0010\u0011R\u0011\u0010\u0006\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0012\u0010\u0013R\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0014\u0010\u0013R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0015\u0010\u0016R\u0011\u0010\u000b\u001a\u00020\u000c\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0017\u0010\u0018\u00a8\u0006%"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;",
        "",
        "type",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;",
        "startTimeMs",
        "",
        "endTimeMs",
        "attendee",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
        "content",
        "",
        "vocabularyFilterMatch",
        "",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;JJLcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Ljava/lang/String;Z)V",
        "getAttendee",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;",
        "getContent",
        "()Ljava/lang/String;",
        "getEndTimeMs",
        "()J",
        "getStartTimeMs",
        "getType",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;",
        "getVocabularyFilterMatch",
        "()Z",
        "component1",
        "component2",
        "component3",
        "component4",
        "component5",
        "component6",
        "copy",
        "equals",
        "other",
        "hashCode",
        "",
        "toString",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field private final attendee:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

.field private final content:Ljava/lang/String;

.field private final endTimeMs:J

.field private final startTimeMs:J

.field private final type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;

.field private final vocabularyFilterMatch:Z


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;JJLcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Ljava/lang/String;Z)V
    .locals 1

    const-string v0, "type"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "attendee"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "content"

    invoke-static {p7, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 83
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;

    iput-wide p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->startTimeMs:J

    iput-wide p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->endTimeMs:J

    iput-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->attendee:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    iput-object p7, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->content:Ljava/lang/String;

    iput-boolean p8, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->vocabularyFilterMatch:Z

    return-void
.end method

.method public static synthetic copy$default(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;JJLcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Ljava/lang/String;ZILjava/lang/Object;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;
    .locals 9

    move-object v0, p0

    and-int/lit8 v1, p9, 0x1

    if-eqz v1, :cond_0

    iget-object v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;

    goto :goto_0

    :cond_0
    move-object v1, p1

    :goto_0
    and-int/lit8 v2, p9, 0x2

    if-eqz v2, :cond_1

    iget-wide v2, v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->startTimeMs:J

    goto :goto_1

    :cond_1
    move-wide v2, p2

    :goto_1
    and-int/lit8 v4, p9, 0x4

    if-eqz v4, :cond_2

    iget-wide v4, v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->endTimeMs:J

    goto :goto_2

    :cond_2
    move-wide v4, p4

    :goto_2
    and-int/lit8 v6, p9, 0x8

    if-eqz v6, :cond_3

    iget-object v6, v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->attendee:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    goto :goto_3

    :cond_3
    move-object v6, p6

    :goto_3
    and-int/lit8 v7, p9, 0x10

    if-eqz v7, :cond_4

    iget-object v7, v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->content:Ljava/lang/String;

    goto :goto_4

    :cond_4
    move-object/from16 v7, p7

    :goto_4
    and-int/lit8 v8, p9, 0x20

    if-eqz v8, :cond_5

    iget-boolean v8, v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->vocabularyFilterMatch:Z

    goto :goto_5

    :cond_5
    move/from16 v8, p8

    :goto_5
    move-object p1, v1

    move-wide p2, v2

    move-wide p4, v4

    move-object p6, v6

    move-object/from16 p7, v7

    move/from16 p8, v8

    invoke-virtual/range {p0 .. p8}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->copy(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;JJLcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Ljava/lang/String;Z)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;

    move-result-object v0

    return-object v0
.end method


# virtual methods
.method public final component1()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;

    return-object v0
.end method

.method public final component2()J
    .locals 2

    iget-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->startTimeMs:J

    return-wide v0
.end method

.method public final component3()J
    .locals 2

    iget-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->endTimeMs:J

    return-wide v0
.end method

.method public final component4()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->attendee:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    return-object v0
.end method

.method public final component5()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->content:Ljava/lang/String;

    return-object v0
.end method

.method public final component6()Z
    .locals 1

    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->vocabularyFilterMatch:Z

    return v0
.end method

.method public final copy(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;JJLcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Ljava/lang/String;Z)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;
    .locals 10

    const-string v0, "type"

    move-object v2, p1

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "attendee"

    move-object/from16 v7, p6

    invoke-static {v7, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "content"

    move-object/from16 v8, p7

    invoke-static {v8, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;

    move-object v1, v0

    move-wide v3, p2

    move-wide v5, p4

    move/from16 v9, p8

    invoke-direct/range {v1 .. v9}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;JJLcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;Ljava/lang/String;Z)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    if-eq p0, p1, :cond_1

    instance-of v0, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;

    if-eqz v0, :cond_0

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;

    iget-object v1, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->startTimeMs:J

    iget-wide v2, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->startTimeMs:J

    cmp-long v0, v0, v2

    if-nez v0, :cond_0

    iget-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->endTimeMs:J

    iget-wide v2, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->endTimeMs:J

    cmp-long v0, v0, v2

    if-nez v0, :cond_0

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->attendee:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    iget-object v1, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->attendee:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->content:Ljava/lang/String;

    iget-object v1, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->content:Ljava/lang/String;

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->vocabularyFilterMatch:Z

    iget-boolean p1, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->vocabularyFilterMatch:Z

    if-ne v0, p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    return p1

    :cond_1
    :goto_0
    const/4 p1, 0x1

    return p1
.end method

.method public final getAttendee()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;
    .locals 1

    .line 87
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->attendee:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    return-object v0
.end method

.method public final getContent()Ljava/lang/String;
    .locals 1

    .line 88
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->content:Ljava/lang/String;

    return-object v0
.end method

.method public final getEndTimeMs()J
    .locals 2

    .line 86
    iget-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->endTimeMs:J

    return-wide v0
.end method

.method public final getStartTimeMs()J
    .locals 2

    .line 85
    iget-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->startTimeMs:J

    return-wide v0
.end method

.method public final getType()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;
    .locals 1

    .line 84
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;

    return-object v0
.end method

.method public final getVocabularyFilterMatch()Z
    .locals 1

    .line 89
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->vocabularyFilterMatch:Z

    return v0
.end method

.method public hashCode()I
    .locals 4

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Ljava/lang/Object;->hashCode()I

    move-result v0

    goto :goto_0

    :cond_0
    move v0, v1

    :goto_0
    mul-int/lit8 v0, v0, 0x1f

    iget-wide v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->startTimeMs:J

    invoke-static {v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEvent$$ExternalSyntheticBackport0;->m(J)I

    move-result v2

    add-int/2addr v0, v2

    mul-int/lit8 v0, v0, 0x1f

    iget-wide v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->endTimeMs:J

    invoke-static {v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEvent$$ExternalSyntheticBackport0;->m(J)I

    move-result v2

    add-int/2addr v0, v2

    mul-int/lit8 v0, v0, 0x1f

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->attendee:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    if-eqz v2, :cond_1

    invoke-virtual {v2}, Ljava/lang/Object;->hashCode()I

    move-result v2

    goto :goto_1

    :cond_1
    move v2, v1

    :goto_1
    add-int/2addr v0, v2

    mul-int/lit8 v0, v0, 0x1f

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->content:Ljava/lang/String;

    if-eqz v2, :cond_2

    invoke-virtual {v2}, Ljava/lang/Object;->hashCode()I

    move-result v1

    :cond_2
    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-boolean v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->vocabularyFilterMatch:Z

    if-eqz v1, :cond_3

    const/4 v1, 0x1

    :cond_3
    add-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 3

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "TranscriptItem(type="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItemType;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, ", startTimeMs="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-wide v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->startTimeMs:J

    invoke-virtual {v0, v1, v2}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    const-string v1, ", endTimeMs="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-wide v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->endTimeMs:J

    invoke-virtual {v0, v1, v2}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    const-string v1, ", attendee="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->attendee:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AttendeeInfo;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, ", content="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->content:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ", vocabularyFilterMatch="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-boolean v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;->vocabularyFilterMatch:Z

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v1, ")"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
