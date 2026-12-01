.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileObserver;
.super Ljava/lang/Object;
.source "VideoTileObserver.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0008f\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0007\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0008\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\t\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&\u00a8\u0006\n"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileObserver;",
        "",
        "onVideoTileAdded",
        "",
        "tileState",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;",
        "onVideoTilePaused",
        "onVideoTileRemoved",
        "onVideoTileResumed",
        "onVideoTileSizeChanged",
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
.method public abstract onVideoTileAdded(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V
.end method

.method public abstract onVideoTilePaused(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V
.end method

.method public abstract onVideoTileRemoved(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V
.end method

.method public abstract onVideoTileResumed(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V
.end method

.method public abstract onVideoTileSizeChanged(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileState;)V
.end method
