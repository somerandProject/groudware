.class final Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "SegmenterProcessor.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/coroutines/jvm/internal/SuspendLambda;",
        "Lkotlin/jvm/functions/Function2<",
        "Lkotlinx/coroutines/CoroutineScope;",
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
        "\u0000\n\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"
    }
    d2 = {
        "<anonymous>",
        "",
        "Lkotlinx/coroutines/CoroutineScope;"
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
    c = "cz.acrobits.softphone.chime.controller.camera.processors.SegmenterProcessor$processFrame$1$1$1"
    f = "SegmenterProcessor.kt"
    i = {}
    l = {
        0x44
    }
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $callback:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic $frame:Landroidx/camera/core/ImageProxy;

.field L$0:Ljava/lang/Object;

.field L$1:Ljava/lang/Object;

.field L$2:Ljava/lang/Object;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;Landroidx/camera/core/ImageProxy;Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;",
            "Landroidx/camera/core/ImageProxy;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoFrame;",
            "Lkotlin/Unit;",
            ">;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->$frame:Landroidx/camera/core/ImageProxy;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->$callback:Lkotlin/jvm/functions/Function1;

    const/4 p1, 0x2

    invoke-direct {p0, p1, p4}, Lkotlin/coroutines/jvm/internal/SuspendLambda;-><init>(ILkotlin/coroutines/Continuation;)V

    return-void
.end method


# virtual methods
.method public final create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;
    .locals 3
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

    new-instance p1, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->$frame:Landroidx/camera/core/ImageProxy;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->$callback:Lkotlin/jvm/functions/Function1;

    invoke-direct {p1, v0, v1, v2, p2}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;-><init>(Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;Landroidx/camera/core/ImageProxy;Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlinx/coroutines/CoroutineScope;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lkotlin/Unit;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 6

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 67
    iget v1, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->label:I

    const/4 v2, 0x1

    if-eqz v1, :cond_1

    if-ne v1, v2, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->L$2:Ljava/lang/Object;

    check-cast v0, Lkotlin/jvm/functions/Function1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->L$1:Ljava/lang/Object;

    check-cast v0, Landroidx/camera/core/ImageProxy;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->L$0:Ljava/lang/Object;

    check-cast v0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto :goto_0

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 68
    iget-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->$frame:Landroidx/camera/core/ImageProxy;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->$callback:Lkotlin/jvm/functions/Function1;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->L$0:Ljava/lang/Object;

    iput-object v1, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->L$1:Ljava/lang/Object;

    iput-object v3, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->L$2:Ljava/lang/Object;

    iput v2, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$processFrame$1$1$1;->label:I

    move-object v2, p0

    check-cast v2, Lkotlin/coroutines/Continuation;

    new-instance v4, Lkotlin/coroutines/SafeContinuation;

    invoke-static {v2}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->intercepted(Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object v5

    invoke-direct {v4, v5}, Lkotlin/coroutines/SafeContinuation;-><init>(Lkotlin/coroutines/Continuation;)V

    move-object v5, v4

    check-cast v5, Lkotlin/coroutines/Continuation;

    .line 69
    invoke-static {p1, v5, v1, v3}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->access$doProcessFrame(Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;Lkotlin/coroutines/Continuation;Landroidx/camera/core/ImageProxy;Lkotlin/jvm/functions/Function1;)V

    .line 68
    invoke-virtual {v4}, Lkotlin/coroutines/SafeContinuation;->getOrThrow()Ljava/lang/Object;

    move-result-object p1

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v1

    if-ne p1, v1, :cond_2

    invoke-static {v2}, Lkotlin/coroutines/jvm/internal/DebugProbesKt;->probeCoroutineSuspended(Lkotlin/coroutines/Continuation;)V

    :cond_2
    if-ne p1, v0, :cond_3

    return-object v0

    .line 71
    :cond_3
    :goto_0
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
