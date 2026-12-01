.class public final Lcz/acrobits/commons/tasks/ConsumerList;
.super Ljava/util/concurrent/atomic/AtomicReference;
.source "ConsumerList.java"

# interfaces
.implements Lj$/util/function/Consumer;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/commons/tasks/ConsumerList$ConsumerExecutorPair;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/util/concurrent/atomic/AtomicReference<",
        "TT;>;",
        "Lj$/util/function/Consumer<",
        "TT;>;"
    }
.end annotation


# instance fields
.field private mConsumerList:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/commons/tasks/ConsumerList$ConsumerExecutorPair<",
            "TT;>;>;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 12
    invoke-direct {p0}, Ljava/util/concurrent/atomic/AtomicReference;-><init>()V

    .line 14
    new-instance v0, Ljava/util/LinkedList;

    invoke-direct {v0}, Ljava/util/LinkedList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/commons/tasks/ConsumerList;->mConsumerList:Ljava/util/List;

    return-void
.end method

.method private executeListener(Ljava/lang/Object;Lj$/util/function/Consumer;Ljava/util/concurrent/Executor;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;",
            "Lj$/util/function/Consumer<",
            "TT;>;",
            "Ljava/util/concurrent/Executor;",
            ")V"
        }
    .end annotation

    .line 67
    new-instance v0, Lcz/acrobits/commons/tasks/ConsumerList$$ExternalSyntheticLambda0;

    invoke-direct {v0, p2, p1}, Lcz/acrobits/commons/tasks/ConsumerList$$ExternalSyntheticLambda0;-><init>(Lj$/util/function/Consumer;Ljava/lang/Object;)V

    invoke-interface {p3, v0}, Ljava/util/concurrent/Executor;->execute(Ljava/lang/Runnable;)V

    return-void
.end method

.method static synthetic lambda$executeListener$0(Lj$/util/function/Consumer;Ljava/lang/Object;)V
    .locals 0

    .line 67
    invoke-interface {p0, p1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method public accept(Ljava/lang/Object;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation

    .line 43
    invoke-virtual {p0}, Lcz/acrobits/commons/tasks/ConsumerList;->get()Ljava/lang/Object;

    move-result-object v0

    if-nez v0, :cond_0

    .line 46
    invoke-virtual {p0, p1}, Lcz/acrobits/commons/tasks/ConsumerList;->getAndSet(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    if-nez v0, :cond_0

    .line 49
    monitor-enter p0

    .line 51
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/commons/tasks/ConsumerList;->mConsumerList:Ljava/util/List;

    const/4 v1, 0x0

    .line 52
    iput-object v1, p0, Lcz/acrobits/commons/tasks/ConsumerList;->mConsumerList:Ljava/util/List;

    .line 53
    monitor-exit p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 54
    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/commons/tasks/ConsumerList$ConsumerExecutorPair;

    .line 55
    iget-object v2, v1, Lcz/acrobits/commons/tasks/ConsumerList$ConsumerExecutorPair;->mConsumer:Lj$/util/function/Consumer;

    iget-object v1, v1, Lcz/acrobits/commons/tasks/ConsumerList$ConsumerExecutorPair;->mExecutor:Ljava/util/concurrent/Executor;

    invoke-direct {p0, p1, v2, v1}, Lcz/acrobits/commons/tasks/ConsumerList;->executeListener(Ljava/lang/Object;Lj$/util/function/Consumer;Ljava/util/concurrent/Executor;)V

    goto :goto_0

    :catchall_0
    move-exception p1

    .line 53
    :try_start_1
    monitor-exit p0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw p1

    :cond_0
    return-void
.end method

.method public add(Lj$/util/function/Consumer;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "TT;>;)V"
        }
    .end annotation

    .line 18
    sget-object v0, Lcz/acrobits/commons/tasks/ConcurrentCompat;->api:Lcz/acrobits/commons/ref/Lazy;

    invoke-virtual {v0}, Lcz/acrobits/commons/ref/Lazy;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/commons/tasks/ConcurrentCompat;

    invoke-interface {v0}, Lcz/acrobits/commons/tasks/ConcurrentCompat;->commonPool()Ljava/util/concurrent/ForkJoinPool;

    move-result-object v0

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/commons/tasks/ConsumerList;->add(Lj$/util/function/Consumer;Ljava/util/concurrent/Executor;)V

    return-void
.end method

.method public add(Lj$/util/function/Consumer;Ljava/util/concurrent/Executor;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "TT;>;",
            "Ljava/util/concurrent/Executor;",
            ")V"
        }
    .end annotation

    const-string v0, "consumer is null"

    .line 23
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "executor is null"

    .line 24
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 26
    invoke-virtual {p0}, Lcz/acrobits/commons/tasks/ConsumerList;->isExecuted()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 28
    invoke-virtual {p0}, Lcz/acrobits/commons/tasks/ConsumerList;->get()Ljava/lang/Object;

    move-result-object v0

    .line 29
    invoke-direct {p0, v0, p1, p2}, Lcz/acrobits/commons/tasks/ConsumerList;->executeListener(Ljava/lang/Object;Lj$/util/function/Consumer;Ljava/util/concurrent/Executor;)V

    goto :goto_0

    .line 32
    :cond_0
    monitor-enter p0

    .line 34
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/commons/tasks/ConsumerList;->mConsumerList:Ljava/util/List;

    new-instance v1, Lcz/acrobits/commons/tasks/ConsumerList$ConsumerExecutorPair;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/commons/tasks/ConsumerList$ConsumerExecutorPair;-><init>(Lj$/util/function/Consumer;Ljava/util/concurrent/Executor;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 35
    monitor-exit p0

    :goto_0
    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw p1
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method

.method public isExecuted()Z
    .locals 1

    .line 62
    invoke-virtual {p0}, Lcz/acrobits/commons/tasks/ConsumerList;->get()Ljava/lang/Object;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
