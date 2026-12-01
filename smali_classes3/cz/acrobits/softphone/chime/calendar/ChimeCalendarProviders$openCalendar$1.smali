.class final Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;
.super Lkotlin/coroutines/jvm/internal/SuspendLambda;
.source "ChimeCalendarProviders.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function2;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->openCalendar(Ljava/lang/String;Ljava/util/Date;)V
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
    c = "cz.acrobits.softphone.chime.calendar.ChimeCalendarProviders$openCalendar$1"
    f = "ChimeCalendarProviders.kt"
    i = {}
    l = {
        0x15c
    }
    m = "invokeSuspend"
    n = {}
    s = {}
.end annotation


# instance fields
.field final synthetic $account:Ljava/lang/String;

.field final synthetic $date:Ljava/util/Date;

.field label:I

.field final synthetic this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Ljava/lang/String;Ljava/util/Date;Lkotlin/coroutines/Continuation;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;",
            "Ljava/lang/String;",
            "Ljava/util/Date;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;",
            ">;)V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->$account:Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->$date:Ljava/util/Date;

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

    new-instance p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->$account:Ljava/lang/String;

    iget-object v2, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->$date:Ljava/util/Date;

    invoke-direct {p1, v0, v1, v2, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;-><init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Ljava/lang/String;Ljava/util/Date;Lkotlin/coroutines/Continuation;)V

    check-cast p1, Lkotlin/coroutines/Continuation;

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lkotlinx/coroutines/CoroutineScope;

    check-cast p2, Lkotlin/coroutines/Continuation;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->invoke(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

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

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->create(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Lkotlin/coroutines/Continuation;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;

    sget-object p2, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public final invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 4

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v0

    .line 346
    iget v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->label:I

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

    .line 348
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->$account:Ljava/lang/String;

    move-object v3, p0

    check-cast v3, Lkotlin/coroutines/Continuation;

    iput v2, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->label:I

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

    .line 350
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object p1

    invoke-static {v0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->access$findProvider(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    move-result-object p1

    if-eqz p1, :cond_6

    .line 351
    invoke-interface {p1}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;->hasAccess()Z

    move-result v0

    if-eqz v0, :cond_6

    .line 353
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->$date:Ljava/util/Date;

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;->getCalendarIntent(Ljava/util/Date;)Landroid/content/Intent;

    move-result-object p1

    if-nez p1, :cond_4

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    .line 354
    :cond_4
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->access$getLifecycleOwner$p(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)Landroidx/lifecycle/LifecycleOwner;

    move-result-object v0

    .line 356
    instance-of v1, v0, Landroid/app/Activity;

    if-eqz v1, :cond_5

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->access$getLifecycleOwner$p(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)Landroidx/lifecycle/LifecycleOwner;

    move-result-object v0

    check-cast v0, Landroid/app/Activity;

    invoke-virtual {v0, p1}, Landroid/app/Activity;->startActivity(Landroid/content/Intent;)V

    goto :goto_1

    .line 357
    :cond_5
    instance-of v0, v0, Landroidx/fragment/app/Fragment;

    if-eqz v0, :cond_6

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openCalendar$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->access$getLifecycleOwner$p(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)Landroidx/lifecycle/LifecycleOwner;

    move-result-object v0

    check-cast v0, Landroidx/fragment/app/Fragment;

    invoke-virtual {v0}, Landroidx/fragment/app/Fragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroidx/fragment/app/FragmentActivity;->startActivity(Landroid/content/Intent;)V

    .line 360
    :cond_6
    :goto_1
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
