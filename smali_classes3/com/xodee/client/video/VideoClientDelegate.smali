.class public interface abstract Lcom/xodee/client/video/VideoClientDelegate;
.super Ljava/lang/Object;
.source "VideoClientDelegate.java"


# virtual methods
.method public abstract cameraSendIsAvailable(Lcom/xodee/client/video/VideoClient;Z)V
.end method

.method public abstract didConnect(Lcom/xodee/client/video/VideoClient;I)V
.end method

.method public abstract didFail(Lcom/xodee/client/video/VideoClient;II)V
.end method

.method public abstract didReceiveFrame(Lcom/xodee/client/video/VideoClient;Ljava/lang/Object;Ljava/lang/String;III)V
.end method

.method public abstract didStop(Lcom/xodee/client/video/VideoClient;)V
.end method

.method public abstract getAvailableDnsServers()[Ljava/lang/String;
.end method

.method public abstract isConnecting(Lcom/xodee/client/video/VideoClient;)V
.end method

.method public abstract onCameraChanged()V
.end method

.method public abstract onMetrics([I[D)V
.end method

.method public abstract onRemoteVideoSourceAvailable([Lcom/xodee/client/video/RemoteVideoSourceInternal;)V
.end method

.method public abstract onRemoteVideoSourceUnavailable([Lcom/xodee/client/video/RemoteVideoSourceInternal;)V
.end method

.method public abstract onTurnURIsReceived(Ljava/util/List;)Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end method

.method public abstract pauseRemoteVideo(Lcom/xodee/client/video/VideoClient;IZ)V
.end method

.method public abstract requestTurnCreds(Lcom/xodee/client/video/VideoClient;)V
.end method
