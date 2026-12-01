.class public final Lcz/acrobits/commons/tasks/ObservableFutureTask;
.super Ljava/util/concurrent/FutureTask;
.source "ObservableFutureTask.java"

# interfaces
.implements Lcz/acrobits/commons/tasks/ObservableFuture;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/util/concurrent/FutureTask<",
        "TT;>;",
        "Lcz/acrobits/commons/tasks/ObservableFuture<",
        "TT;>;"
    }
.end annotation


# instance fields
.field private final mCanceledCallbacks:Lcz/acrobits/commons/tasks/RunnableList;

.field private final mDoneCallbacks:Lcz/acrobits/commons/tasks/ConsumerList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/tasks/ConsumerList<",
            "TT;>;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Ljava/util/concurrent/Callable;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/concurrent/Callable<",
            "TT;>;)V"
        }
    .end annotation

    .line 21
    invoke-direct {p0, p1}, Ljava/util/concurrent/FutureTask;-><init>(Ljava/util/concurrent/Callable;)V

    .line 16
    new-instance p1, Lcz/acrobits/commons/tasks/ConsumerList;

    invoke-direct {p1}, Lcz/acrobits/commons/tasks/ConsumerList;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/tasks/ObservableFutureTask;->mDoneCallbacks:Lcz/acrobits/commons/tasks/ConsumerList;

    .line 17
    new-instance p1, Lcz/acrobits/commons/tasks/RunnableList;

    invoke-direct {p1}, Lcz/acrobits/commons/tasks/RunnableList;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/tasks/ObservableFutureTask;->mCanceledCallbacks:Lcz/acrobits/commons/tasks/RunnableList;

    return-void
.end method

.method static synthetic lambda$flatMap$0(Lj$/util/function/Function;Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;Ljava/lang/Object;)V
    .locals 0

    .line 82
    invoke-interface {p0, p2}, Lj$/util/function/Function;->apply(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/commons/tasks/ObservableFuture;

    .line 83
    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance p2, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda1;

    invoke-direct {p2, p1}, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;)V

    invoke-interface {p0, p2}, Lcz/acrobits/commons/tasks/ObservableFuture;->whenDone(Lj$/util/function/Consumer;)Lcz/acrobits/commons/tasks/ObservableFuture;

    move-result-object p0

    .line 84
    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance p2, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda0;

    invoke-direct {p2, p1}, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;)V

    invoke-interface {p0, p2}, Lcz/acrobits/commons/tasks/ObservableFuture;->whenCanceled(Ljava/lang/Runnable;)Lcz/acrobits/commons/tasks/ObservableFuture;

    return-void
.end method

.method static synthetic lambda$flatMap$2(Lj$/util/function/Function;Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;Ljava/util/concurrent/Executor;Ljava/lang/Object;)V
    .locals 0

    .line 96
    invoke-interface {p0, p3}, Lj$/util/function/Function;->apply(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/commons/tasks/ObservableFuture;

    .line 97
    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance p3, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda1;

    invoke-direct {p3, p1}, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;)V

    invoke-interface {p0, p3, p2}, Lcz/acrobits/commons/tasks/ObservableFuture;->whenDone(Lj$/util/function/Consumer;Ljava/util/concurrent/Executor;)Lcz/acrobits/commons/tasks/ObservableFuture;

    move-result-object p0

    .line 98
    invoke-static {p1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance p3, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda0;

    invoke-direct {p3, p1}, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;)V

    invoke-interface {p0, p3, p2}, Lcz/acrobits/commons/tasks/ObservableFuture;->whenCanceled(Ljava/lang/Runnable;Ljava/util/concurrent/Executor;)Lcz/acrobits/commons/tasks/ObservableFuture;

    return-void
.end method


# virtual methods
.method protected done()V
    .locals 2

    .line 26
    invoke-virtual {p0}, Lcz/acrobits/commons/tasks/ObservableFutureTask;->isDone()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/commons/tasks/ObservableFutureTask;->isCancelled()Z

    move-result v0

    if-nez v0, :cond_0

    .line 31
    :try_start_0
    invoke-virtual {p0}, Lcz/acrobits/commons/tasks/ObservableFutureTask;->get()Ljava/lang/Object;

    move-result-object v0
    :try_end_0
    .catch Ljava/util/concurrent/ExecutionException; {:try_start_0 .. :try_end_0} :catch_0
    .catch Ljava/lang/InterruptedException; {:try_start_0 .. :try_end_0} :catch_0

    .line 37
    iget-object v1, p0, Lcz/acrobits/commons/tasks/ObservableFutureTask;->mDoneCallbacks:Lcz/acrobits/commons/tasks/ConsumerList;

    invoke-virtual {v1, v0}, Lcz/acrobits/commons/tasks/ConsumerList;->accept(Ljava/lang/Object;)V

    goto :goto_0

    :catch_0
    return-void

    .line 39
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/commons/tasks/ObservableFutureTask;->isCancelled()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 40
    iget-object v0, p0, Lcz/acrobits/commons/tasks/ObservableFutureTask;->mCanceledCallbacks:Lcz/acrobits/commons/tasks/RunnableList;

    invoke-virtual {v0}, Lcz/acrobits/commons/tasks/RunnableList;->run()V

    :cond_1
    :goto_0
    return-void
.end method

