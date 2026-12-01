.class public final Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;
.super Ljava/lang/Object;
.source "IngestionConfiguration.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\t\n\u0002\u0008 \u0008\u0086\u0008\u0018\u00002\u00020\u0001B?\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u0007\u0012\u0008\u0008\u0002\u0010\u0008\u001a\u00020\t\u0012\u0008\u0008\u0002\u0010\n\u001a\u00020\u000b\u0012\u0008\u0008\u0002\u0010\u000c\u001a\u00020\t\u00a2\u0006\u0002\u0010\rJ\t\u0010 \u001a\u00020\u0003H\u00c6\u0003J\t\u0010!\u001a\u00020\u0005H\u00c6\u0003J\t\u0010\"\u001a\u00020\u0007H\u00c6\u0003J\t\u0010#\u001a\u00020\tH\u00c6\u0003J\t\u0010$\u001a\u00020\u000bH\u00c6\u0003J\t\u0010%\u001a\u00020\tH\u00c6\u0003JE\u0010&\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00052\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u00072\u0008\u0008\u0002\u0010\u0008\u001a\u00020\t2\u0008\u0008\u0002\u0010\n\u001a\u00020\u000b2\u0008\u0008\u0002\u0010\u000c\u001a\u00020\tH\u00c6\u0001J\u0013\u0010\'\u001a\u00020\u00072\u0008\u0010(\u001a\u0004\u0018\u00010\u0001H\u00d6\u0003J\t\u0010)\u001a\u00020\tH\u00d6\u0001J\t\u0010*\u001a\u00020\u0005H\u00d6\u0001R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000e\u0010\u000fR\u0011\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0010\u0010\u0011R\u001a\u0010\n\u001a\u00020\u000bX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0012\u0010\u0013\"\u0004\u0008\u0014\u0010\u0015R\u001a\u0010\u0008\u001a\u00020\tX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0016\u0010\u0017\"\u0004\u0008\u0018\u0010\u0019R\u001a\u0010\u0004\u001a\u00020\u0005X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u001a\u0010\u001b\"\u0004\u0008\u001c\u0010\u001dR\u001a\u0010\u000c\u001a\u00020\tX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u001e\u0010\u0017\"\u0004\u0008\u001f\u0010\u0019\u00a8\u0006+"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;",
        "",
        "clientConfiguration",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;",
        "ingestionUrl",
        "",
        "disabled",
        "",
        "flushSize",
        "",
        "flushIntervalMs",
        "",
        "retryCountLimit",
        "(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;ZIJI)V",
        "getClientConfiguration",
        "()Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;",
        "getDisabled",
        "()Z",
        "getFlushIntervalMs",
        "()J",
        "setFlushIntervalMs",
        "(J)V",
        "getFlushSize",
        "()I",
        "setFlushSize",
        "(I)V",
        "getIngestionUrl",
        "()Ljava/lang/String;",
        "setIngestionUrl",
        "(Ljava/lang/String;)V",
        "getRetryCountLimit",
        "setRetryCountLimit",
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
.field private final clientConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;

.field private final disabled:Z

.field private flushIntervalMs:J

.field private flushSize:I

.field private ingestionUrl:Ljava/lang/String;

