.class final Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "GoogleCalendarProvider.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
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
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
        ">;>;",
        "Ljava/lang/Object;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nGoogleCalendarProvider.kt\nKotlin\n*S Kotlin\n*F\n+ 1 GoogleCalendarProvider.kt\ncz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1\n+ 2 Mutex.kt\nkotlinx/coroutines/sync/MutexKt\n*L\n1#1,321:1\n107#2,10:322\n*S KotlinDebug\n*F\n+ 1 GoogleCalendarProvider.kt\ncz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1\n*L\n232#1:322,10\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u0008\u0012\u0004\u0012\u00020\u00020\u0001*\u00020\u0003H\u008a@"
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
    c = "cz.acrobits.softphone.chime.calendar.providers.GoogleCalendarProvider$queryCalendars$1$calendars$1"
    f = "GoogleCalendarProvider.kt"
    i = {
        0x0
    }
    l = {
        0x147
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

.field final synthetic $processedSelection:Ljava/lang/String;

.field L$0:Ljava/lang/Object;

.field L$1:Ljava/lang/Object;

.field L$2:Ljava/lang/Object;

.field L$3:Ljava/lang/Object;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;",
            "Ljava/lang/String;",
            "[",
            "Ljava/lang/String;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->$processedSelection:Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->$args:[Ljava/lang/String;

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

    new-instance p1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->$processedSelection:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->$args:[Ljava/lang/String;

    invoke-direct {p1, v0, v1, v2, p2}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;-><init>(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 12

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 231
    iget v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->label:I

    const/4 v2, 0x0

    const/4 v3, 0x1

    if-eqz v1, :cond_1

    if-ne v1, v3, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->L$3:Ljava/lang/Object;

    check-cast v0, [Ljava/lang/String;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->L$2:Ljava/lang/Object;

    check-cast v1, Ljava/lang/String;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->L$1:Ljava/lang/Object;

    check-cast v3, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->L$0:Ljava/lang/Object;

    check-cast v4, Lkotlinx/coroutines/sync/Mutex;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    move-object v10, v0

    move-object v9, v1

    move-object v6, v3

    goto :goto_0

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 232
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->access$getMutex$p(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;)Lkotlinx/coroutines/sync/Mutex;

    move-result-object v4

    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->$processedSelection:Ljava/lang/String;

    iget-object v5, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->$args:[Ljava/lang/String;

    .line 327
    move-object v6, p0

    check-cast v6, Lkotlin/coroutines/Continuation;

    iput-object v4, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->L$0:Ljava/lang/Object;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->L$1:Ljava/lang/Object;

    iput-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->L$2:Ljava/lang/Object;

    iput-object v5, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->L$3:Ljava/lang/Object;

    iput v3, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->label:I

    invoke-interface {v4, v2, v6}, Lkotlinx/coroutines/sync/Mutex;->lock(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v3

    if-ne v3, v0, :cond_2

    return-object v0

    :cond_2
    move-object v6, p1

    move-object v9, v1

    move-object v10, v5

    .line 233
    :goto_0
    :try_start_0
    sget-object v7, Landroid/provider/CalendarContract$Calendars;->CONTENT_URI:Landroid/net/Uri;

    const-string p1, "CONTENT_URI"

    invoke-static {v7, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->access$getCALENDAR_PROJECTION$cp()[Ljava/lang/String;

    move-result-object v8

    new-instance p1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1$1$1;

    invoke-direct {p1, v6}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1$1$1;-><init>(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;)V

    move-object v11, p1

    check-cast v11, Lkotlin/jvm/functions/Function1;

    invoke-static/range {v6 .. v11}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->access$query(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)Ljava/util/List;

    move-result-object p1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 331
    invoke-interface {v4, v2}, Lkotlinx/coroutines/sync/Mutex;->unlock(Ljava/lang/Object;)V

    return-object p1

    :catchall_0
    move-exception p1

    invoke-interface {v4, v2}, Lkotlinx/coroutines/sync/Mutex;->unlock(Ljava/lang/Object;)V

    throw p1
.end method
