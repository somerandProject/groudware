.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;
.super Ljava/lang/Object;
.source "TURNRequestUtils.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0008\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008\u00c6\u0002\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J#\u0010\u000e\u001a\u0004\u0018\u00010\u000f2\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u0013H\u0086@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010\u0014R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\u0004X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\u0004X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0004X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\u0004X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\rX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\u0008\u0019\u00a8\u0006\u0015"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;",
        "",
        "()V",
        "CONTENT_TYPE",
        "",
        "CONTENT_TYPE_HEADER",
        "MEETING_ID_KEY",
        "SYSPROP_USER_AGENT",
        "TAG",
        "TOKEN_HEADER",
        "TOKEN_KEY",
        "USER_AGENT_HEADER",
        "ioDispatcher",
        "Lkotlinx/coroutines/CoroutineDispatcher;",
        "doTurnRequest",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNCredentials;",
        "turnRequestParams",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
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
# The value of this static final field might be set in the static constructor
.field private static final CONTENT_TYPE:Ljava/lang/String; = "application/json"

# The value of this static final field might be set in the static constructor
.field private static final CONTENT_TYPE_HEADER:Ljava/lang/String; = "Content-Type"

.field public static final INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;

# The value of this static final field might be set in the static constructor
.field private static final MEETING_ID_KEY:Ljava/lang/String; = "meetingId"

# The value of this static final field might be set in the static constructor
.field private static final SYSPROP_USER_AGENT:Ljava/lang/String; = "http.agent"

# The value of this static final field might be set in the static constructor
.field private static final TAG:Ljava/lang/String; = "TURNRequestUtils"

# The value of this static final field might be set in the static constructor
.field private static final TOKEN_HEADER:Ljava/lang/String; = "X-Chime-Auth-Token"

# The value of this static final field might be set in the static constructor
.field private static final TOKEN_KEY:Ljava/lang/String; = "_aws_wt_session"

# The value of this static final field might be set in the static constructor
.field private static final USER_AGENT_HEADER:Ljava/lang/String; = "User-Agent"

.field private static final ioDispatcher:Lkotlinx/coroutines/CoroutineDispatcher;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 23
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;

    invoke-direct {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;-><init>()V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;

    const-string v0, "X-Chime-Auth-Token"

    .line 24
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->TOKEN_HEADER:Ljava/lang/String;

    const-string v0, "http.agent"

    .line 25
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->SYSPROP_USER_AGENT:Ljava/lang/String;

    const-string v0, "User-Agent"

    .line 26
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->USER_AGENT_HEADER:Ljava/lang/String;

    const-string v0, "Content-Type"

    .line 27
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->CONTENT_TYPE_HEADER:Ljava/lang/String;

    const-string v0, "application/json"

    .line 28
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->CONTENT_TYPE:Ljava/lang/String;

    const-string v0, "meetingId"

    .line 29
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->MEETING_ID_KEY:Ljava/lang/String;

    const-string v0, "_aws_wt_session"

    .line 30
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->TOKEN_KEY:Ljava/lang/String;

    const-string v0, "TURNRequestUtils"

    .line 32
    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->TAG:Ljava/lang/String;

    .line 34
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getIO()Lkotlinx/coroutines/CoroutineDispatcher;

    move-result-object v0

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->ioDispatcher:Lkotlinx/coroutines/CoroutineDispatcher;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 23
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static final synthetic access$getCONTENT_TYPE$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;
    .locals 0

    .line 23
    sget-object p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->CONTENT_TYPE:Ljava/lang/String;

    return-object p0
.end method

.method public static final synthetic access$getCONTENT_TYPE_HEADER$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;
    .locals 0

    .line 23
    sget-object p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->CONTENT_TYPE_HEADER:Ljava/lang/String;

    return-object p0
.end method

.method public static final synthetic access$getMEETING_ID_KEY$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;
    .locals 0

    .line 23
    sget-object p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->MEETING_ID_KEY:Ljava/lang/String;

    return-object p0
.end method

.method public static final synthetic access$getSYSPROP_USER_AGENT$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;
    .locals 0

    .line 23
    sget-object p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->SYSPROP_USER_AGENT:Ljava/lang/String;

    return-object p0
.end method

.method public static final synthetic access$getTAG$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;
    .locals 0

    .line 23
    sget-object p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->TAG:Ljava/lang/String;

    return-object p0
.end method

.method public static final synthetic access$getTOKEN_HEADER$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;
    .locals 0

    .line 23
    sget-object p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->TOKEN_HEADER:Ljava/lang/String;

    return-object p0
.end method

.method public static final synthetic access$getTOKEN_KEY$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;
    .locals 0

    .line 23
    sget-object p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->TOKEN_KEY:Ljava/lang/String;

    return-object p0
.end method

.method public static final synthetic access$getUSER_AGENT_HEADER$p(Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;)Ljava/lang/String;
    .locals 0

    .line 23
    sget-object p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->USER_AGENT_HEADER:Ljava/lang/String;

    return-object p0
.end method


# virtual methods
.method public final doTurnRequest(Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;",
            "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNCredentials;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    .line 37
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils;->ioDispatcher:Lkotlinx/coroutines/CoroutineDispatcher;

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;

    const/4 v2, 0x0

    invoke-direct {v1, p2, p1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/TURNRequestUtils$doTurnRequest$2;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;Lkotlin/coroutines/Continuation;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    invoke-static {v0, v1, p3}, Lkotlinx/coroutines/BuildersKt;->withContext(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method
