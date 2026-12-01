.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;
.super Ljava/lang/Object;
.source "VideoTileController.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileControllerFacade;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\u0008f\u0018\u00002\u00020\u0001J,\u0010\u0002\u001a\u00020\u00032\u0008\u0010\u0004\u001a\u0004\u0018\u00010\u00052\u0006\u0010\u0006\u001a\u00020\u00072\u0008\u0010\u0008\u001a\u0004\u0018\u00010\t2\u0006\u0010\n\u001a\u00020\u000bH&\u00a8\u0006\u000c"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileControllerFacade;",
        "onReceiveFrame",
        "",
        "frame",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
        "videoId",
        "",
        "attendeeId",
        "",
        "pauseState",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;",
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
.method public abstract onReceiveFrame(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;ILjava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoPauseState;)V
.end method
