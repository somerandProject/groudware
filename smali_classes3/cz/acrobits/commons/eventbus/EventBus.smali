.class public final Lcz/acrobits/commons/eventbus/EventBus;
.super Ljava/lang/Object;
.source "EventBus.java"


# static fields
.field static final synthetic $assertionsDisabled:Z


# instance fields
.field private final mHolders:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcz/acrobits/commons/eventbus/Namespace;",
            "Lcz/acrobits/commons/eventbus/SubscriberHolder;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 0

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 26
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 28
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/commons/eventbus/EventBus;->mHolders:Ljava/util/Map;

    return-void
.end method

.method private emitReal(Lcz/acrobits/commons/eventbus/Namespace;Lcz/acrobits/commons/eventbus/Namespace;Lcz/acrobits/commons/eventbus/Event;)V
    .locals 3

    const-string v0, "event is null"

    .line 180
    invoke-static {p3, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const/4 v0, 0x1

    .line 182
    invoke-static {v0}, Lcz/acrobits/commons/util/ThreadUtil;->getCurrentStackTrace(I)Ljava/util/List;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin$-CC;->create(Ljava/util/List;)Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;

    move-result-object v0

    .line 184
    new-instance v1, Ljava/util/HashSet;

    invoke-direct {v1}, Ljava/util/HashSet;-><init>()V

    .line 188
    :goto_0
    invoke-interface {v1, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_3

    .line 194
    iget-object v2, p0, Lcz/acrobits/commons/eventbus/EventBus;->mHolders:Ljava/util/Map;

    invoke-interface {v2, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/commons/eventbus/SubscriberHolder;

    if-eqz v2, :cond_0

    .line 196
    invoke-virtual {v2, p3, v0}, Lcz/acrobits/commons/eventbus/SubscriberHolder;->emit(Lcz/acrobits/commons/eventbus/Event;Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;)V

    :cond_0
    if-ne p1, p2, :cond_1

    return-void

    :cond_1
    if-eqz p1, :cond_2

    .line 202
    invoke-interface {v1, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 203
    invoke-interface {p1}, Lcz/acrobits/commons/eventbus/Namespace;->parent()Lcz/acrobits/commons/eventbus/Namespace;

    move-result-object p1

    goto :goto_0

    .line 205
    :cond_2
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string p2, "Stop namespace is not in parent chain of namespace"

    invoke-direct {p1, p2}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 190
    :cond_3
    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    .line 191
    new-instance p2, Ljava/lang/RuntimeException;

    new-instance p3, Ljava/lang/StringBuilder;

    invoke-direct {p3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v0, "Namespace "

    invoke-virtual {p3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, " has cyclic dependency"

    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p2, p1}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw p2
.end method

.method private declared-synchronized subscribeReal(Lcz/acrobits/commons/eventbus/Namespace;Ljava/lang/Class;Landroid/os/Handler;Lcz/acrobits/commons/eventbus/Subscriber;)Lcz/acrobits/commons/Disposable;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T::",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">(",
            "Lcz/acrobits/commons/eventbus/Namespace;",
            "Ljava/lang/Class<",
            "TT;>;",
            "Landroid/os/Handler;",
            "Lcz/acrobits/commons/eventbus/Subscriber<",
            "TT;>;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    monitor-enter p0

    :try_start_0
    const-string v0, "eventClass is null"

    .line 211
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "subscriber is null"

    .line 212
    invoke-static {p4, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 214
    iget-object v0, p0, Lcz/acrobits/commons/eventbus/EventBus;->mHolders:Ljava/util/Map;

    new-instance v1, Lcz/acrobits/commons/eventbus/SubscriberHolder;

    invoke-direct {v1}, Lcz/acrobits/commons/eventbus/SubscriberHolder;-><init>()V

    invoke-static {v0, p1, v1}, Lcz/acrobits/commons/util/CollectionUtil;->getPutIfAbsent(Ljava/util/Map;Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/commons/eventbus/SubscriberHolder;

    .line 216
    invoke-virtual {v0, p2, p3, p4}, Lcz/acrobits/commons/eventbus/SubscriberHolder;->subscribe(Ljava/lang/Class;Landroid/os/Handler;Lcz/acrobits/commons/eventbus/Subscriber;)V

    .line 218
    new-instance p2, Lcz/acrobits/commons/eventbus/EventBus$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0, p1, p4}, Lcz/acrobits/commons/eventbus/EventBus$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/commons/eventbus/EventBus;Lcz/acrobits/commons/eventbus/Namespace;Lcz/acrobits/commons/eventbus/Subscriber;)V

    invoke-static {p2}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p1
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return-object p1

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method private declared-synchronized unsubscribe(Lcz/acrobits/commons/eventbus/Namespace;Lcz/acrobits/commons/eventbus/Subscriber;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/commons/eventbus/Namespace;",
            "Lcz/acrobits/commons/eventbus/Subscriber<",
            "+",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">;)V"
        }
    .end annotation

    monitor-enter p0

    .line 223
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/commons/eventbus/EventBus;->mHolders:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/commons/eventbus/SubscriberHolder;

    .line 225
    invoke-virtual {v0, p2}, Lcz/acrobits/commons/eventbus/SubscriberHolder;->unsubscribe(Lcz/acrobits/commons/eventbus/Subscriber;)V

    .line 226
    invoke-virtual {v0}, Lcz/acrobits/commons/eventbus/SubscriberHolder;->isEmpty()Z

    move-result p2

    if-eqz p2, :cond_0

    .line 227
    iget-object p2, p0, Lcz/acrobits/commons/eventbus/EventBus;->mHolders:Ljava/util/Map;

    invoke-interface {p2, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 228
    :cond_0
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method


# virtual methods
.method public emit(Lcz/acrobits/commons/eventbus/Event;)V
    .locals 1

    const/4 v0, 0x0

    .line 146
    invoke-direct {p0, v0, v0, p1}, Lcz/acrobits/commons/eventbus/EventBus;->emitReal(Lcz/acrobits/commons/eventbus/Namespace;Lcz/acrobits/commons/eventbus/Namespace;Lcz/acrobits/commons/eventbus/Event;)V

    return-void
.end method

.method public emit(Lcz/acrobits/commons/eventbus/Namespace;Lcz/acrobits/commons/eventbus/Event;)V
    .locals 1

    const-string v0, "namespace is null"

    .line 157
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const/4 v0, 0x0

    .line 159
    invoke-direct {p0, p1, v0, p2}, Lcz/acrobits/commons/eventbus/EventBus;->emitReal(Lcz/acrobits/commons/eventbus/Namespace;Lcz/acrobits/commons/eventbus/Namespace;Lcz/acrobits/commons/eventbus/Event;)V

    return-void
.end method

.method public emit(Lcz/acrobits/commons/eventbus/Namespace;Lcz/acrobits/commons/eventbus/Namespace;Lcz/acrobits/commons/eventbus/Event;)V
    .locals 1

    const-string v0, "namespace is null"

    .line 172
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "stopNamespace is null"

    .line 173
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 175
    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/commons/eventbus/EventBus;->emitReal(Lcz/acrobits/commons/eventbus/Namespace;Lcz/acrobits/commons/eventbus/Namespace;Lcz/acrobits/commons/eventbus/Event;)V

    return-void
.end method

.method public synthetic lambda$subscribeReal$0$cz-acrobits-commons-eventbus-EventBus(Lcz/acrobits/commons/eventbus/Namespace;Lcz/acrobits/commons/eventbus/Subscriber;)V
    .locals 0

    .line 218
    invoke-direct {p0, p1, p2}, Lcz/acrobits/commons/eventbus/EventBus;->unsubscribe(Lcz/acrobits/commons/eventbus/Namespace;Lcz/acrobits/commons/eventbus/Subscriber;)V

    return-void
.end method

.method public subscribe(Lcz/acrobits/commons/eventbus/Namespace;Ljava/lang/Class;Lcz/acrobits/commons/eventbus/Subscriber;)Lcz/acrobits/commons/Disposable;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T::",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">(",
            "Lcz/acrobits/commons/eventbus/Namespace;",
            "Ljava/lang/Class<",
            "TT;>;",
            "Lcz/acrobits/commons/eventbus/Subscriber<",
            "TT;>;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    const-string v0, "namespace is null"

    .line 57
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const/4 v0, 0x0

    .line 58
    invoke-direct {p0, p1, p2, v0, p3}, Lcz/acrobits/commons/eventbus/EventBus;->subscribeReal(Lcz/acrobits/commons/eventbus/Namespace;Ljava/lang/Class;Landroid/os/Handler;Lcz/acrobits/commons/eventbus/Subscriber;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method

.method public subscribe(Ljava/lang/Class;Lcz/acrobits/commons/eventbus/Subscriber;)Lcz/acrobits/commons/Disposable;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T::",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">(",
            "Ljava/lang/Class<",
            "TT;>;",
            "Lcz/acrobits/commons/eventbus/Subscriber<",
            "TT;>;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    const/4 v0, 0x0

    .line 41
    invoke-direct {p0, v0, p1, v0, p2}, Lcz/acrobits/commons/eventbus/EventBus;->subscribeReal(Lcz/acrobits/commons/eventbus/Namespace;Ljava/lang/Class;Landroid/os/Handler;Lcz/acrobits/commons/eventbus/Subscriber;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method

.method public subscribeAsync(Lcz/acrobits/commons/eventbus/Namespace;Ljava/lang/Class;Landroid/os/Handler;Lcz/acrobits/commons/eventbus/Subscriber;)Lcz/acrobits/commons/Disposable;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T::",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">(",
            "Lcz/acrobits/commons/eventbus/Namespace;",
            "Ljava/lang/Class<",
            "TT;>;",
            "Landroid/os/Handler;",
            "Lcz/acrobits/commons/eventbus/Subscriber<",
            "TT;>;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    const-string v0, "namespace is null"

    .line 134
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "handler is null"

    .line 135
    invoke-static {p3, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 136
    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/commons/eventbus/EventBus;->subscribeReal(Lcz/acrobits/commons/eventbus/Namespace;Ljava/lang/Class;Landroid/os/Handler;Lcz/acrobits/commons/eventbus/Subscriber;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method

.method public subscribeAsync(Lcz/acrobits/commons/eventbus/Namespace;Ljava/lang/Class;Lcz/acrobits/commons/eventbus/Subscriber;)Lcz/acrobits/commons/Disposable;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T::",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">(",
            "Lcz/acrobits/commons/eventbus/Namespace;",
            "Ljava/lang/Class<",
            "TT;>;",
            "Lcz/acrobits/commons/eventbus/Subscriber<",
            "TT;>;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    .line 97
    invoke-static {}, Landroid/os/Looper;->myLooper()Landroid/os/Looper;

    move-result-object v0

    .line 100
    new-instance v1, Landroid/os/Handler;

    invoke-direct {v1, v0}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    invoke-virtual {p0, p1, p2, v1, p3}, Lcz/acrobits/commons/eventbus/EventBus;->subscribeAsync(Lcz/acrobits/commons/eventbus/Namespace;Ljava/lang/Class;Landroid/os/Handler;Lcz/acrobits/commons/eventbus/Subscriber;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method

.method public subscribeAsync(Ljava/lang/Class;Landroid/os/Handler;Lcz/acrobits/commons/eventbus/Subscriber;)Lcz/acrobits/commons/Disposable;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T::",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">(",
            "Ljava/lang/Class<",
            "TT;>;",
            "Landroid/os/Handler;",
            "Lcz/acrobits/commons/eventbus/Subscriber<",
            "TT;>;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    const-string v0, "handler is null"

    .line 116
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const/4 v0, 0x0

    .line 117
    invoke-direct {p0, v0, p1, p2, p3}, Lcz/acrobits/commons/eventbus/EventBus;->subscribeReal(Lcz/acrobits/commons/eventbus/Namespace;Ljava/lang/Class;Landroid/os/Handler;Lcz/acrobits/commons/eventbus/Subscriber;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method

.method public subscribeAsync(Ljava/lang/Class;Lcz/acrobits/commons/eventbus/Subscriber;)Lcz/acrobits/commons/Disposable;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T::",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">(",
            "Ljava/lang/Class<",
            "TT;>;",
            "Lcz/acrobits/commons/eventbus/Subscriber<",
            "TT;>;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    .line 75
    invoke-static {}, Landroid/os/Looper;->myLooper()Landroid/os/Looper;

    move-result-object v0

    .line 78
    new-instance v1, Landroid/os/Handler;

    invoke-direct {v1, v0}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    invoke-virtual {p0, p1, v1, p2}, Lcz/acrobits/commons/eventbus/EventBus;->subscribeAsync(Ljava/lang/Class;Landroid/os/Handler;Lcz/acrobits/commons/eventbus/Subscriber;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method
