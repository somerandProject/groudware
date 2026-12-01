.class public abstract Lcz/acrobits/event/EventAggregator;
.super Ljava/lang/Object;
.source "EventAggregator.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/event/EventAggregator$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<EventType:",
        "Ljava/lang/Object;",
        "AggregateType:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000P\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\t\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u000b\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u001e\n\u0002\u0008\u000e\u0008&\u0018\u0000 ,*\u0008\u0008\u0000\u0010\u0001*\u00020\u0002*\u0008\u0008\u0001\u0010\u0003*\u00020\u00022\u00020\u0002:\u0001,B\u000f\u0012\u0008\u0008\u0002\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J\u001b\u0010\u001d\u001a\u00028\u00012\u000c\u0010\u001e\u001a\u0008\u0012\u0004\u0012\u00028\u00000\u001fH$\u00a2\u0006\u0002\u0010 J\u0008\u0010!\u001a\u00020\u001cH\u0004J\u0015\u0010\"\u001a\u00020\u000c2\u0006\u0010#\u001a\u00028\u0000H\u0004\u00a2\u0006\u0002\u0010$J\u0013\u0010%\u001a\u00020\u001c2\u0006\u0010#\u001a\u00028\u0000\u00a2\u0006\u0002\u0010&J+\u0010\'\u001a\u00020\u001c2!\u0010(\u001a\u001d\u0012\u0013\u0012\u00118\u0001\u00a2\u0006\u000c\u0008\u0019\u0012\u0008\u0008\u001a\u0012\u0004\u0008\u0008(\u001b\u0012\u0004\u0012\u00020\u001c0\u0018H\u0007J\u0008\u0010)\u001a\u00020\u001cH\u0014J\u0011\u0010*\u001a\u00020\u001cH\u0084@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010+R\u0017\u0010\u0007\u001a\u0008\u0012\u0004\u0012\u00028\u00010\u00088F\u00a2\u0006\u0006\u001a\u0004\u0008\t\u0010\nR\u0012\u0010\u000b\u001a\u00020\u000cX\u00a4\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u000b\u0010\rR\u001a\u0010\u000e\u001a\u00020\u000cX\u0084\u000e\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u000e\u0010\r\"\u0004\u0008\u000f\u0010\u0010R\u0014\u0010\u0011\u001a\u0008\u0012\u0004\u0012\u00028\u00010\u0012X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0004\u001a\u00020\u0005X\u0084\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0013\u0010\u0014R\u0014\u0010\u0015\u001a\u0008\u0012\u0004\u0012\u00028\u00000\u0016X\u0082\u0004\u00a2\u0006\u0002\n\u0000R)\u0010\u0017\u001a\u001d\u0012\u0013\u0012\u00118\u0001\u00a2\u0006\u000c\u0008\u0019\u0012\u0008\u0008\u001a\u0012\u0004\u0008\u0008(\u001b\u0012\u0004\u0012\u00020\u001c0\u0018X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\u0008\u0019\u00a8\u0006-"
    }
    d2 = {
        "Lcz/acrobits/event/EventAggregator;",
        "EventType",
        "",
        "AggregateType",
        "mDelayMs",
        "",
        "(J)V",
        "aggregates",
        "Landroidx/lifecycle/LiveData;",
        "getAggregates",
        "()Landroidx/lifecycle/LiveData;",
        "isReady",
        "",
        "()Z",
        "isWaiting",
        "setWaiting",
        "(Z)V",
        "mAggregates",
        "Landroidx/lifecycle/MutableLiveData;",
        "getMDelayMs",
        "()J",
        "mPreparedEventList",
        "Ljava/util/Queue;",
        "setValue",
        "Lkotlin/Function1;",
        "Lkotlin/ParameterName;",
        "name",
        "value",
        "",
        "aggregate",
        "eventList",
        "",
        "(Ljava/util/Collection;)Ljava/lang/Object;",
        "aggregateAndDispatch",
        "bufferEvent",
        "event",
        "(Ljava/lang/Object;)Z",
        "onNewEvent",
        "(Ljava/lang/Object;)V",
        "setValueSetter",
        "setter",
        "tryAggregateAndDispatch",
        "waitForReady",
        "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "Companion",
        "GUI_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final Companion:Lcz/acrobits/event/EventAggregator$Companion;

.field public static final DEFAULT_DELAY_MS:J = 0xc8L


# instance fields
.field private isWaiting:Z

.field private final mAggregates:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "TAggregateType;>;"
        }
    .end annotation
.end field

.field private final mDelayMs:J

.field private final mPreparedEventList:Ljava/util/Queue;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Queue<",
            "TEventType;>;"
        }
    .end annotation
.end field

