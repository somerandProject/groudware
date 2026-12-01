.class final Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "ChimeHomePresenter.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->scheduleUpcomingEventsUpdate()V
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

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChimeHomePresenter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeHomePresenter.kt\ncz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,288:1\n766#2:289\n857#2,2:290\n1#3:292\n*S KotlinDebug\n*F\n+ 1 ChimeHomePresenter.kt\ncz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1\n*L\n142#1:289\n142#1:290,2\n*E\n"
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
    c = "cz.acrobits.softphone.chime.mvxview.ChimeHomePresenter$scheduleUpcomingEventsUpdate$1"
    f = "ChimeHomePresenter.kt"
    i = {}
    l = {
        0x97
    }
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $events:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;"
        }
    .end annotation
.end field

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;


# direct methods
.method constructor <init>(Ljava/util/List;Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;",
            "Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;->$events:Ljava/util/List;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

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

    new-instance p1, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;->$events:Ljava/util/List;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    invoke-direct {p1, v0, v1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;-><init>(Ljava/util/List;Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 7

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 141
    iget v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;->label:I

    const/4 v2, 0x1

    if-eqz v1, :cond_1

    if-ne v1, v2, :cond_0

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto/16 :goto_5

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 142
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;->$events:Ljava/util/List;

    check-cast p1, Ljava/lang/Iterable;

    .line 289
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    check-cast v1, Ljava/util/Collection;

    .line 290
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_2
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    move-object v4, v3

    check-cast v4, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    .line 142
    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->isMeetingRunning()Z

    move-result v4

    xor-int/2addr v4, v2

    if-eqz v4, :cond_2

    .line 290
    invoke-interface {v1, v3}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 291
    :cond_3
    check-cast v1, Ljava/util/List;

    .line 289
    check-cast v1, Ljava/lang/Iterable;

    .line 142
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-nez v1, :cond_4

    const/4 p1, 0x0

    goto :goto_2

    :cond_4
    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getEventStartDate()Ljava/util/Date;

    move-result-object v1

    check-cast v1, Ljava/lang/Comparable;

    :cond_5
    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_6

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getEventStartDate()Ljava/util/Date;

    move-result-object v3

    check-cast v3, Ljava/lang/Comparable;

    invoke-interface {v1, v3}, Ljava/lang/Comparable;->compareTo(Ljava/lang/Object;)I

    move-result v4

    if-lez v4, :cond_5

    move-object v1, v3

    goto :goto_1

    :cond_6
    move-object p1, v1

    :goto_2
    check-cast p1, Ljava/util/Date;

    .line 143
    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;->$events:Ljava/util/List;

    check-cast v1, Ljava/lang/Iterable;

    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_c

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getEventEndDate()Ljava/util/Date;

    move-result-object v3

    check-cast v3, Ljava/lang/Comparable;

    :cond_7
    :goto_3
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_8

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getEventEndDate()Ljava/util/Date;

    move-result-object v4

    check-cast v4, Ljava/lang/Comparable;

    invoke-interface {v3, v4}, Ljava/lang/Comparable;->compareTo(Ljava/lang/Object;)I

    move-result v5

    if-lez v5, :cond_7

    move-object v3, v4

    goto :goto_3

    :cond_8
    check-cast v3, Ljava/util/Date;

    if-eqz p1, :cond_9

    .line 145
    invoke-virtual {p1, v3}, Ljava/util/Date;->before(Ljava/util/Date;)Z

    move-result v1

    if-eqz v1, :cond_9

    goto :goto_4

    :cond_9
    move-object p1, v3

    .line 146
    :goto_4
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v1

    invoke-virtual {v1}, Ljava/util/Calendar;->getTime()Ljava/util/Date;

    move-result-object v1

    .line 147
    invoke-virtual {p1}, Ljava/util/Date;->getTime()J

    move-result-wide v3

    invoke-virtual {v1}, Ljava/util/Date;->getTime()J

    move-result-wide v5

    sub-long/2addr v3, v5

    const-wide/16 v5, 0x0

    cmp-long p1, v3, v5

    if-gez p1, :cond_a

    .line 149
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    .line 151
    :cond_a
    move-object p1, p0

    check-cast p1, Lkotlin/coroutines/Continuation;

    iput v2, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;->label:I

    invoke-static {v3, v4, p1}, Lkotlinx/coroutines/DelayKt;->delay(JLkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v0, :cond_b

    return-object v0

    .line 152
    :cond_b
    :goto_5
    iget-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$scheduleUpcomingEventsUpdate$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->access$updateUpcomingEvents(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;)V

    .line 153
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    .line 143
    :cond_c
    new-instance p1, Ljava/util/NoSuchElementException;

    invoke-direct {p1}, Ljava/util/NoSuchElementException;-><init>()V

    throw p1
.end method
