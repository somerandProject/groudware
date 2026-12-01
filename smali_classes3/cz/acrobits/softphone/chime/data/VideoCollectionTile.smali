.class public final Lcz/acrobits/softphone/chime/data/VideoCollectionTile;
.super Ljava/lang/Object;
.source "VideoCollectionTile.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0011\n\u0002\u0010\u000b\n\u0002\u0008\u0006\u0008\u0086\u0008\u0018\u00002\u00020\u0001B/\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\u0008\u0012\u0008\u0008\u0002\u0010\t\u001a\u00020\n\u00a2\u0006\u0002\u0010\u000bJ\t\u0010\u0015\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u0016\u001a\u00020\u0003H\u00c6\u0003J\t\u0010\u0017\u001a\u00020\u0006H\u00c6\u0003J\t\u0010\u0018\u001a\u00020\u0008H\u00c6\u0003J\t\u0010\u0019\u001a\u00020\nH\u00c6\u0003J;\u0010\u001a\u001a\u00020\u00002\u0008\u0008\u0002\u0010\u0002\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u00032\u0008\u0008\u0002\u0010\u0005\u001a\u00020\u00062\u0008\u0008\u0002\u0010\u0007\u001a\u00020\u00082\u0008\u0008\u0002\u0010\t\u001a\u00020\nH\u00c6\u0001J\u0013\u0010\u001b\u001a\u00020\u001c2\u0008\u0010\u001d\u001a\u0004\u0018\u00010\u0001H\u0096\u0002J\u0008\u0010\u001e\u001a\u00020\nH\u0016J\u0006\u0010\u001f\u001a\u00020\u001cJ\u0006\u0010 \u001a\u00020\u001cJ\t\u0010!\u001a\u00020\u0003H\u00d6\u0001R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000c\u0010\rR\u0011\u0010\u0004\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000e\u0010\rR\u0011\u0010\t\u001a\u00020\n\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010R\u0011\u0010\u0007\u001a\u00020\u0008\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0011\u0010\u0012R\u0011\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0013\u0010\u0014\u00a8\u0006\""
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/data/VideoCollectionTile;",
        "",
        "attendeeId",
        "",
        "attendeeName",
        "videoTileState",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;",
        "videoStreamBroadcaster",
        "Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;",
        "tileId",
        "",
        "(Ljava/lang/String;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;I)V",
        "getAttendeeId",
        "()Ljava/lang/String;",
        "getAttendeeName",
        "getTileId",
        "()I",
        "getVideoStreamBroadcaster",
        "()Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;",
        "getVideoTileState",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;",
        "component1",
        "component2",
        "component3",
        "component4",
        "component5",
        "copy",
        "equals",
        "",
        "other",
        "hashCode",
        "isActive",
        "isContent",
        "toString",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final attendeeId:Ljava/lang/String;

.field private final attendeeName:Ljava/lang/String;

.field private final tileId:I

.field private final videoStreamBroadcaster:Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;

.field private final videoTileState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;


# direct methods
.method public constructor <init>(Ljava/lang/String;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;I)V
    .locals 1

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "attendeeName"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoTileState"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoStreamBroadcaster"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 8
    iput-object p1, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->attendeeId:Ljava/lang/String;

    .line 9
    iput-object p2, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->attendeeName:Ljava/lang/String;

    .line 10
    iput-object p3, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->videoTileState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    .line 11
    iput-object p4, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->videoStreamBroadcaster:Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;

    .line 12
    iput p5, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->tileId:I

    return-void
.end method

