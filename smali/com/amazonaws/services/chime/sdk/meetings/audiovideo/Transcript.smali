.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;
.super Ljava/lang/Object;
.source "Transcript.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptEvent;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nTranscript.kt\nKotlin\n*S Kotlin\n*F\n+ 1 Transcript.kt\ncom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript\n*L\n1#1,126:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0002\u0008\u0008\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0000\u0008\u0086\u0008\u0018\u00002\u00020\u0001B\u0013\u0012\u000c\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003\u00a2\u0006\u0002\u0010\u0005J\u0014\u0010\t\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003H\u00c6\u0003\u00a2\u0006\u0002\u0010\u0007J\u001e\u0010\n\u001a\u00020\u00002\u000e\u0008\u0002\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003H\u00c6\u0001\u00a2\u0006\u0002\u0010\u000bJ\u0013\u0010\u000c\u001a\u00020\r2\u0008\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0096\u0002J\u0008\u0010\u0010\u001a\u00020\u0011H\u0016J\t\u0010\u0012\u001a\u00020\u0013H\u00d6\u0001R\u0019\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003\u00a2\u0006\n\n\u0002\u0010\u0008\u001a\u0004\u0008\u0006\u0010\u0007\u00a8\u0006\u0014"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptEvent;",
        "results",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;",
        "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;)V",
        "getResults",
        "()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;",
        "[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;",
        "component1",
        "copy",
        "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;",
        "equals",
        "",
        "other",
        "",
        "hashCode",
        "",
        "toString",
        "",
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
.field private final results:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;


# direct methods
.method public constructor <init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;)V
    .locals 1

    const-string v0, "results"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;->results:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;

    return-void
.end method

.method public static synthetic copy$default(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;ILjava/lang/Object;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;
    .locals 0

    and-int/lit8 p2, p2, 0x1

    if-eqz p2, :cond_0

    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;->results:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;

    :cond_0
    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;->copy([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;->results:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;

    return-object v0
.end method

.method public final copy([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;
    .locals 1

    const-string v0, "results"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;

    invoke-direct {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 3

    .line 15
    move-object v0, p0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    .line 16
    :cond_0
    invoke-virtual {p0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v1

    if-eqz p1, :cond_1

    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v2

    goto :goto_0

    :cond_1
    const/4 v2, 0x0

    :goto_0
    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    xor-int/2addr v1, v0

    const/4 v2, 0x0

    if-eqz v1, :cond_2

    return v2

    :cond_2
    if-eqz p1, :cond_4

    .line 18
    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;

    .line 20
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;->results:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;

    iget-object p1, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;->results:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;

    invoke-static {v1, p1}, Ljava/util/Arrays;->equals([Ljava/lang/Object;[Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_3

    return v2

    :cond_3
    return v0

    .line 18
    :cond_4
    new-instance p1, Lkotlin/TypeCastException;

    const-string v0, "null cannot be cast to non-null type com.amazonaws.services.chime.sdk.meetings.audiovideo.Transcript"

    invoke-direct {p1, v0}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public final getResults()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;
    .locals 1

    .line 13
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;->results:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;

    return-object v0
.end method

.method public hashCode()I
    .locals 1

    .line 26
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;->results:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;

    invoke-static {v0}, Ljava/util/Arrays;->hashCode([Ljava/lang/Object;)I

    move-result v0

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 2

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Transcript(results="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/Transcript;->results:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptResult;

    invoke-static {v1}, Ljava/util/Arrays;->toString([Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ")"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
