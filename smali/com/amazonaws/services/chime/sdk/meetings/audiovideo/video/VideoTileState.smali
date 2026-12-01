.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;
.super Ljava/lang/Object;
.source "VideoTileState.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u001c\u0008\u0086\u0008\u0018\u00002\u00020\u0001B5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0003\u0012\u0006\u0010\u0007\u001a\u00020\u0003\u0012\u0006\u0010\u0008\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u00a2\u0006\u0002\u0010\u000cJ\t\u0010\u001c\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u001d\u001a\u00020\u0005H\u00c6\u0003J\t\u0010\u001e\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u001f\u001a\u00020\u0003H\u00c6\u0003J\t\u0010 \u001a\u00020\tH\u00c6\u0003J\t\u0010!\u001a\u00020\u000bH\u00c6\u0003JE\u0010\"\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00052\u0008\u0008\u0002\u0010\u0006\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0007\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0008\u001a\u00020\t2\u0008\u0008\u0002\u0010\n\u001a\u00020\u000bH\u00c6\u0001J\u0013\u0010#\u001a\u00020\u000b2\u0008\u0010$\u001a\u0004\u0018\u00010\u0001H\u00d6\u0003J\t\u0010%\u001a\u00020\u0003H\u00d6\u0001J\t\u0010&\u001a\u00020\u0005H\u00d6\u0001R\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\u000eR\u0011\u0010\u000f\u001a\u00020\u000b\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010R\u0011\u0010\n\u001a\u00020\u000b\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\n\u0010\u0010R\u001a\u0010\u0008\u001a\u00020\tX\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0011\u0010\u0012\"\u0004\u0008\u0013\u0010\u0014R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0015\u0010\u0016R\u001a\u0010\u0007\u001a\u00020\u0003X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0017\u0010\u0016\"\u0004\u0008\u0018\u0010\u0019R\u001a\u0010\u0006\u001a\u00020\u0003X\u0086\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u001a\u0010\u0016\"\u0004\u0008\u001b\u0010\u0019\u00a8\u0006\'"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;",
        "",
        "tileId",
        "",
        "attendeeId",
        "",
        "videoStreamContentWidth",
        "videoStreamContentHeight",
        "pauseState",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;",
        "isLocalTile",
        "",
        "(ILjava/lang/String;IILcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;Z)V",
        "getAttendeeId",
        "()Ljava/lang/String;",
        "isContent",
        "()Z",
        "getPauseState",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;",
        "setPauseState",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;)V",
        "getTileId",
        "()I",
        "getVideoStreamContentHeight",
        "setVideoStreamContentHeight",
        "(I)V",
        "getVideoStreamContentWidth",
        "setVideoStreamContentWidth",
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
.field private final attendeeId:Ljava/lang/String;

.field private final isContent:Z

.field private final isLocalTile:Z

.field private pauseState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

.field private final tileId:I

.field private videoStreamContentHeight:I

.field private videoStreamContentWidth:I


