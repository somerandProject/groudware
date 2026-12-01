.class Lcz/acrobits/commons/tasks/ObservableFuture$2;
.super Ljava/lang/Object;
.source "ObservableFuture.java"

# interfaces
.implements Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/commons/tasks/ObservableFuture$-CC;->create(Lj$/util/function/Consumer;)Lcz/acrobits/commons/tasks/ObservableFuture;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Lcz/acrobits/commons/tasks/ObservableFuture$Emitter<",
        "TT;>;"
    }
.end annotation


# instance fields
.field final synthetic val$deferredCallable:Lcz/acrobits/commons/tasks/DeferredCallable;

.field final synthetic val$task:Lcz/acrobits/commons/tasks/ObservableFutureTask;


# direct methods
.method constructor <init>(Lcz/acrobits/commons/tasks/ObservableFutureTask;Lcz/acrobits/commons/tasks/DeferredCallable;)V
    .locals 0

    .line 68
    iput-object p1, p0, Lcz/acrobits/commons/tasks/ObservableFuture$2;->val$task:Lcz/acrobits/commons/tasks/ObservableFutureTask;

    iput-object p2, p0, Lcz/acrobits/commons/tasks/ObservableFuture$2;->val$deferredCallable:Lcz/acrobits/commons/tasks/DeferredCallable;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public cancel()V
    .locals 2

    .line 72
    iget-object v0, p0, Lcz/acrobits/commons/tasks/ObservableFuture$2;->val$task:Lcz/acrobits/commons/tasks/ObservableFutureTask;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/commons/tasks/ObservableFutureTask;->cancel(Z)Z

    return-void
.end method

.method public declared-synchronized finish(Ljava/lang/Object;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation

    monitor-enter p0

    .line 78
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/commons/tasks/ObservableFuture$2;->val$deferredCallable:Lcz/acrobits/commons/tasks/DeferredCallable;

    invoke-interface {v0, p1}, Lcz/acrobits/commons/tasks/DeferredCallable;->setValue(Ljava/lang/Object;)V

    .line 79
    iget-object p1, p0, Lcz/acrobits/commons/tasks/ObservableFuture$2;->val$task:Lcz/acrobits/commons/tasks/ObservableFutureTask;

    invoke-virtual {p1}, Lcz/acrobits/commons/tasks/ObservableFutureTask;->run()V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 80
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method
