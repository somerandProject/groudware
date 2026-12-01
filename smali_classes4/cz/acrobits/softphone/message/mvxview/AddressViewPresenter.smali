.class public Lcz/acrobits/softphone/message/mvxview/AddressViewPresenter;
.super Ljava/lang/Object;
.source "AddressViewPresenter.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method static synthetic lambda$matchUserStream$0(Lcz/acrobits/libsoftphone/event/StreamParty;)Z
    .locals 1

    const-string v0, "isMe"

    .line 56
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->hasAttribute(Ljava/lang/String;)Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method static synthetic lambda$matchUserStream$1(Lcz/acrobits/libsoftphone/event/StreamParty;)Ljava/lang/String;
    .locals 0

    .line 57
    iget-object p0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->genericUri:Ljava/lang/String;

    return-object p0
.end method

.method private matchUserStream(Ljava/util/Collection;Lcz/acrobits/libsoftphone/event/EventStream;)Z
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Ljava/lang/String;",
            ">;",
            "Lcz/acrobits/libsoftphone/event/EventStream;",
            ")Z"
        }
    .end annotation

    .line 55
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/EventStream;->getStreamParties()Ljava/util/List;

    move-result-object p2

    invoke-static {p2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p2

    sget-object v0, Lcz/acrobits/softphone/message/mvxview/AddressViewPresenter$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/softphone/message/mvxview/AddressViewPresenter$$ExternalSyntheticLambda1;

    .line 56
    invoke-interface {p2, v0}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object p2

    sget-object v0, Lcz/acrobits/softphone/message/mvxview/AddressViewPresenter$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/message/mvxview/AddressViewPresenter$$ExternalSyntheticLambda0;

    .line 57
    invoke-interface {p2, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p2

    .line 58
    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p2, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/util/Set;

    .line 60
    invoke-interface {p2}, Ljava/util/Set;->size()I

    move-result v0

    invoke-interface {p1}, Ljava/util/Collection;->size()I

    move-result v1

    if-ne v0, v1, :cond_0

    invoke-interface {p2, p1}, Ljava/util/Set;->containsAll(Ljava/util/Collection;)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method


# virtual methods
.method public loadUserStream(Ljava/util/List;)Lcz/acrobits/libsoftphone/event/EventStream;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)",
            "Lcz/acrobits/libsoftphone/event/EventStream;"
        }
    .end annotation

    .line 25
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 27
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    const/4 v2, 0x0

    if-eqz v1, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 28
    invoke-static {v1, v2}, Lcz/acrobits/softphone/util/Utils;->getStreamParty(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/libsoftphone/event/StreamParty;->genericUri:Ljava/lang/String;

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 30
    :cond_0
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result p1

    if-nez p1, :cond_3

    .line 32
    new-instance p1, Lcz/acrobits/libsoftphone/event/history/StreamQuery;

    invoke-direct {p1}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;-><init>()V

    const/4 v1, 0x0

    new-array v3, v1, [Ljava/lang/String;

    .line 33
    invoke-interface {v0, v3}, Ljava/util/List;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v3

    check-cast v3, [Ljava/lang/String;

    iput-object v3, p1, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->withParties:[Ljava/lang/String;

    .line 34
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/StreamQuery;)Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;

    move-result-object p1

    .line 36
    :goto_1
    iget-object v3, p1, Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;->streams:[Lcz/acrobits/libsoftphone/event/EventStream;

    array-length v3, v3

    if-ge v1, v3, :cond_3

    .line 38
    iget-object v3, p1, Lcz/acrobits/libsoftphone/event/history/StreamFetchResult;->streams:[Lcz/acrobits/libsoftphone/event/EventStream;

    aget-object v3, v3, v1

    .line 40
    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/EventStream;->isGroupStream()Z

    move-result v4

    if-eqz v4, :cond_1

    goto :goto_2

    .line 43
    :cond_1
    invoke-direct {p0, v0, v3}, Lcz/acrobits/softphone/message/mvxview/AddressViewPresenter;->matchUserStream(Ljava/util/Collection;Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result v4

    if-eqz v4, :cond_2

    return-object v3

    :cond_2
    :goto_2
    add-int/lit8 v1, v1, 0x1

    goto :goto_1

    :cond_3
    return-object v2
.end method
