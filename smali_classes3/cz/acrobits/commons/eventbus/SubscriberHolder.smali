.class final Lcz/acrobits/commons/eventbus/SubscriberHolder;
.super Ljava/lang/Object;
.source "SubscriberHolder.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;
    }
.end annotation


# instance fields
.field private final mDispatchers:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">;",
            "Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher<",
            "+",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">;>;"
        }
    .end annotation
.end field


# direct methods
.method constructor <init>()V
    .locals 1

    .line 20
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 63
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/commons/eventbus/SubscriberHolder;->mDispatchers:Ljava/util/Map;

    return-void
.end method


# virtual methods
.method emit(Lcz/acrobits/commons/eventbus/Event;Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T::",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">(TT;",
            "Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;",
            ")V"
        }
    .end annotation

    .line 93
    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v0

    .line 94
    iget-object v1, p0, Lcz/acrobits/commons/eventbus/SubscriberHolder;->mDispatchers:Ljava/util/Map;

    invoke-virtual {v0}, Ljava/lang/Class;->isSynthetic()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-virtual {v0}, Ljava/lang/Class;->getInterfaces()[Ljava/lang/Class;

    move-result-object v0

    const/4 v2, 0x0

    aget-object v0, v0, v2

    :cond_0
    invoke-interface {v1, v0}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;

    if-nez v0, :cond_1

    return-void

    .line 98
    :cond_1
    invoke-virtual {v0, p1, p2}, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;->emit(Lcz/acrobits/commons/eventbus/Event;Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;)V

    return-void
.end method

.method isEmpty()Z
    .locals 1

    .line 103
    iget-object v0, p0, Lcz/acrobits/commons/eventbus/SubscriberHolder;->mDispatchers:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->isEmpty()Z

    move-result v0

    return v0
.end method

.method subscribe(Ljava/lang/Class;Landroid/os/Handler;Lcz/acrobits/commons/eventbus/Subscriber;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T::",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">(",
            "Ljava/lang/Class<",
            "TT;>;",
            "Landroid/os/Handler;",
            "Lcz/acrobits/commons/eventbus/Subscriber<",
            "TT;>;)V"
        }
    .end annotation

    .line 67
    iget-object v0, p0, Lcz/acrobits/commons/eventbus/SubscriberHolder;->mDispatchers:Ljava/util/Map;

    new-instance v1, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;

    new-instance v2, Lcz/acrobits/commons/eventbus/Dispatcher;

    invoke-direct {v2}, Lcz/acrobits/commons/eventbus/Dispatcher;-><init>()V

    invoke-direct {v1, p1, v2}, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;-><init>(Ljava/lang/Class;Lcz/acrobits/commons/eventbus/Dispatcher;)V

    invoke-static {v0, p1, v1}, Lcz/acrobits/commons/util/CollectionUtil;->getPutIfAbsent(Ljava/util/Map;Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;

    .line 71
    invoke-virtual {p1, p2, p3}, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;->subscribe(Landroid/os/Handler;Lcz/acrobits/commons/eventbus/Subscriber;)V

    return-void
.end method

.method unsubscribe(Lcz/acrobits/commons/eventbus/Subscriber;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/commons/eventbus/Subscriber<",
            "+",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">;)V"
        }
    .end annotation

    .line 76
    iget-object v0, p0, Lcz/acrobits/commons/eventbus/SubscriberHolder;->mDispatchers:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v0

    .line 77
    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    .line 79
    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    .line 81
    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;

    .line 82
    invoke-virtual {v1, p1}, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;->contains(Lcz/acrobits/commons/eventbus/Subscriber;)Z

    move-result v2

    if-eqz v2, :cond_0

    .line 84
    invoke-virtual {v1, p1}, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;->unsubscribe(Lcz/acrobits/commons/eventbus/Subscriber;)V

    .line 85
    invoke-virtual {v1}, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 86
    invoke-interface {v0}, Ljava/util/Iterator;->remove()V

    goto :goto_0

    :cond_1
    return-void
.end method
