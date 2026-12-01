.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;
.super Ljava/lang/Object;
.source "DefaultVideoTile.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000N\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0010\u000b\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\u0008\u001a\u00020\u0005\u0012\u0006\u0010\t\u001a\u00020\u0005\u0012\u0006\u0010\n\u001a\u00020\u000b\u00a2\u0006\u0002\u0010\u000cJ\u0012\u0010\u001a\u001a\u00020\u001b2\u0008\u0010\u0014\u001a\u0004\u0018\u00010\u0015H\u0016J\u0010\u0010\u001c\u001a\u00020\u001b2\u0006\u0010\u001d\u001a\u00020\u001eH\u0016J\u0010\u0010\u001f\u001a\u00020\u001b2\u0006\u0010 \u001a\u00020!H\u0016J\u0008\u0010\"\u001a\u00020\u001bH\u0016R\u000e\u0010\r\u001a\u00020\u0007X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u000e\u001a\u00020\u000fX\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0010\u0010\u0011\"\u0004\u0008\u0012\u0010\u0013R\u001c\u0010\u0014\u001a\u0004\u0018\u00010\u0015X\u0096\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0016\u0010\u0017\"\u0004\u0008\u0018\u0010\u0019\u00a8\u0006#"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "tileId",
        "",
        "attendeeId",
        "",
        "videoStreamContentWidth",
        "videoStreamContentHeight",
        "isLocalTile",
        "",
        "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;ILjava/lang/String;IIZ)V",
        "TAG",
        "state",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;",
        "getState",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;",
        "setState",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V",
        "videoRenderView",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;",
        "getVideoRenderView",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;",
        "setVideoRenderView",
        "(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;)V",
        "bind",
        "",
        "onVideoFrameReceived",
        "frame",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
        "setPauseState",
        "pauseState",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;",
        "unbind",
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
.field private final TAG:Ljava/lang/String;

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private state:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

.field private videoRenderView:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;ILjava/lang/String;IIZ)V
    .locals 7

    const-string v0, "logger"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "attendeeId"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 10
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    const-string p1, "DefaultVideoTile"

    .line 18
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;->TAG:Ljava/lang/String;

    .line 20
    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    .line 24
    sget-object v5, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;->Unpaused:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;

    move-object v0, p1

    move v1, p2

    move-object v2, p3

    move v3, p4

    move v4, p5

    move v6, p6

    .line 20
    invoke-direct/range {v0 .. v6}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;-><init>(ILjava/lang/String;IILcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;Z)V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;->state:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    return-void
.end method


# virtual methods
.method public bind(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;)V
    .locals 3

    .line 29
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;->TAG:Ljava/lang/String;

    const-string v2, "Binding the View to Tile"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 30
    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;->setVideoRenderView(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;)V

    return-void
.end method

.method public getState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;
    .locals 1

    .line 20
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;->state:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    return-object v0
.end method

.method public getVideoRenderView()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;
    .locals 1

    .line 26
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;->videoRenderView:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;

    return-object v0
.end method

.method public onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V
    .locals 1

    const-string v0, "frame"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 34
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;->getVideoRenderView()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;

    move-result-object v0

    if-eqz v0, :cond_0

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;->onVideoFrameReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;)V

    :cond_0
    return-void
.end method

.method public setPauseState(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;)V
    .locals 1

    const-string v0, "pauseState"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;->getState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;->setPauseState(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;)V

    return-void
.end method

.method public setState(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 20
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;->state:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;

    return-void
.end method

.method public setVideoRenderView(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;)V
    .locals 0

    .line 26
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;->videoRenderView:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;

    return-void
.end method

.method public unbind()V
    .locals 3

    .line 38
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;->TAG:Ljava/lang/String;

    const-string v2, "Unbinding the View from Tile"

    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 39
    move-object v1, v0

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;

    invoke-virtual {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTile;->setVideoRenderView(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;)V

    return-void
.end method
