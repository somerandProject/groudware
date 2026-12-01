.class public final Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;
.super Lcz/acrobits/event/BatchEventAggregator;
.source "ChangedEventsStreamsAggregator.kt"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/event/BatchEventAggregator<",
        "Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;",
        "Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nChangedEventsStreamsAggregator.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ChangedEventsStreamsAggregator.kt\ncz/acrobits/softphone/event/ChangedEventsStreamsAggregator\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 ArraysJVM.kt\nkotlin/collections/ArraysKt__ArraysJVMKt\n*L\n1#1,65:1\n1851#2,2:66\n1785#2,3:70\n1851#2,2:73\n37#3,2:68\n*S KotlinDebug\n*F\n+ 1 ChangedEventsStreamsAggregator.kt\ncz/acrobits/softphone/event/ChangedEventsStreamsAggregator\n*L\n33#1:66,2\n40#1:70,3\n55#1:73,2\n39#1:68,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0003\n\u0002\u0010\u001e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u000e\u0012\u0004\u0012\u00020\u0002\u0012\u0004\u0012\u00020\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0003J\u0016\u0010\u0007\u001a\u00020\u00022\u000c\u0010\u0008\u001a\u0008\u0012\u0004\u0012\u00020\u00020\tH\u0014J\u0016\u0010\n\u001a\u00020\u000b2\u000c\u0010\u0008\u001a\u0008\u0012\u0004\u0012\u00020\u00020\u000cH\u0002J\u0016\u0010\r\u001a\u00020\u000e2\u000c\u0010\u0008\u001a\u0008\u0012\u0004\u0012\u00020\u00020\u000cH\u0002R\u0014\u0010\u0004\u001a\u00020\u0005X\u0094D\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0004\u0010\u0006\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;",
        "Lcz/acrobits/event/BatchEventAggregator;",
        "Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;",
        "()V",
        "isReady",
        "",
        "()Z",
        "aggregate",
        "eventList",
        "",
        "aggregateEvents",
        "Lcz/acrobits/libsoftphone/event/history/ChangedEvents;",
        "",
        "aggregateStreams",
        "Lcz/acrobits/libsoftphone/event/history/ChangedStreams;",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final isReady:Z


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 12
    invoke-direct {p0}, Lcz/acrobits/event/BatchEventAggregator;-><init>()V

    const/4 v0, 0x1

    .line 21
    iput-boolean v0, p0, Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;->isReady:Z

    return-void
.end method

