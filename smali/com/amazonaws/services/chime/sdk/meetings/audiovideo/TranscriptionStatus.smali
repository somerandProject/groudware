.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;
.super Ljava/lang/Object;
.source "Transcript.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptEvent;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u00002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0012\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0002\u0008\u0086\u0008\u0018\u00002\u00020\u0001B-\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\u0008\u001a\u00020\u0007\u0012\u0006\u0010\t\u001a\u00020\u0007\u00a2\u0006\u0002\u0010\nJ\t\u0010\u0013\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u0014\u001a\u00020\u0005H\u00c6\u0003J\t\u0010\u0015\u001a\u00020\u0007H\u00c6\u0003J\t\u0010\u0016\u001a\u00020\u0007H\u00c6\u0003J\t\u0010\u0017\u001a\u00020\u0007H\u00c6\u0003J;\u0010\u0018\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00052\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u00072\u0008\u0008\u0002\u0010\u0008\u001a\u00020\u00072\u0008\u0008\u0002\u0010\t\u001a\u00020\u0007H\u00c6\u0001J\u0013\u0010\u0019\u001a\u00020\u001a2\u0008\u0010\u001b\u001a\u0004\u0018\u00010\u001cH\u00d6\u0003J\t\u0010\u001d\u001a\u00020\u001eH\u00d6\u0001J\t\u0010\u001f\u001a\u00020\u0007H\u00d6\u0001R\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000cR\u0011\u0010\t\u001a\u00020\u0007\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\u000eR\u0011\u0010\u0008\u001a\u00020\u0007\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u000eR\u0011\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0010\u0010\u000eR\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0011\u0010\u0012\u00a8\u0006 "
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptEvent;",
        "type",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;",
        "eventTimeMs",
        "",
        "transcriptionRegion",
        "",
        "transcriptionConfiguration",
        "message",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;)V",
        "getEventTimeMs",
        "()J",
        "getMessage",
        "()Ljava/lang/String;",
        "getTranscriptionConfiguration",
        "getTranscriptionRegion",
        "getType",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;",
        "component1",
        "component2",
        "component3",
        "component4",
        "component5",
        "copy",
        "equals",
        "",
        "other",
        "",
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
.field private final eventTimeMs:J

.field private final message:Ljava/lang/String;

.field private final transcriptionConfiguration:Ljava/lang/String;

.field private final transcriptionRegion:Ljava/lang/String;

.field private final type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .locals 1

    const-string v0, "type"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "transcriptionRegion"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "transcriptionConfiguration"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "message"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 92
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    iput-wide p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->eventTimeMs:J

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->transcriptionRegion:Ljava/lang/String;

    iput-object p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->transcriptionConfiguration:Ljava/lang/String;

    iput-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->message:Ljava/lang/String;

    return-void
.end method

