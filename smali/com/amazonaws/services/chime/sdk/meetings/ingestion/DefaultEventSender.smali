.class public final Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;
.super Ljava/lang/Object;
.source "DefaultEventSender.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000D\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\"\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J\u0019\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u0015H\u0096@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010\u0016R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0008X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0008X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u000f\u001a\u0008\u0012\u0004\u0012\u00020\u00110\u0010X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\u0008\u0019\u00a8\u0006\u0017"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;",
        "ingestionConfiguration",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V",
        "AUTHORIZATION_HEADER",
        "",
        "BEARER",
        "TAG",
        "eventUrl",
        "Ljava/net/URL;",
        "gson",
        "Lcom/google/gson/Gson;",
        "retryableCodeSet",
        "",
        "",
        "sendRecord",
        "",
        "record",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field private final AUTHORIZATION_HEADER:Ljava/lang/String;

.field private final BEARER:Ljava/lang/String;

.field private final TAG:Ljava/lang/String;

.field private final eventUrl:Ljava/net/URL;

.field private final gson:Lcom/google/gson/Gson;

.field private final ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private final retryableCodeSet:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V
    .locals 1

    const-string v0, "ingestionConfiguration"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "logger"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    const-string p2, "DefaultEventSender"

    .line 18
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->TAG:Ljava/lang/String;

    .line 19
    new-instance p2, Lcom/google/gson/Gson;

    invoke-direct {p2}, Lcom/google/gson/Gson;-><init>()V

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->gson:Lcom/google/gson/Gson;

    const-string p2, "Authorization"

    .line 20
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->AUTHORIZATION_HEADER:Ljava/lang/String;

    const-string p2, "Bearer"

    .line 21
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->BEARER:Ljava/lang/String;

    .line 22
    new-instance p2, Ljava/net/URL;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->getIngestionUrl()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p2, p1}, Ljava/net/URL;-><init>(Ljava/lang/String;)V

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->eventUrl:Ljava/net/URL;

    const/4 p1, 0x6

    new-array p1, p1, [Ljava/lang/Integer;

    const/16 p2, 0x198

    .line 31
    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    const/4 v0, 0x0

    aput-object p2, p1, v0

    const/16 p2, 0x1ad

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    const/4 v0, 0x1

    aput-object p2, p1, v0

    const/16 p2, 0x1f4

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    const/4 v0, 0x2

    aput-object p2, p1, v0

    const/16 p2, 0x1f6

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    const/4 v0, 0x3

    aput-object p2, p1, v0

    const/16 p2, 0x1f7

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    const/4 v0, 0x4

    aput-object p2, p1, v0

    const/16 p2, 0x1f8

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    const/4 v0, 0x5

    aput-object p2, p1, v0

    .line 30
    invoke-static {p1}, Lkotlin/collections/SetsKt;->setOf([Ljava/lang/Object;)Ljava/util/Set;

    move-result-object p1

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->retryableCodeSet:Ljava/util/Set;

    return-void
.end method


# virtual methods
.method public sendRecord(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 20
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Ljava/lang/Boolean;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    move-object/from16 v1, p0

    move-object/from16 v0, p1

    move-object/from16 v2, p2

    instance-of v3, v2, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;

    if-eqz v3, :cond_0

    move-object v3, v2

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;

    iget v4, v3, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;->label:I

    const/high16 v5, -0x80000000

    and-int/2addr v4, v5

    if-eqz v4, :cond_0

    iget v2, v3, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;->label:I

    sub-int/2addr v2, v5

    iput v2, v3, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;->label:I

    goto :goto_0

    :cond_0
    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;

    invoke-direct {v3, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;Lkotlin/coroutines/Continuation;)V

    :goto_0
    move-object v10, v3

    iget-object v2, v10, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;->result:Ljava/lang/Object;

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v3

    .line 34
    iget v4, v10, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;->label:I

    const/4 v11, 0x0

    const/4 v12, 0x1

    if-eqz v4, :cond_2

    if-ne v4, v12, :cond_1

    iget-object v0, v10, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;->L$2:Ljava/lang/Object;

    check-cast v0, Ljava/lang/String;

    iget-object v0, v10, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;->L$1:Ljava/lang/Object;

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;

    iget-object v0, v10, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;->L$0:Ljava/lang/Object;

    move-object v3, v0

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;

    :try_start_0
    invoke-static {v2}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_1

    :catch_0
    move-exception v0

    goto/16 :goto_2

    .line 35
    :cond_1
    new-instance v0, Ljava/lang/IllegalStateException;

    const-string v2, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {v0, v2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0

    .line 34
    :cond_2
    invoke-static {v2}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 36
    :try_start_1
    iget-object v2, v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->gson:Lcom/google/gson/Gson;

    invoke-virtual {v2, v0}, Lcom/google/gson/Gson;->toJson(Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v6

    .line 37
    sget-object v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;

    .line 38
    iget-object v5, v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->eventUrl:Ljava/net/URL;

    const-string v2, "body"

    .line 39
    invoke-static {v6, v2}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 40
    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;

    .line 41
    iget-object v7, v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    invoke-virtual {v7}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->getRetryCountLimit()I

    move-result v14

    const-wide/16 v15, 0x0

    .line 42
    iget-object v7, v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->retryableCodeSet:Ljava/util/Set;

    const/16 v18, 0x2

    const/16 v19, 0x0

    move-object v13, v2

    move-object/from16 v17, v7

    .line 40
    invoke-direct/range {v13 .. v19}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DefaultBackOffRetry;-><init>(IJLjava/util/Set;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    move-object v7, v2

    check-cast v7, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;

    .line 44
    iget-object v8, v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 46
    iget-object v2, v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->AUTHORIZATION_HEADER:Ljava/lang/String;

    new-instance v9, Ljava/lang/StringBuilder;

    invoke-direct {v9}, Ljava/lang/StringBuilder;-><init>()V

    iget-object v13, v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->BEARER:Ljava/lang/String;

    invoke-virtual {v9, v13}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const/16 v13, 0x20

    invoke-virtual {v9, v13}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    iget-object v13, v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    invoke-virtual {v13}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->getClientConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;

    move-result-object v13

    invoke-interface {v13}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;->getEventClientJoinToken()Ljava/lang/String;

    move-result-object v13

    invoke-virtual {v9, v13}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v9}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v9

    invoke-static {v2, v9}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v2

    .line 45
    invoke-static {v2}, Lkotlin/collections/MapsKt;->mapOf(Lkotlin/Pair;)Ljava/util/Map;

    move-result-object v9

    iput-object v1, v10, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;->L$0:Ljava/lang/Object;

    iput-object v0, v10, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;->L$1:Ljava/lang/Object;

    iput-object v6, v10, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;->L$2:Ljava/lang/Object;

    iput v12, v10, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender$sendRecord$1;->label:I

    .line 37
    invoke-virtual/range {v4 .. v10}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->post(Ljava/net/URL;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Map;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v2
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_1

    if-ne v2, v3, :cond_3

    return-object v3

    :cond_3
    move-object v3, v1

    .line 34
    :goto_1
    :try_start_2
    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;

    .line 49
    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;->getHttpException()Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpException;

    move-result-object v0
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_0

    if-nez v0, :cond_4

    move v11, v12

    goto :goto_3

    :catch_1
    move-exception v0

    move-object v3, v1

    .line 51
    :goto_2
    iget-object v2, v3, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 52
    iget-object v3, v3, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;->TAG:Ljava/lang/String;

    .line 53
    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "Unable to send record "

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/Exception;->getLocalizedMessage()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v4, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    .line 51
    invoke-interface {v2, v3, v0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    .line 35
    :cond_4
    :goto_3
    invoke-static {v11}, Lkotlin/coroutines/jvm/internal/Boxing;->boxBoolean(Z)Ljava/lang/Boolean;

    move-result-object v0

    return-object v0
.end method
