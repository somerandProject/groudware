.class final Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "LogPresenter.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/mvxview/LogPresenter;->loadLogs()V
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
    c = "cz.acrobits.forms.activity.mvxview.LogPresenter$loadLogs$1"
    f = "LogPresenter.kt"
    i = {
        0x0
    }
    l = {
        0x35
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
.field private synthetic L$0:Ljava/lang/Object;

.field label:I

.field final synthetic this$0:Lcz/acrobits/forms/activity/mvxview/LogPresenter;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/activity/mvxview/LogPresenter;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/forms/activity/mvxview/LogPresenter;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;->this$0:Lcz/acrobits/forms/activity/mvxview/LogPresenter;

    const/4 p1, 0x2

    invoke-direct {p0, p1, p2}, Lkotlin/coroutines/jvm/internal/SuspendLambda;-><init>(ILkotlin/coroutines/Continuation;)V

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

    new-instance v0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;

    iget-object v1, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;->this$0:Lcz/acrobits/forms/activity/mvxview/LogPresenter;

    invoke-direct {v0, v1, p2}, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;-><init>(Lcz/acrobits/forms/activity/mvxview/LogPresenter;Lkotlin/coroutines/Continuation;)V

    iput-object p1, v0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;->L$0:Ljava/lang/Object;

    check-cast v0, Lkotlin/coroutines/Continuation;

    return-object v0
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 4

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 50
    iget v1, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;->label:I

    const/4 v2, 0x1

    if-eqz v1, :cond_1

    if-ne v1, v2, :cond_0

    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;->L$0:Ljava/lang/Object;

    check-cast v0, Lkotlinx/coroutines/CoroutineScope;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto :goto_0

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    iget-object p1, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;->L$0:Ljava/lang/Object;

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    .line 51
    iget-object v1, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;->this$0:Lcz/acrobits/forms/activity/mvxview/LogPresenter;

    invoke-static {v1}, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->access$getLoadingProgress$p(Lcz/acrobits/forms/activity/mvxview/LogPresenter;)Landroidx/lifecycle/MutableLiveData;

    move-result-object v1

    invoke-static {v2}, Lkotlin/coroutines/jvm/internal/Boxing;->boxBoolean(Z)Ljava/lang/Boolean;

    move-result-object v3

    invoke-virtual {v1, v3}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 53
    iget-object v1, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;->this$0:Lcz/acrobits/forms/activity/mvxview/LogPresenter;

    invoke-static {v1}, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->access$getProvider$p(Lcz/acrobits/forms/activity/mvxview/LogPresenter;)Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;

    move-result-object v1

    move-object v3, p0

    check-cast v3, Lkotlin/coroutines/Continuation;

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;->L$0:Ljava/lang/Object;

    iput v2, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;->label:I

    invoke-interface {v1, v3}, Lcz/acrobits/forms/activity/mvxview/LogPresenter$LogProvider;->provideLogs(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v1

    if-ne v1, v0, :cond_2

    return-object v0

    :cond_2
    move-object v0, p1

    move-object p1, v1

    .line 50
    :goto_0
    check-cast p1, Ljava/util/List;

    .line 54
    invoke-static {v0}, Lkotlinx/coroutines/CoroutineScopeKt;->isActive(Lkotlinx/coroutines/CoroutineScope;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 56
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;->this$0:Lcz/acrobits/forms/activity/mvxview/LogPresenter;

    invoke-static {v0}, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->access$getLoadingProgress$p(Lcz/acrobits/forms/activity/mvxview/LogPresenter;)Landroidx/lifecycle/MutableLiveData;

    move-result-object v0

    const/4 v1, 0x0

    invoke-static {v1}, Lkotlin/coroutines/jvm/internal/Boxing;->boxBoolean(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 57
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/LogPresenter$loadLogs$1;->this$0:Lcz/acrobits/forms/activity/mvxview/LogPresenter;

    invoke-static {v0}, Lcz/acrobits/forms/activity/mvxview/LogPresenter;->access$getLogsData$p(Lcz/acrobits/forms/activity/mvxview/LogPresenter;)Landroidx/lifecycle/MutableLiveData;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 59
    :cond_3
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