.field private retryCountLimit:I


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;)V
    .locals 10

    const/4 v3, 0x0

    const/4 v4, 0x0

    const-wide/16 v5, 0x0

    const/4 v7, 0x0

    const/16 v8, 0x3c

    const/4 v9, 0x0

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    invoke-direct/range {v0 .. v9}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;ZIJIILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;Z)V
    .locals 10

    const/4 v4, 0x0

    const-wide/16 v5, 0x0

    const/4 v7, 0x0

    const/16 v8, 0x38

    const/4 v9, 0x0

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move v3, p3

    invoke-direct/range {v0 .. v9}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;ZIJIILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;ZI)V
    .locals 10

    const-wide/16 v5, 0x0

    const/4 v7, 0x0

    const/16 v8, 0x30

    const/4 v9, 0x0

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move v3, p3

    move v4, p4

    invoke-direct/range {v0 .. v9}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;ZIJIILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;ZIJ)V
    .locals 10

    const/4 v7, 0x0

    const/16 v8, 0x20

    const/4 v9, 0x0

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move v3, p3

    move v4, p4

    move-wide v5, p5

    invoke-direct/range {v0 .. v9}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;ZIJIILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;ZIJI)V
    .locals 1

    const-string v0, "clientConfiguration"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "ingestionUrl"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->clientConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->ingestionUrl:Ljava/lang/String;

    iput-boolean p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->disabled:Z

    iput p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushSize:I

    iput-wide p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushIntervalMs:J

    iput p7, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->retryCountLimit:I

    const/4 p1, 0x1

    .line 36
    invoke-static {p4, p1}, Lkotlin/ranges/RangesKt;->coerceAtLeast(II)I

    move-result p1

    const/16 p2, 0x64

    invoke-static {p1, p2}, Lkotlin/ranges/RangesKt;->coerceAtMost(II)I

    move-result p1

    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushSize:I

    .line 38
    iget-wide p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushIntervalMs:J

    const-wide/16 p3, 0x64

    invoke-static {p1, p2, p3, p4}, Lkotlin/ranges/RangesKt;->coerceAtLeast(JJ)J

    move-result-wide p1

    iput-wide p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushIntervalMs:J

    .line 40
    iget p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->retryCountLimit:I

    const/4 p2, 0x0

    invoke-static {p1, p2}, Lkotlin/ranges/RangesKt;->coerceAtLeast(II)I

    move-result p1

    const/4 p2, 0x5

    invoke-static {p1, p2}, Lkotlin/ranges/RangesKt;->coerceAtMost(II)I

    move-result p1

    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->retryCountLimit:I

    return-void
.end method

.method public synthetic constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;ZIJIILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 9

    and-int/lit8 v0, p8, 0x4

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    move v4, v0

    goto :goto_0

    :cond_0
    move v4, p3

    :goto_0
    and-int/lit8 v0, p8, 0x8

    if-eqz v0, :cond_1

    const/16 v0, 0x14

    move v5, v0

    goto :goto_1

    :cond_1
    move v5, p4

    :goto_1
    and-int/lit8 v0, p8, 0x10

    if-eqz v0, :cond_2

    const-wide/16 v0, 0x1388

    move-wide v6, v0

    goto :goto_2

    :cond_2
    move-wide v6, p5

    :goto_2
    and-int/lit8 v0, p8, 0x20

    if-eqz v0, :cond_3

    const/4 v0, 0x2

    move v8, v0

    goto :goto_3

    :cond_3
    move/from16 v8, p7

    :goto_3
    move-object v1, p0

    move-object v2, p1

    move-object v3, p2

    .line 27
    invoke-direct/range {v1 .. v8}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;ZIJI)V

    return-void
.end method

.method public static synthetic copy$default(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;ZIJIILjava/lang/Object;)Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;
    .locals 5

    and-int/lit8 p9, p8, 0x1

    if-eqz p9, :cond_0

    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->clientConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;

    :cond_0
    and-int/lit8 p9, p8, 0x2

    if-eqz p9, :cond_1

    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->ingestionUrl:Ljava/lang/String;

    :cond_1
    move-object p9, p2

    and-int/lit8 p2, p8, 0x4

    if-eqz p2, :cond_2

    iget-boolean p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->disabled:Z

    :cond_2
    move v0, p3

    and-int/lit8 p2, p8, 0x8

    if-eqz p2, :cond_3

    iget p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushSize:I

    :cond_3
    move v1, p4

    and-int/lit8 p2, p8, 0x10

    if-eqz p2, :cond_4

    iget-wide p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushIntervalMs:J

    :cond_4
    move-wide v2, p5

    and-int/lit8 p2, p8, 0x20

    if-eqz p2, :cond_5

    iget p7, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->retryCountLimit:I

    :cond_5
    move v4, p7

    move-object p2, p0

    move-object p3, p1

    move-object p4, p9

    move p5, v0

    move p6, v1

    move-wide p7, v2

    move p9, v4

    invoke-virtual/range {p2 .. p9}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->copy(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;ZIJI)Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->clientConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;

    return-object v0
.end method

.method public final component2()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->ingestionUrl:Ljava/lang/String;

    return-object v0
.end method

.method public final component3()Z
    .locals 1

    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->disabled:Z

    return v0
