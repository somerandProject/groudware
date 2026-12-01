.class final Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onTranscriptEventsReceived$1$2$1;
.super Lkotlin/jvm/internal/Lambda;
.source "DefaultAudioClientObserver.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->onTranscriptEventsReceived([Lcom/xodee/client/audio/audioclient/transcript/TranscriptEvent;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "it",
        "Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field final synthetic $transcriptEvent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptEvent;


# direct methods
.method constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptEvent;)V
    .locals 0

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onTranscriptEventsReceived$1$2$1;->$transcriptEvent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptEvent;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 45
    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;

    invoke-virtual {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onTranscriptEventsReceived$1$2$1;->invoke(Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V
    .locals 1

    const-string v0, "it"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 285
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver$onTranscriptEventsReceived$1$2$1;->$transcriptEvent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptEvent;

    invoke-interface {p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;->onTranscriptEventReceived(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/TranscriptEvent;)V

    return-void
.end method
