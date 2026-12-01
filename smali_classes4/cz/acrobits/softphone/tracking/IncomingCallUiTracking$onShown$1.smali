.class final Lcz/acrobits/softphone/tracking/IncomingCallUiTracking$onShown$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "IncomingCallUiTracking.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;->onShown(Lcz/acrobits/softphone/notification/impl/NotificationEmitter$Type;Landroid/app/Notification;)V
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
    c = "cz.acrobits.softphone.tracking.IncomingCallUiTracking$onShown$1"
    f = "IncomingCallUiTracking.kt"
    i = {}
    l = {
        0x1f
    }
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/tracking/IncomingCallUiTracking$onShown$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking$onShown$1;->this$0:Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;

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

    new-instance p1, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking$onShown$1;

    iget-object v0, p0, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking$onShown$1;->this$0:Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;

    invoke-direct {p1, v0, p2}, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking$onShown$1;-><init>(Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking$onShown$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking$onShown$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking$onShown$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking$onShown$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 5

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 29
    iget v1, p0, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking$onShown$1;->label:I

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

    const-wide/16 v3, 0xfa

    .line 31
    move-object p1, p0

    check-cast p1, Lkotlin/coroutines/Continuation;

    iput v2, p0, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking$onShown$1;->label:I

    invoke-static {v3, v4, p1}, Lkotlinx/coroutines/DelayKt;->delay(JLkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v0, :cond_2

    return-object v0

    .line 32
    :cond_2
    :goto_0
    new-instance p1, Lcz/acrobits/softphone/tracking/Tracking$Data;

    sget-object v0, Lcz/acrobits/softphone/tracking/TrackingType;->Event:Lcz/acrobits/softphone/tracking/TrackingType;

    const-string v1, "incomingCallUI"

    invoke-direct {p1, v0, v1}, Lcz/acrobits/softphone/tracking/Tracking$Data;-><init>(Lcz/acrobits/softphone/tracking/TrackingType;Ljava/lang/String;)V

    .line 34
    iget-object v0, p0, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking$onShown$1;->this$0:Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;

    invoke-static {v0}, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;->access$isCallScreenShown(Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;)Z

    move-result v0

    if-eqz v0, :cond_3

    const-string v0, "fullScreen"

    goto :goto_1

    :cond_3
    const-string v0, "notification"

    .line 33
    :goto_1
    invoke-virtual {p1, v1, v0}, Lcz/acrobits/softphone/tracking/Tracking$Data;->addDetail(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/tracking/Tracking$Data;

    move-result-object p1

    .line 39
    iget-object v0, p0, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking$onShown$1;->this$0:Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;

    invoke-static {v0}, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;->access$getContext$p(Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;)Landroid/content/Context;

    move-result-object v0

    invoke-static {v0}, Landroid/provider/Settings;->canDrawOverlays(Landroid/content/Context;)Z

    move-result v0

    invoke-static {v0}, Ljava/lang/String;->valueOf(Z)Ljava/lang/String;

    move-result-object v0

    const-string v1, "fullscreenPermission"

    .line 38
    invoke-virtual {p1, v1, v0}, Lcz/acrobits/softphone/tracking/Tracking$Data;->addDetail(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/tracking/Tracking$Data;

    move-result-object p1

    .line 41
    iget-object v0, p0, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking$onShown$1;->this$0:Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/tracking/IncomingCallUiTracking;->submitData(Lcz/acrobits/softphone/tracking/Tracking$Data;)V

    .line 42
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
