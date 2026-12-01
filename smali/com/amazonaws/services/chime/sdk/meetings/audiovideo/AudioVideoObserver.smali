.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;
.super Ljava/lang/Object;
.source "AudioVideoObserver.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u000b\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0008f\u0018\u00002\u00020\u0001J\u0008\u0010\u0002\u001a\u00020\u0003H&J\u0008\u0010\u0004\u001a\u00020\u0003H&J\u0010\u0010\u0005\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0007H&J\u0010\u0010\u0008\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u0007H&J\u0010\u0010\t\u001a\u00020\u00032\u0006\u0010\n\u001a\u00020\u000bH&J\u0008\u0010\u000c\u001a\u00020\u0003H&J\u0008\u0010\r\u001a\u00020\u0003H&J\u0016\u0010\u000e\u001a\u00020\u00032\u000c\u0010\u000f\u001a\u0008\u0012\u0004\u0012\u00020\u00110\u0010H&J\u0016\u0010\u0012\u001a\u00020\u00032\u000c\u0010\u000f\u001a\u0008\u0012\u0004\u0012\u00020\u00110\u0010H&J\u0010\u0010\u0013\u001a\u00020\u00032\u0006\u0010\n\u001a\u00020\u000bH&J\u0008\u0010\u0014\u001a\u00020\u0003H&J\u0010\u0010\u0015\u001a\u00020\u00032\u0006\u0010\n\u001a\u00020\u000bH&\u00a8\u0006\u0016"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;",
        "",
        "onAudioSessionCancelledReconnect",
        "",
        "onAudioSessionDropped",
        "onAudioSessionStarted",
        "reconnecting",
        "",
        "onAudioSessionStartedConnecting",
        "onAudioSessionStopped",
        "sessionStatus",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;",
        "onConnectionBecamePoor",
        "onConnectionRecovered",
        "onRemoteVideoSourceAvailable",
        "sources",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;",
        "onRemoteVideoSourceUnavailable",
        "onVideoSessionStarted",
        "onVideoSessionStartedConnecting",
        "onVideoSessionStopped",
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
.method public abstract onAudioSessionCancelledReconnect()V
.end method

.method public abstract onAudioSessionDropped()V
.end method

.method public abstract onAudioSessionStarted(Z)V
.end method

.method public abstract onAudioSessionStartedConnecting(Z)V
.end method

.method public abstract onAudioSessionStopped(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;)V
.end method

.method public abstract onConnectionBecamePoor()V
.end method

.method public abstract onConnectionRecovered()V
.end method

.method public abstract onRemoteVideoSourceAvailable(Ljava/util/List;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract onRemoteVideoSourceUnavailable(Ljava/util/List;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract onVideoSessionStarted(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;)V
.end method

.method public abstract onVideoSessionStartedConnecting()V
.end method

.method public abstract onVideoSessionStopped(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatus;)V
.end method
