.class final Lcz/acrobits/commons/tasks/ConsumerList$ConsumerExecutorPair;
.super Ljava/lang/Object;
.source "ConsumerList.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/commons/tasks/ConsumerList;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1a
    name = "ConsumerExecutorPair"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# instance fields
.field final mConsumer:Lj$/util/function/Consumer;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Consumer<",
            "TT;>;"
        }
    .end annotation
.end field

.field final mExecutor:Ljava/util/concurrent/Executor;


# direct methods
.method constructor <init>(Lj$/util/function/Consumer;Ljava/util/concurrent/Executor;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "TT;>;",
            "Ljava/util/concurrent/Executor;",
            ")V"
        }
    .end annotation

    .line 76
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 77
    iput-object p1, p0, Lcz/acrobits/commons/tasks/ConsumerList$ConsumerExecutorPair;->mConsumer:Lj$/util/function/Consumer;

    .line 78
    iput-object p2, p0, Lcz/acrobits/commons/tasks/ConsumerList$ConsumerExecutorPair;->mExecutor:Ljava/util/concurrent/Executor;

    return-void
.end method