.field private setValue:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "-TAggregateType;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/event/EventAggregator$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/event/EventAggregator$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/event/EventAggregator;->Companion:Lcz/acrobits/event/EventAggregator$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 4

    const-wide/16 v0, 0x0

    const/4 v2, 0x1

    const/4 v3, 0x0

    invoke-direct {p0, v0, v1, v2, v3}, Lcz/acrobits/event/EventAggregator;-><init>(JILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(J)V
    .locals 0

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-wide p1, p0, Lcz/acrobits/event/EventAggregator;->mDelayMs:J

    .line 23
    new-instance p1, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {p1}, Landroidx/lifecycle/MutableLiveData;-><init>()V

    iput-object p1, p0, Lcz/acrobits/event/EventAggregator;->mAggregates:Landroidx/lifecycle/MutableLiveData;

    .line 24
    new-instance p1, Ljava/util/LinkedList;

    invoke-direct {p1}, Ljava/util/LinkedList;-><init>()V

    check-cast p1, Ljava/util/Queue;

    iput-object p1, p0, Lcz/acrobits/event/EventAggregator;->mPreparedEventList:Ljava/util/Queue;

    .line 26
    new-instance p1, Lcz/acrobits/event/EventAggregator$setValue$1;

    invoke-direct {p1, p0}, Lcz/acrobits/event/EventAggregator$setValue$1;-><init>(Lcz/acrobits/event/EventAggregator;)V

    check-cast p1, Lkotlin/jvm/functions/Function1;

    iput-object p1, p0, Lcz/acrobits/event/EventAggregator;->setValue:Lkotlin/jvm/functions/Function1;

    return-void
.end method

.method public synthetic constructor <init>(JILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p3, p3, 0x1

    if-eqz p3, :cond_0

    const-wide/16 p1, 0xc8

    .line 16
    :cond_0
    invoke-direct {p0, p1, p2}, Lcz/acrobits/event/EventAggregator;-><init>(J)V

    return-void
.end method

.method public static final synthetic access$getMAggregates$p(Lcz/acrobits/event/EventAggregator;)Landroidx/lifecycle/MutableLiveData;
    .locals 0

    .line 16
    iget-object p0, p0, Lcz/acrobits/event/EventAggregator;->mAggregates:Landroidx/lifecycle/MutableLiveData;

    return-object p0
.end method


# virtual methods
.method protected abstract aggregate(Ljava/util/Collection;)Ljava/lang/Object;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "+TEventType;>;)TAggregateType;"
        }
    .end annotation
.end method

.method protected final aggregateAndDispatch()V
    .locals 2

    .line 66
    iget-object v0, p0, Lcz/acrobits/event/EventAggregator;->mPreparedEventList:Ljava/util/Queue;

    invoke-interface {v0}, Ljava/util/Queue;->size()I

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 67
    :cond_0
    iget-object v0, p0, Lcz/acrobits/event/EventAggregator;->mPreparedEventList:Ljava/util/Queue;

    check-cast v0, Ljava/util/Collection;

    invoke-virtual {p0, v0}, Lcz/acrobits/event/EventAggregator;->aggregate(Ljava/util/Collection;)Ljava/lang/Object;

    move-result-object v0

    .line 68
    iget-object v1, p0, Lcz/acrobits/event/EventAggregator;->mPreparedEventList:Ljava/util/Queue;

    invoke-interface {v1}, Ljava/util/Queue;->clear()V

    .line 69
    iget-object v1, p0, Lcz/acrobits/event/EventAggregator;->setValue:Lkotlin/jvm/functions/Function1;

    invoke-interface {v1, v0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method protected final bufferEvent(Ljava/lang/Object;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TEventType;)Z"
        }
    .end annotation

    const-string v0, "event"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 49
    iget-object v0, p0, Lcz/acrobits/event/EventAggregator;->mPreparedEventList:Ljava/util/Queue;

    invoke-interface {v0, p1}, Ljava/util/Queue;->add(Ljava/lang/Object;)Z

    move-result p1

    return p1
.end method

.method public final getAggregates()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "TAggregateType;>;"
        }
    .end annotation

    .line 37
    iget-object v0, p0, Lcz/acrobits/event/EventAggregator;->mAggregates:Landroidx/lifecycle/MutableLiveData;

    check-cast v0, Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method protected final getMDelayMs()J
    .locals 2

    .line 16
    iget-wide v0, p0, Lcz/acrobits/event/EventAggregator;->mDelayMs:J

    return-wide v0
.end method

.method protected abstract isReady()Z
.end method

.method protected final isWaiting()Z
    .locals 1

    .line 25
    iget-boolean v0, p0, Lcz/acrobits/event/EventAggregator;->isWaiting:Z

    return v0
.end method

