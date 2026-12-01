.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;
.super Ljava/lang/Object;
.source "VideoClientController.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000R\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0007\n\u0002\u0010$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0008\u0002\u0008f\u0018\u00002\u00020\u0001J\n\u0010\u0002\u001a\u0004\u0018\u00010\u0003H&J\u0008\u0010\u0004\u001a\u00020\u0005H&J \u0010\u0006\u001a\u00020\u00072\u0006\u0010\u0008\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u00012\u0006\u0010\u000b\u001a\u00020\u000cH&J\u0018\u0010\r\u001a\u00020\u00072\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u000cH&J\u0008\u0010\u0011\u001a\u00020\u0007H&J\u0008\u0010\u0012\u001a\u00020\u0007H&J\u0010\u0010\u0012\u001a\u00020\u00072\u0006\u0010\u0013\u001a\u00020\u0014H&J\u0008\u0010\u0015\u001a\u00020\u0007H&J\u0008\u0010\u0016\u001a\u00020\u0007H&J\u0008\u0010\u0017\u001a\u00020\u0007H&J\u0008\u0010\u0018\u001a\u00020\u0007H&J\u0008\u0010\u0019\u001a\u00020\u0007H&J/\u0010\u001a\u001a\u00020\u00072\u0012\u0010\u001b\u001a\u000e\u0012\u0004\u0012\u00020\u001d\u0012\u0004\u0012\u00020\u001e0\u001c2\u000c\u0010\u001f\u001a\u0008\u0012\u0004\u0012\u00020\u001d0 H&\u00a2\u0006\u0002\u0010!\u00a8\u0006\""
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;",
        "",
        "getActiveCamera",
        "Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;",
        "getConfiguration",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;",
        "sendDataMessage",
        "",
        "topic",
        "",
        "data",
        "lifetimeMs",
        "",
        "setRemotePaused",
        "isPaused",
        "",
        "videoId",
        "start",
        "startLocalVideo",
        "source",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;",
        "startRemoteVideo",
        "stopAndDestroy",
        "stopLocalVideo",
        "stopRemoteVideo",
        "switchCamera",
        "updateVideoSourceSubscriptions",
        "addedOrUpdated",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;",
        "removed",
        "",
        "(Ljava/util/Map;[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;)V",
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
.method public abstract getActiveCamera()Lcom/amazonaws/services/chime/sdk/meetings/device/MediaDevice;
.end method

.method public abstract getConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;
.end method

.method public abstract sendDataMessage(Ljava/lang/String;Ljava/lang/Object;I)V
.end method

.method public abstract setRemotePaused(ZI)V
.end method

.method public abstract start()V
.end method

.method public abstract startLocalVideo()V
.end method

.method public abstract startLocalVideo(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;)V
.end method

.method public abstract startRemoteVideo()V
.end method

.method public abstract stopAndDestroy()V
.end method

.method public abstract stopLocalVideo()V
.end method

.method public abstract stopRemoteVideo()V
.end method

.method public abstract switchCamera()V
.end method

.method public abstract updateVideoSourceSubscriptions(Ljava/util/Map;[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSubscriptionConfiguration;",
            ">;[",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;",
            ")V"
        }
    .end annotation
.end method
