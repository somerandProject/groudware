.class final Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;
.super Lkotlin/coroutines/jvm/internal/ContinuationImpl;
.source "HttpUtils.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->post(Ljava/net/URL;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Map;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {}
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010$\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\u0010\u000e\u001a\u0004\u0018\u00010\r2\u0006\u0010\u0001\u001a\u00020\u00002\u0006\u0010\u0003\u001a\u00020\u00022\u0008\u0008\u0002\u0010\u0005\u001a\u00020\u00042\n\u0008\u0002\u0010\u0007\u001a\u0004\u0018\u00010\u00062\u0014\u0008\u0002\u0010\t\u001a\u000e\u0012\u0004\u0012\u00020\u0002\u0012\u0004\u0012\u00020\u00020\u00082\u000c\u0010\u000c\u001a\u0008\u0012\u0004\u0012\u00020\u000b0\nH\u0086@"
    }
    d2 = {
        "Ljava/net/URL;",
        "url",
        "",
        "body",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;",
        "backOffRetry",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "logger",
        "",
        "headers",
        "Lkotlin/coroutines/Continuation;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpResponse;",
        "continuation",
        "",
        "post"
    }
    k = 0x3
    mv = {
        0x1,
        0x4,
        0x0
    }
.end annotation

.annotation runtime Lkotlin/coroutines/jvm/internal/DebugMetadata;
    c = "com.amazonaws.services.chime.sdk.meetings.internal.utils.HttpUtils"
    f = "HttpUtils.kt"
    i = {
        0x0,
        0x0,
        0x0,
        0x0,
        0x0,
        0x0,
        0x0,
        0x1,
        0x1,
        0x1,
        0x1,
        0x1,
        0x1,
        0x1,
        0x1
    }
    l = {
        0x2d,
        0x37
    }
    m = "post"
    n = {
        "this",
        "url",
        "body",
        "backOffRetry",
        "logger",
        "headers",
        "response",
        "this",
        "url",
        "body",
        "backOffRetry",
        "logger",
        "headers",
        "response",
        "waitTime"
    }
    s = {
        "L$0",
        "L$1",
        "L$2",
        "L$3",
        "L$4",
        "L$5",
        "L$6",
        "L$0",
        "L$1",
        "L$2",
        "L$3",
        "L$4",
        "L$5",
        "L$6",
        "J$0"
    }
.end annotation


# instance fields
.field J$0:J

.field L$0:Ljava/lang/Object;

.field L$1:Ljava/lang/Object;

.field L$2:Ljava/lang/Object;

.field L$3:Ljava/lang/Object;

.field L$4:Ljava/lang/Object;

.field L$5:Ljava/lang/Object;

.field L$6:Ljava/lang/Object;

.field label:I

.field synthetic result:Ljava/lang/Object;

.field final synthetic this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;


# direct methods
.method constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;Lkotlin/coroutines/Continuation;)V
    .locals 0

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;

    invoke-direct {p0, p2}, Lkotlin/coroutines/jvm/internal/ContinuationImpl;-><init>(Lkotlin/coroutines/Continuation;)V

    return-void
.end method


# virtual methods
.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 7

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->result:Ljava/lang/Object;

    iget p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->label:I

    const/high16 v0, -0x80000000

    or-int/2addr p1, v0

    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->label:I

    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils$post$1;->this$0:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;

    const/4 v1, 0x0

    const/4 v2, 0x0

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    move-object v6, p0

    invoke-virtual/range {v0 .. v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/HttpUtils;->post(Ljava/net/URL;Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/BackOffRetry;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Map;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method
