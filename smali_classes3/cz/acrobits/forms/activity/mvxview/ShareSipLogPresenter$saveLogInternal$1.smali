.class final Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "ShareSipLogPresenter.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->saveLogInternal(Landroid/net/Uri;Ljava/lang/String;)V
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
    c = "cz.acrobits.forms.activity.mvxview.ShareSipLogPresenter$saveLogInternal$1"
    f = "ShareSipLogPresenter.kt"
    i = {}
    l = {
        0x53
    }
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $fileName:Ljava/lang/String;

.field final synthetic $uri:Landroid/net/Uri;

.field label:I

.field final synthetic this$0:Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;Landroid/net/Uri;Ljava/lang/String;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;",
            "Landroid/net/Uri;",
            "Ljava/lang/String;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;->this$0:Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;

    iput-object p2, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;->$uri:Landroid/net/Uri;

    iput-object p3, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;->$fileName:Ljava/lang/String;

    const/4 p1, 0x2

    invoke-direct {p0, p1, p4}, Lkotlin/coroutines/jvm/internal/SuspendLambda;-><init>(ILkotlin/coroutines/Continuation;)V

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

    new-instance p1, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;

    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;->this$0:Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;

    iget-object v1, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;->$uri:Landroid/net/Uri;

    iget-object v2, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;->$fileName:Ljava/lang/String;

    invoke-direct {p1, v0, v1, v2, p2}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;-><init>(Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;Landroid/net/Uri;Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 6

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 79
    iget v1, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;->label:I

    const/4 v2, 0x1

    if-eqz v1, :cond_1

    if-ne v1, v2, :cond_0

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto :goto_0

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 81
    iget-object p1, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;->this$0:Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;

    invoke-static {p1}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->access$getLogShareState$p(Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;)Landroidx/lifecycle/MutableLiveData;

    move-result-object p1

    new-instance v1, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState$Progress;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v4, Lcz/acrobits/gui/R$string;->save_dot:I

    invoke-virtual {v3, v4}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v3

    const-string v4, "getResources().getString(R.string.save_dot)"

    invoke-static {v3, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-direct {v1, v3}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState$Progress;-><init>(Ljava/lang/String;)V

    invoke-virtual {p1, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 83
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getDefault()Lkotlinx/coroutines/CoroutineDispatcher;

    move-result-object p1

    check-cast p1, Lkotlin/coroutines/CoroutineContext;

    new-instance v1, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1$state$1;

    iget-object v3, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;->$uri:Landroid/net/Uri;

    iget-object v4, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;->$fileName:Ljava/lang/String;

    const/4 v5, 0x0

    invoke-direct {v1, v3, v4, v5}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1$state$1;-><init>(Landroid/net/Uri;Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    check-cast v1, Lkotlin/jvm/functions/Function2;

    move-object v3, p0

    check-cast v3, Lkotlin/coroutines/Continuation;

    iput v2, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;->label:I

    invoke-static {p1, v1, v3}, Lkotlinx/coroutines/BuildersKt;->withContext(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v0, :cond_2

    return-object v0

    .line 79
    :cond_2
    :goto_0
    check-cast p1, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;

    .line 92
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$saveLogInternal$1;->this$0:Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;

    invoke-static {v0}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->access$getLogShareState$p(Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;)Landroidx/lifecycle/MutableLiveData;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    .line 93
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