.method public flatMap(Lj$/util/function/Function;)Lcz/acrobits/commons/tasks/ObservableFuture;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Function<",
            "TT;",
            "Lcz/acrobits/commons/tasks/ObservableFuture<",
            "TT;>;>;)",
            "Lcz/acrobits/commons/tasks/ObservableFuture<",
            "TT;>;"
        }
    .end annotation

    .line 80
    new-instance v0, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/commons/tasks/ObservableFutureTask;Lj$/util/function/Function;)V

    invoke-static {v0}, Lcz/acrobits/commons/tasks/ObservableFuture$-CC;->create(Lj$/util/function/Consumer;)Lcz/acrobits/commons/tasks/ObservableFuture;

    move-result-object p1

    return-object p1
.end method

.method public flatMap(Lj$/util/function/Function;Ljava/util/concurrent/Executor;)Lcz/acrobits/commons/tasks/ObservableFuture;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Function<",
            "TT;",
            "Lcz/acrobits/commons/tasks/ObservableFuture<",
            "TT;>;>;",
            "Ljava/util/concurrent/Executor;",
            ")",
            "Lcz/acrobits/commons/tasks/ObservableFuture<",
            "TT;>;"
        }
    .end annotation

    .line 94
    new-instance v0, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0, p1, p2}, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/commons/tasks/ObservableFutureTask;Lj$/util/function/Function;Ljava/util/concurrent/Executor;)V

    invoke-static {v0}, Lcz/acrobits/commons/tasks/ObservableFuture$-CC;->create(Lj$/util/function/Consumer;)Lcz/acrobits/commons/tasks/ObservableFuture;

    move-result-object p1

    return-object p1
.end method

.method public synthetic lambda$flatMap$1$cz-acrobits-commons-tasks-ObservableFutureTask(Lj$/util/function/Function;Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;)V
    .locals 1

    .line 81
    new-instance v0, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda4;

    invoke-direct {v0, p1, p2}, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda4;-><init>(Lj$/util/function/Function;Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/commons/tasks/ObservableFutureTask;->whenDone(Lj$/util/function/Consumer;)Lcz/acrobits/commons/tasks/ObservableFuture;

    return-void
.end method

.method public synthetic lambda$flatMap$3$cz-acrobits-commons-tasks-ObservableFutureTask(Lj$/util/function/Function;Ljava/util/concurrent/Executor;Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;)V
    .locals 1

    .line 95
    new-instance v0, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda5;

    invoke-direct {v0, p1, p3, p2}, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda5;-><init>(Lj$/util/function/Function;Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;Ljava/util/concurrent/Executor;)V

    invoke-virtual {p0, v0, p2}, Lcz/acrobits/commons/tasks/ObservableFutureTask;->whenDone(Lj$/util/function/Consumer;Ljava/util/concurrent/Executor;)Lcz/acrobits/commons/tasks/ObservableFuture;

    return-void
.end method

.method public whenCanceled(Ljava/lang/Runnable;)Lcz/acrobits/commons/tasks/ObservableFuture;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Runnable;",
            ")",
            "Lcz/acrobits/commons/tasks/ObservableFuture<",
            "TT;>;"
        }
    .end annotation

    .line 62
    iget-object v0, p0, Lcz/acrobits/commons/tasks/ObservableFutureTask;->mCanceledCallbacks:Lcz/acrobits/commons/tasks/RunnableList;

    invoke-virtual {v0, p1}, Lcz/acrobits/commons/tasks/RunnableList;->add(Ljava/lang/Runnable;)V

    return-object p0
.end method

.method public whenCanceled(Ljava/lang/Runnable;Ljava/util/concurrent/Executor;)Lcz/acrobits/commons/tasks/ObservableFuture;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Runnable;",
            "Ljava/util/concurrent/Executor;",
            ")",
            "Lcz/acrobits/commons/tasks/ObservableFuture<",
            "TT;>;"
        }
    .end annotation

    .line 70
    iget-object v0, p0, Lcz/acrobits/commons/tasks/ObservableFutureTask;->mCanceledCallbacks:Lcz/acrobits/commons/tasks/RunnableList;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/commons/tasks/RunnableList;->add(Ljava/lang/Runnable;Ljava/util/concurrent/Executor;)V

    return-object p0
.end method

.method public whenDone(Lj$/util/function/Consumer;)Lcz/acrobits/commons/tasks/ObservableFuture;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "TT;>;)",
            "Lcz/acrobits/commons/tasks/ObservableFuture<",
            "TT;>;"
        }
    .end annotation

    .line 46
    iget-object v0, p0, Lcz/acrobits/commons/tasks/ObservableFutureTask;->mDoneCallbacks:Lcz/acrobits/commons/tasks/ConsumerList;

    invoke-virtual {v0, p1}, Lcz/acrobits/commons/tasks/ConsumerList;->add(Lj$/util/function/Consumer;)V

    return-object p0
.end method

.method public whenDone(Lj$/util/function/Consumer;Ljava/util/concurrent/Executor;)Lcz/acrobits/commons/tasks/ObservableFuture;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "TT;>;",
            "Ljava/util/concurrent/Executor;",
            ")",
            "Lcz/acrobits/commons/tasks/ObservableFuture<",
            "TT;>;"
        }
    .end annotation

    .line 54
    iget-object v0, p0, Lcz/acrobits/commons/tasks/ObservableFutureTask;->mDoneCallbacks:Lcz/acrobits/commons/tasks/ConsumerList;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/commons/tasks/ConsumerList;->add(Lj$/util/function/Consumer;Ljava/util/concurrent/Executor;)V

    return-object p0
.end method
