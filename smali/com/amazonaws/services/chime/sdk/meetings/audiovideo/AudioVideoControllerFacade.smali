.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoControllerFacade;
.super Ljava/lang/Object;
.source "AudioVideoControllerFacade.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000D\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0008\u0002\u0008f\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0007H&J\u0010\u0010\u0008\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\t\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0007H&J\u0008\u0010\n\u001a\u00020\u0003H&J\u0010\u0010\n\u001a\u00020\u00032\u0006\u0010\u000b\u001a\u00020\u000cH&J\u0008\u0010\r\u001a\u00020\u0003H&J\u0010\u0010\r\u001a\u00020\u00032\u0006\u0010\u000e\u001a\u00020\u000fH&J\u0008\u0010\u0010\u001a\u00020\u0003H&J\u0008\u0010\u0011\u001a\u00020\u0003H&J\u0008\u0010\u0012\u001a\u00020\u0003H&J\u0008\u0010\u0013\u001a\u00020\u0003H&J/\u0010\u0014\u001a\u00020\u00032\u0012\u0010\u0015\u001a\u000e\u0012\u0004\u0012\u00020\u0017\u0012\u0004\u0012\u00020\u00180\u00162\u000c\u0010\u0019\u001a\u0008\u0012\u0004\u0012\u00020\u00170\u001aH&\u00a2\u0006\u0002\u0010\u001b\u00a8\u0006\u001c"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoControllerFacade;",
        "",
        "addAudioVideoObserver",
        "",
        "observer",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;",
        "addMetricsObserver",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/MetricsObserver;",
        "removeAudioVideoObserver",
        "removeMetricsObserver",
        "start",
        "audioVideoConfiguration",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;",
        "startLocalVideo",
        "source",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;",
        "startRemoteVideo",
        "stop",
        "stopLocalVideo",
        "stopRemoteVideo",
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
.method public abstract addAudioVideoObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V
.end method

.method public abstract addMetricsObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/MetricsObserver;)V
.end method

.method public abstract removeAudioVideoObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V
.end method

.method public abstract removeMetricsObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/MetricsObserver;)V
.end method

.method public abstract start()V
.end method

.method public abstract start(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;)V
.end method

.method public abstract startLocalVideo()V
.end method

.method public abstract startLocalVideo(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;)V
.end method

.method public abstract startRemoteVideo()V
.end method

.method public abstract stop()V
.end method

.method public abstract stopLocalVideo()V
.end method

.method public abstract stopRemoteVideo()V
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
