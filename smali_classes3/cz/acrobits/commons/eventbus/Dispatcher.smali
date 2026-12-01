.class final Lcz/acrobits/commons/eventbus/Dispatcher;
.super Ljava/lang/Object;
.source "Dispatcher.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T::",
        "Lcz/acrobits/commons/eventbus/Event;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# instance fields
.field private final mSubscribers:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Landroid/os/Handler;",
            "Ljava/util/Set<",
            "Lcz/acrobits/commons/eventbus/Subscriber<",
            "TT;>;>;>;"
        }
    .end annotation
.end field


# direct methods
.method constructor <init>()V
    .locals 1

    .line 22
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 24
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/commons/eventbus/Dispatcher;->mSubscribers:Ljava/util/Map;

    return-void
.end method

.method static synthetic lambda$emit$0(Ljava/util/Set;Lcz/acrobits/commons/eventbus/Event;Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;)V
    .locals 1

    .line 61
    invoke-interface {p0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/commons/eventbus/Subscriber;

    .line 63
    invoke-interface {v0, p1, p2}, Lcz/acrobits/commons/eventbus/Subscriber;->onEvent(Lcz/acrobits/commons/eventbus/Event;Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;)V

    goto :goto_0

    :cond_0
    return-void
.end method


# virtual methods
.method contains(Lcz/acrobits/commons/eventbus/Subscriber;)Z
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<R::",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">(",
            "Lcz/acrobits/commons/eventbus/Subscriber<",
            "TR;>;)Z"
        }
    .end annotation

    .line 45
    iget-object v0, p0, Lcz/acrobits/commons/eventbus/Dispatcher;->mSubscribers:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Set;

    .line 47
    invoke-interface {v1, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    const/4 p1, 0x1

    return p1

    :cond_1
    const/4 p1, 0x0

    return p1
.end method

.method emit(Lcz/acrobits/commons/eventbus/Event;Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;",
            "Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;",
            ")V"
        }
    .end annotation

    .line 55
    iget-object v0, p0, Lcz/acrobits/commons/eventbus/Dispatcher;->mSubscribers:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 57
    new-instance v2, Ljava/util/HashSet;

    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/util/Collection;

    invoke-direct {v2, v3}, Ljava/util/HashSet;-><init>(Ljava/util/Collection;)V

    .line 58
    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/os/Handler;

    if-eqz v1, :cond_1

    .line 60
    new-instance v3, Lcz/acrobits/commons/eventbus/Dispatcher$$ExternalSyntheticLambda0;

    invoke-direct {v3, v2, p1, p2}, Lcz/acrobits/commons/eventbus/Dispatcher$$ExternalSyntheticLambda0;-><init>(Ljava/util/Set;Lcz/acrobits/commons/eventbus/Event;Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;)V

    invoke-virtual {v1, v3}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    goto :goto_0

    .line 67
    :cond_1
    invoke-interface {v2}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/commons/eventbus/Subscriber;

    .line 69
    invoke-interface {v2, p1, p2}, Lcz/acrobits/commons/eventbus/Subscriber;->onEvent(Lcz/acrobits/commons/eventbus/Event;Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;)V

    goto :goto_1

    :cond_2
    return-void
.end method

.method isEmpty()Z
    .locals 1

    .line 76
    iget-object v0, p0, Lcz/acrobits/commons/eventbus/Dispatcher;->mSubscribers:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->isEmpty()Z

    move-result v0

    return v0
.end method

.method subscribe(Landroid/os/Handler;Lcz/acrobits/commons/eventbus/Subscriber;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/os/Handler;",
            "Lcz/acrobits/commons/eventbus/Subscriber<",
            "TT;>;)V"
        }
    .end annotation

    .line 28
    iget-object v0, p0, Lcz/acrobits/commons/eventbus/Dispatcher;->mSubscribers:Ljava/util/Map;

    new-instance v1, Ljava/util/HashSet;

    invoke-direct {v1}, Ljava/util/HashSet;-><init>()V

    invoke-static {v0, p1, v1}, Lcz/acrobits/commons/util/CollectionUtil;->getPutIfAbsent(Ljava/util/Map;Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/Set;

    .line 29
    invoke-interface {p1, p2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method unsubscribe(Lcz/acrobits/commons/eventbus/Subscriber;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/commons/eventbus/Subscriber<",
            "TT;>;)V"
        }
    .end annotation

    .line 34
    iget-object v0, p0, Lcz/acrobits/commons/eventbus/Dispatcher;->mSubscribers:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    .line 35
    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    .line 37
    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Set;

    .line 38
    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-interface {v1}, Ljava/util/Set;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 39
    invoke-interface {v0}, Ljava/util/Iterator;->remove()V

    goto :goto_0

    :cond_1
    return-void
.end method