.method public synthetic constructor <init>(Ljava/lang/String;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;IILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 6

    and-int/lit8 p6, p6, 0x10

    if-eqz p6, :cond_0

    .line 12
    invoke-virtual {p3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getTileId()I

    move-result p5

    :cond_0
    move v5, p5

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    move-object v4, p4

    .line 7
    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;-><init>(Ljava/lang/String;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;I)V

    return-void
.end method

.method public static synthetic copy$default(Lcz/acrobits/softphone/chime/data/VideoCollectionTile;Ljava/lang/String;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;IILjava/lang/Object;)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;
    .locals 3

    and-int/lit8 p7, p6, 0x1

    if-eqz p7, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->attendeeId:Ljava/lang/String;

    :cond_0
    and-int/lit8 p7, p6, 0x2

    if-eqz p7, :cond_1

    iget-object p2, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->attendeeName:Ljava/lang/String;

    :cond_1
    move-object p7, p2

    and-int/lit8 p2, p6, 0x4

    if-eqz p2, :cond_2

    iget-object p3, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->videoTileState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    :cond_2
    move-object v0, p3

    and-int/lit8 p2, p6, 0x8

    if-eqz p2, :cond_3

    iget-object p4, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->videoStreamBroadcaster:Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;

    :cond_3
    move-object v1, p4

    and-int/lit8 p2, p6, 0x10

    if-eqz p2, :cond_4

    iget p5, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->tileId:I

    :cond_4
    move v2, p5

    move-object p2, p0

    move-object p3, p1

    move-object p4, p7

    move-object p5, v0

    move-object p6, v1

    move p7, v2

    invoke-virtual/range {p2 .. p7}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->copy(Ljava/lang/String;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;I)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public final component1()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->attendeeId:Ljava/lang/String;

    return-object v0
.end method

.method public final component2()Ljava/lang/String;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->attendeeName:Ljava/lang/String;

    return-object v0
.end method

.method public final component3()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->videoTileState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    return-object v0
.end method

.method public final component4()Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;
    .locals 1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->videoStreamBroadcaster:Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;

    return-object v0
.end method

.method public final component5()I
    .locals 1

    iget v0, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->tileId:I

    return v0
.end method

.method public final copy(Ljava/lang/String;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;I)Lcz/acrobits/softphone/chime/data/VideoCollectionTile;
    .locals 7

    const-string v0, "attendeeId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "attendeeName"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoTileState"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoStreamBroadcaster"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    move-object v1, v0

    move-object v2, p1

    move-object v3, p2

    move-object v4, p3

    move-object v5, p4

    move v6, p5

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;-><init>(Ljava/lang/String;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;I)V

    return-object v0
.end method

.method public equals(Ljava/lang/Object;)Z
    .locals 4

    const/4 v0, 0x1

    if-ne p0, p1, :cond_0

    return v0

    .line 30
    :cond_0
    instance-of v1, p1, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    const/4 v2, 0x0

    if-nez v1, :cond_1

    return v2

    .line 32
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->attendeeId:Ljava/lang/String;

    check-cast p1, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;

    iget-object v3, p1, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->attendeeId:Ljava/lang/String;

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    return v2

    .line 33
    :cond_2
    iget v1, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->tileId:I

    iget p1, p1, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->tileId:I

    if-eq v1, p1, :cond_3

    return v2

    :cond_3
    return v0
.end method

.method public final getAttendeeId()Ljava/lang/String;
    .locals 1

    .line 8
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->attendeeId:Ljava/lang/String;

    return-object v0
.end method

.method public final getAttendeeName()Ljava/lang/String;
    .locals 1

    .line 9
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->attendeeName:Ljava/lang/String;

    return-object v0
.end method

.method public final getTileId()I
    .locals 1

    .line 12
    iget v0, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->tileId:I

    return v0
.end method

.method public final getVideoStreamBroadcaster()Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;
    .locals 1

    .line 11
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->videoStreamBroadcaster:Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;

    return-object v0
.end method

.method public final getVideoTileState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;
    .locals 1

    .line 10
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->videoTileState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    return-object v0
.end method

.method public hashCode()I
    .locals 2

    .line 42
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->attendeeId:Ljava/lang/String;

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v0

    mul-int/lit8 v0, v0, 0x1f

    .line 43
    iget v1, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->tileId:I

    add-int/2addr v0, v1

    return v0
.end method

.method public final isActive()Z
    .locals 2

    .line 18
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->videoTileState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->getPauseState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    move-result-object v0

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;->Unpaused:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public final isContent()Z
    .locals 1

    .line 22
    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->videoTileState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->isContent()Z

    move-result v0

    return v0
.end method

.method public toString()Ljava/lang/String;
    .locals 7

    iget-object v0, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->attendeeId:Ljava/lang/String;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->attendeeName:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->videoTileState:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->videoStreamBroadcaster:Lcz/acrobits/softphone/chime/data/VideoStreamBroadcaster;

    iget v4, p0, Lcz/acrobits/softphone/chime/data/VideoCollectionTile;->tileId:I

    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    const-string v6, "VideoCollectionTile(attendeeId="

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", attendeeName="

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", videoTileState="

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", videoStreamBroadcaster="

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v0, ", tileId="

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v4}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v0, ")"

    invoke-virtual {v5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method
