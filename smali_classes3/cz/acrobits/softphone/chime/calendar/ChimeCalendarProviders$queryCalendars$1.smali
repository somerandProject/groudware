.class final Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "ChimeCalendarProviders.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->queryCalendars(Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V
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
    value = "SMAP\nChimeCalendarProviders.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChimeCalendarProviders.kt\ncz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,462:1\n1851#2,2:463\n*S KotlinDebug\n*F\n+ 1 ChimeCalendarProviders.kt\ncz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1\n*L\n421#1:463,2\n*E\n"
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
    c = "cz.acrobits.softphone.chime.calendar.ChimeCalendarProviders$queryCalendars$1"
    f = "ChimeCalendarProviders.kt"
    i = {
        0x0
    }
    l = {
        0x1a7
    }
    m = "invokeSuspend"
    n = {
        "result"
    }
    s = {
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
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
            ">;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic $selection:Ljava/lang/String;

.field L$0:Ljava/lang/Object;

.field L$1:Ljava/lang/Object;

.field L$2:Ljava/lang/Object;

.field L$3:Ljava/lang/Object;

.field L$4:Ljava/lang/Object;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lkotlin/jvm/functions/Function1;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
            ">;",
            "Lkotlin/Unit;",
            ">;",
            "Ljava/lang/String;",
            "[",
            "Ljava/lang/String;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->$callback:Lkotlin/jvm/functions/Function1;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->$selection:Ljava/lang/String;

    iput-object p4, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->$args:[Ljava/lang/String;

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

    new-instance p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->$callback:Lkotlin/jvm/functions/Function1;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->$selection:Ljava/lang/String;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->$args:[Ljava/lang/String;

    move-object v0, p1

    move-object v5, p2

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;-><init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lkotlin/jvm/functions/Function1;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 8

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 414
    iget v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->label:I

    const/4 v2, 0x1

    if-eqz v1, :cond_1

    if-ne v1, v2, :cond_0

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->L$4:Ljava/lang/Object;

    check-cast v1, Ljava/util/List;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->L$3:Ljava/lang/Object;

    check-cast v3, Ljava/util/Iterator;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->L$2:Ljava/lang/Object;

    check-cast v4, [Ljava/lang/String;

    iget-object v5, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->L$1:Ljava/lang/Object;

    check-cast v5, Ljava/lang/String;

    iget-object v6, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->L$0:Ljava/lang/Object;

    check-cast v6, Ljava/util/List;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    move-object v7, v6

    move-object v6, v5

    move-object v5, v4

    move-object v4, v3

    move-object v3, v1

    move-object v1, v0

    move-object v0, p0

    goto :goto_1

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 416
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    check-cast p1, Ljava/util/List;

    .line 417
    new-instance v1, Ljava/util/LinkedHashSet;

    invoke-direct {v1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast v1, Ljava/util/Set;

    .line 419
    iget-object v3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-static {v3}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->access$getCalendarProviders$p(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)Ljava/util/Set;

    move-result-object v3

    check-cast v3, Ljava/util/Collection;

    invoke-interface {v1, v3}, Ljava/util/Set;->addAll(Ljava/util/Collection;)Z

    .line 421
    check-cast v1, Ljava/lang/Iterable;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->$selection:Ljava/lang/String;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->$args:[Ljava/lang/String;

    .line 463
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    move-object v5, v3

    move-object v3, v1

    move-object v1, p1

    move-object p1, p0

    :cond_2
    :goto_0
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v6

    if-eqz v6, :cond_4

    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    .line 422
    invoke-interface {v6}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;->hasAccess()Z

    move-result v7

    if-eqz v7, :cond_2

    .line 423
    iput-object v1, p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->L$0:Ljava/lang/Object;

    iput-object v5, p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->L$1:Ljava/lang/Object;

    iput-object v4, p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->L$2:Ljava/lang/Object;

    iput-object v3, p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->L$3:Ljava/lang/Object;

    iput-object v1, p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->L$4:Ljava/lang/Object;

    iput v2, p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->label:I

    invoke-interface {v6, v5, v4, p1}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;->queryCalendars(Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v6

    if-ne v6, v0, :cond_3

    return-object v0

    :cond_3
    move-object v7, v1

    move-object v1, v0

    move-object v0, p1

    move-object p1, v6

    move-object v6, v5

    move-object v5, v4

    move-object v4, v3

    move-object v3, v7

    :goto_1
    check-cast p1, Ljava/util/Collection;

    invoke-interface {v3, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    move-object p1, v0

    move-object v0, v1

    move-object v3, v4

    move-object v4, v5

    move-object v5, v6

    move-object v1, v7

    goto :goto_0

    .line 426
    :cond_4
    iget-object p1, p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$queryCalendars$1;->$callback:Lkotlin/jvm/functions/Function1;

    invoke-interface {p1, v1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    .line 427
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
