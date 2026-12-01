.class public Lcz/acrobits/softphone/message/handler/ProcessingInfo;
.super Ljava/lang/Object;
.source "ProcessingInfo.java"


# instance fields
.field public mProcessingMap:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;>;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 22
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 23
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->mProcessingMap:Ljava/util/Map;

    return-void
.end method


# virtual methods
.method addEvent(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 3

    .line 30
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->mProcessingMap:Ljava/util/Map;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStreamKey()Ljava/lang/String;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    if-nez v0, :cond_0

    .line 33
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 34
    iget-object v1, p0, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->mProcessingMap:Ljava/util/Map;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStreamKey()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v1, v2, v0}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :cond_0
    const/4 v1, 0x0

    .line 36
    invoke-interface {v0, v1, p1}, Ljava/util/List;->add(ILjava/lang/Object;)V

    return-void
.end method

.method addEvents(Ljava/util/Collection;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;)V"
        }
    .end annotation

    .line 43
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/message/handler/ProcessingInfo$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/handler/ProcessingInfo$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method clear()V
    .locals 1

    .line 98
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->mProcessingMap:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->clear()V

    return-void
.end method

.method public getEvents(Ljava/lang/String;)Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;"
        }
    .end annotation

    .line 77
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->hasEvents(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->mProcessingMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/List;

    invoke-static {p1}, Ljava/util/Collections;->unmodifiableList(Ljava/util/List;)Ljava/util/List;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public hasEvents(Ljava/lang/String;)Z
    .locals 1

    .line 84
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->mProcessingMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->mProcessingMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method removeEvent(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 1

    .line 50
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getStreamKey()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p0, v0, p1}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->removeEvent(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/MessageEvent;)V

    return-void
.end method

.method removeEvent(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 1

    .line 64
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->mProcessingMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    if-eqz v0, :cond_0

    .line 67
    invoke-interface {v0, p2}, Ljava/util/List;->remove(Ljava/lang/Object;)Z

    .line 68
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result p2

    if-eqz p2, :cond_0

    .line 69
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->removeEvents(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method removeEvents(Ljava/lang/String;)V
    .locals 1

    .line 91
    iget-object v0, p0, Lcz/acrobits/softphone/message/handler/ProcessingInfo;->mProcessingMap:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method removeEvents(Ljava/util/Collection;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;)V"
        }
    .end annotation

    .line 57
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/message/handler/ProcessingInfo$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/handler/ProcessingInfo$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/handler/ProcessingInfo;)V

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method
