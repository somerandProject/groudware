.class final Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "GoogleCalendarProvider.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->queryAttendees(Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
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
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarAttendee;",
        ">;>;",
        "Ljava/lang/Object;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0018\u0002\u0010\u0000\u001a\u0008\u0012\u0004\u0012\u00020\u00020\u0001*\u00020\u0003H\u008a@"
    }
    d2 = {
        "<anonymous>",
        "",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarAttendee;",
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
    c = "cz.acrobits.softphone.chime.calendar.providers.GoogleCalendarProvider$queryAttendees$2"
    f = "GoogleCalendarProvider.kt"
    i = {}
    l = {}
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $args:[Ljava/lang/String;

.field final synthetic $selection:Ljava/lang/String;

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
            "Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;->$selection:Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;->$args:[Ljava/lang/String;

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

    new-instance p1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;->$selection:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;->$args:[Ljava/lang/String;

    invoke-direct {p1, v0, v1, v2, p2}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;-><init>(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Ljava/lang/String;[Ljava/lang/String;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarAttendee;",
            ">;>;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 7

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    .line 255
    iget v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;->label:I

    if-nez v0, :cond_0

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    sget-object v2, Landroid/provider/CalendarContract$Attendees;->CONTENT_URI:Landroid/net/Uri;

    const-string p1, "CONTENT_URI"

    invoke-static {v2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->access$getATTENDEE_PROJECTION$cp()[Ljava/lang/String;

    move-result-object v3

    iget-object v4, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;->$selection:Ljava/lang/String;

    iget-object v5, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2;->$args:[Ljava/lang/String;

    sget-object p1, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2$1;->INSTANCE:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryAttendees$2$1;

    move-object v6, p1

    check-cast v6, Lkotlin/jvm/functions/Function1;

    invoke-static/range {v1 .. v6}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->access$query(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Landroid/net/Uri;[Ljava/lang/String;Ljava/lang/String;[Ljava/lang/String;Lkotlin/jvm/functions/Function1;)Ljava/util/List;

    move-result-object p1

    return-object p1

    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
