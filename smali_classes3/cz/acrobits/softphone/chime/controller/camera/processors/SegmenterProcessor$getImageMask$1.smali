.class final Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "SegmenterProcessor.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;->getImageMask(Landroidx/camera/core/ImageProxy;)[F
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
        "-[F>;",
        "Ljava/lang/Object;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\n\n\u0000\n\u0002\u0010\u0014\n\u0002\u0018\u0002\u0010\u0000\u001a\u0004\u0018\u00010\u0001*\u00020\u0002H\u008a@"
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
    c = "cz.acrobits.softphone.chime.controller.camera.processors.SegmenterProcessor$getImageMask$1"
    f = "SegmenterProcessor.kt"
    i = {
        0x0
    }
    l = {
        0x75
    }
    m = "invokeSuspend"
    n = {
        "arr"
    }
    s = {
        "L$0"
    }
.end annotation


# instance fields
.field final synthetic $imageProxy:Landroidx/camera/core/ImageProxy;

.field L$0:Ljava/lang/Object;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;Landroidx/camera/core/ImageProxy;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;",
            "Landroidx/camera/core/ImageProxy;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;->$imageProxy:Landroidx/camera/core/ImageProxy;

    const/4 p1, 0x2

    invoke-direct {p0, p1, p3}, Lkotlin/coroutines/jvm/internal/SuspendLambda;-><init>(ILkotlin/coroutines/Continuation;)V

    return-void
.end method


# virtual methods
.method public final create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;
    .locals 2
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

    new-instance p1, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;->$imageProxy:Landroidx/camera/core/ImageProxy;

    invoke-direct {p1, v0, v1, p2}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;-><init>(Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;Landroidx/camera/core/ImageProxy;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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
            "-[F>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 7

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 115
    iget v1, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;->label:I

    const/4 v2, 0x1

    if-eqz v1, :cond_1

    if-ne v1, v2, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;->L$0:Ljava/lang/Object;

    check-cast v0, Lkotlin/jvm/internal/Ref$ObjectRef;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto :goto_0

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 116
    new-instance p1, Lkotlin/jvm/internal/Ref$ObjectRef;

    invoke-direct {p1}, Lkotlin/jvm/internal/Ref$ObjectRef;-><init>()V

    .line 117
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getDefault()Lkotlinx/coroutines/CoroutineDispatcher;

    move-result-object v1

    check-cast v1, Lkotlin/coroutines/CoroutineContext;

    new-instance v3, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1$mask$1;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;->this$0:Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;

    iget-object v5, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;->$imageProxy:Landroidx/camera/core/ImageProxy;

    const/4 v6, 0x0

    invoke-direct {v3, v4, v5, v6}, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1$mask$1;-><init>(Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor;Landroidx/camera/core/ImageProxy;Lkotlin/coroutines/Continuation;)V

    check-cast v3, Lkotlin/jvm/functions/Function2;

    move-object v4, p0

    check-cast v4, Lkotlin/coroutines/Continuation;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;->L$0:Ljava/lang/Object;

    iput v2, p0, Lcz/acrobits/softphone/chime/controller/camera/processors/SegmenterProcessor$getImageMask$1;->label:I

    invoke-static {v1, v3, v4}, Lkotlinx/coroutines/BuildersKt;->withContext(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v1

    if-ne v1, v0, :cond_2

    return-object v0

    :cond_2
    move-object v0, p1

    move-object p1, v1

    .line 115
    :goto_0
    check-cast p1, Lcom/google/mlkit/vision/segmentation/SegmentationMask;

    if-eqz p1, :cond_3

    .line 120
    invoke-virtual {p1}, Lcom/google/mlkit/vision/segmentation/SegmentationMask;->getWidth()I

    move-result v1

    invoke-virtual {p1}, Lcom/google/mlkit/vision/segmentation/SegmentationMask;->getHeight()I

    move-result v2

    mul-int/2addr v1, v2

    new-array v1, v1, [F

    iput-object v1, v0, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    .line 121
    invoke-virtual {p1}, Lcom/google/mlkit/vision/segmentation/SegmentationMask;->getBuffer()Ljava/nio/ByteBuffer;

    move-result-object p1

    invoke-virtual {p1}, Ljava/nio/ByteBuffer;->asFloatBuffer()Ljava/nio/FloatBuffer;

    move-result-object p1

    iget-object v1, v0, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    check-cast v1, [F

    invoke-virtual {p1, v1}, Ljava/nio/FloatBuffer;->get([F)Ljava/nio/FloatBuffer;

    .line 122
    iget-object p1, v0, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    check-cast p1, [F

    if-eqz p1, :cond_3

    invoke-static {p1}, Lkotlin/collections/ArraysKt;->reverse([F)V

    .line 125
    :cond_3
    iget-object p1, v0, Lkotlin/jvm/internal/Ref$ObjectRef;->element:Ljava/lang/Object;

    return-object p1
.end method
