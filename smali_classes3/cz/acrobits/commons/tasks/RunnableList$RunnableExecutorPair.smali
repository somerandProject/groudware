.class final Lcz/acrobits/commons/tasks/RunnableList$RunnableExecutorPair;
.super Ljava/lang/Object;
.source "RunnableList.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/commons/tasks/RunnableList;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1a
    name = "RunnableExecutorPair"
.end annotation


# instance fields
.field final executor:Ljava/util/concurrent/Executor;

.field final runnable:Ljava/lang/Runnable;


# direct methods
.method constructor <init>(Ljava/lang/Runnable;Ljava/util/concurrent/Executor;)V
    .locals 0

    .line 67
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 68
    iput-object p1, p0, Lcz/acrobits/commons/tasks/RunnableList$RunnableExecutorPair;->runnable:Ljava/lang/Runnable;

    .line 69
    iput-object p2, p0, Lcz/acrobits/commons/tasks/RunnableList$RunnableExecutorPair;->executor:Ljava/util/concurrent/Executor;

    return-void
.end method
