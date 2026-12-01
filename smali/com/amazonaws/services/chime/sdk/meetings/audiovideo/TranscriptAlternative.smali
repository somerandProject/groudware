.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;
.super Ljava/lang/Object;
.source "Transcript.kt"


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nTranscript.kt\nKotlin\n*S Kotlin\n*F\n+ 1 Transcript.kt\ncom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative\n*L\n1#1,126:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0011\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u000b\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0002\u0008\u0086\u0008\u0018\u00002\u00020\u0001B\u001b\u0012\u000c\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\u0007J\u0014\u0010\r\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003H\u00c6\u0003\u00a2\u0006\u0002\u0010\tJ\t\u0010\u000e\u001a\u00020\u0006H\u00c6\u0003J(\u0010\u000f\u001a\u00020\u00002\u000e\u0008\u0002\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u00032\u0008\u0008\u0002\u0010\u0005\u001a\u00020\u0006H\u00c6\u0001\u00a2\u0006\u0002\u0010\u0010J\u0013\u0010\u0011\u001a\u00020\u00122\u0008\u0010\u0013\u001a\u0004\u0018\u00010\u0001H\u0096\u0002J\u0008\u0010\u0014\u001a\u00020\u0015H\u0016J\t\u0010\u0016\u001a\u00020\u0006H\u00d6\u0001R\u0019\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003\u00a2\u0006\n\n\u0002\u0010\n\u001a\u0004\u0008\u0008\u0010\tR\u0011\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000b\u0010\u000c\u00a8\u0006\u0017"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;",
        "",
        "items",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;",
        "transcript",
        "",
        "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;Ljava/lang/String;)V",
        "getItems",
        "()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;",
        "[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;",
        "getTranscript",
        "()Ljava/lang/String;",
        "component1",
        "component2",
        "copy",
        "([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;",
        "equals",
        "",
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
.field private final items:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;

.field private final transcript:Ljava/lang/String;


# direct methods
.method public constructor <init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;Ljava/lang/String;)V
    .locals 1

    const-string v0, "items"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "transcript"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 60
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;->items:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;->transcript:Ljava/lang/String;

    return-void
.end method

.method public static synthetic copy$default(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;Ljava/lang/String;ILjava/lang/Object;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;
    .locals 0

    and-int/lit8 p4, p3, 0x1

    if-eqz p4, :cond_0

    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;->items:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;

    :cond_0
    and-int/lit8 p3, p3, 0x2

    if-eqz p3, :cond_1

    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;->transcript:Ljava/lang/String;

    :cond_1
    invoke-virtual {p0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;->copy([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;->items:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;

    return-object v0
.end method

.method public final component2()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;->transcript:Ljava/lang/String;

    return-object v0
.end method

.method public final copy([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;
    .locals 1

    const-string v0, "items"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "transcript"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;

    invoke-direct {v0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;-><init>([Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;Ljava/lang/String;)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    .line 65
    move-object v0, p0

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    .line 66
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
    if-eqz p1, :cond_5

    .line 68
    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;

    .line 70
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;->items:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;

    iget-object v3, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;->items:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;

    invoke-static {v1, v3}, Ljava/util/Arrays;->equals([Ljava/lang/Object;[Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_3

    return v2

    .line 71
    :cond_3
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;->transcript:Ljava/lang/String;

    iget-object p1, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;->transcript:Ljava/lang/String;

    invoke-static {v1, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    xor-int/2addr p1, v0

    if-eqz p1, :cond_4

    return v2

    :cond_4
    return v0

    .line 68
    :cond_5
    new-instance p1, Lkotlin/TypeCastException;

    const-string v0, "null cannot be cast to non-null type com.amazonaws.services.chime.sdk.meetings.audiovideo.TranscriptAlternative"

    invoke-direct {p1, v0}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public final getItems()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;
    .locals 1

    .line 61
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;->items:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;

    return-object v0
.end method

.method public final getTranscript()Ljava/lang/String;
    .locals 1

    .line 62
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;->transcript:Ljava/lang/String;

    return-object v0
.end method

.method public hashCode()I
    .locals 2

    .line 77
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;->items:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;

    invoke-static {v0}, Ljava/util/Arrays;->hashCode([Ljava/lang/Object;)I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    .line 78
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;->transcript:Ljava/lang/String;

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v1

    add-int/2addr v0, v1

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 2

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "TranscriptAlternative(items="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;->items:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptItem;

    invoke-static {v1}, Ljava/util/Arrays;->toString([Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ", transcript="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptAlternative;->transcript:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ")"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
