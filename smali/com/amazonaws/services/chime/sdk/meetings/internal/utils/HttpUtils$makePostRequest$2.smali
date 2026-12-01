.class final Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "HttpUtils.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->makePostRequest(Ljava/net/URL;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Map;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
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
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;",
        ">;",
        "Ljava/lang/Object;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nHttpUtils.kt\nKotlin\n*S Kotlin\n*F\n+ 1 HttpUtils.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2\n*L\n1#1,106:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@\u00a2\u0006\u0004\u0008\u0003\u0010\u0004"
    }
    d2 = {
        "<anonymous>",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;",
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
    c = "com.amazonaws.services.chime.sdk.meetings.internal.utils.HttpUtils$makePostRequest$2"
    f = "HttpUtils.kt"
    i = {}
    l = {}
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $body:Ljava/lang/String;

.field final synthetic $headers:Ljava/util/Map;

.field final synthetic $logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field final synthetic $url:Ljava/net/URL;

.field label:I

.field private p$:Lkotlinx/coroutines/CoroutineScope;


# direct methods
.method constructor <init>(Ljava/net/URL;Ljava/util/Map;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lkotlin/coroutines/Continuation;)V
    .locals 0

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;->$url:Ljava/net/URL;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;->$headers:Ljava/util/Map;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;->$body:Ljava/lang/String;

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;->$logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    const/4 p1, 0x2

    invoke-direct {p0, p1, p5}, Lkotlin/coroutines/jvm/internal/SuspendLambda;-><init>(ILkotlin/coroutines/Continuation;)V

    return-void
.end method


# virtual methods
.method public final create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;
    .locals 7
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

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;->$url:Ljava/net/URL;

    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;->$headers:Ljava/util/Map;

    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;->$body:Ljava/lang/String;

    iget-object v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;->$logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-object v1, v0

    move-object v6, p2

    invoke-direct/range {v1 .. v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;-><init>(Ljava/net/URL;Ljava/util/Map;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    iput-object p1, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;->p$:Lkotlinx/coroutines/CoroutineScope;

    return-object v0
.end method

.method public final invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 7

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    .line 62
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;->label:I

    if-nez v0, :cond_9

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    const/4 p1, 0x0

    .line 64
    :try_start_0
    new-instance v0, Ljava/lang/StringBuffer;

    invoke-direct {v0}, Ljava/lang/StringBuffer;-><init>()V

    .line 65
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;->$url:Ljava/net/URL;

    invoke-virtual {v1}, Ljava/net/URL;->openConnection()Ljava/net/URLConnection;

    move-result-object v1

    if-eqz v1, :cond_7

    check-cast v1, Ljava/net/HttpURLConnection;

    const-string v2, "POST"

    .line 66
    invoke-virtual {v1, v2}, Ljava/net/HttpURLConnection;->setRequestMethod(Ljava/lang/String;)V

    const/4 v2, 0x1

    .line 67
    invoke-virtual {v1, v2}, Ljava/net/HttpURLConnection;->setDoInput(Z)V

    .line 68
    invoke-virtual {v1, v2}, Ljava/net/HttpURLConnection;->setDoOutput(Z)V

    .line 69
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;->$headers:Ljava/util/Map;

    invoke-interface {v2}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v2

    invoke-interface {v2}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :goto_0
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_0

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/util/Map$Entry;

    .line 70
    invoke-interface {v3}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/lang/String;

    invoke-interface {v3}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/String;

    invoke-virtual {v1, v4, v3}, Ljava/net/HttpURLConnection;->setRequestProperty(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_0

    :cond_0
    const-string v2, "Content-Type"

    const-string v3, "application/json"

    .line 72
    invoke-virtual {v1, v2, v3}, Ljava/net/HttpURLConnection;->setRequestProperty(Ljava/lang/String;Ljava/lang/String;)V

    .line 73
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;

    invoke-static {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->access$getSYSPROP_USER_AGENT$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;)Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Ljava/lang/System;->getProperty(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    .line 74
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;

    invoke-static {v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->access$getUSER_AGENT_HEADER$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;)Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v1, v3, v2}, Ljava/net/HttpURLConnection;->setRequestProperty(Ljava/lang/String;Ljava/lang/String;)V

    .line 75
    invoke-virtual {v1}, Ljava/net/HttpURLConnection;->getOutputStream()Ljava/io/OutputStream;

    move-result-object v2

    check-cast v2, Ljava/io/Closeable;

    move-object v3, p1

    check-cast v3, Ljava/lang/Throwable;
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :try_start_1
    move-object v3, v2

    check-cast v3, Ljava/io/OutputStream;

    .line 76
    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;->$body:Ljava/lang/String;

    sget-object v5, Lkotlin/text/Charsets;->UTF_8:Ljava/nio/charset/Charset;

    if-eqz v4, :cond_6

    invoke-virtual {v4, v5}, Ljava/lang/String;->getBytes(Ljava/nio/charset/Charset;)[B

    move-result-object v4

    const-string v5, "(this as java.lang.String).getBytes(charset)"

    invoke-static {v4, v5}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v5, 0x0

    .line 77
    array-length v6, v4

    invoke-virtual {v3, v4, v5, v6}, Ljava/io/OutputStream;->write([BII)V

    .line 78
    sget-object v3, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_2

    .line 75
    :try_start_2
    invoke-static {v2, p1}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    .line 80
    invoke-virtual {v1}, Ljava/net/HttpURLConnection;->getResponseCode()I

    move-result v2

    const/16 v3, 0xc8

    const/16 v4, 0x12b

    if-le v3, v2, :cond_1

    goto :goto_1

    :cond_1
    if-lt v4, v2, :cond_2

    invoke-virtual {v1}, Ljava/net/HttpURLConnection;->getInputStream()Ljava/io/InputStream;

    move-result-object v2

    goto :goto_2

    :cond_2
    :goto_1
    invoke-virtual {v1}, Ljava/net/HttpURLConnection;->getErrorStream()Ljava/io/InputStream;

    move-result-object v2

    .line 81
    :goto_2
    new-instance v5, Ljava/io/BufferedReader;

    new-instance v6, Ljava/io/InputStreamReader;

    invoke-direct {v6, v2}, Ljava/io/InputStreamReader;-><init>(Ljava/io/InputStream;)V

    check-cast v6, Ljava/io/Reader;

    invoke-direct {v5, v6}, Ljava/io/BufferedReader;-><init>(Ljava/io/Reader;)V

    check-cast v5, Ljava/io/Closeable;

    move-object v2, p1

    check-cast v2, Ljava/lang/Throwable;
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_0

    :try_start_3
    move-object v2, v5

    check-cast v2, Ljava/io/BufferedReader;

    .line 82
    invoke-virtual {v2}, Ljava/io/BufferedReader;->readLine()Ljava/lang/String;

    move-result-object v6

    :goto_3
    if-eqz v6, :cond_3

    .line 84
    invoke-virtual {v0, v6}, Ljava/lang/StringBuffer;->append(Ljava/lang/String;)Ljava/lang/StringBuffer;

    .line 85
    invoke-virtual {v2}, Ljava/io/BufferedReader;->readLine()Ljava/lang/String;

    move-result-object v6

    goto :goto_3

    .line 87
    :cond_3
    invoke-virtual {v2}, Ljava/io/BufferedReader;->close()V

    .line 88
    sget-object v2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    .line 81
    :try_start_4
    invoke-static {v5, p1}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    .line 90
    invoke-virtual {v1}, Ljava/net/HttpURLConnection;->getResponseCode()I

    move-result v2

    if-le v3, v2, :cond_4

    goto :goto_4

    :cond_4
    if-lt v4, v2, :cond_5

    .line 91
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;

    invoke-virtual {v0}, Ljava/lang/StringBuffer;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;-><init>(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpException;)V

    return-object v1

    .line 94
    :cond_5
    :goto_4
    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;

    .line 95
    invoke-virtual {v0}, Ljava/lang/StringBuffer;->toString()Ljava/lang/String;

    move-result-object v0

    .line 96
    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpException;

    invoke-virtual {v1}, Ljava/net/HttpURLConnection;->getResponseCode()I

    move-result v1

    invoke-static {v1}, Lkotlin/coroutines/jvm/internal/Boxing;->boxInt(I)Ljava/lang/Integer;

    move-result-object v1

    const/4 v4, 0x2

    invoke-direct {v3, v1, p1, v4, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpException;-><init>(Ljava/lang/Integer;Ljava/lang/String;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 94
    invoke-direct {v2, v0, v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;-><init>(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpException;)V
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_0

    return-object v2

    :catchall_0
    move-exception v0

    .line 81
    :try_start_5
    throw v0
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_1

    :catchall_1
    move-exception v1

    :try_start_6
    invoke-static {v5, v0}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    throw v1
    :try_end_6
    .catch Ljava/lang/Exception; {:try_start_6 .. :try_end_6} :catch_0

    .line 76
    :cond_6
    :try_start_7
    new-instance v0, Lkotlin/TypeCastException;

    const-string v1, "null cannot be cast to non-null type java.lang.String"

    invoke-direct {v0, v1}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw v0
    :try_end_7
    .catchall {:try_start_7 .. :try_end_7} :catchall_2

    :catchall_2
    move-exception v0

    .line 75
    :try_start_8
    throw v0
    :try_end_8
    .catchall {:try_start_8 .. :try_end_8} :catchall_3

    :catchall_3
    move-exception v1

    :try_start_9
    invoke-static {v2, v0}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    throw v1

    .line 65
    :cond_7
    new-instance v0, Lkotlin/TypeCastException;

    const-string v1, "null cannot be cast to non-null type java.net.HttpURLConnection"

    invoke-direct {v0, v1}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw v0
    :try_end_9
    .catch Ljava/lang/Exception; {:try_start_9 .. :try_end_9} :catch_0

    :catch_0
    move-exception v0

    .line 100
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$makePostRequest$2;->$logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    if-eqz v1, :cond_8

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;

    invoke-static {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->access$getTAG$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;)Ljava/lang/String;

    move-result-object v2

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Unable to send request "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-interface {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    .line 101
    :cond_8
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpException;

    invoke-virtual {v0}, Ljava/lang/Exception;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {v2, p1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpException;-><init>(Ljava/lang/Integer;Ljava/lang/String;)V

    invoke-direct {v1, p1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;-><init>(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpException;)V

    return-object v1

    .line 102
    :cond_9
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
