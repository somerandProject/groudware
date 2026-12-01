.class public final Lcz/acrobits/commons/tasks/BiConsumerList;
.super Ljava/util/concurrent/atomic/AtomicReference;
.source "BiConsumerList.java"

# interfaces
.implements Lj$/util/function/BiConsumer;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/commons/tasks/BiConsumerList$BiConsumerExecutorPair;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        "U:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/util/concurrent/atomic/AtomicReference<",
        "Landroid/util/Pair<",
        "TT;TU;>;>;",
        "Lj$/util/function/BiConsumer<",
        "TT;TU;>;"
    }
.end annotation


# instance fields
.field private mConsumerList:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/commons/tasks/BiConsumerList$BiConsumerExecutorPair<",
            "TT;TU;>;>;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 14
    invoke-direct {p0}, Ljava/util/concurrent/atomic/AtomicReference;-><init>()V

    .line 16
    new-instance v0, Ljava/util/LinkedList;

    invoke-direct {v0}, Ljava/util/LinkedList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/commons/tasks/BiConsumerList;->mConsumerList:Ljava/util/List;

    return-void
.end method

.method private executeListener(Landroid/util/Pair;Lj$/util/function/BiConsumer;Ljava/util/concurrent/Executor;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/util/Pair<",
            "TT;TU;>;",
            "Lj$/util/function/BiConsumer<",
            "TT;TU;>;",
            "Ljava/util/concurrent/Executor;",
            ")V"
        }
    .end annotation

    .line 70
    new-instance v0, Lcz/acrobits/commons/tasks/BiConsumerList$$ExternalSyntheticLambda0;

    invoke-direct {v0, p2, p1}, Lcz/acrobits/commons/tasks/BiConsumerList$$ExternalSyntheticLambda0;-><init>(Lj$/util/function/BiConsumer;Landroid/util/Pair;)V

    invoke-interface {p3, v0}, Ljava/util/concurrent/Executor;->execute(Ljava/lang/Runnable;)V

    return-void
.end method

.method static synthetic lambda$executeListener$0(Lj$/util/function/BiConsumer;Landroid/util/Pair;)V
    .locals 1

    .line 70
    iget-object v0, p1, Landroid/util/Pair;->first:Ljava/lang/Object;

    iget-object p1, p1, Landroid/util/Pair;->second:Ljava/lang/Object;

    invoke-interface {p0, v0, p1}, Lj$/util/function/BiConsumer;->accept(Ljava/lang/Object;Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method public accept(Ljava/lang/Object;Ljava/lang/Object;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;TU;)V"
        }
    .end annotation

    .line 45
    invoke-virtual {p0}, Lcz/acrobits/commons/tasks/BiConsumerList;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/util/Pair;

    if-nez v0, :cond_0

    .line 48
    invoke-static {p1, p2}, Landroid/util/Pair;->create(Ljava/lang/Object;Ljava/lang/Object;)Landroid/util/Pair;

    move-result-object p1

    .line 49
    invoke-virtual {p0, p1}, Lcz/acrobits/commons/tasks/BiConsumerList;->getAndSet(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Landroid/util/Pair;

    if-nez p2, :cond_0

    .line 52
    monitor-enter p0

    .line 54
    :try_start_0
    iget-object p2, p0, Lcz/acrobits/commons/tasks/BiConsumerList;->mConsumerList:Ljava/util/List;

    const/4 v0, 0x0

    .line 55
    iput-object v0, p0, Lcz/acrobits/commons/tasks/BiConsumerList;->mConsumerList:Ljava/util/List;

    .line 56
    monitor-exit p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 57
    invoke-interface {p2}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p2

    :goto_0
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/commons/tasks/BiConsumerList$BiConsumerExecutorPair;

    .line 58
    iget-object v1, v0, Lcz/acrobits/commons/tasks/BiConsumerList$BiConsumerExecutorPair;->mConsumer:Lj$/util/function/BiConsumer;

    iget-object v0, v0, Lcz/acrobits/commons/tasks/BiConsumerList$BiConsumerExecutorPair;->mExecutor:Ljava/util/concurrent/Executor;

    invoke-direct {p0, p1, v1, v0}, Lcz/acrobits/commons/tasks/BiConsumerList;->executeListener(Landroid/util/Pair;Lj$/util/function/BiConsumer;Ljava/util/concurrent/Executor;)V

    goto :goto_0

    :catchall_0
    move-exception p1

    .line 56
    :try_start_1
    monitor-exit p0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw p1

    :cond_0
    return-void
.end method

.method public add(Lj$/util/function/BiConsumer;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/BiConsumer<",
            "TT;TU;>;)V"
        }
    .end annotation

    .line 20
    sget-object v0, Lcz/acrobits/commons/tasks/ConcurrentCompat;->api:Lcz/acrobits/commons/ref/Lazy;

    invoke-virtual {v0}, Lcz/acrobits/commons/ref/Lazy;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/commons/tasks/ConcurrentCompat;

    invoke-interface {v0}, Lcz/acrobits/commons/tasks/ConcurrentCompat;->commonPool()Ljava/util/concurrent/ForkJoinPool;

    move-result-object v0

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/commons/tasks/BiConsumerList;->add(Lj$/util/function/BiConsumer;Ljava/util/concurrent/Executor;)V

    return-void
.end method

.method public add(Lj$/util/function/BiConsumer;Ljava/util/concurrent/Executor;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/BiConsumer<",
            "TT;TU;>;",
            "Ljava/util/concurrent/Executor;",
            ")V"
        }
    .end annotation

    const-string v0, "consumer is null"

    .line 25
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "executor is null"

    .line 26
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 28
    invoke-virtual {p0}, Lcz/acrobits/commons/tasks/BiConsumerList;->isExecuted()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 30
    invoke-virtual {p0}, Lcz/acrobits/commons/tasks/BiConsumerList;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/util/Pair;

    .line 31
    invoke-direct {p0, v0, p1, p2}, Lcz/acrobits/commons/tasks/BiConsumerList;->executeListener(Landroid/util/Pair;Lj$/util/function/BiConsumer;Ljava/util/concurrent/Executor;)V

    goto :goto_0

    .line 34
    :cond_0
    monitor-enter p0

    .line 36
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/commons/tasks/BiConsumerList;->mConsumerList:Ljava/util/List;

    new-instance v1, Lcz/acrobits/commons/tasks/BiConsumerList$BiConsumerExecutorPair;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/commons/tasks/BiConsumerList$BiConsumerExecutorPair;-><init>(Lj$/util/function/BiConsumer;Ljava/util/concurrent/Executor;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 37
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

.method public synthetic andThen(Lj$/util/function/BiConsumer;)Lj$/util/function/BiConsumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/BiConsumer$-CC;->$default$andThen(Lj$/util/function/BiConsumer;Lj$/util/function/BiConsumer;)Lj$/util/function/BiConsumer;

    move-result-object p1

    return-object p1
.end method

.method public isExecuted()Z
    .locals 1

    .line 65
    invoke-virtual {p0}, Lcz/acrobits/commons/tasks/BiConsumerList;->get()Ljava/lang/Object;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method
