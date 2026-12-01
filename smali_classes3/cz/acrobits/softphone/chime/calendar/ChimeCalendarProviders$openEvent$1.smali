.class final Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "ChimeCalendarProviders.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->openEvent(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V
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
    c = "cz.acrobits.softphone.chime.calendar.ChimeCalendarProviders$openEvent$1"
    f = "ChimeCalendarProviders.kt"
    i = {}
    l = {
        0x141
    }
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->$event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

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

    new-instance p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->$event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    invoke-direct {p1, v0, v1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;-><init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 6

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 319
    iget v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->label:I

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

    .line 321
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->$event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getOwnerAccount()Ljava/lang/String;

    move-result-object v1

    move-object v3, p0

    check-cast v3, Lkotlin/coroutines/Continuation;

    iput v2, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->label:I

    invoke-virtual {p1, v1, v3}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->findCalendar(Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v0, :cond_2

    return-object v0

    :cond_2
    :goto_0
    check-cast p1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    if-nez p1, :cond_3

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    .line 323
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object p1

    invoke-static {v0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->access$findProvider(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    move-result-object p1

    if-eqz p1, :cond_4

    .line 324
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;->hasAccess()Z

    move-result v0

    if-eqz v0, :cond_4

    .line 326
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->$event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getOwnerAccount()Ljava/lang/String;

    move-result-object v1

    new-array v2, v2, [Ljava/lang/String;

    const/4 v3, 0x0

    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->$event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getId()Ljava/lang/String;

    move-result-object v4

    aput-object v4, v2, v3

    new-instance v3, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1$1;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->$event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    iget-object v5, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-direct {v3, p1, v4, v5}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1$1;-><init>(Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)V

    check-cast v3, Lkotlin/jvm/functions/Function1;

    const-string p1, "id = ?"

    invoke-static {v0, v1, p1, v2, v3}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->access$queryEvents(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V

    .line 339
    :cond_4
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
