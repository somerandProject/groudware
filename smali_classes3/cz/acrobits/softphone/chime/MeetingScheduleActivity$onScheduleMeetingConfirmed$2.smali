.class final Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "MeetingScheduleActivity.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->onScheduleMeetingConfirmed(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V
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
    c = "cz.acrobits.softphone.chime.MeetingScheduleActivity$onScheduleMeetingConfirmed$2"
    f = "MeetingScheduleActivity.kt"
    i = {
        0x0,
        0x0,
        0x1
    }
    l = {
        0x7a,
        0x7b
    }
    m = "invokeSuspend"
    n = {
        "startDate",
        "endDate",
        "conflicts"
    }
    s = {
        "L$0",
        "L$1",
        "L$0"
    }
.end annotation


# instance fields
.field L$0:Ljava/lang/Object;

.field L$1:Ljava/lang/Object;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/MeetingScheduleActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/MeetingScheduleActivity;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->this$0:Lcz/acrobits/softphone/chime/MeetingScheduleActivity;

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

    new-instance p1, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->this$0:Lcz/acrobits/softphone/chime/MeetingScheduleActivity;

    invoke-direct {p1, v0, p2}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;-><init>(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 8

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 117
    iget v1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->label:I

    const-string v2, "presenter"

    const/4 v3, 0x2

    const/4 v4, 0x0

    const/4 v5, 0x1

    if-eqz v1, :cond_2

    if-eq v1, v5, :cond_1

    if-ne v1, v3, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->L$0:Ljava/lang/Object;

    check-cast v0, Ljava/util/List;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto :goto_1

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->L$1:Ljava/lang/Object;

    check-cast v1, Ljava/util/Date;

    iget-object v6, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->L$0:Ljava/lang/Object;

    check-cast v6, Ljava/util/Date;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto :goto_0

    :cond_2
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 119
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->this$0:Lcz/acrobits/softphone/chime/MeetingScheduleActivity;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->access$getScheduleMeetingData$p(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;)Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->getEventStartDate()Ljava/util/Date;

    move-result-object v6

    invoke-static {v6}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    .line 120
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->this$0:Lcz/acrobits/softphone/chime/MeetingScheduleActivity;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->access$getScheduleMeetingData$p(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;)Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;->getEventEndDate()Ljava/util/Date;

    move-result-object v1

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    .line 122
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->this$0:Lcz/acrobits/softphone/chime/MeetingScheduleActivity;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->access$getPresenter$p(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;)Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;

    move-result-object p1

    if-nez p1, :cond_3

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v4

    :cond_3
    move-object v7, p0

    check-cast v7, Lkotlin/coroutines/Continuation;

    iput-object v6, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->L$0:Ljava/lang/Object;

    iput-object v1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->L$1:Ljava/lang/Object;

    iput v5, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->label:I

    invoke-virtual {p1, v6, v1, v7}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;->getConflicts(Ljava/util/Date;Ljava/util/Date;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v0, :cond_4

    return-object v0

    .line 117
    :cond_4
    :goto_0
    check-cast p1, Ljava/util/List;

    .line 123
    iget-object v7, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->this$0:Lcz/acrobits/softphone/chime/MeetingScheduleActivity;

    invoke-static {v7}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->access$getPresenter$p(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;)Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;

    move-result-object v7

    if-nez v7, :cond_5

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v7, v4

    :cond_5
    move-object v2, p0

    check-cast v2, Lkotlin/coroutines/Continuation;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->L$0:Ljava/lang/Object;

    iput-object v4, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->L$1:Ljava/lang/Object;

    iput v3, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->label:I

    invoke-virtual {v7, v6, v1, v2}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityPresenter;->getCloseTogether(Ljava/util/Date;Ljava/util/Date;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v1

    if-ne v1, v0, :cond_6

    return-object v0

    :cond_6
    move-object v0, p1

    move-object p1, v1

    .line 117
    :goto_1
    check-cast p1, Ljava/util/List;

    .line 125
    move-object v1, v0

    check-cast v1, Ljava/util/Collection;

    invoke-interface {v1}, Ljava/util/Collection;->isEmpty()Z

    move-result v1

    xor-int/2addr v1, v5

    if-nez v1, :cond_8

    move-object v1, p1

    check-cast v1, Ljava/util/Collection;

    invoke-interface {v1}, Ljava/util/Collection;->isEmpty()Z

    move-result v1

    xor-int/2addr v1, v5

    if-eqz v1, :cond_7

    goto :goto_2

    .line 131
    :cond_7
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->this$0:Lcz/acrobits/softphone/chime/MeetingScheduleActivity;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->access$getScheduleMeetingData$p(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;)Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;

    move-result-object v0

    invoke-static {p1, v0}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->access$scheduleMeeting(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V

    goto :goto_4

    .line 127
    :cond_8
    :goto_2
    iget-object v1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$onScheduleMeetingConfirmed$2;->this$0:Lcz/acrobits/softphone/chime/MeetingScheduleActivity;

    invoke-static {v1}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->access$getViewMvx$p(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;)Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;

    move-result-object v1

    if-nez v1, :cond_9

    const-string v1, "viewMvx"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_3

    :cond_9
    move-object v4, v1

    :goto_3
    invoke-interface {v4, v0, p1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;->showConflicts(Ljava/util/List;Ljava/util/List;)V

    .line 133
    :goto_4
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
