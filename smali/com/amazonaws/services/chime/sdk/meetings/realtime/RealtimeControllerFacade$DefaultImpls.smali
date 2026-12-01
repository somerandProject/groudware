.class public final Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade$DefaultImpls;
.super Ljava/lang/Object;
.source "RealtimeControllerFacade.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;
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
.method public static addRealtimeTranscriptEventObserver(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V
    .locals 0

    const-string p0, "observer"

    invoke-static {p1, p0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public static synthetic realtimeSendDataMessage$default(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;Ljava/lang/String;Ljava/lang/Object;IILjava/lang/Object;)V
    .locals 0

    if-nez p5, :cond_1

    and-int/lit8 p4, p4, 0x4

    if-eqz p4, :cond_0

    const/4 p3, 0x0

    .line 68
    :cond_0
    invoke-interface {p0, p1, p2, p3}, Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;->realtimeSendDataMessage(Ljava/lang/String;Ljava/lang/Object;I)V

    return-void

    .line 0
    :cond_1
    new-instance p0, Ljava/lang/UnsupportedOperationException;

    const-string p1, "Super calls with default arguments not supported in this target, function: realtimeSendDataMessage"

    invoke-direct {p0, p1}, Ljava/lang/UnsupportedOperationException;-><init>(Ljava/lang/String;)V

    throw p0
.end method

.method public static removeRealtimeTranscriptEventObserver(Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;Lcom/amazonaws/services/chime/sdk/meetings/realtime/TranscriptEventObserver;)V
    .locals 0

    const-string p0, "observer"

    invoke-static {p1, p0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method