.method public final onNewEvent(Ljava/lang/Object;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TEventType;)V"
        }
    .end annotation

    const-string v0, "event"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 44
    invoke-virtual {p0, p1}, Lcz/acrobits/event/EventAggregator;->bufferEvent(Ljava/lang/Object;)Z

    .line 45
    iget-boolean p1, p0, Lcz/acrobits/event/EventAggregator;->isWaiting:Z

    if-nez p1, :cond_0

    .line 46
    invoke-virtual {p0}, Lcz/acrobits/event/EventAggregator;->tryAggregateAndDispatch()V

    :cond_0
    return-void
.end method

.method public final setValueSetter(Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-TAggregateType;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "setter"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 31
    iput-object p1, p0, Lcz/acrobits/event/EventAggregator;->setValue:Lkotlin/jvm/functions/Function1;

    return-void
.end method

.method protected final setWaiting(Z)V
    .locals 0

    .line 25
    iput-boolean p1, p0, Lcz/acrobits/event/EventAggregator;->isWaiting:Z

    return-void
.end method

.method protected tryAggregateAndDispatch()V
    .locals 7

    .line 53
    invoke-virtual {p0}, Lcz/acrobits/event/EventAggregator;->isReady()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 54
    invoke-virtual {p0}, Lcz/acrobits/event/EventAggregator;->aggregateAndDispatch()V

    goto :goto_0

    .line 56
    :cond_0
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getMain()Lkotlinx/coroutines/MainCoroutineDispatcher;

    move-result-object v0

    check-cast v0, Lkotlin/coroutines/CoroutineContext;

    invoke-static {v0}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object v1

    const/4 v2, 0x0

    const/4 v3, 0x0

    new-instance v0, Lcz/acrobits/event/EventAggregator$tryAggregateAndDispatch$1;

    const/4 v4, 0x0

    invoke-direct {v0, p0, v4}, Lcz/acrobits/event/EventAggregator$tryAggregateAndDispatch$1;-><init>(Lcz/acrobits/event/EventAggregator;Lkotlin/coroutines/Continuation;)V

    move-object v4, v0

    check-cast v4, Lkotlin/jvm/functions/Function2;

    const/4 v5, 0x3

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    :goto_0
    return-void
.end method

.method protected final waitForReady(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lkotlin/Unit;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    instance-of v0, p1, Lcz/acrobits/event/EventAggregator$waitForReady$1;

    if-eqz v0, :cond_0

    move-object v0, p1

    check-cast v0, Lcz/acrobits/event/EventAggregator$waitForReady$1;

    iget v1, v0, Lcz/acrobits/event/EventAggregator$waitForReady$1;->label:I

    const/high16 v2, -0x80000000

    and-int/2addr v1, v2

    if-eqz v1, :cond_0

    iget p1, v0, Lcz/acrobits/event/EventAggregator$waitForReady$1;->label:I

    sub-int/2addr p1, v2

    iput p1, v0, Lcz/acrobits/event/EventAggregator$waitForReady$1;->label:I

    goto :goto_0

    :cond_0
    new-instance v0, Lcz/acrobits/event/EventAggregator$waitForReady$1;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/event/EventAggregator$waitForReady$1;-><init>(Lcz/acrobits/event/EventAggregator;Lkotlin/coroutines/Continuation;)V

    :goto_0
    iget-object p1, v0, Lcz/acrobits/event/EventAggregator$waitForReady$1;->result:Ljava/lang/Object;

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v1

    .line 72
    iget v2, v0, Lcz/acrobits/event/EventAggregator$waitForReady$1;->label:I

    const/4 v3, 0x1

    if-eqz v2, :cond_2

    if-ne v2, v3, :cond_1

    iget-object v2, v0, Lcz/acrobits/event/EventAggregator$waitForReady$1;->L$0:Ljava/lang/Object;

    check-cast v2, Lcz/acrobits/event/EventAggregator;

    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto :goto_1

    :cond_1
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_2
    invoke-static {p1}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    move-object v2, p0

    .line 74
    :cond_3
    :goto_1
    invoke-virtual {v2}, Lcz/acrobits/event/EventAggregator;->isReady()Z

    move-result p1

    if-nez p1, :cond_4

    .line 75
    iget-wide v4, v2, Lcz/acrobits/event/EventAggregator;->mDelayMs:J

    iput-object v2, v0, Lcz/acrobits/event/EventAggregator$waitForReady$1;->L$0:Ljava/lang/Object;

    iput v3, v0, Lcz/acrobits/event/EventAggregator$waitForReady$1;->label:I

    invoke-static {v4, v5, v0}, Lkotlinx/coroutines/DelayKt;->delay(JLkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p1

    if-ne p1, v1, :cond_3

    return-object v1

    .line 76
    :cond_4
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
