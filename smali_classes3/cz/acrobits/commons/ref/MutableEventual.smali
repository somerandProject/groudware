.class public Lcz/acrobits/commons/ref/MutableEventual;
.super Ljava/lang/Object;
.source "MutableEventual.java"

# interfaces
.implements Lj$/util/function/Consumer;
.implements Lcz/acrobits/commons/ref/Eventual;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;",
        "Lj$/util/function/Consumer<",
        "TT;>;",
        "Lcz/acrobits/commons/ref/Eventual<",
        "TT;>;"
    }
.end annotation


# instance fields
.field private final mCallbacks:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lj$/util/function/Consumer<",
            "TT;>;>;"
        }
    .end annotation
.end field

.field private mHasValue:Z

.field private mValue:Ljava/lang/Object;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "TT;"
        }
    .end annotation
.end field


# direct methods
.method private constructor <init>()V
    .locals 1

    .line 20
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 15
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/commons/ref/MutableEventual;->mCallbacks:Ljava/util/Set;

    const/4 v0, 0x0

    .line 21
    iput-boolean v0, p0, Lcz/acrobits/commons/ref/MutableEventual;->mHasValue:Z

    const/4 v0, 0x0

    .line 22
    iput-object v0, p0, Lcz/acrobits/commons/ref/MutableEventual;->mValue:Ljava/lang/Object;

    return-void
.end method

.method private constructor <init>(Ljava/lang/Object;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 15
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/commons/ref/MutableEventual;->mCallbacks:Ljava/util/Set;

    const/4 v0, 0x1

    .line 27
    iput-boolean v0, p0, Lcz/acrobits/commons/ref/MutableEventual;->mHasValue:Z

    .line 28
    iput-object p1, p0, Lcz/acrobits/commons/ref/MutableEventual;->mValue:Ljava/lang/Object;

    return-void
.end method

.method public static create()Lcz/acrobits/commons/ref/MutableEventual;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">()",
            "Lcz/acrobits/commons/ref/MutableEventual<",
            "TT;>;"
        }
    .end annotation

    .line 90
    new-instance v0, Lcz/acrobits/commons/ref/MutableEventual;

    invoke-direct {v0}, Lcz/acrobits/commons/ref/MutableEventual;-><init>()V

    return-object v0
.end method

.method public static just(Ljava/lang/Object;)Lcz/acrobits/commons/ref/MutableEventual;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(TT;)",
            "Lcz/acrobits/commons/ref/MutableEventual<",
            "TT;>;"
        }
    .end annotation

    .line 95
    new-instance v0, Lcz/acrobits/commons/ref/MutableEventual;

    invoke-direct {v0, p0}, Lcz/acrobits/commons/ref/MutableEventual;-><init>(Ljava/lang/Object;)V

    return-object v0
.end method

.method static synthetic lambda$map$0(Lcz/acrobits/commons/ref/MutableEventual;Lj$/util/function/Function;Ljava/lang/Object;)V
    .locals 0

    .line 76
    invoke-interface {p1, p2}, Lj$/util/function/Function;->apply(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/commons/ref/MutableEventual;->accept(Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method public accept(Ljava/lang/Object;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)V"
        }
    .end annotation

    .line 50
    monitor-enter p0

    .line 52
    :try_start_0
    iget-boolean v0, p0, Lcz/acrobits/commons/ref/MutableEventual;->mHasValue:Z

    if-eqz v0, :cond_0

    .line 53
    monitor-exit p0

    return-void

    :cond_0
    const/4 v0, 0x1

    .line 55
    iput-boolean v0, p0, Lcz/acrobits/commons/ref/MutableEventual;->mHasValue:Z

    .line 57
    iput-object p1, p0, Lcz/acrobits/commons/ref/MutableEventual;->mValue:Ljava/lang/Object;

    .line 59
    new-instance v0, Ljava/util/LinkedHashSet;

    iget-object v1, p0, Lcz/acrobits/commons/ref/MutableEventual;->mCallbacks:Ljava/util/Set;

    invoke-direct {v0, v1}, Ljava/util/LinkedHashSet;-><init>(Ljava/util/Collection;)V

    .line 60
    iget-object v1, p0, Lcz/acrobits/commons/ref/MutableEventual;->mCallbacks:Ljava/util/Set;

    invoke-interface {v1}, Ljava/util/Set;->clear()V

    .line 61
    monitor-exit p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 63
    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lj$/util/function/Consumer;

    .line 64
    invoke-interface {v1, p1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    goto :goto_0

    :cond_1
    return-void

    :catchall_0
    move-exception p1

    .line 61
    :try_start_1
    monitor-exit p0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw p1
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method

.method public declared-synchronized get()Ljava/lang/Object;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()TT;"
        }
    .end annotation

    monitor-enter p0

    .line 83
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/commons/ref/MutableEventual;->mValue:Ljava/lang/Object;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return-object v0

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public declared-synchronized hasValue()Z
    .locals 1

    monitor-enter p0

    .line 69
    :try_start_0
    iget-boolean v0, p0, Lcz/acrobits/commons/ref/MutableEventual;->mHasValue:Z
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return v0

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public map(Lj$/util/function/Function;)Lcz/acrobits/commons/ref/Eventual;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<R:",
            "Ljava/lang/Object;",
            ">(",
            "Lj$/util/function/Function<",
            "TT;TR;>;)",
            "Lcz/acrobits/commons/ref/Eventual<",
            "TR;>;"
        }
    .end annotation

    .line 75
    new-instance v0, Lcz/acrobits/commons/ref/MutableEventual;

    invoke-direct {v0}, Lcz/acrobits/commons/ref/MutableEventual;-><init>()V

    .line 76
    new-instance v1, Lcz/acrobits/commons/ref/MutableEventual$$ExternalSyntheticLambda0;

    invoke-direct {v1, v0, p1}, Lcz/acrobits/commons/ref/MutableEventual$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/commons/ref/MutableEventual;Lj$/util/function/Function;)V

    invoke-virtual {p0, v1}, Lcz/acrobits/commons/ref/MutableEventual;->onValue(Lj$/util/function/Consumer;)V

    return-object v0
.end method

.method public declared-synchronized onValue(Lj$/util/function/Consumer;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "TT;>;)V"
        }
    .end annotation

    monitor-enter p0

    .line 34
    :try_start_0
    iget-boolean v0, p0, Lcz/acrobits/commons/ref/MutableEventual;->mHasValue:Z

    if-eqz v0, :cond_0

    .line 35
    iget-object v0, p0, Lcz/acrobits/commons/ref/MutableEventual;->mValue:Ljava/lang/Object;

    invoke-interface {p1, v0}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    goto :goto_0

    .line 37
    :cond_0
    iget-object v0, p0, Lcz/acrobits/commons/ref/MutableEventual;->mCallbacks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 38
    :goto_0
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public declared-synchronized removeCallback(Lj$/util/function/Consumer;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "TT;>;)Z"
        }
    .end annotation

    monitor-enter p0

    .line 43
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/commons/ref/MutableEventual;->mCallbacks:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result p1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return p1

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method
