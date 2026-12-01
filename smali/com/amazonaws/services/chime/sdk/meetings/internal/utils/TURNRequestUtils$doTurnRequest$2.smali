.class final Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "TURNRequestUtils.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->doTurnRequest(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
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
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNCredentials;",
        ">;",
        "Ljava/lang/Object;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nTURNRequestUtils.kt\nKotlin\n*S Kotlin\n*F\n+ 1 TURNRequestUtils.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2\n*L\n1#1,97:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0010\u0000\u001a\u0004\u0018\u00010\u0001*\u00020\u0002H\u008a@\u00a2\u0006\u0004\u0008\u0003\u0010\u0004"
    }
    d2 = {
        "<anonymous>",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNCredentials;",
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
    c = "com.amazonaws.services.chime.sdk.meetings.internal.utils.TURNRequestUtils$doTurnRequest$2"
    f = "TURNRequestUtils.kt"
    i = {}
    l = {}
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field final synthetic $turnRequestParams:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;

.field label:I

.field private p$:Lkotlinx/coroutines/CoroutineScope;


# direct methods
.method constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;Lkotlin/coroutines/Continuation;)V
    .locals 0

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;->$logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;->$turnRequestParams:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;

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

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;->$logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;->$turnRequestParams:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;

    invoke-direct {v0, v1, v2, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    iput-object p1, v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;->p$:Lkotlinx/coroutines/CoroutineScope;

    return-object v0
.end method

.method public final invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 7

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    .line 37
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;->label:I

    if-nez v0, :cond_4

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    const/4 p1, 0x0

    .line 39
    :try_start_0
    new-instance v0, Ljava/lang/StringBuffer;

    invoke-direct {v0}, Ljava/lang/StringBuffer;-><init>()V

    .line 40
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;->$logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;

    invoke-static {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->access$getTAG$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;

    move-result-object v2

    const-string v3, "Making TURN Request"

    invoke-interface {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 41
    new-instance v1, Ljava/net/URL;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;->$turnRequestParams:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;->getTurnControlUrl()Ljava/lang/String;

    move-result-object v2

    invoke-direct {v1, v2}, Ljava/net/URL;-><init>(Ljava/lang/String;)V

    invoke-virtual {v1}, Ljava/net/URL;->openConnection()Ljava/net/URLConnection;

    move-result-object v1

    if-eqz v1, :cond_3

    check-cast v1, Ljava/net/HttpURLConnection;

    const-string v2, "POST"

    .line 42
    invoke-virtual {v1, v2}, Ljava/net/HttpURLConnection;->setRequestMethod(Ljava/lang/String;)V

    const/4 v2, 0x1

    .line 43
    invoke-virtual {v1, v2}, Ljava/net/HttpURLConnection;->setDoInput(Z)V

    .line 44
    invoke-virtual {v1, v2}, Ljava/net/HttpURLConnection;->setDoOutput(Z)V

    .line 45
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;

    invoke-static {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->access$getTOKEN_HEADER$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;

    move-result-object v2

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    sget-object v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;

    invoke-static {v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->access$getTOKEN_KEY$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const/16 v4, 0x3d

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(C)Ljava/lang/StringBuilder;

    new-instance v4, Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality;

    iget-object v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;->$turnRequestParams:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;

    invoke-virtual {v5}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;->getJoinToken()Ljava/lang/String;

    move-result-object v5

    invoke-direct {v4, v5}, Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality;-><init>(Ljava/lang/String;)V

    invoke-virtual {v4}, Lcom/amazonaws/services/chime/sdk/meetings/utils/DefaultModality;->base()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v1, v2, v3}, Ljava/net/HttpURLConnection;->addRequestProperty(Ljava/lang/String;Ljava/lang/String;)V

    .line 46
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;

    invoke-static {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->access$getCONTENT_TYPE_HEADER$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;

    move-result-object v2

    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;

    invoke-static {v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->access$getCONTENT_TYPE$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v1, v2, v3}, Ljava/net/HttpURLConnection;->setRequestProperty(Ljava/lang/String;Ljava/lang/String;)V

    .line 47
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;

    invoke-static {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->access$getSYSPROP_USER_AGENT$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;

    move-result-object v2

    invoke-static {v2}, Ljava/lang/System;->getProperty(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    .line 48
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;->$logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    sget-object v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;

    invoke-static {v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->access$getTAG$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;

    move-result-object v4

    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    const-string v6, "User Agent while doing TURN request is "

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v5

    invoke-interface {v3, v4, v5}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 49
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;

    invoke-static {v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->access$getUSER_AGENT_HEADER$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v1, v3, v2}, Ljava/net/HttpURLConnection;->setRequestProperty(Ljava/lang/String;Ljava/lang/String;)V

    .line 50
    new-instance v2, Ljava/io/BufferedWriter;

    new-instance v3, Ljava/io/OutputStreamWriter;

    invoke-virtual {v1}, Ljava/net/HttpURLConnection;->getOutputStream()Ljava/io/OutputStream;

    move-result-object v4

    invoke-direct {v3, v4}, Ljava/io/OutputStreamWriter;-><init>(Ljava/io/OutputStream;)V

    check-cast v3, Ljava/io/Writer;

    invoke-direct {v2, v3}, Ljava/io/BufferedWriter;-><init>(Ljava/io/Writer;)V

    .line 52
    new-instance v3, Lorg/json/JSONObject;

    invoke-direct {v3}, Lorg/json/JSONObject;-><init>()V

    .line 53
    sget-object v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;

    invoke-static {v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->access$getMEETING_ID_KEY$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;

    move-result-object v4

    .line 54
    iget-object v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;->$turnRequestParams:Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;

    invoke-virtual {v5}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;->getMeetingId()Ljava/lang/String;

    move-result-object v5

    .line 52
    invoke-virtual {v3, v4, v5}, Lorg/json/JSONObject;->put(Ljava/lang/String;Ljava/lang/Object;)Lorg/json/JSONObject;

    move-result-object v3

    .line 55
    invoke-virtual {v3}, Lorg/json/JSONObject;->toString()Ljava/lang/String;

    move-result-object v3

    .line 51
    invoke-virtual {v2, v3}, Ljava/io/BufferedWriter;->write(Ljava/lang/String;)V

    .line 57
    invoke-virtual {v2}, Ljava/io/BufferedWriter;->flush()V

    .line 58
    invoke-virtual {v2}, Ljava/io/BufferedWriter;->close()V

    .line 59
    new-instance v2, Ljava/io/BufferedReader;

    new-instance v3, Ljava/io/InputStreamReader;

    invoke-virtual {v1}, Ljava/net/HttpURLConnection;->getInputStream()Ljava/io/InputStream;

    move-result-object v4

    invoke-direct {v3, v4}, Ljava/io/InputStreamReader;-><init>(Ljava/io/InputStream;)V

    check-cast v3, Ljava/io/Reader;

    invoke-direct {v2, v3}, Ljava/io/BufferedReader;-><init>(Ljava/io/Reader;)V

    check-cast v2, Ljava/io/Closeable;

    move-object v3, p1

    check-cast v3, Ljava/lang/Throwable;
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    :try_start_1
    move-object v3, v2

    check-cast v3, Ljava/io/BufferedReader;

    .line 60
    invoke-virtual {v3}, Ljava/io/BufferedReader;->readLine()Ljava/lang/String;

    move-result-object v4

    :goto_0
    if-eqz v4, :cond_0

    .line 62
    invoke-virtual {v0, v4}, Ljava/lang/StringBuffer;->append(Ljava/lang/String;)Ljava/lang/StringBuffer;

    .line 63
    invoke-virtual {v3}, Ljava/io/BufferedReader;->readLine()Ljava/lang/String;

    move-result-object v4

    goto :goto_0

    .line 65
    :cond_0
    invoke-virtual {v3}, Ljava/io/BufferedReader;->close()V

    .line 66
    sget-object v3, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 59
    :try_start_2
    invoke-static {v2, p1}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    .line 67
    invoke-virtual {v1}, Ljava/net/HttpURLConnection;->getResponseCode()I

    move-result v2

    const/16 v3, 0xc8

    if-ne v2, v3, :cond_2

    .line 68
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;->$logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;

    invoke-static {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->access$getTAG$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;

    move-result-object v2

    const-string v3, "TURN Request Success"

    invoke-interface {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 69
    new-instance v1, Lorg/json/JSONObject;

    invoke-virtual {v0}, Ljava/lang/StringBuffer;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {v1, v0}, Lorg/json/JSONObject;-><init>(Ljava/lang/String;)V

    const-string v0, "uris"

    .line 71
    invoke-virtual {v1, v0}, Lorg/json/JSONObject;->getJSONArray(Ljava/lang/String;)Lorg/json/JSONArray;

    move-result-object v0

    .line 72
    invoke-virtual {v0}, Lorg/json/JSONArray;->length()I

    move-result v2

    new-array v2, v2, [Ljava/lang/String;

    const/4 v3, 0x0

    .line 73
    invoke-virtual {v0}, Lorg/json/JSONArray;->length()I

    move-result v4

    :goto_1
    if-ge v3, v4, :cond_1

    .line 74
    invoke-virtual {v0, v3}, Lorg/json/JSONArray;->getString(I)Ljava/lang/String;

    move-result-object v5

    aput-object v5, v2, v3

    add-int/lit8 v3, v3, 0x1

    goto :goto_1

    .line 76
    :cond_1
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNCredentials;

    const-string v3, "username"

    .line 77
    invoke-virtual {v1, v3}, Lorg/json/JSONObject;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v3

    const-string v4, "responseObject.getString\u2026DENTIALS_RESULT_USERNAME)"

    invoke-static {v3, v4}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v4, "password"

    .line 78
    invoke-virtual {v1, v4}, Lorg/json/JSONObject;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v4

    const-string v5, "responseObject.getString\u2026DENTIALS_RESULT_PASSWORD)"

    invoke-static {v4, v5}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v5, "ttl"

    .line 79
    invoke-virtual {v1, v5}, Lorg/json/JSONObject;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    const-string v5, "responseObject.getString\u2026N_CREDENTIALS_RESULT_TTL)"

    invoke-static {v1, v5}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 76
    invoke-direct {v0, v3, v4, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNCredentials;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;)V

    move-object p1, v0

    goto :goto_2

    .line 83
    :cond_2
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;->$logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 84
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;

    invoke-static {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->access$getTAG$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;

    move-result-object v2

    .line 85
    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "TURN Request got error with Response code: "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/net/HttpURLConnection;->getResponseCode()I

    move-result v1

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    .line 83
    invoke-interface {v0, v2, v1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_0

    goto :goto_2

    :catchall_0
    move-exception v0

    .line 59
    :try_start_3
    throw v0
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_1

    :catchall_1
    move-exception v1

    :try_start_4
    invoke-static {v2, v0}, Lkotlin/io/CloseableKt;->closeFinally(Ljava/io/Closeable;Ljava/lang/Throwable;)V

    throw v1

    .line 41
    :cond_3
    new-instance v0, Lkotlin/TypeCastException;

    const-string v1, "null cannot be cast to non-null type java.net.HttpURLConnection"

    invoke-direct {v0, v1}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw v0
    :try_end_4
    .catch Ljava/lang/Exception; {:try_start_4 .. :try_end_4} :catch_0

    :catch_0
    move-exception v0

    .line 91
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;->$logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;

    invoke-static {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->access$getTAG$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;

    move-result-object v2

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Exception while doing TURN Request: "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-interface {v1, v2, v0}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    :goto_2
    return-object p1

    .line 93
    :cond_4
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
