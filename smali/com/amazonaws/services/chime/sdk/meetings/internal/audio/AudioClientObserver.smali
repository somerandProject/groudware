.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;
.super Ljava/lang/Object;
.source "AudioClientObserver.kt"

# interfaces
.implements Lcom/xodee/client/audio/audioclient/AudioClientStateChangeListener;
.implements Lcom/xodee/client/audio/audioclient/AudioClientVolumeStateChangeListener;
.implements Lcom/xodee/client/audio/audioclient/AudioClientSignalStrengthChangeListener;
.implements Lcom/xodee/client/audio/audioclient/AudioClientLogListener;
.implements Lcom/xodee/client/audio/audioclient/AudioClientMetricsListener;
.implements Lcom/xodee/client/audio/audioclient/AudioClientPresenceListener;
.implements Lcom/xodee/client/audio/audioclient/AudioClientTranscriptEventsListener;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0008f\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u00032\u00020\u00042\u00020\u00052\u00020\u00062\u00020\u0007J+\u0010\u0008\u001a\u00020\t2!\u0010\n\u001a\u001d\u0012\u0013\u0012\u00110\u000c\u00a2\u0006\u000c\u0008\r\u0012\u0008\u0008\u000e\u0012\u0004\u0008\u0008(\u000f\u0012\u0004\u0012\u00020\t0\u000bH&J\u0010\u0010\u0010\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\u000cH&J\u0010\u0010\u0011\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\u0012H&J\u0010\u0010\u0013\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\u0014H&J\u0010\u0010\u0015\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\u000cH&J\u0010\u0010\u0016\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\u0012H&J\u0010\u0010\u0017\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\u0014H&\u00a8\u0006\u0018"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;",
        "Lcom/xodee/client/audio/audioclient/AudioClientStateChangeListener;",
        "Lcom/xodee/client/audio/audioclient/AudioClientVolumeStateChangeListener;",
        "Lcom/xodee/client/audio/audioclient/AudioClientSignalStrengthChangeListener;",
        "Lcom/xodee/client/audio/audioclient/AudioClientLogListener;",
        "Lcom/xodee/client/audio/audioclient/AudioClientMetricsListener;",
        "Lcom/xodee/client/audio/audioclient/AudioClientPresenceListener;",
        "Lcom/xodee/client/audio/audioclient/AudioClientTranscriptEventsListener;",
        "notifyAudioClientObserver",
        "",
        "observerFunction",
        "Lkotlin/Function1;",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;",
        "Lkotlin/ParameterName;",
        "name",
        "observer",
        "subscribeToAudioClientStateChange",
        "subscribeToRealTimeEvents",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;",
        "subscribeToTranscriptEvent",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;",
        "unsubscribeFromAudioClientStateChange",
        "unsubscribeFromRealTimeEvents",
        "unsubscribeFromTranscriptEvent",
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
.method public abstract notifyAudioClientObserver(Lkotlin/jvm/functions/Function1;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract subscribeToAudioClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V
.end method

.method public abstract subscribeToRealTimeEvents(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;)V
.end method

.method public abstract subscribeToTranscriptEvent(Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V
.end method

.method public abstract unsubscribeFromAudioClientStateChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoObserver;)V
.end method

.method public abstract unsubscribeFromRealTimeEvents(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;)V
.end method

.method public abstract unsubscribeFromTranscriptEvent(Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V
.end method
