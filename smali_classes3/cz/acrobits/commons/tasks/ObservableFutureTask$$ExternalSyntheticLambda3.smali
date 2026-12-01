.class public final synthetic Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda3;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/commons/tasks/ObservableFutureTask;

.field public final synthetic f$1:Lj$/util/function/Function;

.field public final synthetic f$2:Ljava/util/concurrent/Executor;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/commons/tasks/ObservableFutureTask;Lj$/util/function/Function;Ljava/util/concurrent/Executor;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda3;->f$0:Lcz/acrobits/commons/tasks/ObservableFutureTask;

    iput-object p2, p0, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda3;->f$1:Lj$/util/function/Function;

    iput-object p3, p0, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda3;->f$2:Ljava/util/concurrent/Executor;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda3;->f$0:Lcz/acrobits/commons/tasks/ObservableFutureTask;

    iget-object v1, p0, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda3;->f$1:Lj$/util/function/Function;

    iget-object v2, p0, Lcz/acrobits/commons/tasks/ObservableFutureTask$$ExternalSyntheticLambda3;->f$2:Ljava/util/concurrent/Executor;

    check-cast p1, Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;

    invoke-virtual {v0, v1, v2, p1}, Lcz/acrobits/commons/tasks/ObservableFutureTask;->lambda$flatMap$3$cz-acrobits-commons-tasks-ObservableFutureTask(Lj$/util/function/Function;Ljava/util/concurrent/Executor;Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
