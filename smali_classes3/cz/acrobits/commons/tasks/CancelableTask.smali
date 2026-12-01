.class public final Lcz/acrobits/commons/tasks/CancelableTask;
.super Ljava/lang/Object;
.source "CancelableTask.java"


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 17
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;
        }
    .end annotation

    const-wide/16 v0, 0x0

    .line 23
    invoke-static {p0, v0, v1}, Lcz/acrobits/commons/tasks/CancelableTask;->fromRunnable(Ljava/lang/Runnable;J)Lcz/acrobits/commons/Disposable;

    move-result-object p0

    return-object p0
.end method

.method public static fromRunnable(Ljava/lang/Runnable;J)Lcz/acrobits/commons/Disposable;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;
        }
    .end annotation

    .line 29
    invoke-static {}, Lcz/acrobits/commons/util/ThreadUtil;->getCurrentHandler()Landroid/os/Handler;

    move-result-object v0

    .line 30
    invoke-static {p0, v0, p1, p2}, Lcz/acrobits/commons/tasks/CancelableTask;->fromRunnable(Ljava/lang/Runnable;Landroid/os/Handler;J)Lcz/acrobits/commons/Disposable;

    move-result-object p0

    return-object p0
.end method

.method public static fromRunnable(Ljava/lang/Runnable;Landroid/os/Handler;)Lcz/acrobits/commons/Disposable;
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;
        }
    .end annotation

    const-wide/16 v0, 0x0

    .line 36
    invoke-static {p0, p1, v0, v1}, Lcz/acrobits/commons/tasks/CancelableTask;->fromRunnable(Ljava/lang/Runnable;Landroid/os/Handler;J)Lcz/acrobits/commons/Disposable;

    move-result-object p0

    return-object p0
.end method

.method public static fromRunnable(Ljava/lang/Runnable;Landroid/os/Handler;J)Lcz/acrobits/commons/Disposable;
    .locals 1
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/IllegalStateException;
        }
    .end annotation

    const-string v0, "runnable is null"

    .line 42
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "handler is null"

    .line 43
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 45
    invoke-virtual {p1, p0, p2, p3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    move-result p2

    if-eqz p2, :cond_0

    .line 48
    new-instance p2, Lcz/acrobits/commons/tasks/CancelableTask$$ExternalSyntheticLambda0;

    invoke-direct {p2, p1, p0}, Lcz/acrobits/commons/tasks/CancelableTask$$ExternalSyntheticLambda0;-><init>(Landroid/os/Handler;Ljava/lang/Runnable;)V

    invoke-static {p2}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p0

    return-object p0

    .line 46
    :cond_0
    new-instance p0, Ljava/lang/IllegalStateException;

    const-string p1, "Cannot post to handler"

    invoke-direct {p0, p1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p0
.end method

.method static synthetic lambda$fromRunnable$0(Landroid/os/Handler;Ljava/lang/Runnable;)V
    .locals 0

    .line 48
    invoke-virtual {p0, p1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    return-void
.end method