# direct methods
.method public constructor <init>(ILjava/lang/String;IILcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;Z)V
    .locals 1

    const-string v0, "attendeeId"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "pauseState"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 21
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->tileId:I

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->attendeeId:Ljava/lang/String;

    iput p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentWidth:I

    iput p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentHeight:I

    iput-object p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->pauseState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    iput-boolean p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isLocalTile:Z

    .line 32
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality;

    invoke-direct {p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality;-><init>(Ljava/lang/String;)V

    sget-object p2, Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;->Content:Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;

    invoke-virtual {p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality;->hasModality(Lcom/amazonaws/services/chime/sdk/meetings/utils/ModalityType;)Z

    move-result p1

    iput-boolean p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isContent:Z

    return-void
.end method

.method public static synthetic copy$default(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;ILjava/lang/String;IILcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;ZILjava/lang/Object;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;
    .locals 4

    and-int/lit8 p8, p7, 0x1

    if-eqz p8, :cond_0

    iget p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->tileId:I

    :cond_0
    and-int/lit8 p8, p7, 0x2

    if-eqz p8, :cond_1

    iget-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->attendeeId:Ljava/lang/String;

    :cond_1
    move-object p8, p2

    and-int/lit8 p2, p7, 0x4

    if-eqz p2, :cond_2

    iget p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentWidth:I

    :cond_2
    move v0, p3

    and-int/lit8 p2, p7, 0x8

    if-eqz p2, :cond_3

    iget p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentHeight:I

    :cond_3
    move v1, p4

    and-int/lit8 p2, p7, 0x10

    if-eqz p2, :cond_4

    iget-object p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->pauseState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    :cond_4
    move-object v2, p5

    and-int/lit8 p2, p7, 0x20

    if-eqz p2, :cond_5

    iget-boolean p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isLocalTile:Z

    :cond_5
    move v3, p6

    move-object p2, p0

    move p3, p1

    move-object p4, p8

    move p5, v0

    move p6, v1

    move-object p7, v2

    move p8, v3

    invoke-virtual/range {p2 .. p8}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->copy(ILjava/lang/String;IILcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;Z)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()I
    .locals 1

    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->tileId:I

    return v0
.end method

.method public final component2()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->attendeeId:Ljava/lang/String;

    return-object v0
.end method

.method public final component3()I
    .locals 1

    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentWidth:I

    return v0
.end method

.method public final component4()I
    .locals 1

    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentHeight:I

    return v0
.end method

.method public final component5()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;
    .locals 1

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->pauseState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    return-object v0
.end method

.method public final component6()Z
    .locals 1

    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isLocalTile:Z

    return v0
.end method

.method public final copy(ILjava/lang/String;IILcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;Z)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;
    .locals 8

    const-string v0, "attendeeId"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "pauseState"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-object v1, v0

    move v2, p1

    move-object v3, p2

    move v4, p3

    move v5, p4

    move-object v6, p5

    move v7, p6

    invoke-direct/range {v1 .. v7}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;-><init>(ILjava/lang/String;IILcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;Z)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 2

    if-eq p0, p1, :cond_1

    instance-of v0, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    if-eqz v0, :cond_0

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->tileId:I

    iget v1, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->tileId:I

    if-ne v0, v1, :cond_0

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->attendeeId:Ljava/lang/String;

    iget-object v1, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->attendeeId:Ljava/lang/String;

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentWidth:I

    iget v1, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentWidth:I

    if-ne v0, v1, :cond_0

    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentHeight:I

    iget v1, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentHeight:I

    if-ne v0, v1, :cond_0

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->pauseState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    iget-object v1, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->pauseState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isLocalTile:Z

    iget-boolean p1, p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isLocalTile:Z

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

.method public final getAttendeeId()Ljava/lang/String;
    .locals 1

    .line 23
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->attendeeId:Ljava/lang/String;

    return-object v0
.end method

.method public final getPauseState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;
    .locals 1

    .line 26
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->pauseState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    return-object v0
.end method

.method public final getTileId()I
    .locals 1

    .line 22
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->tileId:I

    return v0
.end method

.method public final getVideoStreamContentHeight()I
    .locals 1

    .line 25
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentHeight:I

    return v0
.end method

.method public final getVideoStreamContentWidth()I
    .locals 1

    .line 24
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentWidth:I

    return v0
.end method

.method public hashCode()I
    .locals 3

    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->tileId:I

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->attendeeId:Ljava/lang/String;

    const/4 v2, 0x0

    if-eqz v1, :cond_0

    invoke-virtual {v1}, Ljava/lang/Object;->hashCode()I

    move-result v1

    goto :goto_0

    :cond_0
    move v1, v2

    :goto_0
    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentWidth:I

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentHeight:I

    add-int/2addr v0, v1

    mul-int/lit8 v0, v0, 0x1f

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->pauseState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    if-eqz v1, :cond_1

    invoke-virtual {v1}, Ljava/lang/Object;->hashCode()I

    move-result v2

    :cond_1
    add-int/2addr v0, v2

    mul-int/lit8 v0, v0, 0x1f

    iget-boolean v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isLocalTile:Z

    if-eqz v1, :cond_2

    const/4 v1, 0x1

    :cond_2
    add-int/2addr v0, v1

    return v0
.end method

.method public final isContent()Z
    .locals 1

    .line 32
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isContent:Z

    return v0
.end method

.method public final isLocalTile()Z
    .locals 1

    .line 27
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isLocalTile:Z

    return v0
.end method

.method public final setPauseState(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 26
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->pauseState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    return-void
.end method

.method public final setVideoStreamContentHeight(I)V
    .locals 0

    .line 25
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentHeight:I

    return-void
.end method

.method public final setVideoStreamContentWidth(I)V
    .locals 0

    .line 24
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentWidth:I

    return-void
.end method

.method public toString()Ljava/lang/String;
    .locals 2

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "VideoTileState(tileId="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->tileId:I

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, ", attendeeId="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->attendeeId:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ", videoStreamContentWidth="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentWidth:I

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, ", videoStreamContentHeight="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->videoStreamContentHeight:I

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v1, ", pauseState="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->pauseState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, ", isLocalTile="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-boolean v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isLocalTile:Z

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    const-string v1, ")"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
