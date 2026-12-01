.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;
.super Ljava/lang/Object;
.source "HttpUtils.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008\u00c6\u0002\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J?\u0010\u0007\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u00042\u0008\u0010\u000c\u001a\u0004\u0018\u00010\r2\u0012\u0010\u000e\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00040\u000fH\u0082@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010\u0010JM\u0010\u0011\u001a\u00020\u00082\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u00042\u0008\u0008\u0002\u0010\u0012\u001a\u00020\u00132\n\u0008\u0002\u0010\u000c\u001a\u0004\u0018\u00010\r2\u0014\u0008\u0002\u0010\u000e\u001a\u000e\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00040\u000fH\u0086@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010\u0014R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082D\u00a2\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\u0008\u0019\u00a8\u0006\u0015"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;",
        "",
        "()V",
        "SYSPROP_USER_AGENT",
        "",
        "TAG",
        "USER_AGENT_HEADER",
        "makePostRequest",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;",
        "url",
        "Ljava/net/URL;",
        "body",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "headers",
        "",
        "(Ljava/net/URL;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Map;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "post",
        "backOffRetry",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;",
        "(Ljava/net/URL;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Map;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field public static final INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;

# The value of this static final field might be set in the static constructor
.field private static final SYSPROP_USER_AGENT:Ljava/lang/String; = "http.agent"

# The value of this static final field might be set in the static constructor
.field private static final TAG:Ljava/lang/String; = "HttpUtils"

# The value of this static final field might be set in the static constructor
.field private static final USER_AGENT_HEADER:Ljava/lang/String; = "User-Agent"


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 17
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;

    invoke-direct {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;-><init>()V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;

    const-string v0, "HttpUtils"

    .line 18
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->TAG:Ljava/lang/String;

    const-string v0, "http.agent"

    .line 19
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->SYSPROP_USER_AGENT:Ljava/lang/String;

    const-string v0, "User-Agent"

    .line 20
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->USER_AGENT_HEADER:Ljava/lang/String;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 17
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static final synthetic access$getSYSPROP_USER_AGENT$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;)Ljava/lang/String;
    .locals 0

    .line 17
    sget-object p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->SYSPROP_USER_AGENT:Ljava/lang/String;

    return-object p0
.end method

.method public static final synthetic access$getTAG$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;)Ljava/lang/String;
    .locals 0

    .line 17
    sget-object p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->TAG:Ljava/lang/String;

    return-object p0
.end method

.method public static final synthetic access$getUSER_AGENT_HEADER$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;)Ljava/lang/String;
    .locals 0

    .line 17
    sget-object p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->USER_AGENT_HEADER:Ljava/lang/String;

    return-object p0
.end method

