.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;
.super Ljava/lang/Object;
.source "RealtimeControllerFacade.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade$DefaultImpls;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0005\n\u0002\u0010\u0008\n\u0002\u0008\u0006\u0008f\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H&J\u0010\u0010\u0008\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\tH&J\u0010\u0010\n\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u000bH\u0016J\u0008\u0010\u000c\u001a\u00020\rH&J\u0008\u0010\u000e\u001a\u00020\rH&J\u0008\u0010\u000f\u001a\u00020\rH&J\"\u0010\u0010\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0011\u001a\u00020\u00012\u0008\u0008\u0002\u0010\u0012\u001a\u00020\u0013H&J\u0010\u0010\u0014\u001a\u00020\r2\u0006\u0010\u0015\u001a\u00020\rH&J\u0010\u0010\u0016\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0017\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\tH&J\u0010\u0010\u0018\u001a\u00020\u00032\u0006\u0010\u0006\u001a\u00020\u000bH\u0016\u00a8\u0006\u0019"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;",
        "",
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


# virtual methods
.method public abstract addRealtimeDataMessageObserver(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/realtime/datamessage/DataMessageObserver;)V
.end method

.method public abstract addRealtimeObserver(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;)V
.end method

.method public abstract addRealtimeTranscriptEventObserver(Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V
.end method

.method public abstract realtimeIsVoiceFocusEnabled()Z
.end method

.method public abstract realtimeLocalMute()Z
.end method

.method public abstract realtimeLocalUnmute()Z
.end method

.method public abstract realtimeSendDataMessage(Ljava/lang/String;Ljava/lang/Object;I)V
.end method

.method public abstract realtimeSetVoiceFocusEnabled(Z)Z
.end method

.method public abstract removeRealtimeDataMessageObserverFromTopic(Ljava/lang/String;)V
.end method

.method public abstract removeRealtimeObserver(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeObserver;)V
.end method

.method public abstract removeRealtimeTranscriptEventObserver(Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V
.end method
