.class public interface abstract Lcz/acrobits/commons/tasks/ObservableFuture;
.super Ljava/lang/Object;
.source "ObservableFuture.java"

# interfaces
.implements Ljava/util/concurrent/Future;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/commons/tasks/ObservableFuture$Emitter;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;",
        "Ljava/util/concurrent/Future<",
        "TT;>;"
    }
.end annotation


# virtual methods
.method public abstract flatMap(Lj$/util/function/Function;)Lcz/acrobits/commons/tasks/ObservableFuture;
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
.end method

.method public abstract flatMap(Lj$/util/function/Function;Ljava/util/concurrent/Executor;)Lcz/acrobits/commons/tasks/ObservableFuture;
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
.end method

.method public abstract whenCanceled(Ljava/lang/Runnable;)Lcz/acrobits/commons/tasks/ObservableFuture;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Runnable;",
            ")",
            "Lcz/acrobits/commons/tasks/ObservableFuture<",
            "TT;>;"
        }
    .end annotation
.end method

.method public abstract whenCanceled(Ljava/lang/Runnable;Ljava/util/concurrent/Executor;)Lcz/acrobits/commons/tasks/ObservableFuture;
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
.end method

.method public abstract whenDone(Lj$/util/function/Consumer;)Lcz/acrobits/commons/tasks/ObservableFuture;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "TT;>;)",
            "Lcz/acrobits/commons/tasks/ObservableFuture<",
            "TT;>;"
        }
    .end annotation
.end method

.method public abstract whenDone(Lj$/util/function/Consumer;Ljava/util/concurrent/Executor;)Lcz/acrobits/commons/tasks/ObservableFuture;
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
.end method
