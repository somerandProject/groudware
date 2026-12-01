.class final Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "ChimeHomePresenter.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->fetchUpcomingEvents(Lkotlin/jvm/functions/Function1;)V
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
    c = "cz.acrobits.softphone.chime.mvxview.ChimeHomePresenter$fetchUpcomingEvents$1"
    f = "ChimeHomePresenter.kt"
    i = {
        0x0,
        0x0,
        0x1
    }
    l = {
        0xb4,
        0xb5
    }
    m = "invokeSuspend"
    n = {
        "calendarAccount",
        "fetchResult",
        "fetchResult"
    }
    s = {
        "L$0",
        "L$1",
        "L$0"
    }
.end annotation


# instance fields
.field final synthetic $callback:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field L$0:Ljava/lang/Object;

.field L$1:Ljava/lang/Object;

.field L$2:Ljava/lang/Object;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;",
            "Lkotlin/Unit;",
            ">;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->$callback:Lkotlin/jvm/functions/Function1;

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

    new-instance p1, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->$callback:Lkotlin/jvm/functions/Function1;

    invoke-direct {p1, v0, v1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 12

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 172
    iget v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->label:I

    const/4 v2, 0x2

    const/4 v3, 0x1

    if-eqz v1, :cond_2

    if-eq v1, v3, :cond_1

    if-ne v1, v2, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->L$1:Ljava/lang/Object;

    check-cast v0, Ljava/util/Set;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->L$0:Ljava/lang/Object;

    check-cast v1, Ljava/util/Set;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto/16 :goto_3

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->L$2:Ljava/lang/Object;

    check-cast v1, Ljava/util/Set;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->L$1:Ljava/lang/Object;

    check-cast v3, Ljava/util/Set;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->L$0:Ljava/lang/Object;

    check-cast v4, Ljava/lang/String;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    move-object v11, v3

    move-object v3, v1

    move-object v1, v11

    goto :goto_2

    :cond_2
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 173
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->access$getStoredCalendarAccount(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;)Ljava/lang/String;

    move-result-object v4

    .line 174
    move-object p1, v4

    check-cast p1, Ljava/lang/CharSequence;

    if-eqz p1, :cond_4

    invoke-interface {p1}, Ljava/lang/CharSequence;->length()I

    move-result p1

    if-nez p1, :cond_3

    goto :goto_0

    :cond_3
    const/4 p1, 0x0

    goto :goto_1

    :cond_4
    :goto_0
    move p1, v3

    :goto_1
    if-eqz p1, :cond_5

    .line 175
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    .line 177
    :cond_5
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object p1

    invoke-virtual {p1}, Ljava/util/Calendar;->getTime()Ljava/util/Date;

    move-result-object p1

    .line 178
    new-instance v1, Ljava/util/LinkedHashSet;

    invoke-direct {v1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast v1, Ljava/util/Set;

    .line 180
    iget-object v5, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    const-string v6, "currentDate"

    invoke-static {p1, v6}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v6, Ljava/util/Date;

    invoke-virtual {p1}, Ljava/util/Date;->getTime()J

    move-result-wide v7

    iget-object v9, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    invoke-static {v9}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->access$getUpcomingEventsTolerance$p(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;)J

    move-result-wide v9

    add-long/2addr v7, v9

    invoke-direct {v6, v7, v8}, Ljava/util/Date;-><init>(J)V

    move-object v7, p0

    check-cast v7, Lkotlin/coroutines/Continuation;

    iput-object v4, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->L$0:Ljava/lang/Object;

    iput-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->L$1:Ljava/lang/Object;

    iput-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->L$2:Ljava/lang/Object;

    iput v3, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->label:I

    invoke-static {v5, v4, p1, v6, v7}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->access$getEventsWithinDates(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Ljava/lang/String;Ljava/util/Date;Ljava/util/Date;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v0, :cond_6

    return-object v0

    :cond_6
    move-object v3, v1

    :goto_2
    check-cast p1, Ljava/util/Collection;

    invoke-interface {v3, p1}, Ljava/util/Set;->addAll(Ljava/util/Collection;)Z

    .line 181
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    move-object v3, p0

    check-cast v3, Lkotlin/coroutines/Continuation;

    iput-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->L$0:Ljava/lang/Object;

    iput-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->L$1:Ljava/lang/Object;

    const/4 v5, 0x0

    iput-object v5, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->L$2:Ljava/lang/Object;

    iput v2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->label:I

    invoke-static {p1, v4, v3}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->access$getCurrentlyRunningEvents(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v0, :cond_7

    return-object v0

    :cond_7
    move-object v0, v1

    :goto_3
    check-cast p1, Ljava/util/Collection;

    invoke-interface {v0, p1}, Ljava/util/Set;->addAll(Ljava/util/Collection;)Z

    .line 183
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$fetchUpcomingEvents$1;->$callback:Lkotlin/jvm/functions/Function1;

    check-cast v1, Ljava/util/Collection;

    invoke-static {v1}, Lkotlin/collections/CollectionsKt;->toMutableList(Ljava/util/Collection;)Ljava/util/List;

    move-result-object v0

    invoke-interface {p1, v0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    .line 184
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
