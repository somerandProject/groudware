.class final Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "ChimeInitializationPresenter.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->updateDisplayName(Ljava/lang/String;)V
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
    c = "cz.acrobits.softphone.chime.mvxview.ChimeInitializationPresenter$updateDisplayName$1"
    f = "ChimeInitializationPresenter.kt"
    i = {}
    l = {
        0x4b
    }
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $displayName:Ljava/lang/String;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;Ljava/lang/String;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;",
            "Ljava/lang/String;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;->$displayName:Ljava/lang/String;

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

    new-instance p1, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;->$displayName:Ljava/lang/String;

    invoke-direct {p1, v0, v1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 10

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 65
    iget v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;->label:I

    const/4 v2, 0x0

    const/4 v3, 0x1

    if-eqz v1, :cond_1

    if-ne v1, v3, :cond_0

    :try_start_0
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_0

    :catchall_0
    move-exception p1

    goto/16 :goto_1

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 67
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->access$isFetching$p(Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;)Landroidx/lifecycle/MutableLiveData;

    move-result-object p1

    invoke-virtual {p1}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object p1

    invoke-static {v3}, Lkotlin/coroutines/jvm/internal/Boxing;->boxBoolean(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_2

    .line 68
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    .line 70
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->access$getAccountData$p(Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;)Landroidx/lifecycle/MutableLiveData;

    move-result-object p1

    invoke-virtual {p1}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;

    if-eqz p1, :cond_5

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;->getData()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/data/ChimeAccount;

    if-nez p1, :cond_3

    goto :goto_2

    .line 73
    :cond_3
    :try_start_1
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;

    invoke-static {v1}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->access$isFetching$p(Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;)Landroidx/lifecycle/MutableLiveData;

    move-result-object v1

    invoke-static {v3}, Lkotlin/coroutines/jvm/internal/Boxing;->boxBoolean(Z)Ljava/lang/Boolean;

    move-result-object v4

    invoke-virtual {v1, v4}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 75
    sget-object v1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->Companion:Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Companion;->getInstance()Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;

    move-result-object v4

    .line 76
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeAccount;->getId()Ljava/lang/String;

    move-result-object v5

    new-array v6, v3, [Lcz/acrobits/softphone/chime/data/FieldChange;

    .line 77
    new-instance v1, Lcz/acrobits/softphone/chime/data/FieldChange;

    const-string v7, "displayName"

    new-instance v8, Lcz/acrobits/ali/Json;

    iget-object v9, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;->$displayName:Ljava/lang/String;

    invoke-direct {v8, v9}, Lcz/acrobits/ali/Json;-><init>(Ljava/lang/String;)V

    invoke-direct {v1, v7, v8}, Lcz/acrobits/softphone/chime/data/FieldChange;-><init>(Ljava/lang/String;Lcz/acrobits/ali/Json;)V

    aput-object v1, v6, v2

    .line 78
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeAccount;->getVersion()J

    move-result-wide v7

    move-object v9, p0

    check-cast v9, Lkotlin/coroutines/Continuation;

    .line 75
    iput v3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;->label:I

    invoke-virtual/range {v4 .. v9}, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler;->updateAccountSuspend(Ljava/lang/String;[Lcz/acrobits/softphone/chime/data/FieldChange;JLkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v0, :cond_4

    return-object v0

    .line 65
    :cond_4
    :goto_0
    check-cast p1, Lcz/acrobits/softphone/chime/handler/ChimeMeetingHandler$Result;

    .line 80
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->access$getAccountData$p(Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;)Landroidx/lifecycle/MutableLiveData;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 84
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->access$isFetching$p(Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;)Landroidx/lifecycle/MutableLiveData;

    move-result-object p1

    invoke-static {v2}, Lkotlin/coroutines/jvm/internal/Boxing;->boxBoolean(Z)Ljava/lang/Boolean;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 86
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    .line 84
    :goto_1
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter$updateDisplayName$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;->access$isFetching$p(Lcz/acrobits/softphone/chime/mvxview/ChimeInitializationPresenter;)Landroidx/lifecycle/MutableLiveData;

    move-result-object v0

    invoke-static {v2}, Lkotlin/coroutines/jvm/internal/Boxing;->boxBoolean(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    throw p1

    .line 70
    :cond_5
    :goto_2
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
