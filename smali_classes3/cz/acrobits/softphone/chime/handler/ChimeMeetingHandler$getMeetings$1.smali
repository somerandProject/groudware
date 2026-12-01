.class final Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "ChimeMeetingHandler.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMeetings(Lkotlin/jvm/functions/Function4;)V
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
    c = "cz.acrobits.softphone.chime.handler.ChimeMeetingHandler$getMeetings$1"
    f = "ChimeMeetingHandler.kt"
    i = {}
    l = {
        0x1a7,
        0x1ac
    }
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $function:Lkotlin/jvm/functions/Function4;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function4<",
            "[",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "Lcz/acrobits/softphone/chime/data/PageInfo;",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field L$0:Ljava/lang/Object;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;Lkotlin/jvm/functions/Function4;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;",
            "Lkotlin/jvm/functions/Function4<",
            "-[",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;",
            "-",
            "Lcz/acrobits/softphone/chime/data/PageInfo;",
            "-",
            "Lcz/acrobits/softphone/chime/data/StatusInfo;",
            "Lkotlin/Unit;",
            ">;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->$function:Lkotlin/jvm/functions/Function4;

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

    new-instance p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->$function:Lkotlin/jvm/functions/Function4;

    invoke-direct {p1, v0, v1, p2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;-><init>(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;Lkotlin/jvm/functions/Function4;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 8

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 421
    iget v1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->label:I

    const/4 v2, 0x2

    const/4 v3, 0x1

    if-eqz v1, :cond_2

    if-eq v1, v3, :cond_1

    if-ne v1, v2, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->L$0:Ljava/lang/Object;

    check-cast v0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto :goto_1

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto :goto_0

    :cond_2
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 422
    iget-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->access$getChimeAccount$p(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;)Lcz/acrobits/softphone/chime/data/ChimeAccount;

    move-result-object p1

    if-nez p1, :cond_3

    .line 423
    iget-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-object v1, p0

    check-cast v1, Lkotlin/coroutines/Continuation;

    iput v3, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->label:I

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getAccountSuspend(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v0, :cond_3

    return-object v0

    .line 425
    :cond_3
    :goto_0
    iget-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->access$getMyPersonalRoom$p(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;)Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    move-result-object p1

    if-nez p1, :cond_5

    .line 427
    iget-object p1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->access$getChimeAccount$p(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;)Lcz/acrobits/softphone/chime/data/ChimeAccount;

    move-result-object p1

    if-eqz p1, :cond_5

    iget-object v1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    .line 428
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeAccount;->getPersonalMeetingId()J

    move-result-wide v3

    iput-object v1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->L$0:Ljava/lang/Object;

    iput v2, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->label:I

    invoke-virtual {v1, v3, v4, p0}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMeetingSuspend(JLkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v0, :cond_4

    return-object v0

    :cond_4
    move-object v0, v1

    .line 421
    :goto_1
    check-cast p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;

    .line 429
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;->getInfo()Lcz/acrobits/softphone/chime/data/StatusInfo;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/data/StatusInfo;->getSuccess()Z

    move-result v1

    if-eqz v1, :cond_5

    .line 430
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;->getData()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->access$setMyPersonalRoom$p(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;)V

    .line 434
    :cond_5
    iget-object v1, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->this$0:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    const-wide/16 v2, 0x0

    invoke-static {v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->access$getMyPersonalRoom$p(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;)Lcz/acrobits/softphone/chime/data/ChimeMeetingRoom;

    move-result-object v4

    iget-object v5, p0, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$getMeetings$1;->$function:Lkotlin/jvm/functions/Function4;

    const/4 v6, 0x1

    const/4 v7, 0x0

    invoke-static/range {v1 .. v7}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->getMeetings$default(Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;JLcz/acrobits/softphone/chime/data/ChimeMeetingRoom;Lkotlin/jvm/functions/Function4;ILjava/lang/Object;)V

    .line 435
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
