.class final Lcz/acrobits/commons/tasks/BiConsumerList$BiConsumerExecutorPair;
.super Ljava/lang/Object;
.source "BiConsumerList.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/commons/tasks/BiConsumerList;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1a
    name = "BiConsumerExecutorPair"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        "U:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# instance fields
.field final mConsumer:Lj$/util/function/BiConsumer;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/BiConsumer<",
            "TT;TU;>;"
        }
    .end annotation
.end field

.field final mExecutor:Ljava/util/concurrent/Executor;


# direct methods
.method constructor <init>(Lj$/util/function/BiConsumer;Ljava/util/concurrent/Executor;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/BiConsumer<",
            "TT;TU;>;",
            "Ljava/util/concurrent/Executor;",
            ")V"
        }
    .end annotation

    .line 79
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 80
    iput-object p1, p0, Lcz/acrobits/commons/tasks/BiConsumerList$BiConsumerExecutorPair;->mConsumer:Lj$/util/function/BiConsumer;

    .line 81
    iput-object p2, p0, Lcz/acrobits/commons/tasks/BiConsumerList$BiConsumerExecutorPair;->mExecutor:Ljava/util/concurrent/Executor;

    return-void
.end method