.method public static synthetic copy$default(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;ILjava/lang/Object;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;
    .locals 4

    and-int/lit8 p8, p7, 0x1

    if-eqz p8, :cond_0

    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    :cond_0
    and-int/lit8 p8, p7, 0x2

    if-eqz p8, :cond_1

    iget-wide p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->eventTimeMs:J

    :cond_1
    move-wide v0, p2

    and-int/lit8 p2, p7, 0x4

    if-eqz p2, :cond_2

    iget-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->transcriptionRegion:Ljava/lang/String;

    :cond_2
    move-object p8, p4

    and-int/lit8 p2, p7, 0x8

    if-eqz p2, :cond_3

    iget-object p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->transcriptionConfiguration:Ljava/lang/String;

    :cond_3
    move-object v2, p5

    and-int/lit8 p2, p7, 0x10

    if-eqz p2, :cond_4

    iget-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->message:Ljava/lang/String;

    :cond_4
    move-object v3, p6

    move-object p2, p0

    move-object p3, p1

    move-wide p4, v0

    move-object p6, p8

    move-object p7, v2

    move-object p8, v3

    invoke-virtual/range {p2 .. p8}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->copy(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    return-object v0
.end method

.method public final component2()J
    .locals 2

    iget-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->eventTimeMs:J

    return-wide v0
.end method

.method public final component3()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->transcriptionRegion:Ljava/lang/String;

    return-object v0
.end method

.method public final component4()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->transcriptionConfiguration:Ljava/lang/String;

    return-object v0
.end method

.method public final component5()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->message:Ljava/lang/String;

    return-object v0
.end method

.method public final copy(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;
    .locals 8

    const-string v0, "type"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "transcriptionRegion"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "transcriptionConfiguration"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "message"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;

    move-object v1, v0

    move-object v2, p1

    move-wide v3, p2

    move-object v5, p4

    move-object v6, p5

    move-object v7, p6

    invoke-direct/range {v1 .. v7}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;JLjava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    if-eq p0, p1, :cond_1

    instance-of v0, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;

    if-eqz v0, :cond_0

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    iget-object v1, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->eventTimeMs:J

    iget-wide v2, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->eventTimeMs:J

    cmp-long v0, v0, v2

    if-nez v0, :cond_0

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->transcriptionRegion:Ljava/lang/String;

    iget-object v1, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->transcriptionRegion:Ljava/lang/String;

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->transcriptionConfiguration:Ljava/lang/String;

    iget-object v1, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->transcriptionConfiguration:Ljava/lang/String;

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->message:Ljava/lang/String;

    iget-object p1, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->message:Ljava/lang/String;

    invoke-static {v0, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    return p1

    :cond_1
    :goto_0
    const/4 p1, 0x1

    return p1
.end method

.method public final getEventTimeMs()J
    .locals 2

    .line 94
    iget-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->eventTimeMs:J

    return-wide v0
.end method

.method public final getMessage()Ljava/lang/String;
    .locals 1

    .line 97
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->message:Ljava/lang/String;

    return-object v0
.end method

.method public final getTranscriptionConfiguration()Ljava/lang/String;
    .locals 1

    .line 96
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->transcriptionConfiguration:Ljava/lang/String;

    return-object v0
.end method

.method public final getTranscriptionRegion()Ljava/lang/String;
    .locals 1

    .line 95
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->transcriptionRegion:Ljava/lang/String;

    return-object v0
.end method

.method public final getType()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;
    .locals 1

    .line 93
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    return-object v0
.end method

.method public hashCode()I
    .locals 4

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Ljava/lang/Object;->hashCode()I

    move-result v0

    goto :goto_0

    :cond_0
    move v0, v1

    :goto_0
    mul-int/lit8 v0, v0, 0x1f

    iget-wide v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->eventTimeMs:J

    invoke-static {v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEvent$$ExternalSyntheticBackport0;->m(J)I

    move-result v2

    add-int/2addr v0, v2

    mul-int/lit8 v0, v0, 0x1f

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->transcriptionRegion:Ljava/lang/String;

    if-eqz v2, :cond_1

    invoke-virtual {v2}, Ljava/lang/Object;->hashCode()I

    move-result v2

    goto :goto_1

    :cond_1
    move v2, v1

    :goto_1
    add-int/2addr v0, v2

    mul-int/lit8 v0, v0, 0x1f

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->transcriptionConfiguration:Ljava/lang/String;

    if-eqz v2, :cond_2

    invoke-virtual {v2}, Ljava/lang/Object;->hashCode()I

    move-result v2

    goto :goto_2

    :cond_2
    move v2, v1

    :goto_2
    add-int/2addr v0, v2

    mul-int/lit8 v0, v0, 0x1f

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->message:Ljava/lang/String;

    if-eqz v2, :cond_3

    invoke-virtual {v2}, Ljava/lang/Object;->hashCode()I

    move-result v1

    :cond_3
    add-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 3

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "TranscriptionStatus(type="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->type:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatusType;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, ", eventTimeMs="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-wide v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->eventTimeMs:J

    invoke-virtual {v0, v1, v2}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    const-string v1, ", transcriptionRegion="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->transcriptionRegion:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ", transcriptionConfiguration="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->transcriptionConfiguration:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ", message="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptionStatus;->message:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ")"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
