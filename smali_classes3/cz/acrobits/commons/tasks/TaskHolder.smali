.class public Lcz/acrobits/commons/tasks/TaskHolder;
.super Ljava/lang/Object;
.source "TaskHolder.java"

# interfaces
.implements Lcz/acrobits/commons/Disposable;


# instance fields
.field private final mRunnableMap:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/util/UUID;",
            "Lcz/acrobits/commons/Disposable;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 21
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/commons/tasks/TaskHolder;->mRunnableMap:Ljava/util/Map;

    return-void
.end method

.method private declared-synchronized generateUUID()Ljava/util/UUID;
    .locals 2

    monitor-enter p0

    .line 101
    :cond_0
    :try_start_0
    invoke-static {}, Ljava/util/UUID;->randomUUID()Ljava/util/UUID;

    move-result-object v0

    .line 103
    iget-object v1, p0, Lcz/acrobits/commons/tasks/TaskHolder;->mRunnableMap:Ljava/util/Map;

    invoke-interface {v1, v0}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-nez v1, :cond_0

    .line 104
    monitor-exit p0

    return-object v0

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method


# virtual methods
.method public dispose()V
    .locals 2

    .line 27
    monitor-enter p0

    .line 29
    :try_start_0
    new-instance v0, Ljava/util/HashMap;

    iget-object v1, p0, Lcz/acrobits/commons/tasks/TaskHolder;->mRunnableMap:Ljava/util/Map;

    invoke-direct {v0, v1}, Ljava/util/HashMap;-><init>(Ljava/util/Map;)V

    .line 30
    iget-object v1, p0, Lcz/acrobits/commons/tasks/TaskHolder;->mRunnableMap:Ljava/util/Map;

    invoke-interface {v1}, Ljava/util/Map;->clear()V

    .line 31
    monitor-exit p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 32
    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/commons/Disposable;

    .line 34
    invoke-interface {v1}, Lcz/acrobits/commons/Disposable;->dispose()V

    goto :goto_0

    :cond_0
    return-void

    :catchall_0
    move-exception v0

    .line 31
    :try_start_1
    monitor-exit p0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw v0
.end method

.method public fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;
        }
    .end annotation

    const-wide/16 v0, 0x0

    .line 46
    invoke-virtual {p0, p1, v0, v1}, Lcz/acrobits/commons/tasks/TaskHolder;->fromRunnable(Ljava/lang/Runnable;J)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method

.method public fromRunnable(Ljava/lang/Runnable;J)Lcz/acrobits/commons/Disposable;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;
        }
    .end annotation

    .line 51
    invoke-static {}, Lcz/acrobits/commons/util/ThreadUtil;->getCurrentHandler()Landroid/os/Handler;

    move-result-object v0

    .line 52
    invoke-virtual {p0, p1, v0, p2, p3}, Lcz/acrobits/commons/tasks/TaskHolder;->fromRunnable(Ljava/lang/Runnable;Landroid/os/Handler;J)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method

.method public fromRunnable(Ljava/lang/Runnable;Landroid/os/Handler;)Lcz/acrobits/commons/Disposable;
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;
        }
    .end annotation

    const-wide/16 v0, 0x0

    .line 57
    invoke-virtual {p0, p1, p2, v0, v1}, Lcz/acrobits/commons/tasks/TaskHolder;->fromRunnable(Ljava/lang/Runnable;Landroid/os/Handler;J)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method

.method public declared-synchronized fromRunnable(Ljava/lang/Runnable;Landroid/os/Handler;J)Lcz/acrobits/commons/Disposable;
    .locals 3
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;
        }
    .end annotation

    monitor-enter p0

    :try_start_0
    const-string v0, "runnable is null"

    .line 62
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "handler is null"

    .line 63
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 65
    invoke-direct {p0}, Lcz/acrobits/commons/tasks/TaskHolder;->generateUUID()Ljava/util/UUID;

    move-result-object v0

    .line 67
    new-instance v1, Lcz/acrobits/commons/tasks/TaskHolder$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0, v0, p1}, Lcz/acrobits/commons/tasks/TaskHolder$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/commons/tasks/TaskHolder;Ljava/util/UUID;Ljava/lang/Runnable;)V

    .line 77
    new-instance p1, Lcz/acrobits/commons/tasks/TaskHolder$$ExternalSyntheticLambda0;

    invoke-direct {p1, p0, v0, p2, v1}, Lcz/acrobits/commons/tasks/TaskHolder$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/commons/tasks/TaskHolder;Ljava/util/UUID;Landroid/os/Handler;Ljava/lang/Runnable;)V

    invoke-static {p1}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    .line 85
    iget-object v2, p0, Lcz/acrobits/commons/tasks/TaskHolder;->mRunnableMap:Ljava/util/Map;

    invoke-interface {v2, v0, p1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 87
    invoke-virtual {p2, v1, p3, p4}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    move-result p2
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz p2, :cond_0

    .line 93
    monitor-exit p0

    return-object p1

    .line 89
    :cond_0
    :try_start_1
    iget-object p1, p0, Lcz/acrobits/commons/tasks/TaskHolder;->mRunnableMap:Ljava/util/Map;

    invoke-interface {p1, v0}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 90
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string p2, "Cannot post to handler"

    invoke-direct {p1, p2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public declared-synchronized isDisposed()Z
    .locals 1

    monitor-enter p0

    .line 41
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/commons/tasks/TaskHolder;->mRunnableMap:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->isEmpty()Z

    move-result v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return v0

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public synthetic lambda$fromRunnable$0$cz-acrobits-commons-tasks-TaskHolder(Ljava/util/UUID;Ljava/lang/Runnable;)V
    .locals 1

    .line 68
    monitor-enter p0

    .line 70
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/commons/tasks/TaskHolder;->mRunnableMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/commons/Disposable;

    if-eqz p1, :cond_0

    .line 72
    invoke-interface {p1}, Lcz/acrobits/commons/Disposable;->dispose()V

    .line 73
    :cond_0
    monitor-exit p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 74
    invoke-interface {p2}, Ljava/lang/Runnable;->run()V

    return-void

    :catchall_0
    move-exception p1

    .line 73
    :try_start_1
    monitor-exit p0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw p1
.end method

.method public synthetic lambda$fromRunnable$1$cz-acrobits-commons-tasks-TaskHolder(Ljava/util/UUID;Landroid/os/Handler;Ljava/lang/Runnable;)V
    .locals 1

    .line 78
    monitor-enter p0

    .line 80
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/commons/tasks/TaskHolder;->mRunnableMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 81
    monitor-exit p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 82
    invoke-virtual {p2, p3}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    return-void

    :catchall_0
    move-exception p1

    .line 81
    :try_start_1
    monitor-exit p0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw p1
.end method
