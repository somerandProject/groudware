.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;
.super Ljava/lang/Object;
.source "DefaultAudioVideoController.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoControllerFacade;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000j\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0011\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\u0008\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0006\u0010\u000c\u001a\u00020\r\u00a2\u0006\u0002\u0010\u000eJ\u0010\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0016J\u0010\u0010\u0013\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0014H\u0016J\u0010\u0010\u0015\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0016J\u0010\u0010\u0016\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0014H\u0016J\u0008\u0010\u0017\u001a\u00020\u0010H\u0016J\u0010\u0010\u0017\u001a\u00020\u00102\u0006\u0010\u0018\u001a\u00020\u0019H\u0016J\u0008\u0010\u001a\u001a\u00020\u0010H\u0016J\u0010\u0010\u001a\u001a\u00020\u00102\u0006\u0010\u001b\u001a\u00020\u001cH\u0016J\u0008\u0010\u001d\u001a\u00020\u0010H\u0016J\u0008\u0010\u001e\u001a\u00020\u0010H\u0016J\u0008\u0010\u001f\u001a\u00020\u0010H\u0016J\u0008\u0010 \u001a\u00020\u0010H\u0016J/\u0010!\u001a\u00020\u00102\u0012\u0010\"\u001a\u000e\u0012\u0004\u0012\u00020$\u0012\u0004\u0012\u00020%0#2\u000c\u0010&\u001a\u0008\u0012\u0004\u0012\u00020$0\'H\u0016\u00a2\u0006\u0002\u0010(R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\rX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006)"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoControllerFacade;",
        "audioClientController",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;",
        "audioClientObserver",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;",
        "clientMetricsCollector",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;",
        "configuration",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;",
        "videoClientController",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;",
        "videoClientObserver",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;)V",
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


# instance fields
.field private final audioClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;

.field private final audioClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;

.field private final clientMetricsCollector:Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;

.field private final configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

.field private final videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

.field private final videoClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;)V
    .locals 1

    const-string v0, "audioClientController"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "audioClientObserver"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "clientMetricsCollector"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "configuration"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoClientController"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoClientObserver"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->audioClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->audioClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->clientMetricsCollector:Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    iput-object p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    iput-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->videoClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;

    return-void
.end method


# virtual methods
.method public addAudioVideoObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 69
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->audioClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;->subscribeToAudioClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V

    .line 70
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->videoClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;->subscribeToVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V

    return-void
.end method

.method public addMetricsObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/MetricsObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 79
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->clientMetricsCollector:Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;->subscribeToMetrics(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/MetricsObserver;)V

    return-void
.end method

.method public removeAudioVideoObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 74
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->audioClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;->unsubscribeFromAudioClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V

    .line 75
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->videoClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;->unsubscribeFromVideoClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V

    return-void
.end method

.method public removeMetricsObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/MetricsObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 83
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->clientMetricsCollector:Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;->unsubscribeFromMetrics(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/MetricsObserver;)V

    return-void
.end method

.method public start()V
    .locals 3

    .line 28
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;

    const/4 v1, 0x0

    const/4 v2, 0x1

    invoke-direct {v0, v1, v2, v1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    invoke-virtual {p0, v0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->start(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;)V

    return-void
.end method

.method public start(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;)V
    .locals 8

    const-string v0, "audioVideoConfiguration"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 32
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->audioClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;

    .line 33
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getUrls()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;

    move-result-object v0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;->getAudioFallbackURL()Ljava/lang/String;

    move-result-object v2

    .line 34
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getUrls()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;

    move-result-object v0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;->getAudioHostURL()Ljava/lang/String;

    move-result-object v3

    .line 35
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getMeetingId()Ljava/lang/String;

    move-result-object v4

    .line 36
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getCredentials()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;

    move-result-object v0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;->getAttendeeId()Ljava/lang/String;

    move-result-object v5

    .line 37
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getCredentials()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;

    move-result-object v0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;->getJoinToken()Ljava/lang/String;

    move-result-object v6

    .line 38
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoConfiguration;->getAudioMode()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;

    move-result-object v7

    .line 32
    invoke-interface/range {v1 .. v7}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;->start(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/AudioMode;)V

    .line 40
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    invoke-interface {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;->start()V

    return-void
.end method

.method public startLocalVideo()V
    .locals 1

    .line 49
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;->startLocalVideo()V

    return-void
.end method

.method public startLocalVideo(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;)V
    .locals 1

    const-string v0, "source"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 53
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;->startLocalVideo(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoSource;)V

    return-void
.end method

.method public startRemoteVideo()V
    .locals 1

    .line 61
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;->startRemoteVideo()V

    return-void
.end method

.method public stop()V
    .locals 1

    .line 44
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->audioClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;->stop()V

    .line 45
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;->stopAndDestroy()V

    return-void
.end method

.method public stopLocalVideo()V
    .locals 1

    .line 57
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;->stopLocalVideo()V

    return-void
.end method

.method public stopRemoteVideo()V
    .locals 1

    .line 65
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;->stopRemoteVideo()V

    return-void
.end method

.method public updateVideoSourceSubscriptions(Ljava/util/Map;[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;)V
    .locals 1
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

    const-string v0, "addedOrUpdated"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "removed"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 90
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    invoke-interface {v0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;->updateVideoSourceSubscriptions(Ljava/util/Map;[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/RemoteVideoSource;)V

    return-void
.end method
