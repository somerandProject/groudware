.class final Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "ChimeCalendarProviders.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->scheduleEvent(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;Lkotlin/jvm/functions/Function1;)V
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
    c = "cz.acrobits.softphone.chime.calendar.ChimeCalendarProviders$scheduleEvent$1"
    f = "ChimeCalendarProviders.kt"
    i = {}
    l = {
        0x128
    }
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $callback:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic $event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            "Lkotlin/Unit;",
            ">;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->$event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->$callback:Lkotlin/jvm/functions/Function1;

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

    new-instance p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->$event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->$callback:Lkotlin/jvm/functions/Function1;

    invoke-direct {p1, v0, v1, v2, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;-><init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;Lkotlin/jvm/functions/Function1;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 5

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 291
    iget v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->label:I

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

    .line 293
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->access$getScheduleEventLauncher$p(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    if-nez p1, :cond_2

    .line 294
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    .line 296
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->$event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getOwnerAccount()Ljava/lang/String;

    move-result-object v1

    move-object v3, p0

    check-cast v3, Lkotlin/coroutines/Continuation;

    iput v2, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->label:I

    invoke-virtual {p1, v1, v3}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->findCalendar(Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v0, :cond_3

    return-object v0

    :cond_3
    :goto_0
    check-cast p1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    if-nez p1, :cond_4

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    .line 298
    :cond_4
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object v1

    invoke-static {v0, v1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->access$findProvider(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    move-result-object v0

    if-eqz v0, :cond_8

    .line 299
    invoke-interface {v0}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;->hasAccess()Z

    move-result v1

    if-nez v1, :cond_5

    goto :goto_2

    .line 302
    :cond_5
    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    new-instance v3, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->$event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    invoke-direct {v3, v1, p1, v4}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;-><init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V

    invoke-static {v1, v3}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->access$launchScheduleEventUI(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;)Z

    move-result p1

    if-ne p1, v2, :cond_6

    .line 306
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->$event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    invoke-interface {v0, p1}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;->onScheduleEvent(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V

    .line 307
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->access$getScheduleEventObserver$p(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;

    move-result-object p1

    new-instance v1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1$1;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->$callback:Lkotlin/jvm/functions/Function1;

    invoke-direct {v1, v0, v2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1$1;-><init>(Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;Lkotlin/jvm/functions/Function1;)V

    check-cast v1, Lkotlin/jvm/functions/Function0;

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;->observe(Lkotlin/jvm/functions/Function0;)V

    goto :goto_1

    :cond_6
    if-nez p1, :cond_7

    .line 310
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$scheduleEvent$1;->$callback:Lkotlin/jvm/functions/Function1;

    const/4 v0, 0x0

    invoke-interface {p1, v0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    .line 312
    :cond_7
    :goto_1
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    .line 300
    :cond_8
    :goto_2
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
