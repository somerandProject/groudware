.class final Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "ExternalCalendarProvider.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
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
        "+",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
        ">;>;",
        "Ljava/lang/Object;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nExternalCalendarProvider.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ExternalCalendarProvider.kt\ncz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1\n+ 2 Mutex.kt\nkotlinx/coroutines/sync/MutexKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,239:1\n107#2,8:240\n116#2:250\n115#2:251\n1851#3,2:248\n*S KotlinDebug\n*F\n+ 1 ExternalCalendarProvider.kt\ncz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1\n*L\n118#1:240,8\n118#1:250\n118#1:251\n120#1:248,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u0008\u0012\u0004\u0012\u00020\u00020\u0001*\u00020\u0003H\u008a@"
    }
    d2 = {
        "<anonymous>",
        "",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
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
    c = "cz.acrobits.softphone.chime.calendar.providers.ExternalCalendarProvider$queryCalendars$1$calendars$1"
    f = "ExternalCalendarProvider.kt"
    i = {
        0x0
    }
    l = {
        0xf5
    }
    m = "invokeSuspend"
    n = {
        "$this$withLock_u24default$iv"
    }
    s = {
        "L$0"
    }
.end annotation


# instance fields
.field final synthetic $args:[Ljava/lang/String;

.field final synthetic $selection:Ljava/lang/String;

.field L$0:Ljava/lang/Object;

.field L$1:Ljava/lang/Object;

.field L$2:Ljava/lang/Object;

.field L$3:Ljava/lang/Object;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;",
            "Ljava/lang/String;",
            "[",
            "Ljava/lang/String;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->$selection:Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->$args:[Ljava/lang/String;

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

    new-instance p1, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->$selection:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->$args:[Ljava/lang/String;

    invoke-direct {p1, v0, v1, v2, p2}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;-><init>(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 7

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 117
    iget v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->label:I

    const/4 v2, 0x0

    const/4 v3, 0x1

    if-eqz v1, :cond_1

    if-ne v1, v3, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->L$3:Ljava/lang/Object;

    check-cast v0, [Ljava/lang/String;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->L$2:Ljava/lang/Object;

    check-cast v1, Ljava/lang/String;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->L$1:Ljava/lang/Object;

    check-cast v3, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->L$0:Ljava/lang/Object;

    check-cast v4, Lkotlinx/coroutines/sync/Mutex;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto :goto_0

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 118
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->access$getMutex$p(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;)Lkotlinx/coroutines/sync/Mutex;

    move-result-object v4

    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->$selection:Ljava/lang/String;

    iget-object v5, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->$args:[Ljava/lang/String;

    .line 245
    move-object v6, p0

    check-cast v6, Lkotlin/coroutines/Continuation;

    iput-object v4, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->L$0:Ljava/lang/Object;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->L$1:Ljava/lang/Object;

    iput-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->L$2:Ljava/lang/Object;

    iput-object v5, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->L$3:Ljava/lang/Object;

    iput v3, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$queryCalendars$1$calendars$1;->label:I

    invoke-interface {v4, v2, v6}, Lkotlinx/coroutines/sync/Mutex;->lock(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v3

    if-ne v3, v0, :cond_2

    return-object v0

    :cond_2
    move-object v3, p1

    move-object v0, v5

    .line 119
    :goto_0
    :try_start_0
    invoke-static {v3, v1, v0}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->access$parseSelection(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Ljava/lang/String;[Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-static {v3, p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->access$queryCalendarsNative(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Ljava/lang/String;)[Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    move-result-object p1

    invoke-static {p1}, Lkotlin/collections/ArraysKt;->asList([Ljava/lang/Object;)Ljava/util/List;

    move-result-object p1

    .line 120
    move-object v0, p1

    check-cast v0, Ljava/lang/Iterable;

    .line 248
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_3

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    .line 120
    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object v5

    invoke-virtual {v1, v5}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->setCalendarType(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_1

    .line 250
    :cond_3
    invoke-interface {v4, v2}, Lkotlinx/coroutines/sync/Mutex;->unlock(Ljava/lang/Object;)V

    return-object p1

    :catchall_0
    move-exception p1

    invoke-interface {v4, v2}, Lkotlinx/coroutines/sync/Mutex;->unlock(Ljava/lang/Object;)V

    throw p1
.end method
