.class public final Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;
.super Ljava/lang/Object;
.source "DefaultRealtimeController.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000X\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0004\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0006\u0018\u00002\u00020\u0001B%\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\u0008\u001a\u00020\t\u00a2\u0006\u0002\u0010\nJ\u0018\u0010\u000b\u001a\u00020\u000c2\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0010H\u0016J\u0010\u0010\u0011\u001a\u00020\u000c2\u0006\u0010\u000f\u001a\u00020\u0012H\u0016J\u0010\u0010\u0013\u001a\u00020\u000c2\u0006\u0010\u000f\u001a\u00020\u0014H\u0016J\u0008\u0010\u0015\u001a\u00020\u0016H\u0016J\u0008\u0010\u0017\u001a\u00020\u0016H\u0016J\u0008\u0010\u0018\u001a\u00020\u0016H\u0016J \u0010\u0019\u001a\u00020\u000c2\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u001a\u001a\u00020\u001b2\u0006\u0010\u001c\u001a\u00020\u001dH\u0016J\u0010\u0010\u001e\u001a\u00020\u00162\u0006\u0010\u001f\u001a\u00020\u0016H\u0016J\u0010\u0010 \u001a\u00020\u000c2\u0006\u0010\r\u001a\u00020\u000eH\u0016J\u0010\u0010!\u001a\u00020\u000c2\u0006\u0010\u000f\u001a\u00020\u0012H\u0016J\u0010\u0010\"\u001a\u00020\u000c2\u0006\u0010\u000f\u001a\u00020\u0014H\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006#"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;",
        "audioClientController",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;",
        "audioClientObserver",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;",
        "videoClientController",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;",
        "videoClientObserver",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;)V",
        "addRealtimeDataMessageObserver",
        "",
        "topic",
        "",
        "observer",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;",
        "addRealtimeObserver",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;",
        "addRealtimeTranscriptEventObserver",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;",
        "realtimeIsVoiceFocusEnabled",
        "",
        "realtimeLocalMute",
        "realtimeLocalUnmute",
        "realtimeSendDataMessage",
        "data",
        "",
        "lifetimeMs",
        "",
        "realtimeSetVoiceFocusEnabled",
        "enabled",
        "removeRealtimeDataMessageObserverFromTopic",
        "removeRealtimeObserver",
        "removeRealtimeTranscriptEventObserver",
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

.field private final videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

.field private final videoClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;)V
    .locals 1

    const-string v0, "audioClientController"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "audioClientObserver"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoClientController"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "videoClientObserver"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;->audioClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;->audioClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;->videoClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;

    return-void
.end method


# virtual methods
.method public addRealtimeDataMessageObserver(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;)V
    .locals 1

    const-string v0, "topic"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "observer"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;->videoClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;

    invoke-interface {v0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;->subscribeToReceiveDataMessage(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;)V

    return-void
.end method

.method public addRealtimeObserver(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 31
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;->audioClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;->subscribeToRealTimeEvents(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;)V

    return-void
.end method

.method public addRealtimeTranscriptEventObserver(Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 59
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;->audioClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;->subscribeToTranscriptEvent(Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V

    return-void
.end method

.method public realtimeIsVoiceFocusEnabled()Z
    .locals 1

    .line 55
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;->audioClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;->isVoiceFocusEnabled()Z

    move-result v0

    return v0
.end method

.method public realtimeLocalMute()Z
    .locals 2

    .line 23
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;->audioClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;

    const/4 v1, 0x1

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;->setMute(Z)Z

    move-result v0

    return v0
.end method

.method public realtimeLocalUnmute()Z
    .locals 2

    .line 27
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;->audioClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;

    const/4 v1, 0x0

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;->setMute(Z)Z

    move-result v0

    return v0
.end method

.method public realtimeSendDataMessage(Ljava/lang/String;Ljava/lang/Object;I)V
    .locals 1

    const-string v0, "topic"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "data"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 39
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;->videoClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    invoke-interface {v0, p1, p2, p3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;->sendDataMessage(Ljava/lang/String;Ljava/lang/Object;I)V

    return-void
.end method

.method public realtimeSetVoiceFocusEnabled(Z)Z
    .locals 1

    .line 51
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;->audioClientController:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;->setVoiceFocusEnabled(Z)Z

    move-result p1

    return p1
.end method

.method public removeRealtimeDataMessageObserverFromTopic(Ljava/lang/String;)V
    .locals 1

    const-string v0, "topic"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 47
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;->videoClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;->unsubscribeFromReceiveDataMessage(Ljava/lang/String;)V

    return-void
.end method

.method public removeRealtimeObserver(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 35
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;->audioClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;->unsubscribeFromRealTimeEvents(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;)V

    return-void
.end method

.method public removeRealtimeTranscriptEventObserver(Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 63
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;->audioClientObserver:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;->unsubscribeFromTranscriptEvent(Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V

    return-void
.end method
