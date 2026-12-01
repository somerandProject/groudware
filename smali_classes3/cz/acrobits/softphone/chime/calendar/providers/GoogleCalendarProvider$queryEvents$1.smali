.class final Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "GoogleCalendarProvider.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->queryEvents(Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V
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
    value = "SMAP\nGoogleCalendarProvider.kt\nKotlin\n*S Kotlin\n*F\n+ 1 GoogleCalendarProvider.kt\ncz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,321:1\n1851#2,2:322\n*S KotlinDebug\n*F\n+ 1 GoogleCalendarProvider.kt\ncz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1\n*L\n209#1:322,2\n*E\n"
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
    c = "cz.acrobits.softphone.chime.calendar.providers.GoogleCalendarProvider$queryEvents$1"
    f = "GoogleCalendarProvider.kt"
    i = {
        0x1
    }
    l = {
        0xbf,
        0xd3
    }
    m = "invokeSuspend"
    n = {
        "events"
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
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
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

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;


# direct methods
.method constructor <init>(Ljava/lang/String;Lkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;",
            "Lkotlin/Unit;",
            ">;",
            "Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;",
            "[",
            "Ljava/lang/String;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->$selection:Ljava/lang/String;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->$callback:Lkotlin/jvm/functions/Function1;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    iput-object p4, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->$args:[Ljava/lang/String;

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

    new-instance p1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->$selection:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->$callback:Lkotlin/jvm/functions/Function1;

    iget-object v3, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->$args:[Ljava/lang/String;

    move-object v0, p1

    move-object v5, p2

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;-><init>(Ljava/lang/String;Lkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 11

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 187
    iget v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->label:I

    const/4 v2, 0x2

    const/4 v3, 0x1

    if-eqz v1, :cond_2

    if-eq v1, v3, :cond_1

    if-ne v1, v2, :cond_0

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->L$3:Ljava/lang/Object;

    check-cast v1, Ljava/util/List;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->L$2:Ljava/lang/Object;

    check-cast v4, Ljava/util/Iterator;

    iget-object v5, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->L$1:Ljava/lang/Object;

    check-cast v5, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    iget-object v6, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->L$0:Ljava/lang/Object;

    check-cast v6, Ljava/util/List;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    move-object v7, v1

    move-object v1, v0

    move-object v0, p0

    goto/16 :goto_3

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_1
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto :goto_1

    :cond_2
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 189
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->$selection:Ljava/lang/String;

    const/4 v1, 0x0

    if-eqz p1, :cond_3

    sget-object p1, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events;->Companion:Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events$Companion;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->$selection:Ljava/lang/String;

    invoke-virtual {p1, v4}, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events$Companion;->convertSelectionToNative(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_3
    move-object p1, v1

    .line 191
    :goto_0
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getDefault()Lkotlinx/coroutines/CoroutineDispatcher;

    move-result-object v4

    check-cast v4, Lkotlin/coroutines/CoroutineContext;

    new-instance v5, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1$events$1;

    iget-object v6, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    iget-object v7, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->$args:[Ljava/lang/String;

    invoke-direct {v5, v6, p1, v7, v1}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1$events$1;-><init>(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    check-cast v5, Lkotlin/jvm/functions/Function2;

    move-object p1, p0

    check-cast p1, Lkotlin/coroutines/Continuation;

    iput v3, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->label:I

    invoke-static {v4, v5, p1}, Lkotlinx/coroutines/BuildersKt;->withContext(Lkotlin/coroutines/CoroutineContext;Lkotlin/jvm/functions/Function2;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v0, :cond_4

    return-object v0

    .line 187
    :cond_4
    :goto_1
    check-cast p1, Ljava/util/List;

    .line 209
    move-object v1, p1

    check-cast v1, Ljava/lang/Iterable;

    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    .line 322
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    move-object v6, p1

    move-object v5, v4

    move-object p1, p0

    move-object v4, v1

    :goto_2
    invoke-interface {v4}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_6

    invoke-interface {v4}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    .line 210
    new-instance v7, Ljava/util/ArrayList;

    invoke-direct {v7}, Ljava/util/ArrayList;-><init>()V

    check-cast v7, Ljava/util/List;

    invoke-virtual {v1, v7}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->setAttendees(Ljava/util/List;)V

    .line 211
    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getAttendees()Ljava/util/List;

    move-result-object v7

    invoke-static {v7}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    new-array v8, v3, [Ljava/lang/String;

    const/4 v9, 0x0

    invoke-virtual {v1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getId()Ljava/lang/String;

    move-result-object v1

    aput-object v1, v8, v9

    iput-object v6, p1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->L$0:Ljava/lang/Object;

    iput-object v5, p1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->L$1:Ljava/lang/Object;

    iput-object v4, p1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->L$2:Ljava/lang/Object;

    iput-object v7, p1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->L$3:Ljava/lang/Object;

    iput v2, p1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->label:I

    const-string v1, "event_id = ?"

    invoke-static {v5, v1, v8, p1}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->access$queryAttendees(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v1

    if-ne v1, v0, :cond_5

    return-object v0

    :cond_5
    move-object v10, v0

    move-object v0, p1

    move-object p1, v1

    move-object v1, v10

    :goto_3
    check-cast p1, Ljava/util/Collection;

    invoke-interface {v7, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    move-object p1, v0

    move-object v0, v1

    goto :goto_2

    .line 214
    :cond_6
    iget-object p1, p1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryEvents$1;->$callback:Lkotlin/jvm/functions/Function1;

    invoke-interface {p1, v6}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    .line 215
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
