.class final Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "MessageMediaPresenter.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->verify(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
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
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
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
        "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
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
    c = "cz.acrobits.softphone.message.mvxview.MessageMediaPresenter$verify$2"
    f = "MessageMediaPresenter.kt"
    i = {}
    l = {}
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $this_verify:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    iput-object p2, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;->$this_verify:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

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

    new-instance p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;

    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;->$this_verify:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    invoke-direct {p1, v0, v1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;-><init>(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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
            "Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 4

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    .line 256
    iget v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;->label:I

    if-nez v0, :cond_4

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 257
    iget-object p1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;->$this_verify:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->getMediaItem()Lcz/acrobits/softphone/message/data/MediaItem;

    move-result-object v0

    invoke-static {p1, v0}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->access$updateMetadata(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Lcz/acrobits/softphone/message/data/MediaItem;)Lcz/acrobits/softphone/message/data/MediaItem;

    move-result-object p1

    .line 258
    iget-object v0, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;->$this_verify:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    .line 260
    iget-object v1, p0, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$verify$2;->this$0:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;

    invoke-static {v1, p1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;->access$isSizeValid(Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter;Lcz/acrobits/softphone/message/data/MediaItem;)Z

    move-result v1

    if-nez v1, :cond_3

    .line 262
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/MediaItem;->getMediaType()Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v1

    sget-object v2, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    const/4 v3, 0x1

    if-ne v1, v2, :cond_0

    move v1, v3

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    if-ne v1, v3, :cond_1

    .line 264
    sget-object v1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->IN_PROCESS:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    goto :goto_1

    :cond_1
    if-nez v1, :cond_2

    .line 265
    sget-object v1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->ERROR:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    goto :goto_1

    :cond_2
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    .line 267
    :cond_3
    sget-object v1, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;->READY:Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;

    .line 258
    :goto_1
    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;->copy(Lcz/acrobits/softphone/message/data/MediaItem;Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$ProcessState;)Lcz/acrobits/softphone/message/mvxview/MessageMediaPresenter$MediaItemState;

    move-result-object p1

    return-object p1

    .line 256
    :cond_4
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
