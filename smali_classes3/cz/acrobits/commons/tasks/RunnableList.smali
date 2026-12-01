.class public Lcz/acrobits/commons/tasks/RunnableList;
.super Ljava/util/concurrent/atomic/AtomicBoolean;
.source "RunnableList.java"

# interfaces
.implements Ljava/lang/Runnable;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/commons/tasks/RunnableList$RunnableExecutorPair;
    }
.end annotation


# instance fields
.field private mRunnableList:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/commons/tasks/RunnableList$RunnableExecutorPair;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 11
    invoke-direct {p0}, Ljava/util/concurrent/atomic/AtomicBoolean;-><init>()V

    .line 13
    new-instance v0, Ljava/util/LinkedList;

    invoke-direct {v0}, Ljava/util/LinkedList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/commons/tasks/RunnableList;->mRunnableList:Ljava/util/List;

    return-void
.end method

.method private executeListener(Ljava/lang/Runnable;Ljava/util/concurrent/Executor;)V
    .locals 0

    .line 58
    invoke-interface {p2, p1}, Ljava/util/concurrent/Executor;->execute(Ljava/lang/Runnable;)V

    return-void
.end method


# virtual methods
.method public add(Ljava/lang/Runnable;)V
    .locals 1

    .line 17
    sget-object v0, Lcz/acrobits/commons/tasks/ConcurrentCompat;->api:Lcz/acrobits/commons/ref/Lazy;

    invoke-virtual {v0}, Lcz/acrobits/commons/ref/Lazy;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/commons/tasks/ConcurrentCompat;

    invoke-interface {v0}, Lcz/acrobits/commons/tasks/ConcurrentCompat;->commonPool()Ljava/util/concurrent/ForkJoinPool;

    move-result-object v0

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/commons/tasks/RunnableList;->add(Ljava/lang/Runnable;Ljava/util/concurrent/Executor;)V

    return-void
.end method

.method public add(Ljava/lang/Runnable;Ljava/util/concurrent/Executor;)V
    .locals 2

    const-string v0, "runnable is null"

    .line 22
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "executor is null"

    .line 23
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 25
    invoke-virtual {p0}, Lcz/acrobits/commons/tasks/RunnableList;->isExecuted()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 26
    invoke-direct {p0, p1, p2}, Lcz/acrobits/commons/tasks/RunnableList;->executeListener(Ljava/lang/Runnable;Ljava/util/concurrent/Executor;)V

    goto :goto_0

    .line 28
    :cond_0
    monitor-enter p0

    .line 30
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/commons/tasks/RunnableList;->mRunnableList:Ljava/util/List;

    new-instance v1, Lcz/acrobits/commons/tasks/RunnableList$RunnableExecutorPair;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/commons/tasks/RunnableList$RunnableExecutorPair;-><init>(Ljava/lang/Runnable;Ljava/util/concurrent/Executor;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 31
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

.method public isExecuted()Z
    .locals 1

    .line 53
    invoke-virtual {p0}, Lcz/acrobits/commons/tasks/RunnableList;->get()Z

    move-result v0

    return v0
.end method

.method public run()V
    .locals 3

    const/4 v0, 0x0

    const/4 v1, 0x1

    .line 39
    invoke-virtual {p0, v0, v1}, Lcz/acrobits/commons/tasks/RunnableList;->compareAndSet(ZZ)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 41
    monitor-enter p0

    .line 43
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/commons/tasks/RunnableList;->mRunnableList:Ljava/util/List;

    const/4 v1, 0x0

    .line 44
    iput-object v1, p0, Lcz/acrobits/commons/tasks/RunnableList;->mRunnableList:Ljava/util/List;

    .line 45
    monitor-exit p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 46
    invoke-interface {v0}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/commons/tasks/RunnableList$RunnableExecutorPair;

    .line 47
    iget-object v2, v1, Lcz/acrobits/commons/tasks/RunnableList$RunnableExecutorPair;->runnable:Ljava/lang/Runnable;

    iget-object v1, v1, Lcz/acrobits/commons/tasks/RunnableList$RunnableExecutorPair;->executor:Ljava/util/concurrent/Executor;

    invoke-direct {p0, v2, v1}, Lcz/acrobits/commons/tasks/RunnableList;->executeListener(Ljava/lang/Runnable;Ljava/util/concurrent/Executor;)V

    goto :goto_0

    :catchall_0
    move-exception v0

    .line 45
    :try_start_1
    monitor-exit p0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw v0

    :cond_0
    return-void
.end method
