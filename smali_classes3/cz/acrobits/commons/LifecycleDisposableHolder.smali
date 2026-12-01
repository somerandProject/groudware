.class public Lcz/acrobits/commons/LifecycleDisposableHolder;
.super Ljava/lang/Object;
.source "LifecycleDisposableHolder.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;
    }
.end annotation


# instance fields
.field private final mDisposableHolder:Lcz/acrobits/commons/DisposableHolder;


# direct methods
.method static bridge synthetic -$$Nest$fgetmDisposableHolder(Lcz/acrobits/commons/LifecycleDisposableHolder;)Lcz/acrobits/commons/DisposableHolder;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/commons/LifecycleDisposableHolder;->mDisposableHolder:Lcz/acrobits/commons/DisposableHolder;

    return-object p0
.end method

.method private constructor <init>(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Lifecycle$Event;Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;)V
    .locals 1

    .line 36
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 33
    new-instance v0, Lcz/acrobits/commons/DisposableHolder;

    invoke-direct {v0}, Lcz/acrobits/commons/DisposableHolder;-><init>()V

    iput-object v0, p0, Lcz/acrobits/commons/LifecycleDisposableHolder;->mDisposableHolder:Lcz/acrobits/commons/DisposableHolder;

    .line 37
    invoke-interface {p1}, Landroidx/lifecycle/LifecycleOwner;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object p1

    .line 38
    new-instance v0, Lcz/acrobits/commons/LifecycleDisposableHolder$1;

    invoke-direct {v0, p0, p2, p3, p1}, Lcz/acrobits/commons/LifecycleDisposableHolder$1;-><init>(Lcz/acrobits/commons/LifecycleDisposableHolder;Landroidx/lifecycle/Lifecycle$Event;Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;Landroidx/lifecycle/Lifecycle;)V

    invoke-virtual {p1, v0}, Landroidx/lifecycle/Lifecycle;->addObserver(Landroidx/lifecycle/LifecycleObserver;)V

    return-void
.end method

.method public static create(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Lifecycle$Event;Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;)Lcz/acrobits/commons/LifecycleDisposableHolder;
    .locals 1

    const-string v0, "lifecycle owner is null"

    .line 21
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "dispose event is null"

    .line 22
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "replay policy is null"

    .line 23
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 25
    new-instance v0, Lcz/acrobits/commons/LifecycleDisposableHolder;

    invoke-direct {v0, p0, p1, p2}, Lcz/acrobits/commons/LifecycleDisposableHolder;-><init>(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Lifecycle$Event;Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;)V

    return-object v0
.end method

.method public static disposeOn(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Lifecycle$Event;Lcz/acrobits/commons/Disposable;)V
    .locals 1

    .line 30
    sget-object v0, Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;->OneShot:Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;

    invoke-static {p0, p1, v0}, Lcz/acrobits/commons/LifecycleDisposableHolder;->create(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Lifecycle$Event;Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;)Lcz/acrobits/commons/LifecycleDisposableHolder;

    move-result-object p0

    invoke-virtual {p0, p2}, Lcz/acrobits/commons/LifecycleDisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    return-void
.end method


# virtual methods
.method public declared-synchronized add(Lcz/acrobits/commons/Disposable;)V
    .locals 1

    monitor-enter p0

    .line 55
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/commons/LifecycleDisposableHolder;->mDisposableHolder:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/commons/DisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 56
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public declared-synchronized remove(Lcz/acrobits/commons/Disposable;)V
    .locals 1

    monitor-enter p0

    .line 60
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/commons/LifecycleDisposableHolder;->mDisposableHolder:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/commons/DisposableHolder;->remove(Lcz/acrobits/commons/Disposable;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 61
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method
