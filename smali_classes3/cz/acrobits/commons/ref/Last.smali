.class public Lcz/acrobits/commons/ref/Last;
.super Ljava/lang/Object;
.source "Last.java"

# interfaces
.implements Lcz/acrobits/commons/Disposable;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/commons/ref/Last$Acceptor;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;",
        "Lcz/acrobits/commons/Disposable;"
    }
.end annotation


# instance fields
.field private mDisposed:Z

.field private mDisposer:Ljava/lang/Runnable;

.field private final mHandler:Landroid/os/Handler;

.field private final mObservers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lj$/util/function/Consumer<",
            "TT;>;>;"
        }
    .end annotation
.end field

.field private final mPostDisposers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Ljava/lang/Runnable;",
            ">;"
        }
    .end annotation
.end field

.field private mVal:Ljava/lang/Object;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "TT;"
        }
    .end annotation
.end field


# direct methods
.method static bridge synthetic -$$Nest$fgetmHandler(Lcz/acrobits/commons/ref/Last;)Landroid/os/Handler;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/commons/ref/Last;->mHandler:Landroid/os/Handler;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmObservers(Lcz/acrobits/commons/ref/Last;)Ljava/util/Set;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/commons/ref/Last;->mObservers:Ljava/util/Set;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fputmDisposer(Lcz/acrobits/commons/ref/Last;Ljava/lang/Runnable;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/commons/ref/Last;->mDisposer:Ljava/lang/Runnable;

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmVal(Lcz/acrobits/commons/ref/Last;Ljava/lang/Object;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/commons/ref/Last;->mVal:Ljava/lang/Object;

    return-void
.end method

.method public constructor <init>(Lj$/util/function/Consumer;Ljava/lang/Object;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "Lcz/acrobits/commons/ref/Last$Acceptor<",
            "TT;>;>;TT;)V"
        }
    .end annotation

    .line 54
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 46
    iput-boolean v0, p0, Lcz/acrobits/commons/ref/Last;->mDisposed:Z

    .line 48
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/commons/ref/Last;->mPostDisposers:Ljava/util/Set;

    .line 50
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/commons/ref/Last;->mObservers:Ljava/util/Set;

    .line 51
    new-instance v0, Landroid/os/Handler;

    invoke-static {}, Landroid/os/Looper;->myLooper()Landroid/os/Looper;

    move-result-object v1

    invoke-direct {v0, v1}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    iput-object v0, p0, Lcz/acrobits/commons/ref/Last;->mHandler:Landroid/os/Handler;

    const-string v0, "holder is null"

    .line 55
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 57
    iput-object p2, p0, Lcz/acrobits/commons/ref/Last;->mVal:Ljava/lang/Object;

    .line 58
    new-instance p2, Lcz/acrobits/commons/ref/Last$1;

    invoke-direct {p2, p0}, Lcz/acrobits/commons/ref/Last$1;-><init>(Lcz/acrobits/commons/ref/Last;)V

    invoke-interface {p1, p2}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    return-void
.end method

.method static synthetic lambda$map$0(Ljava/util/concurrent/atomic/AtomicReference;)V
    .locals 0

    .line 115
    invoke-virtual {p0}, Ljava/util/concurrent/atomic/AtomicReference;->get()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcz/acrobits/commons/ref/Last;

    invoke-virtual {p0}, Lcz/acrobits/commons/ref/Last;->dispose()V

    return-void
.end method

.method static synthetic lambda$map$1(Lcz/acrobits/commons/ref/Last$Acceptor;Lj$/util/function/Function;Ljava/lang/Object;)V
    .locals 0

    .line 117
    invoke-interface {p1, p2}, Lj$/util/function/Function;->apply(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    invoke-interface {p0, p1}, Lcz/acrobits/commons/ref/Last$Acceptor;->onValue(Ljava/lang/Object;)V

    return-void
.end method

.method public static of(Lj$/util/function/Consumer;)Lcz/acrobits/commons/ref/Last;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Lj$/util/function/Consumer<",
            "Lcz/acrobits/commons/ref/Last$Acceptor<",
            "TT;>;>;)",
            "Lcz/acrobits/commons/ref/Last<",
            "TT;>;"
        }
    .end annotation

    .line 79
    new-instance v0, Lcz/acrobits/commons/ref/Last;

    const/4 v1, 0x0

    invoke-direct {v0, p0, v1}, Lcz/acrobits/commons/ref/Last;-><init>(Lj$/util/function/Consumer;Ljava/lang/Object;)V

    return-object v0
.end method

.method public static of(Lj$/util/function/Consumer;Ljava/lang/Object;)Lcz/acrobits/commons/ref/Last;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Lj$/util/function/Consumer<",
            "Lcz/acrobits/commons/ref/Last$Acceptor<",
            "TT;>;>;TT;)",
            "Lcz/acrobits/commons/ref/Last<",
            "TT;>;"
        }
    .end annotation

    const-string v0, "defaultValue is null"

    .line 86
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 88
    new-instance v0, Lcz/acrobits/commons/ref/Last;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/commons/ref/Last;-><init>(Lj$/util/function/Consumer;Ljava/lang/Object;)V

    return-object v0
.end method


# virtual methods
.method public dispose()V
    .locals 2

    .line 99
    monitor-enter p0

    .line 101
    :try_start_0
    iget-boolean v0, p0, Lcz/acrobits/commons/ref/Last;->mDisposed:Z

    if-eqz v0, :cond_0

    .line 102
    monitor-exit p0

    return-void

    :cond_0
    const/4 v0, 0x1

    .line 103
    iput-boolean v0, p0, Lcz/acrobits/commons/ref/Last;->mDisposed:Z

    .line 104
    monitor-exit p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 105
    iget-object v0, p0, Lcz/acrobits/commons/ref/Last;->mObservers:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->clear()V

    .line 106
    iget-object v0, p0, Lcz/acrobits/commons/ref/Last;->mDisposer:Ljava/lang/Runnable;

    if-eqz v0, :cond_1

    .line 107
    invoke-interface {v0}, Ljava/lang/Runnable;->run()V

    .line 108
    :cond_1
    iget-object v0, p0, Lcz/acrobits/commons/ref/Last;->mPostDisposers:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Runnable;

    .line 109
    invoke-interface {v1}, Ljava/lang/Runnable;->run()V

    goto :goto_0

    :cond_2
    return-void

    :catchall_0
    move-exception v0

    .line 104
    :try_start_1
    monitor-exit p0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw v0
.end method

.method public get()Ljava/lang/Object;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TT;"
        }
    .end annotation

    .line 93
    iget-object v0, p0, Lcz/acrobits/commons/ref/Last;->mVal:Ljava/lang/Object;

    return-object v0
