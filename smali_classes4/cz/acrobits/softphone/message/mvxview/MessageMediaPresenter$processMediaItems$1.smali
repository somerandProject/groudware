.class final Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "MessageMediaPresenter.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->processMediaItems(Ljava/util/List;)V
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

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nMessageMediaPresenter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 MessageMediaPresenter.kt\ncz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,375:1\n1549#2:376\n1620#2,3:377\n1194#2,2:380\n1222#2,4:382\n*S KotlinDebug\n*F\n+ 1 MessageMediaPresenter.kt\ncz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1\n*L\n201#1:376\n201#1:377,3\n202#1:380,2\n202#1:382,4\n*E\n"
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
    c = "cz.acrobits.softphone.message.mvxview.MessageMediaPresenter$processMediaItems$1"
    f = "MessageMediaPresenter.kt"
    i = {}
    l = {
        0xcf,
        0xce
    }
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $items:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;"
        }
    .end annotation
.end field

.field L$0:Ljava/lang/Object;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Ljava/util/List;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    iput-object p2, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->$items:Ljava/util/List;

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

    new-instance p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;

    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->$items:Ljava/util/List;

    invoke-direct {p1, v0, v1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Ljava/util/List;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 9

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 198
    iget v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->label:I

    const/4 v2, 0x2

    const/4 v3, 0x0

    const/4 v4, 0x1

    if-eqz v1, :cond_2

    if-eq v1, v4, :cond_1

    if-ne v1, v2, :cond_0

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto/16 :goto_3

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->L$0:Ljava/lang/Object;

    check-cast v1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto/16 :goto_2

    :cond_2
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 199
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-static {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->access$getMediaMap$p(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;)Ljava/util/LinkedHashMap;

    move-result-object p1

    .line 200
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->$items:Ljava/util/List;

    check-cast v1, Ljava/lang/Iterable;

    .line 376
    new-instance v5, Ljava/util/ArrayList;

    const/16 v6, 0xa

    invoke-static {v1, v6}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v7

    invoke-direct {v5, v7}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v5, Ljava/util/Collection;

    .line 377
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v7

    if-eqz v7, :cond_3

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v7

    .line 378
    check-cast v7, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    .line 201
    sget-object v8, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->IN_PROCESS:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    invoke-static {v7, v3, v8, v4, v3}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->copy$default(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;Lcz/acrobits/softphone/message/data/MediaItem;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;ILjava/lang/Object;)Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    move-result-object v7

    .line 378
    invoke-interface {v5, v7}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 379
    :cond_3
    check-cast v5, Ljava/util/List;

    .line 376
    check-cast v5, Ljava/lang/Iterable;

    .line 380
    invoke-static {v5, v6}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v1

    invoke-static {v1}, Lkotlin/collections/MapsKt;->mapCapacity(I)I

    move-result v1

    const/16 v6, 0x10

    invoke-static {v1, v6}, Lkotlin/ranges/RangesKt;->coerceAtLeast(II)I

    move-result v1

    .line 381
    new-instance v6, Ljava/util/LinkedHashMap;

    invoke-direct {v6, v1}, Ljava/util/LinkedHashMap;-><init>(I)V

    check-cast v6, Ljava/util/Map;

    .line 382
    invoke-interface {v5}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_4

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    .line 383
    move-object v7, v5

    check-cast v7, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    .line 202
    invoke-virtual {v7}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getMediaItem()Lcz/acrobits/softphone/message/data/MediaItem;

    move-result-object v7

    invoke-virtual {v7}, Lcz/acrobits/softphone/message/data/MediaItem;->getId()Ljava/lang/String;

    move-result-object v7

    .line 383
    invoke-interface {v6, v7, v5}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    .line 199
    :cond_4
    invoke-virtual {p1, v6}, Ljava/util/LinkedHashMap;->putAll(Ljava/util/Map;)V

    .line 204
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-static {p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->access$updateMediaItemsData(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;)V

    .line 206
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    .line 207
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->$items:Ljava/util/List;

    move-object v5, p0

    check-cast v5, Lkotlin/coroutines/Continuation;

    iput-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->L$0:Ljava/lang/Object;

    iput v4, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->label:I

    invoke-static {v1, p1, v5}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->access$verifyMediaItems(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Ljava/util/List;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v0, :cond_5

    return-object v0

    .line 198
    :cond_5
    :goto_2
    check-cast p1, Ljava/util/List;

    move-object v4, p0

    check-cast v4, Lkotlin/coroutines/Continuation;

    .line 206
    iput-object v3, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->L$0:Ljava/lang/Object;

    iput v2, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$processMediaItems$1;->label:I

    invoke-static {v1, p1, v4}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->access$compressMediaItems(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Ljava/util/List;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v0, :cond_6

    return-object v0

    .line 209
    :cond_6
    :goto_3
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
