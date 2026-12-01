.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;
.super Ljava/lang/Object;
.source "VideoTile.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000*\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008f\u0018\u00002\u00020\u0001J\u0012\u0010\u000e\u001a\u00020\u000f2\u0008\u0010\u0008\u001a\u0004\u0018\u00010\tH&J\u0010\u0010\u0010\u001a\u00020\u000f2\u0006\u0010\u0011\u001a\u00020\u0012H&J\u0008\u0010\u0013\u001a\u00020\u000fH&R\u0018\u0010\u0002\u001a\u00020\u0003X\u00a6\u000e\u00a2\u0006\u000c\u001a\u0004\u0008\u0004\u0010\u0005\"\u0004\u0008\u0006\u0010\u0007R\u001a\u0010\u0008\u001a\u0004\u0018\u00010\tX\u00a6\u000e\u00a2\u0006\u000c\u001a\u0004\u0008\n\u0010\u000b\"\u0004\u0008\u000c\u0010\r\u00a8\u0006\u0014"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTile;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSink;",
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


# virtual methods
.method public abstract bind(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;)V
.end method

.method public abstract getState()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;
.end method

.method public abstract getVideoRenderView()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;
.end method

.method public abstract setPauseState(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;)V
.end method

.method public abstract setState(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V
.end method

.method public abstract setVideoRenderView(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoRenderView;)V
.end method

.method public abstract unbind()V
.end method
