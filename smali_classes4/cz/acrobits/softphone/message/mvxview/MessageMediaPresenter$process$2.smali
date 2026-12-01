.class final Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "MessageMediaPresenter.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->process(Ljava/util/List;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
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
        "Ljava/util/List<",
        "+",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
        ">;>;",
        "Ljava/lang/Object;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMessageMediaPresenter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MessageMediaPresenter.kt\ncz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,375:1\n1549#2:376\n1620#2,3:377\n1549#2:380\n1620#2,3:381\n*S KotlinDebug\n*F\n+ 1 MessageMediaPresenter.kt\ncz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2\n*L\n232#1:376\n232#1:377,3\n248#1:380\n248#1:381,3\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u0008\u0012\u0004\u0012\u00020\u00020\u0001*\u00020\u0003H\u008a@"
    }
    d2 = {
        "<anonymous>",
        "",
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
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
    c = "cz.acrobits.softphone.message.mvxview.MessageMediaPresenter$process$2"
    f = "MessageMediaPresenter.kt"
    i = {
        0x0
    }
    l = {
        0xf8
    }
    m = "invokeSuspend"
    n = {
        "destination$iv$iv"
    }
    s = {
        "L$0"
    }
.end annotation


# instance fields
.field final synthetic $action:Lkotlin/jvm/functions/Function2;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function2<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic $this_process:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;"
        }
    .end annotation
.end field

.field private synthetic L$0:Ljava/lang/Object;

.field L$1:Ljava/lang/Object;

.field L$2:Ljava/lang/Object;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;


# direct methods
.method constructor <init>(Ljava/util/List;Lkotlin/jvm/functions/Function2;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            "-",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;+",
            "Ljava/lang/Object;",
            ">;",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->$this_process:Ljava/util/List;

    iput-object p2, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->$action:Lkotlin/jvm/functions/Function2;

    iput-object p3, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    const/4 p1, 0x2

    invoke-direct {p0, p1, p4}, Lkotlin/coroutines/jvm/internal/SuspendLambda;-><init>(ILkotlin/coroutines/Continuation;)V

    return-void
.end method


# virtual methods
.method public final create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;
    .locals 4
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

    new-instance v0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->$this_process:Ljava/util/List;

    iget-object v2, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->$action:Lkotlin/jvm/functions/Function2;

    iget-object v3, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-direct {v0, v1, v2, v3, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;-><init>(Ljava/util/List;Lkotlin/jvm/functions/Function2;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Lkotlin/coroutines/Continuation;)V

    iput-object p1, v0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->L$0:Ljava/lang/Object;

    check-cast v0, Lkotlin/coroutines/Continuation;

    return-object v0
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 14

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 231
    iget v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->label:I

    const/4 v2, 0x1

    if-eqz v1, :cond_1

    if-ne v1, v2, :cond_0

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->L$2:Ljava/lang/Object;

    check-cast v1, Ljava/util/Collection;

    iget-object v3, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->L$1:Ljava/lang/Object;

    check-cast v3, Ljava/util/Iterator;

    iget-object v4, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->L$0:Ljava/lang/Object;

    check-cast v4, Ljava/util/Collection;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    move-object v5, v3

    move-object v3, v1

    move-object v1, v0

    move-object v0, p0

    goto/16 :goto_2

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->L$0:Ljava/lang/Object;

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    .line 232
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->$this_process:Ljava/util/List;

    check-cast v1, Ljava/lang/Iterable;

    iget-object v9, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->$action:Lkotlin/jvm/functions/Function2;

    iget-object v10, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    .line 376
    new-instance v3, Ljava/util/ArrayList;

    const/16 v11, 0xa

    invoke-static {v1, v11}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v4

    invoke-direct {v3, v4}, Ljava/util/ArrayList;-><init>(I)V

    move-object v12, v3

    check-cast v12, Ljava/util/Collection;

    .line 377
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_2

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    .line 378
    move-object v13, v3

    check-cast v13, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    .line 233
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getMain()Lkotlinx/coroutines/MainCoroutineDispatcher;

    move-result-object v3

    move-object v4, v3

    check-cast v4, Lkotlin/coroutines/CoroutineContext;

    const/4 v5, 0x0

    new-instance v3, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2$1$1;

    const/4 v6, 0x0

    invoke-direct {v3, v9, v13, v6}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2$1$1;-><init>(Lkotlin/jvm/functions/Function2;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;Lkotlin/coroutines/Continuation;)V

    move-object v6, v3

    check-cast v6, Lkotlin/jvm/functions/Function2;

    const/4 v7, 0x2

    const/4 v8, 0x0

    move-object v3, p1

    invoke-static/range {v3 .. v8}, Lkotlinx/coroutines/BuildersKt;->async$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Deferred;

    move-result-object v3

    .line 235
    invoke-virtual {v13}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getMediaItem()Lcz/acrobits/softphone/message/data/MediaItem;

    move-result-object v4

    invoke-virtual {v4}, Lcz/acrobits/softphone/message/data/MediaItem;->getId()Ljava/lang/String;

    move-result-object v4

    .line 237
    invoke-static {v10}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->access$getProcessingJobs$p(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;)Ljava/util/Map;

    move-result-object v5

    invoke-interface {v5, v4, v3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 238
    new-instance v5, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2$1$2$1;

    invoke-direct {v5, v10, v4, v3}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2$1$2$1;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Ljava/lang/String;Lkotlinx/coroutines/Deferred;)V

    check-cast v5, Lkotlin/jvm/functions/Function1;

    invoke-interface {v3, v5}, Lkotlinx/coroutines/Deferred;->invokeOnCompletion(Lkotlin/jvm/functions/Function1;)Lkotlinx/coroutines/DisposableHandle;

    .line 378
    invoke-interface {v12, v3}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 379
    :cond_2
    check-cast v12, Ljava/util/List;

    .line 376
    check-cast v12, Ljava/lang/Iterable;

    .line 380
    new-instance p1, Ljava/util/ArrayList;

    invoke-static {v12, v11}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v1

    invoke-direct {p1, v1}, Ljava/util/ArrayList;-><init>(I)V

    check-cast p1, Ljava/util/Collection;

    .line 381
    invoke-interface {v12}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    move-object v3, v1

    move-object v1, p1

    move-object p1, p0

    :goto_1
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_4

    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    .line 382
    check-cast v4, Lkotlinx/coroutines/Deferred;

    .line 248
    iput-object v1, p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->L$0:Ljava/lang/Object;

    iput-object v3, p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->L$1:Ljava/lang/Object;

    iput-object v1, p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->L$2:Ljava/lang/Object;

    iput v2, p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$process$2;->label:I

    invoke-interface {v4, p1}, Lkotlinx/coroutines/Deferred;->await(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v4

    if-ne v4, v0, :cond_3

    return-object v0

    :cond_3
    move-object v5, v3

    move-object v3, v1

    move-object v1, v0

    move-object v0, p1

    move-object p1, v4

    move-object v4, v3

    :goto_2
    check-cast p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    .line 382
    invoke-interface {v3, p1}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    move-object p1, v0

    move-object v0, v1

    move-object v1, v4

    move-object v3, v5

    goto :goto_1

    .line 383
    :cond_4
    check-cast v1, Ljava/util/List;

    return-object v1
.end method
