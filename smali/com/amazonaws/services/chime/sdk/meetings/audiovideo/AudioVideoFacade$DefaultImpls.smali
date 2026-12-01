.class public final Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade$DefaultImpls;
.super Ljava/lang/Object;
.source "AudioVideoFacade.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "DefaultImpls"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# direct methods
.method public static addRealtimeTranscriptEventObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;

    invoke-static {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade$DefaultImpls;->addRealtimeTranscriptEventObserver(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V

    return-void
.end method

.method public static removeRealtimeTranscriptEventObserver(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;

    invoke-static {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade$DefaultImpls;->removeRealtimeTranscriptEventObserver(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V

    return-void
.end method
