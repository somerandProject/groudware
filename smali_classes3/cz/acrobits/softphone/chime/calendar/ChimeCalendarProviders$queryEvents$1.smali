.class final Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "ChimeCalendarProviders.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->queryEvents(Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V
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
    value = "SMAP\nChimeCalendarProviders.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeCalendarProviders.kt\ncz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,462:1\n1#2:463\n1851#3,2:464\n*S KotlinDebug\n*F\n+ 1 ChimeCalendarProviders.kt\ncz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1\n*L\n401#1:464,2\n*E\n"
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
    c = "cz.acrobits.softphone.chime.calendar.ChimeCalendarProviders$queryEvents$1"
    f = "ChimeCalendarProviders.kt"
    i = {
        0x0,
        0x0,
        0x1
    }
    l = {
        0x18a,
        0x193
    }
    m = "invokeSuspend"
    n = {
        "result",
        "providers",
        "result"
    }
    s = {
        "L$0",
        "L$1",
        "L$0"
    }
.end annotation


# instance fields
.field final synthetic $args:[Ljava/lang/String;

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

.field final synthetic $ownerAccount:Ljava/lang/String;

.field final synthetic $selection:Ljava/lang/String;

.field L$0:Ljava/lang/Object;

.field L$1:Ljava/lang/Object;

.field L$2:Ljava/lang/Object;

.field L$3:Ljava/lang/Object;

.field L$4:Ljava/lang/Object;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;


# direct methods
.method constructor <init>(Ljava/lang/String;Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lkotlin/jvm/functions/Function1;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;",
            "Lkotlin/Unit;",
            ">;",
            "Ljava/lang/String;",
            "[",
            "Ljava/lang/String;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->$ownerAccount:Ljava/lang/String;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->$callback:Lkotlin/jvm/functions/Function1;

    iput-object p4, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->$selection:Ljava/lang/String;

    iput-object p5, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->$args:[Ljava/lang/String;

    const/4 p1, 0x2

    invoke-direct {p0, p1, p6}, Lkotlin/coroutines/jvm/internal/SuspendLambda;-><init>(ILkotlin/coroutines/Continuation;)V

    return-void
.end method


# virtual methods
.method public final create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;
    .locals 7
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

    new-instance p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->$ownerAccount:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->$callback:Lkotlin/jvm/functions/Function1;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->$selection:Ljava/lang/String;

    iget-object v5, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->$args:[Ljava/lang/String;

    move-object v0, p1

    move-object v6, p2

    invoke-direct/range {v0 .. v6}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;-><init>(Ljava/lang/String;Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lkotlin/jvm/functions/Function1;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 9

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 387
    iget v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->label:I

    const/4 v2, 0x2

    const/4 v3, 0x1

    if-eqz v1, :cond_2

    if-eq v1, v3, :cond_1

    if-ne v1, v2, :cond_0

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->L$4:Ljava/lang/Object;

    check-cast v1, Ljava/util/List;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->L$3:Ljava/lang/Object;

    check-cast v3, Ljava/util/Iterator;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->L$2:Ljava/lang/Object;

    check-cast v4, [Ljava/lang/String;

    iget-object v5, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->L$1:Ljava/lang/Object;

    check-cast v5, Ljava/lang/String;

    iget-object v6, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->L$0:Ljava/lang/Object;

    check-cast v6, Ljava/util/List;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    move-object v7, v6

    move-object v6, v5

    move-object v5, v4

    move-object v4, v3

    move-object v3, v1

    move-object v1, v0

    move-object v0, p0

    goto/16 :goto_4

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->L$1:Ljava/lang/Object;

    check-cast v1, Ljava/util/Set;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->L$0:Ljava/lang/Object;

    check-cast v3, Ljava/util/List;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto :goto_0

    :cond_2
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 389
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    check-cast p1, Ljava/util/List;

    .line 390
    new-instance v1, Ljava/util/LinkedHashSet;

    invoke-direct {v1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast v1, Ljava/util/Set;

    .line 392
    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->$ownerAccount:Ljava/lang/String;

    if-eqz v4, :cond_6

    .line 394
    iget-object v5, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    move-object v6, p0

    check-cast v6, Lkotlin/coroutines/Continuation;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->L$0:Ljava/lang/Object;

    iput-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->L$1:Ljava/lang/Object;

    iput v3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->label:I

    invoke-virtual {v5, v4, v6}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->findCalendar(Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v3

    if-ne v3, v0, :cond_3

    return-object v0

    :cond_3
    move-object v8, v3

    move-object v3, p1

    move-object p1, v8

    .line 387
    :goto_0
    check-cast p1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    if-eqz p1, :cond_4

    .line 395
    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object p1

    invoke-static {v4, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->access$findProvider(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    move-result-object p1

    goto :goto_1

    :cond_4
    const/4 p1, 0x0

    :goto_1
    if-eqz p1, :cond_5

    .line 396
    invoke-interface {v1, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result p1

    invoke-static {p1}, Lkotlin/coroutines/jvm/internal/Boxing;->boxBoolean(Z)Ljava/lang/Boolean;

    :cond_5
    move-object p1, v3

    goto :goto_2

    .line 399
    :cond_6
    iget-object v3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-static {v3}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->access$getCalendarProviders$p(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)Ljava/util/Set;

    move-result-object v3

    check-cast v3, Ljava/util/Collection;

    invoke-interface {v1, v3}, Ljava/util/Set;->addAll(Ljava/util/Collection;)Z

    .line 401
    :goto_2
    check-cast v1, Ljava/lang/Iterable;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->$selection:Ljava/lang/String;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->$args:[Ljava/lang/String;

    .line 464
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    move-object v5, v3

    move-object v3, v1

    move-object v1, p1

    move-object p1, p0

    :cond_7
    :goto_3
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v6

    if-eqz v6, :cond_9

    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    .line 402
    invoke-interface {v6}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;->hasAccess()Z

    move-result v7

    if-eqz v7, :cond_7

    .line 403
    iput-object v1, p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->L$0:Ljava/lang/Object;

    iput-object v5, p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->L$1:Ljava/lang/Object;

    iput-object v4, p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->L$2:Ljava/lang/Object;

    iput-object v3, p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->L$3:Ljava/lang/Object;

    iput-object v1, p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->L$4:Ljava/lang/Object;

    iput v2, p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->label:I

    invoke-interface {v6, v5, v4, p1}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;->queryEvents(Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v6

    if-ne v6, v0, :cond_8

    return-object v0

    :cond_8
    move-object v7, v1

    move-object v1, v0

    move-object v0, p1

    move-object p1, v6

    move-object v6, v5

    move-object v5, v4

    move-object v4, v3

    move-object v3, v7

    :goto_4
    check-cast p1, Ljava/util/Collection;

    invoke-interface {v3, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    move-object p1, v0

    move-object v0, v1

    move-object v3, v4

    move-object v4, v5

    move-object v5, v6

    move-object v1, v7

    goto :goto_3

    .line 406
    :cond_9
    iget-object p1, p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryEvents$1;->$callback:Lkotlin/jvm/functions/Function1;

    invoke-interface {p1, v1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    .line 407
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
