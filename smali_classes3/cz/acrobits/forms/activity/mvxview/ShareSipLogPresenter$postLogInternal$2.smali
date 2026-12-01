.class final Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "ShareSipLogPresenter.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter;->postLogInternal(Ljava/lang/String;Landroid/net/Uri;Ljava/lang/String;Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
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
        "Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;",
        ">;",
        "Ljava/lang/Object;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\n\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u00020\u0001*\u00020\u0002H\u008a@"
    }
    d2 = {
        "<anonymous>",
        "Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;",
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
    c = "cz.acrobits.forms.activity.mvxview.ShareSipLogPresenter$postLogInternal$2"
    f = "ShareSipLogPresenter.kt"
    i = {}
    l = {}
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $description:Ljava/lang/String;

.field final synthetic $uploadUri:Ljava/lang/String;

.field final synthetic $uri:Landroid/net/Uri;

.field final synthetic $userAgent:Ljava/lang/String;

.field label:I


# direct methods
.method constructor <init>(Ljava/lang/String;Landroid/net/Uri;Ljava/lang/String;Ljava/lang/String;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Landroid/net/Uri;",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;->$uploadUri:Ljava/lang/String;

    iput-object p2, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;->$uri:Landroid/net/Uri;

    iput-object p3, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;->$description:Ljava/lang/String;

    iput-object p4, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;->$userAgent:Ljava/lang/String;

    const/4 p1, 0x2

    invoke-direct {p0, p1, p5}, Lkotlin/coroutines/jvm/internal/SuspendLambda;-><init>(ILkotlin/coroutines/Continuation;)V

    return-void
.end method


# virtual methods
.method public final create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;
    .locals 6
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

    new-instance p1, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;

    iget-object v1, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;->$uploadUri:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;->$uri:Landroid/net/Uri;

    iget-object v3, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;->$description:Ljava/lang/String;

    iget-object v4, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;->$userAgent:Ljava/lang/String;

    move-object v0, p1

    move-object v5, p2

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;-><init>(Ljava/lang/String;Landroid/net/Uri;Ljava/lang/String;Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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
            "Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 3

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    .line 52
    iget v0, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;->label:I

    if-nez v0, :cond_1

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 53
    iget-object p1, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;->$uploadUri:Ljava/lang/String;

    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;->$uri:Landroid/net/Uri;

    iget-object v1, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;->$description:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/forms/activity/mvxview/ShareSipLogPresenter$postLogInternal$2;->$userAgent:Ljava/lang/String;

    invoke-static {p1, v0, v1, v2}, Lcz/acrobits/util/DeviceLogUtilKt;->uploadDeviceLog(Ljava/lang/String;Landroid/net/Uri;Ljava/lang/String;Ljava/lang/String;)I

    move-result p1

    const/16 v0, 0xc8

    if-ne p1, v0, :cond_0

    .line 55
    sget-object p1, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState$PostDone;->INSTANCE:Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState$PostDone;

    check-cast p1, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;

    goto :goto_0

    .line 56
    :cond_0
    sget-object p1, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState$PostError;->INSTANCE:Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState$PostError;

    check-cast p1, Lcz/acrobits/forms/activity/mvxview/ShareSipLogViewMvx$LogShareState;

    :goto_0
    return-object p1

    .line 52
    :cond_1
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
