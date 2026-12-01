.class final Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProvidersInternal$2;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "ProviderListPresenter.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->loadProvidersInternal(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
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
        "Ljava/util/List<",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
        ">;>;",
        "Ljava/lang/Object;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nProviderListPresenter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ProviderListPresenter.kt\ncz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProvidersInternal$2\n+ 2 _Arrays.kt\nkotlin/collections/ArraysKt___ArraysKt\n*L\n1#1,116:1\n13543#2,2:117\n*S KotlinDebug\n*F\n+ 1 ProviderListPresenter.kt\ncz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProvidersInternal$2\n*L\n82#1:117,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\n\u0012\u0004\u0012\u00020\u0002\u0018\u00010\u0001*\u00020\u0003H\u008a@"
    }
    d2 = {
        "<anonymous>",
        "",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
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
    c = "cz.acrobits.forms.activity.mvxview.ProviderListPresenter$loadProvidersInternal$2"
    f = "ProviderListPresenter.kt"
    i = {}
    l = {}
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field label:I

.field final synthetic this$0:Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;


# direct methods
.method constructor <init>(Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProvidersInternal$2;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProvidersInternal$2;->this$0:Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;

    const/4 p1, 0x2

    invoke-direct {p0, p1, p2}, Lkotlin/coroutines/jvm/internal/SuspendLambda;-><init>(ILkotlin/coroutines/Continuation;)V

    return-void
.end method


# virtual methods
.method public final create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;
    .locals 1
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

    new-instance p1, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProvidersInternal$2;

    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProvidersInternal$2;->this$0:Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;

    invoke-direct {p1, v0, p2}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProvidersInternal$2;-><init>(Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProvidersInternal$2;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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
            "Ljava/util/List<",
            "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProvidersInternal$2;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProvidersInternal$2;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProvidersInternal$2;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 8

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    .line 78
    iget v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProvidersInternal$2;->label:I

    if-nez v0, :cond_3

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 79
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    check-cast p1, Ljava/util/List;

    .line 80
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProvidersInternal$2;->this$0:Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;

    invoke-static {v0}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->access$getProviderLoader$p(Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;)Lcz/acrobits/util/ProviderContentDownloader;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/util/ProviderContentDownloader;->downloadXml()Lcz/acrobits/ali/Xml;

    move-result-object v0

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 82
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/ali/Xml;->getChildren()[Lcz/acrobits/ali/Xml;

    move-result-object v0

    const-string v1, "providersXml.children"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, [Ljava/lang/Object;

    iget-object v1, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter$loadProvidersInternal$2;->this$0:Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;

    .line 117
    array-length v2, v0

    const/4 v3, 0x0

    move v4, v3

    :goto_0
    if-ge v4, v2, :cond_2

    aget-object v5, v0, v4

    check-cast v5, Lcz/acrobits/ali/Xml;

    .line 83
    invoke-virtual {v5}, Lcz/acrobits/ali/Xml;->getName()Ljava/lang/String;

    move-result-object v6

    const-string v7, "account"

    invoke-static {v6, v7}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v6

    if-nez v6, :cond_1

    goto :goto_1

    :cond_1
    :try_start_0
    const-string v6, "provider"

    .line 87
    invoke-static {v5, v6}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {v1, v5}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->access$parseProvider(Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;Lcz/acrobits/ali/Xml;)Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;

    move-result-object v5

    invoke-interface {p1, v5}, Ljava/util/List;->add(Ljava/lang/Object;)Z
    :try_end_0
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_1

    :catch_0
    move-exception v5

    .line 91
    invoke-static {}, Lcz/acrobits/forms/activity/mvxview/ProviderListPresenter;->access$getLOG$cp()Lcz/acrobits/ali/Log;

    move-result-object v6

    const/4 v7, 0x1

    new-array v7, v7, [Ljava/lang/Object;

    invoke-virtual {v5}, Ljava/lang/IllegalArgumentException;->getMessage()Ljava/lang/String;

    move-result-object v5

    aput-object v5, v7, v3

    const-string v5, "Error getting provider : %s"

    invoke-virtual {v6, v5, v7}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_1
    add-int/lit8 v4, v4, 0x1

    goto :goto_0

    :cond_2
    return-object p1

    .line 78
    :cond_3
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
