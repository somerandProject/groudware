.class public final synthetic Lcz/acrobits/commons/tasks/ObservableFuture$-CC;
.super Ljava/lang/Object;
.source "ObservableFuture.java"


# annotations
.annotation build Lcom/android/tools/r8/annotations/SynthesizedClass;
    kind = "$-CC"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# direct methods
.method public static canceled()Lcz/acrobits/commons/tasks/ObservableFuture;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">()",
            "Lcz/acrobits/commons/tasks/ObservableFuture<",
            "TT;>;"
        }
    .end annotation

    .line 39
    new-instance v0, Lcz/acrobits/commons/tasks/ObservableFutureTask;

    sget-object v1, Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda2;

    invoke-direct {v0, v1}, Lcz/acrobits/commons/tasks/ObservableFutureTask;-><init>(Ljava/util/concurrent/Callable;)V

    const/4 v1, 0x0

    .line 40
    invoke-virtual {v0, v1}, Lcz/acrobits/commons/tasks/ObservableFutureTask;->cancel(Z)Z

    return-object v0
.end method

.method public static create(Lj$/util/function/Consumer;)Lcz/acrobits/commons/tasks/ObservableFuture;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Lj$/util/function/Consumer<",
            "Lcz/acrobits/commons/tasks/ObservableFuture$Emitter<",
            "TT;>;>;)",
            "Lcz/acrobits/commons/tasks/ObservableFuture<",
            "TT;>;"
        }
    .end annotation

    .line 48
    new-instance v0, Lcz/acrobits/commons/tasks/ObservableFuture$1;

    invoke-direct {v0}, Lcz/acrobits/commons/tasks/ObservableFuture$1;-><init>()V

    .line 65
    new-instance v1, Lcz/acrobits/commons/tasks/ObservableFutureTask;

    invoke-direct {v1, v0}, Lcz/acrobits/commons/tasks/ObservableFutureTask;-><init>(Ljava/util/concurrent/Callable;)V

    .line 67
    new-instance v2, Lcz/acrobits/commons/tasks/ObservableFuture$2;

    invoke-direct {v2, v1, v0}, Lcz/acrobits/commons/tasks/ObservableFuture$2;-><init>(Lcz/acrobits/commons/tasks/ObservableFutureTask;Lcz/acrobits/commons/tasks/DeferredCallable;)V

    invoke-interface {p0, v2}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    return-object v1
.end method

.method public static done(Ljava/lang/Object;)Lcz/acrobits/commons/tasks/ObservableFuture;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(TT;)",
            "Lcz/acrobits/commons/tasks/ObservableFuture<",
            "TT;>;"
        }
    .end annotation

    .line 30
    new-instance v0, Lcz/acrobits/commons/tasks/ObservableFutureTask;

    new-instance v1, Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda1;-><init>(Ljava/lang/Object;)V

    invoke-direct {v0, v1}, Lcz/acrobits/commons/tasks/ObservableFutureTask;-><init>(Ljava/util/concurrent/Callable;)V

    .line 31
    invoke-virtual {v0}, Lcz/acrobits/commons/tasks/ObservableFutureTask;->run()V

    return-object v0
.end method

.method public static fromListenableFuture(Lcom/google/common/util/concurrent/ListenableFuture;)Lcz/acrobits/commons/tasks/ObservableFuture;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Lcom/google/common/util/concurrent/ListenableFuture<",
            "TT;>;)",
            "Lcz/acrobits/commons/tasks/ObservableFuture<",
            "TT;>;"
        }
    .end annotation

    .line 89
    sget-object v0, Lcz/acrobits/commons/tasks/ConcurrentCompat;->api:Lcz/acrobits/commons/ref/Lazy;

    invoke-virtual {v0}, Lcz/acrobits/commons/ref/Lazy;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/commons/tasks/ConcurrentCompat;

    invoke-interface {v0}, Lcz/acrobits/commons/tasks/ConcurrentCompat;->commonPool()Ljava/util/concurrent/ForkJoinPool;

    move-result-object v0

    invoke-static {p0, v0}, Lcz/acrobits/commons/tasks/ObservableFuture$-CC;->fromListenableFuture(Lcom/google/common/util/concurrent/ListenableFuture;Ljava/util/concurrent/Executor;)Lcz/acrobits/commons/tasks/ObservableFuture;

    move-result-object p0

    return-object p0
.end method

.method public static fromListenableFuture(Lcom/google/common/util/concurrent/ListenableFuture;Ljava/util/concurrent/Executor;)Lcz/acrobits/commons/tasks/ObservableFuture;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Lcom/google/common/util/concurrent/ListenableFuture<",
            "TT;>;",
            "Ljava/util/concurrent/Executor;",
            ")",
            "Lcz/acrobits/commons/tasks/ObservableFuture<",
            "TT;>;"
        }
    .end annotation

    .line 96
    new-instance v0, Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda3;-><init>(Lcom/google/common/util/concurrent/ListenableFuture;Ljava/util/concurrent/Executor;)V

    invoke-static {v0}, Lcz/acrobits/commons/tasks/ObservableFuture$-CC;->create(Lj$/util/function/Consumer;)Lcz/acrobits/commons/tasks/ObservableFuture;

    move-result-object p0

    return-object p0
.end method

.method public static synthetic lambda$canceled$1()Ljava/lang/Object;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/Exception;
        }
    .end annotation

    .line 0
    const/4 v0, 0x0

    return-object v0
.end method

.method public static synthetic lambda$done$0(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/Exception;
        }
    .end annotation

    .line 0
    return-object p0
.end method

.method public static synthetic lambda$fromListenableFuture$2(Lcom/google/common/util/concurrent/ListenableFuture;Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;)V
    .locals 1

    .line 99
    :try_start_0
    invoke-interface {p0}, Lcom/google/common/util/concurrent/ListenableFuture;->isDone()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 100
    invoke-interface {p0}, Lcom/google/common/util/concurrent/ListenableFuture;->get()Ljava/lang/Object;

    move-result-object p0

    invoke-interface {p1, p0}, Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;->finish(Ljava/lang/Object;)V

    goto :goto_0

    .line 102
    :cond_0
    invoke-interface {p1}, Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;->cancel()V
    :try_end_0
    .catch Ljava/util/concurrent/ExecutionException; {:try_start_0 .. :try_end_0} :catch_0
    .catch Ljava/lang/InterruptedException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    .line 106
    :catch_0
    invoke-interface {p1}, Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;->cancel()V

    :goto_0
    return-void
.end method

.method public static synthetic lambda$fromListenableFuture$3(Lcom/google/common/util/concurrent/ListenableFuture;Ljava/util/concurrent/Executor;Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;)V
    .locals 1

    .line 96
    new-instance v0, Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p2}, Lcz/acrobits/commons/tasks/ObservableFuture$$ExternalSyntheticLambda0;-><init>(Lcom/google/common/util/concurrent/ListenableFuture;Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;)V

    invoke-interface {p0, v0, p1}, Lcom/google/common/util/concurrent/ListenableFuture;->addListener(Ljava/lang/Runnable;Ljava/util/concurrent/Executor;)V

    return-void
.end method