.end method

.method public isDisposed()Z
    .locals 1

    .line 138
    iget-boolean v0, p0, Lcz/acrobits/commons/ref/Last;->mDisposed:Z

    return v0
.end method

.method public synthetic lambda$map$2$cz-acrobits-commons-ref-Last(Ljava/lang/Runnable;Lcz/acrobits/commons/Disposable;)V
    .locals 1

    .line 119
    iget-object v0, p0, Lcz/acrobits/commons/ref/Last;->mPostDisposers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    .line 120
    invoke-interface {p2}, Lcz/acrobits/commons/Disposable;->dispose()V

    return-void
.end method

.method public synthetic lambda$map$3$cz-acrobits-commons-ref-Last(Lj$/util/function/Function;Ljava/lang/Runnable;Lcz/acrobits/commons/ref/Last$Acceptor;)V
    .locals 1

    .line 117
    new-instance v0, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda4;

    invoke-direct {v0, p3, p1}, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/commons/ref/Last$Acceptor;Lj$/util/function/Function;)V

    invoke-virtual {p0, v0}, Lcz/acrobits/commons/ref/Last;->observe(Lj$/util/function/Consumer;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    .line 118
    new-instance v0, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p2, p1}, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/commons/ref/Last;Ljava/lang/Runnable;Lcz/acrobits/commons/Disposable;)V

    invoke-interface {p3, v0}, Lcz/acrobits/commons/ref/Last$Acceptor;->onDisposed(Ljava/lang/Runnable;)V

    return-void
.end method

.method public synthetic lambda$observe$4$cz-acrobits-commons-ref-Last(Lj$/util/function/Consumer;)V
    .locals 1

    .line 130
    iget-object v0, p0, Lcz/acrobits/commons/ref/Last;->mVal:Ljava/lang/Object;

    invoke-interface {p1, v0}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    return-void
.end method

.method public synthetic lambda$observe$5$cz-acrobits-commons-ref-Last(Lj$/util/function/Consumer;)V
    .locals 1

    .line 132
    iget-object v0, p0, Lcz/acrobits/commons/ref/Last;->mObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public map(Lj$/util/function/Function;)Lcz/acrobits/commons/ref/Last;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<R:",
            "Ljava/lang/Object;",
            ">(",
            "Lj$/util/function/Function<",
            "TT;TR;>;)",
            "Lcz/acrobits/commons/ref/Last<",
            "TR;>;"
        }
    .end annotation

    .line 114
    new-instance v0, Ljava/util/concurrent/atomic/AtomicReference;

    invoke-direct {v0}, Ljava/util/concurrent/atomic/AtomicReference;-><init>()V

    .line 115
    new-instance v1, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda3;

    invoke-direct {v1, v0}, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda3;-><init>(Ljava/util/concurrent/atomic/AtomicReference;)V

    .line 116
    new-instance v2, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda5;

    invoke-direct {v2, p0, p1, v1}, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/commons/ref/Last;Lj$/util/function/Function;Ljava/lang/Runnable;)V

    invoke-static {v2}, Lcz/acrobits/commons/ref/Last;->of(Lj$/util/function/Consumer;)Lcz/acrobits/commons/ref/Last;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/util/concurrent/atomic/AtomicReference;->set(Ljava/lang/Object;)V

    .line 123
    iget-object p1, p0, Lcz/acrobits/commons/ref/Last;->mPostDisposers:Ljava/util/Set;

    invoke-interface {p1, v1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 124
    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicReference;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/commons/ref/Last;

    return-object p1
.end method

.method public observe(Lj$/util/function/Consumer;)Lcz/acrobits/commons/Disposable;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "TT;>;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    .line 129
    iget-object v0, p0, Lcz/acrobits/commons/ref/Last;->mObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 130
    iget-object v0, p0, Lcz/acrobits/commons/ref/Last;->mHandler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/commons/ref/Last;Lj$/util/function/Consumer;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    .line 132
    new-instance v0, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/commons/ref/Last$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/commons/ref/Last;Lj$/util/function/Consumer;)V

    invoke-static {v0}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method