.method public static synthetic post$default(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;Ljava/net/URL;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Map;Lkotlin/coroutines/Continuation;ILjava/lang/Object;)Ljava/lang/Object;
    .locals 7

    and-int/lit8 p8, p7, 0x4

    if-eqz p8, :cond_0

    .line 39
    new-instance p3, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;

    const/4 v1, 0x0

    const-wide/16 v2, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x7

    const/4 v6, 0x0

    move-object v0, p3

    invoke-direct/range {v0 .. v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;-><init>(IJLjava/util/Set;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    check-cast p3, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;

    :cond_0
    move-object v3, p3

    and-int/lit8 p3, p7, 0x8

    if-eqz p3, :cond_1

    const/4 p4, 0x0

    .line 40
    move-object p3, p4

    check-cast p3, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    :cond_1
    move-object v4, p4

    and-int/lit8 p3, p7, 0x10

    if-eqz p3, :cond_2

    .line 41
    invoke-static {}, Lkotlin/collections/MapsKt;->emptyMap()Ljava/util/Map;

    move-result-object p5

    :cond_2
    move-object v5, p5

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move-object v6, p6

    invoke-virtual/range {v0 .. v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->post(Ljava/net/URL;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Map;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method final synthetic makePostRequest(Ljava/net/URL;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Map;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/net/URL;",
            "Ljava/lang/String;",
            "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 62
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getIO()Lkotlinx/coroutines/CoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    new-instance v7, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;

    const/4 v6, 0x0

    move-object v1, v7

    move-object v2, p1

    move-object v3, p4

    move-object v4, p2

    move-object v5, p3

    invoke-direct/range {v1 .. v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;-><init>(Ljava/net/URL;Ljava/util/Map;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lkotlin/coroutines/Continuation;)V

    check-cast v7, Lkotlin/jvm/functions/Function2;

    invoke-static {v0, v7, p5}, Lkotlinx/coroutines/BuildersKt;->withContext(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final post(Ljava/net/URL;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Map;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 19
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/net/URL;",
            "Ljava/lang/String;",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;",
            "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    move-object/from16 v0, p6

    instance-of v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;

    if-eqz v1, :cond_0

    move-object v1, v0

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;

    iget v2, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->label:I

    const/high16 v3, -0x80000000

    and-int/2addr v2, v3

    if-eqz v2, :cond_0

    iget v0, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->label:I

    sub-int/2addr v0, v3

    iput v0, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->label:I

    move-object/from16 v2, p0

    goto :goto_0

    :cond_0
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;

    move-object/from16 v2, p0

    invoke-direct {v1, v2, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;Lkotlin/coroutines/Continuation;)V

    :goto_0
    iget-object v0, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->result:Ljava/lang/Object;

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v3

    .line 36
    iget v4, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->label:I

    const/4 v5, 0x2

    const/4 v6, 0x1

    if-eqz v4, :cond_3

    if-eq v4, v6, :cond_2

    if-ne v4, v5, :cond_1

    iget-wide v7, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->J$0:J

    iget-object v4, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$6:Ljava/lang/Object;

    check-cast v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;

    iget-object v7, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$5:Ljava/lang/Object;

    check-cast v7, Ljava/util/Map;

    iget-object v8, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$4:Ljava/lang/Object;

    check-cast v8, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v9, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$3:Ljava/lang/Object;

    check-cast v9, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;

    iget-object v10, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$2:Ljava/lang/Object;

    check-cast v10, Ljava/lang/String;

    iget-object v11, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$1:Ljava/lang/Object;

    check-cast v11, Ljava/net/URL;

    iget-object v12, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$0:Ljava/lang/Object;

    check-cast v12, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;

    invoke-static {v0}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto/16 :goto_3

    .line 58
    :cond_1
    new-instance v0, Ljava/lang/IllegalStateException;

    const-string v1, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {v0, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0

    .line 36
    :cond_2
    iget-object v4, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$6:Ljava/lang/Object;

    check-cast v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;

    iget-object v4, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$5:Ljava/lang/Object;

    check-cast v4, Ljava/util/Map;

    iget-object v7, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$4:Ljava/lang/Object;

    check-cast v7, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v8, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$3:Ljava/lang/Object;

    check-cast v8, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;

    iget-object v9, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$2:Ljava/lang/Object;

    check-cast v9, Ljava/lang/String;

    iget-object v10, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$1:Ljava/lang/Object;

    check-cast v10, Ljava/net/URL;

    iget-object v11, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$0:Ljava/lang/Object;

    check-cast v11, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;

    invoke-static {v0}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    move-object v12, v11

    move-object v11, v10

    move-object v10, v9

    move-object v9, v8

    move-object v8, v7

    move-object v7, v4

    goto :goto_1

    :cond_3
    invoke-static {v0}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    const/4 v0, 0x0

    move-object/from16 v4, p4

    move-object/from16 v7, p5

    move-object v8, v0

    move-object v9, v1

    move-object v11, v2

    move-object v10, v3

    move-object/from16 v0, p1

    move-object/from16 v1, p2

    move-object/from16 v3, p3

    .line 45
    :cond_4
    iput-object v11, v9, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$0:Ljava/lang/Object;

    iput-object v0, v9, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$1:Ljava/lang/Object;

    iput-object v1, v9, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$2:Ljava/lang/Object;

    iput-object v3, v9, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$3:Ljava/lang/Object;

    iput-object v4, v9, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$4:Ljava/lang/Object;

    iput-object v7, v9, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$5:Ljava/lang/Object;

    iput-object v8, v9, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$6:Ljava/lang/Object;

    iput v6, v9, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->label:I

    move-object/from16 p1, v11

    move-object/from16 p2, v0

    move-object/from16 p3, v1

    move-object/from16 p4, v4

    move-object/from16 p5, v7

    move-object/from16 p6, v9

    invoke-virtual/range {p1 .. p6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->makePostRequest(Ljava/net/URL;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Map;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v8

    if-ne v8, v10, :cond_5

    return-object v10

    :cond_5
    move-object v12, v11

    move-object v11, v0

    move-object v0, v8

    move-object v8, v4

    move-object/from16 v17, v10

    move-object v10, v1

    move-object v1, v9

    move-object v9, v3

    move-object/from16 v3, v17

    .line 36
    :goto_1
    move-object v4, v0

    check-cast v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;

    .line 46
    invoke-virtual {v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;->getHttpException()Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpException;

    move-result-object v0

    if-eqz v0, :cond_9

    .line 47
    invoke-virtual {v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;->getHttpException()Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpException;

    move-result-object v0

    if-eqz v0, :cond_6

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpException;->getErrorCode()Ljava/lang/Integer;

    move-result-object v0

    if-eqz v0, :cond_6

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    goto :goto_2

    :cond_6
    const/4 v0, 0x0

    .line 46
    :goto_2
    invoke-interface {v9, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;->isRetryableCode(I)Z

    move-result v0

    if-nez v0, :cond_7

    goto :goto_4

    .line 52
    :cond_7
    invoke-interface {v9}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;->incrementRetryCount()V

    .line 53
    invoke-interface {v9}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;->calculateBackOff()J

    move-result-wide v13

    const-wide/16 v15, 0x0

    cmp-long v0, v13, v15

    if-lez v0, :cond_8

    .line 55
    iput-object v12, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$0:Ljava/lang/Object;

    iput-object v11, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$1:Ljava/lang/Object;

    iput-object v10, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$2:Ljava/lang/Object;

    iput-object v9, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$3:Ljava/lang/Object;

    iput-object v8, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$4:Ljava/lang/Object;

    iput-object v7, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$5:Ljava/lang/Object;

    iput-object v4, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->L$6:Ljava/lang/Object;

    iput-wide v13, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->J$0:J

    iput v5, v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->label:I

    invoke-static {v13, v14, v1}, Lkotlinx/coroutines/DelayKt;->delay(JLkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v0

    if-ne v0, v3, :cond_8

    return-object v3

    :cond_8
    :goto_3
    move-object v0, v11

    move-object v11, v12

    move-object/from16 v17, v9

    move-object v9, v1

    move-object v1, v10

    move-object v10, v3

    move-object/from16 v3, v17

    move-object/from16 v18, v8

    move-object v8, v4

    move-object/from16 v4, v18

    .line 57
    invoke-interface {v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;->isRetryCountLimitReached()Z

    move-result v12

    if-nez v12, :cond_4

    return-object v8

    :cond_9
    :goto_4
    return-object v4
.end method