.method private final aggregateEvents(Ljava/util/List;)Lcz/acrobits/libsoftphone/event/history/ChangedEvents;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;",
            ">;)",
            "Lcz/acrobits/libsoftphone/event/history/ChangedEvents;"
        }
    .end annotation

    .line 53
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;-><init>()V

    .line 54
    new-instance v1, Ljava/util/LinkedHashSet;

    invoke-direct {v1}, Ljava/util/LinkedHashSet;-><init>()V

    .line 55
    check-cast p1, Ljava/lang/Iterable;

    invoke-static {p1}, Lkotlin/collections/CollectionsKt;->reversed(Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object p1

    check-cast p1, Ljava/lang/Iterable;

    .line 73
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;

    .line 57
    invoke-virtual {v2}, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;->getEvents()Lcz/acrobits/libsoftphone/event/history/ChangedEvents;

    move-result-object v3

    iget-boolean v3, v3, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->many:Z

    if-eqz v3, :cond_0

    invoke-virtual {v2}, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;->getEvents()Lcz/acrobits/libsoftphone/event/history/ChangedEvents;

    move-result-object p1

    return-object p1

    .line 58
    :cond_0
    invoke-virtual {v2}, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;->getEvents()Lcz/acrobits/libsoftphone/event/history/ChangedEvents;

    move-result-object v2

    iget-object v2, v2, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->eventIds:[J

    const-string v3, "entry.events.eventIds"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {v2}, Lkotlin/collections/ArraysKt;->reversed([J)Ljava/util/List;

    move-result-object v2

    check-cast v2, Ljava/util/Collection;

    invoke-virtual {v1, v2}, Ljava/util/LinkedHashSet;->addAll(Ljava/util/Collection;)Z

    goto :goto_0

    .line 54
    :cond_1
    check-cast v1, Ljava/lang/Iterable;

    .line 61
    invoke-static {v1}, Lkotlin/collections/CollectionsKt;->reversed(Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object p1

    check-cast p1, Ljava/util/Collection;

    invoke-static {p1}, Lkotlin/collections/CollectionsKt;->toLongArray(Ljava/util/Collection;)[J

    move-result-object p1

    .line 54
    iput-object p1, v0, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->eventIds:[J

    const/4 p1, 0x0

    .line 62
    iput-boolean p1, v0, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->many:Z

    return-object v0
.end method

.method private final aggregateStreams(Ljava/util/List;)Lcz/acrobits/libsoftphone/event/history/ChangedStreams;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;",
            ">;)",
            "Lcz/acrobits/libsoftphone/event/history/ChangedStreams;"
        }
    .end annotation

    .line 31
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;-><init>()V

    .line 32
    new-instance v1, Ljava/util/LinkedHashSet;

    invoke-direct {v1}, Ljava/util/LinkedHashSet;-><init>()V

    .line 33
    check-cast p1, Ljava/lang/Iterable;

    invoke-static {p1}, Lkotlin/collections/CollectionsKt;->reversed(Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object v2

    check-cast v2, Ljava/lang/Iterable;

    .line 66
    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :goto_0
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_1

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;

    .line 35
    invoke-virtual {v3}, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;->getStreams()Lcz/acrobits/libsoftphone/event/history/ChangedStreams;

    move-result-object v4

    iget-boolean v4, v4, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->many:Z

    if-eqz v4, :cond_0

    invoke-virtual {v3}, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;->getStreams()Lcz/acrobits/libsoftphone/event/history/ChangedStreams;

    move-result-object p1

    return-object p1

    .line 36
    :cond_0
    invoke-virtual {v3}, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;->getStreams()Lcz/acrobits/libsoftphone/event/history/ChangedStreams;

    move-result-object v3

    iget-object v3, v3, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeys:[Ljava/lang/String;

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-static {v3}, Lkotlin/collections/ArraysKt;->reversed([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v3

    check-cast v3, Ljava/util/Collection;

    invoke-virtual {v1, v3}, Ljava/util/LinkedHashSet;->addAll(Ljava/util/Collection;)Z

    goto :goto_0

    .line 32
    :cond_1
    check-cast v1, Ljava/lang/Iterable;

    .line 39
    invoke-static {v1}, Lkotlin/collections/CollectionsKt;->reversed(Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object v1

    check-cast v1, Ljava/util/Collection;

    const/4 v2, 0x0

    new-array v3, v2, [Ljava/lang/String;

    .line 69
    invoke-interface {v1, v3}, Ljava/util/Collection;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v1

    check-cast v1, [Ljava/lang/String;

    .line 32
    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeys:[Ljava/lang/String;

    .line 40
    new-instance v1, Ljava/util/HashMap;

    invoke-direct {v1}, Ljava/util/HashMap;-><init>()V

    .line 71
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;

    check-cast v1, Ljava/util/Map;

    .line 41
    invoke-virtual {v3}, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;->getStreams()Lcz/acrobits/libsoftphone/event/history/ChangedStreams;

    move-result-object v3

    iget-object v3, v3, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeyChanges:Ljava/util/Map;

    invoke-static {v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-static {v1, v3}, Lkotlin/collections/MapsKt;->plus(Ljava/util/Map;Ljava/util/Map;)Ljava/util/Map;

    move-result-object v1

    goto :goto_1

    .line 72
    :cond_2
    check-cast v1, Ljava/util/Map;

    .line 40
    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeyChanges:Ljava/util/Map;

    .line 43
    iput-boolean v2, v0, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->many:Z

    return-object v0
.end method


# virtual methods
.method protected aggregate(Ljava/util/Collection;)Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;",
            ">;)",
            "Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;"
        }
    .end annotation

    const-string v0, "eventList"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 18
    new-instance v0, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;

    check-cast p1, Ljava/lang/Iterable;

    invoke-static {p1}, Lkotlin/collections/CollectionsKt;->toList(Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object v1

    invoke-direct {p0, v1}, Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;->aggregateEvents(Ljava/util/List;)Lcz/acrobits/libsoftphone/event/history/ChangedEvents;

    move-result-object v1

    invoke-static {p1}, Lkotlin/collections/CollectionsKt;->toList(Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;->aggregateStreams(Ljava/util/List;)Lcz/acrobits/libsoftphone/event/history/ChangedStreams;

    move-result-object p1

    invoke-direct {v0, v1, p1}, Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;-><init>(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V

    return-object v0
.end method

.method public bridge synthetic aggregate(Ljava/util/Collection;)Ljava/lang/Object;
    .locals 0

    .line 12
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;->aggregate(Ljava/util/Collection;)Lcz/acrobits/softphone/event/entity/ChangedEventsStreams;

    move-result-object p1

    return-object p1
.end method

.method protected isReady()Z
    .locals 1

    .line 21
    iget-boolean v0, p0, Lcz/acrobits/softphone/event/ChangedEventsStreamsAggregator;->isReady:Z

    return v0
.end method
