.class final Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "DefaultVideoClientObserver.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->requestTurnCreds(Lcom/xodee/client/video/VideoClient;)V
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
    value = "SMAP\nDefaultVideoClientObserver.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultVideoClientObserver.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1\n+ 2 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n+ 3 ArraysJVM.kt\nkotlin/collections/ArraysKt__ArraysJVMKt\n*L\n1#1,323:1\n8888#2:324\n9221#2,3:325\n37#3,2:328\n*E\n*S KotlinDebug\n*F\n+ 1 DefaultVideoClientObserver.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1\n*L\n198#1:324\n198#1,3:325\n198#1,2:328\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@\u00a2\u0006\u0004\u0008\u0003\u0010\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "Lkotlinx/coroutines/CoroutineScope;",
        "invoke",
        "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;"
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation

.annotation runtime Lkotlin/coroutines/jvm/internal/DebugMetadata;
    c = "com.amazonaws.services.chime.sdk.meetings.internal.video.DefaultVideoClientObserver$requestTurnCreds$1"
    f = "DefaultVideoClientObserver.kt"
    i = {
        0x0
    }
    l = {
        0xc5
    }
    m = "invokeSuspend"
    n = {
        "$this$launch"
    }
    s = {
        "L$0"
    }
.end annotation


# instance fields
.field final synthetic $client:Lcom/xodee/client/video/VideoClient;

.field L$0:Ljava/lang/Object;

.field label:I

.field private p$:Lkotlinx/coroutines/CoroutineScope;

.field final synthetic this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;


# direct methods
.method constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;Lcom/xodee/client/video/VideoClient;Lkotlin/coroutines/Continuation;)V
    .locals 0

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->$client:Lcom/xodee/client/video/VideoClient;

    const/4 p1, 0x2

    invoke-direct {p0, p1, p3}, Lkotlin/coroutines/jvm/internal/SuspendLambda;-><init>(ILkotlin/coroutines/Continuation;)V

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

    const-string v0, "completion"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->$client:Lcom/xodee/client/video/VideoClient;

    invoke-direct {v0, v1, v2, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;Lcom/xodee/client/video/VideoClient;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    iput-object p1, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->p$:Lkotlinx/coroutines/CoroutineScope;

    return-object v0
.end method

.method public final invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 8

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 196
    iget v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->label:I

    const/4 v2, 0x1

    if-eqz v1, :cond_1

    if-ne v1, v2, :cond_0

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->L$0:Ljava/lang/Object;

    check-cast v0, Lkotlinx/coroutines/CoroutineScope;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto :goto_0

    .line 223
    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 196
    :cond_1
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->p$:Lkotlinx/coroutines/CoroutineScope;

    .line 197
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;

    invoke-static {v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->access$getTurnRequestParams$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;)Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;

    move-result-object v3

    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;

    invoke-static {v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->access$getLogger$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;)Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v4

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->L$0:Ljava/lang/Object;

    iput v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->label:I

    invoke-virtual {v1, v3, v4, p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->doTurnRequest(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v0, :cond_2

    return-object v0

    .line 196
    :cond_2
    :goto_0
    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNCredentials;

    .line 199
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->$client:Lcom/xodee/client/video/VideoClient;

    const/4 v1, 0x0

    if-eqz v0, :cond_3

    invoke-virtual {v0}, Lcom/xodee/client/video/VideoClient;->isActive()Z

    move-result v0

    invoke-static {v0}, Lkotlin/coroutines/jvm/internal/Boxing;->boxBoolean(Z)Ljava/lang/Boolean;

    move-result-object v0

    if-eqz v0, :cond_3

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    goto :goto_1

    :cond_3
    move v0, v1

    :goto_1
    if-eqz p1, :cond_7

    if-eqz v0, :cond_7

    .line 201
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNCredentials;->getUris()[Ljava/lang/String;

    move-result-object v0

    .line 324
    new-instance v2, Ljava/util/ArrayList;

    array-length v3, v0

    invoke-direct {v2, v3}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v2, Ljava/util/Collection;

    .line 325
    array-length v3, v0

    move v4, v1

    :goto_2
    if-ge v4, v3, :cond_5

    aget-object v5, v0, v4

    if-eqz v5, :cond_4

    .line 202
    iget-object v6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;

    invoke-static {v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->access$getUrlRewriter$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;)Lkotlin/jvm/functions/Function1;

    move-result-object v6

    invoke-interface {v6, v5}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Ljava/lang/String;

    goto :goto_3

    :cond_4
    const/4 v5, 0x0

    .line 203
    :goto_3
    invoke-interface {v2, v5}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    add-int/lit8 v4, v4, 0x1

    goto :goto_2

    .line 327
    :cond_5
    check-cast v2, Ljava/util/List;

    check-cast v2, Ljava/util/Collection;

    new-array v0, v1, [Ljava/lang/String;

    .line 329
    invoke-interface {v2, v0}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    if-eqz v0, :cond_6

    .line 201
    move-object v5, v0

    check-cast v5, [Ljava/lang/String;

    .line 204
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->$client:Lcom/xodee/client/video/VideoClient;

    if-eqz v1, :cond_8

    .line 205
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNCredentials;->getUsername()Ljava/lang/String;

    move-result-object v2

    .line 206
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNCredentials;->getPassword()Ljava/lang/String;

    move-result-object v3

    .line 207
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNCredentials;->getTtl()Ljava/lang/String;

    move-result-object v4

    .line 209
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;

    invoke-static {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->access$getTurnRequestParams$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;)Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;

    move-result-object p1

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;->getSignalingUrl()Ljava/lang/String;

    move-result-object v6

    .line 210
    sget-object v7, Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;->VIDEO_CLIENT_TURN_FEATURE_ON:Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;

    .line 204
    invoke-virtual/range {v1 .. v7}, Lcom/xodee/client/video/VideoClient;->updateTurnCredentials(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/String;Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;)V

    goto :goto_4

    .line 329
    :cond_6
    new-instance p1, Lkotlin/TypeCastException;

    const-string v0, "null cannot be cast to non-null type kotlin.Array<T>"

    invoke-direct {p1, v0}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 213
    :cond_7
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver$requestTurnCreds$1;->$client:Lcom/xodee/client/video/VideoClient;

    if-eqz v1, :cond_8

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    .line 219
    sget-object v7, Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;->VIDEO_CLIENT_TURN_STATUS_CCP_FAILURE:Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;

    .line 213
    invoke-virtual/range {v1 .. v7}, Lcom/xodee/client/video/VideoClient;->updateTurnCredentials(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Ljava/lang/String;Lcom/xodee/client/video/VideoClient$VideoClientTurnStatus;)V

    .line 223
    :cond_8
    :goto_4
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
