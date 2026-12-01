.class final Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;
.super Ljava/lang/Object;
.source "SubscriberHolder.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/commons/eventbus/SubscriberHolder;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1a
    name = "BoundDispatcher"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T::",
        "Lcz/acrobits/commons/eventbus/Event;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# static fields
.field static final synthetic $assertionsDisabled:Z


# instance fields
.field private final mDispatcher:Lcz/acrobits/commons/eventbus/Dispatcher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/eventbus/Dispatcher<",
            "TT;>;"
        }
    .end annotation
.end field

.field private final mEventClass:Ljava/lang/Class;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/lang/Class<",
            "TT;>;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 22
    const-class v0, Lcz/acrobits/commons/eventbus/SubscriberHolder;

    return-void
.end method

.method constructor <init>(Ljava/lang/Class;Lcz/acrobits/commons/eventbus/Dispatcher;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Class<",
            "TT;>;",
            "Lcz/acrobits/commons/eventbus/Dispatcher<",
            "TT;>;)V"
        }
    .end annotation

    .line 28
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 29
    iput-object p1, p0, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;->mEventClass:Ljava/lang/Class;

    .line 30
    iput-object p2, p0, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;->mDispatcher:Lcz/acrobits/commons/eventbus/Dispatcher;

    return-void
.end method


# virtual methods
.method contains(Lcz/acrobits/commons/eventbus/Subscriber;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<R::",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">(",
            "Lcz/acrobits/commons/eventbus/Subscriber<",
            "TR;>;)Z"
        }
    .end annotation

    .line 47
    iget-object v0, p0, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;->mDispatcher:Lcz/acrobits/commons/eventbus/Dispatcher;

    invoke-virtual {v0, p1}, Lcz/acrobits/commons/eventbus/Dispatcher;->contains(Lcz/acrobits/commons/eventbus/Subscriber;)Z

    move-result p1

    return p1
.end method

.method emit(Lcz/acrobits/commons/eventbus/Event;Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<R::",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">(TR;",
            "Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;",
            ")V"
        }
    .end annotation

    .line 52
    iget-object v0, p0, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;->mEventClass:Ljava/lang/Class;

    invoke-virtual {v0, p1}, Ljava/lang/Class;->cast(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/commons/eventbus/Event;

    .line 54
    iget-object v0, p0, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;->mDispatcher:Lcz/acrobits/commons/eventbus/Dispatcher;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/commons/eventbus/Dispatcher;->emit(Lcz/acrobits/commons/eventbus/Event;Lcz/acrobits/commons/eventbus/Subscriber$EventOrigin;)V

    return-void
.end method

.method isEmpty()Z
    .locals 1

    .line 59
    iget-object v0, p0, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;->mDispatcher:Lcz/acrobits/commons/eventbus/Dispatcher;

    invoke-virtual {v0}, Lcz/acrobits/commons/eventbus/Dispatcher;->isEmpty()Z

    move-result v0

    return v0
.end method

.method subscribe(Landroid/os/Handler;Lcz/acrobits/commons/eventbus/Subscriber;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<R::",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">(",
            "Landroid/os/Handler;",
            "Lcz/acrobits/commons/eventbus/Subscriber<",
            "TR;>;)V"
        }
    .end annotation

    .line 36
    iget-object v0, p0, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;->mDispatcher:Lcz/acrobits/commons/eventbus/Dispatcher;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/commons/eventbus/Dispatcher;->subscribe(Landroid/os/Handler;Lcz/acrobits/commons/eventbus/Subscriber;)V

    return-void
.end method

.method unsubscribe(Lcz/acrobits/commons/eventbus/Subscriber;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<R::",
            "Lcz/acrobits/commons/eventbus/Event;",
            ">(",
            "Lcz/acrobits/commons/eventbus/Subscriber<",
            "TR;>;)V"
        }
    .end annotation

    .line 42
    iget-object v0, p0, Lcz/acrobits/commons/eventbus/SubscriberHolder$BoundDispatcher;->mDispatcher:Lcz/acrobits/commons/eventbus/Dispatcher;

    invoke-virtual {v0, p1}, Lcz/acrobits/commons/eventbus/Dispatcher;->unsubscribe(Lcz/acrobits/commons/eventbus/Subscriber;)V

    return-void
.end method
