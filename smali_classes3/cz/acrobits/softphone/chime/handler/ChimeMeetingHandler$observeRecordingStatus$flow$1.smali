.class final Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "ChimeMeetingHandler.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->observeRecordingStatus(JJI)Lkotlinx/coroutines/flow/Flow;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/coroutines/jvm/internal/SuspendLambda;",
        "Lkotlin/jvm/functions/Function2<",
        "Lkotlinx/coroutines/flow/FlowCollector<",
        "-",
        "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result<",
        "Lcz/acrobits/softphone/chime/controller/RecordingInfo;",
        ">;>;",
        "Lkotlin/coroutines/Continuation<",
        "-",
        "Lkotlin/Unit;",
        ">;",
        "Ljava/lang/Object;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00040\u00030\u0002H\u008a@"
    }
    d2 = {
        "<anonymous>",
        "",
        "Lkotlinx/coroutines/flow/FlowCollector;",
        "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;",
        "Lcz/acrobits/softphone/chime/controller/RecordingInfo;"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation

.annotation runtime Lkotlin/coroutines/jvm/internal/DebugMetadata;
    c = "cz.acrobits.softphone.chime.handler.ChimeMeetingHandler$observeRecordingStatus$flow$1"
    f = "ChimeMeetingHandler.kt"
    i = {
        0x0,
        0x0,
        0x1,
        0x1,
        0x2,
        0x2
    }
    l = {
        0xd9,
        0xdc,
        0xdd
    }
    m = "invokeSuspend"
    n = {
        "$this$flow",
        "i",
        "$this$flow",
        "i",
        "$this$flow",
        "i"
    }
    s = {
        "L$0",
        "I$0",
        "L$0",
        "I$0",
        "L$0",
        "I$0"
    }
.end annotation


# instance fields
.field final synthetic $attempts:I

.field final synthetic $meetingId:J

.field final synthetic $timeOut:J

.field I$0:I

.field J$0:J

.field private synthetic L$0:Ljava/lang/Object;

.field L$1:Ljava/lang/Object;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;


# direct methods
.method constructor <init>(IJLcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(IJ",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
            "J",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;",
            ">;)V"
        }
    .end annotation

    iput p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->$attempts:I

    iput-wide p2, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->$timeOut:J

    iput-object p4, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iput-wide p5, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->$meetingId:J

    const/4 p1, 0x2

    invoke-direct {p0, p1, p7}, Lkotlin/coroutines/jvm/internal/SuspendLambda;-><init>(ILkotlin/coroutines/Continuation;)V

    return-void
.end method


# virtual methods
.method public final create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Object;",
            "Lkotlin/coroutines/Continuation<",
            "*>;)",
            "Lkotlin/coroutines/Continuation<",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation

    new-instance v8, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;

    iget v1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->$attempts:I

    iget-wide v2, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->$timeOut:J

    iget-object v4, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iget-wide v5, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->$meetingId:J

    move-object v0, v8

    move-object v7, p2

    invoke-direct/range {v0 .. v7}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;-><init>(IJLcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLkotlin/coroutines/Continuation;)V

    iput-object p1, v8, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->L$0:Ljava/lang/Object;

    check-cast v8, Lkotlin/coroutines/Continuation;

    return-object v8
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/flow/FlowCollector;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->invoke(Lkotlinx/coroutines/flow/FlowCollector;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invoke(Lkotlinx/coroutines/flow/FlowCollector;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlinx/coroutines/flow/FlowCollector<",
            "-",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result<",
            "Lcz/acrobits/softphone/chime/controller/RecordingInfo;",
            ">;>;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lkotlin/Unit;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 14

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 213
    iget v1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->label:I

    const/4 v2, 0x3

    const/4 v3, 0x2

    const/4 v4, 0x1

    if-eqz v1, :cond_3

    if-eq v1, v4, :cond_2

    if-eq v1, v3, :cond_1

    if-ne v1, v2, :cond_0

    iget v1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->I$0:I

    iget-object v5, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->L$0:Ljava/lang/Object;

    check-cast v5, Lkotlinx/coroutines/flow/FlowCollector;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    move-object p1, p0

    goto/16 :goto_3

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    iget v1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->I$0:I

    iget-object v5, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->L$0:Ljava/lang/Object;

    check-cast v5, Lkotlinx/coroutines/flow/FlowCollector;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    move-object v6, v5

    move v5, v1

    move-object v1, v0

    move-object v0, p0

    goto/16 :goto_2

    :cond_2
    iget v1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->I$0:I

    iget-object v5, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->L$1:Ljava/lang/Object;

    check-cast v5, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iget-object v5, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->L$0:Ljava/lang/Object;

    check-cast v5, Lkotlinx/coroutines/flow/FlowCollector;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    move-object v6, v5

    move v5, v1

    move-object v1, v0

    move-object v0, p0

    goto :goto_1

    :cond_3
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    iget-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->L$0:Ljava/lang/Object;

    check-cast p1, Lkotlinx/coroutines/flow/FlowCollector;

    .line 215
    iget v1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->$attempts:I

    if-gt v4, v1, :cond_8

    move-object v5, p1

    move v1, v4

    move-object p1, p0

    .line 217
    :goto_0
    iget-object v6, p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iget-wide v7, p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->$meetingId:J

    iput-object v5, p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->L$0:Ljava/lang/Object;

    iput-object v6, p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->L$1:Ljava/lang/Object;

    iput v1, p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->I$0:I

    iput-wide v7, p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->J$0:J

    iput v4, p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->label:I

    move-object v9, p1

    check-cast v9, Lkotlin/coroutines/Continuation;

    new-instance v10, Lkotlin/coroutines/SafeContinuation;

    invoke-static {v9}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->intercepted(Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object v11

    invoke-direct {v10, v11}, Lkotlin/coroutines/SafeContinuation;-><init>(Lkotlin/coroutines/Continuation;)V

    move-object v11, v10

    check-cast v11, Lkotlin/coroutines/Continuation;

    .line 218
    new-instance v12, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1$statusResult$1$1;

    invoke-direct {v12, v11}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1$statusResult$1$1;-><init>(Lkotlin/coroutines/Continuation;)V

    check-cast v12, Lkotlin/jvm/functions/Function3;

    invoke-static {v6, v7, v8, v12}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->access$getRecordingStatus(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLkotlin/jvm/functions/Function3;)V

    .line 217
    invoke-virtual {v10}, Lkotlin/coroutines/SafeContinuation;->getOrThrow()Ljava/lang/Object;

    move-result-object v6

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v7

    if-ne v6, v7, :cond_4

    invoke-static {v9}, Lkotlin/coroutines/jvm/internal/DebugProbesKt;->probeCoroutineSuspended(Lkotlin/coroutines/Continuation;)V

    :cond_4
    if-ne v6, v0, :cond_5

    return-object v0

    :cond_5
    move-object v13, v0

    move-object v0, p1

    move-object p1, v6

    move-object v6, v5

    move v5, v1

    move-object v1, v13

    :goto_1
    check-cast p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;

    .line 220
    move-object v7, v0

    check-cast v7, Lkotlin/coroutines/Continuation;

    iput-object v6, v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->L$0:Ljava/lang/Object;

    const/4 v8, 0x0

    iput-object v8, v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->L$1:Ljava/lang/Object;

    iput v5, v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->I$0:I

    iput v3, v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->label:I

    invoke-interface {v6, p1, v7}, Lkotlinx/coroutines/flow/FlowCollector;->emit(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v1, :cond_6

    return-object v1

    .line 221
    :cond_6
    :goto_2
    iget-wide v7, v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->$timeOut:J

    move-object p1, v0

    check-cast p1, Lkotlin/coroutines/Continuation;

    iput-object v6, v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->L$0:Ljava/lang/Object;

    iput v5, v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->I$0:I

    iput v2, v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->label:I

    invoke-static {v7, v8, p1}, Lkotlinx/coroutines/DelayKt;->delay(JLkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v1, :cond_7

    return-object v1

    :cond_7
    move-object p1, v0

    move-object v0, v1

    move v1, v5

    move-object v5, v6

    .line 215
    :goto_3
    iget v6, p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$observeRecordingStatus$flow$1;->$attempts:I

    if-eq v1, v6, :cond_8

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 223
    :cond_8
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