.end method

.method public final component4()I
    .locals 1

    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushSize:I

    return v0
.end method

.method public final component5()J
    .locals 2

    iget-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushIntervalMs:J

    return-wide v0
.end method

.method public final component6()I
    .locals 1

    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->retryCountLimit:I

    return v0
.end method

.method public final copy(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;ZIJI)Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;
    .locals 9

    const-string v0, "clientConfiguration"

    move-object v2, p1

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "ingestionUrl"

    move-object v3, p2

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    move-object v1, v0

    move v4, p3

    move v5, p4

    move-wide v6, p5

    move/from16 v8, p7

    invoke-direct/range {v1 .. v8}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;ZIJI)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    if-eq p0, p1, :cond_1

    instance-of v0, p1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    if-eqz v0, :cond_0

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->clientConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;

    iget-object v1, p1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->clientConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->ingestionUrl:Ljava/lang/String;

    iget-object v1, p1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->ingestionUrl:Ljava/lang/String;

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->disabled:Z

    iget-boolean v1, p1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->disabled:Z

    if-ne v0, v1, :cond_0

    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushSize:I

    iget v1, p1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushSize:I

    if-ne v0, v1, :cond_0

    iget-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushIntervalMs:J

    iget-wide v2, p1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushIntervalMs:J

    cmp-long v0, v0, v2

    if-nez v0, :cond_0

    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->retryCountLimit:I

    iget p1, p1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->retryCountLimit:I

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

.method public final getClientConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;
    .locals 1

    .line 22
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->clientConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;

    return-object v0
.end method

.method public final getDisabled()Z
    .locals 1

    .line 24
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->disabled:Z

    return v0
.end method

.method public final getFlushIntervalMs()J
    .locals 2

    .line 26
    iget-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushIntervalMs:J

    return-wide v0
.end method

.method public final getFlushSize()I
    .locals 1

    .line 25
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushSize:I

    return v0
.end method

.method public final getIngestionUrl()Ljava/lang/String;
    .locals 1

    .line 23
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->ingestionUrl:Ljava/lang/String;

    return-object v0
.end method

.method public final getRetryCountLimit()I
    .locals 1

    .line 27
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->retryCountLimit:I

    return v0
.end method

.method public hashCode()I
    .locals 3

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->clientConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Ljava/lang/Object;->hashCode()I

    move-result v0

    goto :goto_0

    :cond_0
    move v0, v1

    :goto_0
    mul-int/lit8 v0, v0, 0x1f

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->ingestionUrl:Ljava/lang/String;

    if-eqz v2, :cond_1

    invoke-virtual {v2}, Ljava/lang/Object;->hashCode()I

    move-result v1

    :cond_1
    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-boolean v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->disabled:Z

    if-eqz v1, :cond_2

    const/4 v1, 0x1

    :cond_2
    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushSize:I

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-wide v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushIntervalMs:J

    invoke-static {v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEvent$$ExternalSyntheticBackport0;->m(J)I

    move-result v1

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->retryCountLimit:I

    add-int/2addr v0, v1

    return v0
.end method

.method public final setFlushIntervalMs(J)V
    .locals 0

    .line 26
    iput-wide p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushIntervalMs:J

    return-void
.end method

.method public final setFlushSize(I)V
    .locals 0

    .line 25
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushSize:I

    return-void
.end method

.method public final setIngestionUrl(Ljava/lang/String;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 23
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->ingestionUrl:Ljava/lang/String;

    return-void
.end method

.method public final setRetryCountLimit(I)V
    .locals 0

    .line 27
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->retryCountLimit:I

    return-void
.end method

.method public toString()Ljava/lang/String;
    .locals 3

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "IngestionConfiguration(clientConfiguration="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->clientConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, ", ingestionUrl="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->ingestionUrl:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ", disabled="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-boolean v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->disabled:Z

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v1, ", flushSize="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushSize:I

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, ", flushIntervalMs="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-wide v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->flushIntervalMs:J

    invoke-virtual {v0, v1, v2}, Ljava/lang/StringBuilder;->append(J)Ljava/lang/StringBuilder;

    const-string v1, ", retryCountLimit="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->retryCountLimit:I

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, ")"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
