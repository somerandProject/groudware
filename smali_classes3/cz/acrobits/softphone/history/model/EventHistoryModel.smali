.class public final Lcz/acrobits/softphone/history/model/EventHistoryModel;
.super Ljava/lang/Object;
.source "EventHistoryModel.kt"

# interfaces
.implements Lcz/acrobits/softphone/history/model/BaseHistoryModel;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/history/model/EventHistoryModel$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nEventHistoryModel.kt\nKotlin\n*S Kotlin\n*F\n+ 1 EventHistoryModel.kt\ncz/acrobits/softphone/history/model/EventHistoryModel\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,410:1\n1851#2,2:411\n1851#2:413\n1851#2,2:414\n1852#2:416\n1#3:417\n*S KotlinDebug\n*F\n+ 1 EventHistoryModel.kt\ncz/acrobits/softphone/history/model/EventHistoryModel\n*L\n217#1:411,2\n248#1:413\n251#1:414,2\n248#1:416\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0096\u0001\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010 \n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\u0008\u0003\n\u0002\u0010\u0000\n\u0002\u0008\u0005\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0010\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u0014H\u0002J\u0006\u0010\u0015\u001a\u00020\u0012J\u0006\u0010\u0016\u001a\u00020\u0012J\u0016\u0010\u0017\u001a\u00020\u00122\u000c\u0010\u0018\u001a\u0008\u0012\u0004\u0012\u00020\r0\u0019H\u0002J\u0016\u0010\u001a\u001a\u00020\u00122\u000c\u0010\u001b\u001a\u0008\u0012\u0004\u0012\u00020\n0\u0019H\u0016J\u0014\u0010\u001c\u001a\u00020\u00122\u000c\u0010\u001b\u001a\u0008\u0012\u0004\u0012\u00020\n0\u0019J\u0008\u0010\u001d\u001a\u00020\u0012H\u0002J\u0008\u0010\u001e\u001a\u00020\nH\u0016J\u001a\u0010\u001f\u001a\u0004\u0018\u00010\u000f2\u0006\u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020#H\u0002J\u0012\u0010$\u001a\u0004\u0018\u00010\u000f2\u0006\u0010\"\u001a\u00020#H\u0002J\u0010\u0010%\u001a\u0004\u0018\u00010\r2\u0006\u0010&\u001a\u00020\nJ\u0010\u0010\'\u001a\u00020(2\u0006\u0010&\u001a\u00020\nH\u0016J\u0012\u0010)\u001a\u0004\u0018\u00010\u000f2\u0006\u0010&\u001a\u00020\nH\u0016J\u0014\u0010*\u001a\u0004\u0018\u00010#2\u0008\u0010+\u001a\u0004\u0018\u00010\rH\u0002J\u0012\u0010,\u001a\u0004\u0018\u00010\u000f2\u0006\u0010&\u001a\u00020\nH\u0016J\u0012\u0010-\u001a\u0004\u0018\u00010.2\u0006\u0010&\u001a\u00020\nH\u0016J\u001a\u0010/\u001a\u0008\u0012\u0004\u0012\u00020\r0\u00192\u000c\u0010\u001b\u001a\u0008\u0012\u0004\u0012\u00020\n0\u0019J\u0012\u00100\u001a\u0004\u0018\u0001012\u0006\u0010&\u001a\u00020\nH\u0016J\u001a\u00102\u001a\u0004\u0018\u00010\u000f2\u0006\u0010 \u001a\u00020!2\u0006\u0010\"\u001a\u00020#H\u0002J\u0012\u00103\u001a\u0004\u0018\u00010\u000f2\u0006\u0010\"\u001a\u00020#H\u0002J\u0006\u00104\u001a\u00020\u0012J\u0016\u00105\u001a\u00020\u00122\u0006\u00106\u001a\u0002072\u0006\u00108\u001a\u000209J\u0010\u0010:\u001a\u00020\u00122\u0006\u0010;\u001a\u00020\nH\u0016J\u0006\u0010<\u001a\u00020\u0012J\u0008\u0010=\u001a\u00020\u0012H\u0016J\u0010\u0010>\u001a\u00020?2\u0006\u0010@\u001a\u00020AH\u0002J\u0010\u0010B\u001a\u00020\u00122\u0006\u0010@\u001a\u00020AH\u0002J \u0010C\u001a\u00020\u00122\u0008\u0010D\u001a\u0004\u0018\u00010E2\u0006\u0010F\u001a\u00020\n2\u0006\u0010G\u001a\u00020\nJ\u0010\u0010H\u001a\u00020\u00122\u0006\u0010I\u001a\u00020\u000fH\u0016R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u000b\u001a\u0008\u0012\u0004\u0012\u00020\r0\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006J"
    }
    d2 = {
        "Lcz/acrobits/softphone/history/model/EventHistoryModel;",
        "Lcz/acrobits/softphone/history/model/BaseHistoryModel;",
        "listener",
        "Lcz/acrobits/softphone/history/model/CallLogModel$Listener;",
        "(Lcz/acrobits/softphone/history/model/CallLogModel$Listener;)V",
        "LOG",
        "Lcz/acrobits/ali/Log;",
        "currentFilter",
        "Lcz/acrobits/softphone/history/data/EventHistoryFilter;",
        "currentPage",
        "",
        "eventList",
        "",
        "Lcz/acrobits/softphone/history/HistoryGroup;",
        "queryString",
        "",
        "totalPages",
        "applyFilter",
        "",
        "query",
        "Lcz/acrobits/libsoftphone/event/history/CallEventQuery;",
        "deleteAllItems",
        "deleteAllUnprotectedItems",
        "deleteEvents",
        "selectedEvents",
        "",
        "deleteSelectedItems",
        "selectedPositions",
        "deleteUnprotectedSelectedItems",
        "doLoadStreams",
        "getCount",
        "getForwardedToLabel",
        "context",
        "Landroid/content/Context;",
        "callEvent",
        "Lcz/acrobits/libsoftphone/event/CallEvent;",
        "getForwardedToParty",
        "getHistoryGroup",
        "position",
        "getItem",
        "Lcz/acrobits/softphone/history/data/CallLogInfo;",
        "getLastDialAccount",
        "getLastEvent",
        "historyGroup",
        "getNumber",
        "getRemoteUserAtPosition",
        "Lcz/acrobits/libsoftphone/event/RemoteUser;",
        "getSelectedGroups",
        "getStreamParty",
        "Lcz/acrobits/libsoftphone/event/StreamParty;",
        "getTransferredToLabel",
        "getTransferredToParty",
        "loadStreams",
        "onEventsChanged",
        "events",
        "Lcz/acrobits/libsoftphone/event/history/ChangedEvents;",
        "streams",
        "Lcz/acrobits/libsoftphone/event/history/ChangedStreams;",
        "onFilterChanged",
        "filter",
        "onStreamsUpdated",
        "reloadAllEvents",
        "reloadEvent",
        "Lcz/acrobits/libsoftphone/event/history/EventFetchResult;",
        "eventId",
        "",
        "removeEvent",
        "setStreamLastSeenTimestamp",
        "firstItem",
        "",
        "firstVisibleItem",
        "visibleItemCount",
        "updateQueryString",
        "s",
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
.field private final LOG:Lcz/acrobits/ali/Log;

.field private currentFilter:Lcz/acrobits/softphone/history/data/EventHistoryFilter;

.field private currentPage:I

.field private final eventList:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/history/HistoryGroup;",
            ">;"
        }
    .end annotation
.end field

.field private final listener:Lcz/acrobits/softphone/history/model/CallLogModel$Listener;

.field private queryString:Ljava/lang/String;

.field private totalPages:I


# direct methods
.method public static synthetic $r8$lambda$1tDLhL69QD0A2IrB25TUNTDxNA4(Lcz/acrobits/softphone/history/model/EventHistoryModel;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->onStreamsUpdated$lambda$0(Lcz/acrobits/softphone/history/model/EventHistoryModel;)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/history/model/CallLogModel$Listener;)V
    .locals 1

    const-string v0, "listener"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 32
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->listener:Lcz/acrobits/softphone/history/model/CallLogModel$Listener;

    .line 35
    new-instance p1, Lcz/acrobits/ali/Log;

    const-class v0, Lcz/acrobits/softphone/history/model/EventHistoryModel;

    invoke-direct {p1, v0}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    iput-object p1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->LOG:Lcz/acrobits/ali/Log;

    .line 37
    sget-object p1, Lcz/acrobits/softphone/history/data/EventHistoryFilter;->ALL:Lcz/acrobits/softphone/history/data/EventHistoryFilter;

    iput-object p1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->currentFilter:Lcz/acrobits/softphone/history/data/EventHistoryFilter;

    .line 40
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    check-cast p1, Ljava/util/List;

    iput-object p1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    const-string p1, ""

    .line 41
    iput-object p1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->queryString:Ljava/lang/String;

    return-void
.end method

.method private final applyFilter(Lcz/acrobits/libsoftphone/event/history/CallEventQuery;)V
    .locals 2

    .line 180
    iget-object v0, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->currentFilter:Lcz/acrobits/softphone/history/data/EventHistoryFilter;

    sget-object v1, Lcz/acrobits/softphone/history/model/EventHistoryModel$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/data/EventHistoryFilter;->ordinal()I

    move-result v0

    aget v0, v1, v0

    const/4 v1, 0x2

    if-eq v0, v1, :cond_1

    const/4 v1, 0x3

    if-eq v0, v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x1

    .line 188
    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    iput-object v0, p1, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->withRecording:Ljava/lang/Boolean;

    goto :goto_0

    .line 185
    :cond_1
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    iput-object v0, p1, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->resultMask:Ljava/lang/Integer;

    const/4 v0, 0x0

    .line 186
    iput-object v0, p1, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->withRecording:Ljava/lang/Boolean;

    :goto_0
    return-void
.end method

.method private final deleteEvents(Ljava/util/List;)V
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "+",
            "Lcz/acrobits/softphone/history/HistoryGroup;",
            ">;)V"
        }
    .end annotation

    .line 247
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    .line 248
    check-cast p1, Ljava/lang/Iterable;

    .line 413
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/history/HistoryGroup;

    .line 249
    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 250
    new-instance v2, Ljava/util/ArrayList;

    invoke-direct {v2}, Ljava/util/ArrayList;-><init>()V

    check-cast v2, Ljava/util/List;

    .line 251
    check-cast v1, Ljava/lang/Iterable;

    .line 414
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_1
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_0

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 251
    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v3

    invoke-static {v3, v4}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v3

    invoke-interface {v2, v3}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 252
    :cond_0
    check-cast v2, Ljava/util/Collection;

    invoke-static {v2}, Lkotlin/collections/CollectionsKt;->toLongArray(Ljava/util/Collection;)[J

    move-result-object v1

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Events;->remove([J)V

    goto :goto_0

    .line 255
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    check-cast v0, Ljava/util/Collection;

    invoke-interface {p1, v0}, Ljava/util/List;->removeAll(Ljava/util/Collection;)Z

    .line 256
    iget-object p1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->listener:Lcz/acrobits/softphone/history/model/CallLogModel$Listener;

    const/4 v0, 0x0

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/history/model/CallLogModel$Listener;->onEventListChanged(Z)V

    return-void
.end method

.method private final doLoadStreams()V
    .locals 12

    .line 55
    iget v0, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->currentPage:I

    if-eqz v0, :cond_0

    iget v1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->totalPages:I

    if-ne v0, v1, :cond_0

    return-void

    .line 63
    :cond_0
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;-><init>()V

    .line 64
    iget-object v1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->queryString:Ljava/lang/String;

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->remoteUserPattern:Ljava/lang/String;

    .line 65
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->applyFilter(Lcz/acrobits/libsoftphone/event/history/CallEventQuery;)V

    .line 66
    new-instance v1, Lcz/acrobits/libsoftphone/event/history/EventPaging;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/event/history/EventPaging;-><init>()V

    .line 67
    iget v2, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->currentPage:I

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    iput-object v2, v1, Lcz/acrobits/libsoftphone/event/history/EventPaging;->offset:Ljava/lang/Integer;

    const/16 v2, 0x32

    .line 68
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    iput-object v2, v1, Lcz/acrobits/libsoftphone/event/history/EventPaging;->limit:Ljava/lang/Integer;

    .line 69
    check-cast v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;Lcz/acrobits/libsoftphone/event/history/EventPaging;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v0

    const-string v1, "fetch(query, paging)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 70
    iget v1, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->totalCount:I

    iput v1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->totalPages:I

    .line 71
    iget-object v1, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    const-string v2, "result.events"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    array-length v2, v1

    const/4 v3, 0x0

    const/4 v4, 0x0

    move v6, v3

    move-object v5, v4

    :goto_0
    if-ge v6, v2, :cond_5

    aget-object v7, v1, v6

    .line 74
    invoke-virtual {v7}, Lcz/acrobits/libsoftphone/event/Event;->getRemoteUserCount()I

    move-result v8

    if-lez v8, :cond_1

    .line 75
    invoke-virtual {v7, v3}, Lcz/acrobits/libsoftphone/event/Event;->getRemoteUser(I)Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v8

    invoke-static {v8}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v8}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTransportUri()Ljava/lang/String;

    move-result-object v8

    goto :goto_1

    :cond_1
    const-string v8, ""

    :goto_1
    const/4 v9, 0x1

    if-eqz v4, :cond_3

    .line 76
    invoke-static {v4, v8, v9}, Lkotlin/text/StringsKt;->equals(Ljava/lang/String;Ljava/lang/String;Z)Z

    move-result v10

    if-eqz v10, :cond_3

    invoke-virtual {v7}, Lcz/acrobits/libsoftphone/event/Event;->getDirection()I

    move-result v10

    invoke-static {v5}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/event/Event;->getDirection()I

    move-result v11

    if-eq v10, v11, :cond_2

    goto :goto_2

    .line 81
    :cond_2
    sget-object v8, Lcz/acrobits/util/DateTimeFormatter;->INSTANCE:Lcz/acrobits/util/DateTimeFormatter;

    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/event/Event;->getDate()Ljava/util/Date;

    move-result-object v5

    const-string v10, "lastEvent.date"

    invoke-static {v5, v10}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v7}, Lcz/acrobits/libsoftphone/event/Event;->getDate()Ljava/util/Date;

    move-result-object v10

    const-string v11, "event.date"

    invoke-static {v10, v11}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v8, v5, v10}, Lcz/acrobits/util/DateTimeFormatter;->isSameDay(Ljava/util/Date;Ljava/util/Date;)Z

    move-result v5

    if-nez v5, :cond_4

    .line 82
    iget-object v5, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    new-instance v8, Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-direct {v8}, Lcz/acrobits/softphone/history/HistoryGroup;-><init>()V

    invoke-interface {v5, v8}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_3

    .line 78
    :cond_3
    :goto_2
    iget-object v4, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    new-instance v5, Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-direct {v5}, Lcz/acrobits/softphone/history/HistoryGroup;-><init>()V

    invoke-interface {v4, v5}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    move-object v4, v8

    .line 84
    :cond_4
    :goto_3
    iget-object v5, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    invoke-interface {v5}, Ljava/util/List;->size()I

    move-result v8

    sub-int/2addr v8, v9

    invoke-interface {v5, v8}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v5

    check-cast v5, Lcz/acrobits/softphone/history/HistoryGroup;

    const-string v8, "null cannot be cast to non-null type cz.acrobits.libsoftphone.event.CallEvent"

    invoke-static {v7, v8}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    move-object v8, v7

    check-cast v8, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v5, v8}, Lcz/acrobits/softphone/history/HistoryGroup;->add(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    add-int/lit8 v6, v6, 0x1

    move-object v5, v7

    goto :goto_0

    .line 86
    :cond_5
    iget v1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->currentPage:I

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    array-length v0, v0

    add-int/2addr v1, v0

    iput v1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->currentPage:I

    return-void
.end method

.method private final getForwardedToLabel(Landroid/content/Context;Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;
    .locals 3

    .line 390
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/CallEvent;->wasForwarded()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 393
    :cond_0
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->getForwardedToParty(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p2

    if-nez p2, :cond_1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->forwarded_call:I

    invoke-virtual {p1, p2}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p1

    return-object p1

    .line 395
    :cond_1
    sget v0, Lcz/acrobits/gui/softphone/R$string;->forwarded_to_1:I

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p2, v1, v2

    invoke-virtual {p1, v0, v1}, Landroid/content/Context;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private final getForwardedToParty(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;
    .locals 2

    .line 402
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->wasForwarded()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 405
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getForwardedToParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p1

    if-nez p1, :cond_1

    return-object v1

    .line 407
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->toRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Util;->getUserName(Lcz/acrobits/libsoftphone/event/RemoteUser;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private final getLastEvent(Lcz/acrobits/softphone/history/HistoryGroup;)Lcz/acrobits/libsoftphone/event/CallEvent;
    .locals 1

    if-eqz p1, :cond_1

    .line 357
    invoke-virtual {p1}, Lcz/acrobits/softphone/history/HistoryGroup;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    .line 359
    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/event/CallEvent;

    return-object p1

    :cond_1
    :goto_0
    const/4 p1, 0x0

    return-object p1
.end method

.method private final getTransferredToLabel(Landroid/content/Context;Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;
    .locals 3

    .line 366
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/CallEvent;->wasTransferred()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 p1, 0x0

    return-object p1

    .line 369
    :cond_0
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->getTransferredToParty(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object p2

    if-nez p2, :cond_1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->transferred_call:I

    invoke-virtual {p1, p2}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p1

    return-object p1

    .line 371
    :cond_1
    sget v0, Lcz/acrobits/gui/softphone/R$string;->transferred_to_1:I

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p2, v1, v2

    invoke-virtual {p1, v0, v1}, Landroid/content/Context;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private final getTransferredToParty(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;
    .locals 2

    .line 378
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->wasTransferred()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return-object v1

    .line 381
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getTransferredToParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p1

    if-nez p1, :cond_1

    return-object v1

    .line 383
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->toRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/util/Util;->getUserName(Lcz/acrobits/libsoftphone/event/RemoteUser;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private static final onStreamsUpdated$lambda$0(Lcz/acrobits/softphone/history/model/EventHistoryModel;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 134
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->reloadAllEvents()V

    return-void
.end method

.method private final reloadEvent(J)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;
    .locals 2

    .line 170
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;-><init>()V

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Long;

    .line 171
    invoke-static {p1, p2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    const/4 p2, 0x0

    aput-object p1, v1, p2

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->eventIds:[Ljava/lang/Long;

    .line 172
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->applyFilter(Lcz/acrobits/libsoftphone/event/history/CallEventQuery;)V

    .line 173
    check-cast v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->fetch(Lcz/acrobits/libsoftphone/event/history/EventQuery;)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object p1

    const-string p2, "fetch(query)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1
.end method

.method private final removeEvent(J)V
    .locals 2

    .line 141
    iget-object v0, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    new-instance v1, Lcz/acrobits/softphone/history/model/EventHistoryModel$removeEvent$1;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/softphone/history/model/EventHistoryModel$removeEvent$1;-><init>(J)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-static {v0, v1}, Lkotlin/collections/CollectionsKt;->removeAll(Ljava/util/List;Lkotlin/jvm/functions/Function1;)Z

    .line 142
    iget-object p1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->listener:Lcz/acrobits/softphone/history/model/CallLogModel$Listener;

    const/4 p2, 0x0

    invoke-interface {p1, p2}, Lcz/acrobits/softphone/history/model/CallLogModel$Listener;->onEventListChanged(Z)V

    return-void
.end method


# virtual methods
.method public final deleteAllItems()V
    .locals 2

    .line 207
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;-><init>()V

    .line 208
    invoke-static {}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->legacyCallHistoryStreamKey()Ljava/lang/String;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->streamKey:Ljava/lang/String;

    .line 209
    check-cast v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->remove(Lcz/acrobits/libsoftphone/event/history/EventQuery;)V

    return-void
.end method

.method public final deleteAllUnprotectedItems()V
    .locals 2

    .line 197
    new-instance v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;-><init>()V

    .line 198
    invoke-static {}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->legacyCallHistoryStreamKey()Ljava/lang/String;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->streamKey:Ljava/lang/String;

    const/4 v1, 0x0

    .line 199
    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    iput-object v1, v0, Lcz/acrobits/libsoftphone/event/history/CallEventQuery;->withRecordingProtected:Ljava/lang/Boolean;

    .line 200
    check-cast v0, Lcz/acrobits/libsoftphone/event/history/EventQuery;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Events;->remove(Lcz/acrobits/libsoftphone/event/history/EventQuery;)V

    return-void
.end method

.method public deleteSelectedItems(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/Integer;",
            ">;)V"
        }
    .end annotation

    const-string v0, "selectedPositions"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 222
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->getSelectedGroups(Ljava/util/List;)Ljava/util/List;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->deleteEvents(Ljava/util/List;)V

    return-void
.end method

.method public final deleteUnprotectedSelectedItems(Ljava/util/List;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/Integer;",
            ">;)V"
        }
    .end annotation

    const-string v0, "selectedPositions"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 229
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->getSelectedGroups(Ljava/util/List;)Ljava/util/List;

    move-result-object p1

    .line 230
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    .line 231
    move-object v1, p1

    check-cast v1, Ljava/util/Collection;

    invoke-interface {v0, v1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 232
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    .line 234
    invoke-interface {p1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/history/HistoryGroup;

    .line 235
    move-object v3, v2

    check-cast v3, Ljava/util/Collection;

    invoke-static {v3}, Lcz/acrobits/softphone/history/HistoryUtil;->hasRecordingProtected(Ljava/util/Collection;)Z

    move-result v3

    if-eqz v3, :cond_0

    .line 236
    invoke-virtual {v1, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 238
    :cond_1
    check-cast v1, Ljava/util/Collection;

    invoke-interface {v0, v1}, Ljava/util/List;->removeAll(Ljava/util/Collection;)Z

    .line 240
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->deleteEvents(Ljava/util/List;)V

    return-void
.end method

.method public getCount()I
    .locals 1

    .line 298
    iget-object v0, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public final getHistoryGroup(I)Lcz/acrobits/softphone/history/HistoryGroup;
    .locals 1

    if-ltz p1, :cond_0

    .line 294
    iget-object v0, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    if-ge p1, v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/history/HistoryGroup;

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public getItem(I)Lcz/acrobits/softphone/history/data/CallLogInfo;
    .locals 13

    .line 305
    iget-object v0, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {p1}, Lcz/acrobits/softphone/history/HistoryGroup;->updateGroupInfo()V

    .line 306
    invoke-virtual {p1}, Lcz/acrobits/softphone/history/HistoryGroup;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentOriginalTransportUri()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    const-string v0, ""

    :cond_0
    move-object v4, v0

    .line 307
    invoke-virtual {p1}, Lcz/acrobits/softphone/history/HistoryGroup;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    if-nez v0, :cond_1

    .line 309
    new-instance v0, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;

    invoke-virtual {p1}, Lcz/acrobits/softphone/history/HistoryGroup;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentOriginalTransportUri()Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->getHumanReadable()Ljava/lang/String;

    move-result-object v0

    :cond_1
    move-object v2, v0

    .line 311
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    const-string v1, "instance()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 313
    new-instance v12, Lcz/acrobits/softphone/history/data/CallLogInfo;

    const/4 v1, 0x0

    .line 315
    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/CallEvent;->getTimestamp()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v3

    const-string v5, "item[0].timestamp"

    invoke-static {v3, v5}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 317
    invoke-virtual {p1}, Lcz/acrobits/softphone/history/HistoryGroup;->getDirection()I

    move-result v5

    .line 318
    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object v6

    check-cast v6, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v6}, Lcz/acrobits/libsoftphone/event/CallEvent;->getResult()I

    move-result v6

    .line 319
    invoke-virtual {p1}, Lcz/acrobits/softphone/history/HistoryGroup;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v7

    iget-object v7, v7, Lcz/acrobits/libsoftphone/event/StreamParty;->contactLabel:Ljava/lang/String;

    invoke-static {v7}, Lcz/acrobits/theme/Strings;->get(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v7

    .line 320
    invoke-virtual {p1}, Lcz/acrobits/softphone/history/HistoryGroup;->size()I

    move-result v8

    .line 321
    invoke-virtual {p1}, Lcz/acrobits/softphone/history/HistoryGroup;->isHasRecording()Z

    move-result v9

    .line 322
    check-cast v0, Landroid/content/Context;

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object v10

    const-string v11, "item[0]"

    invoke-static {v10, v11}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v10, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-direct {p0, v0, v10}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->getTransferredToLabel(Landroid/content/Context;Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v10

    .line 323
    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object p1

    invoke-static {p1, v11}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->getForwardedToLabel(Landroid/content/Context;Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/String;

    move-result-object v11

    move-object v1, v12

    .line 313
    invoke-direct/range {v1 .. v11}, Lcz/acrobits/softphone/history/data/CallLogInfo;-><init>(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/Timestamp;Ljava/lang/String;IILjava/lang/String;IZLjava/lang/String;Ljava/lang/String;)V

    return-object v12
.end method

.method public getLastDialAccount(I)Ljava/lang/String;
    .locals 0

    .line 345
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->getHistoryGroup(I)Lcz/acrobits/softphone/history/HistoryGroup;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->getLastEvent(Lcz/acrobits/softphone/history/HistoryGroup;)Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 346
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getAccountId()Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public getNumber(I)Ljava/lang/String;
    .locals 0

    .line 331
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p1

    if-eqz p1, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public getRemoteUserAtPosition(I)Lcz/acrobits/libsoftphone/event/RemoteUser;
    .locals 0

    .line 350
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->getHistoryGroup(I)Lcz/acrobits/softphone/history/HistoryGroup;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->getLastEvent(Lcz/acrobits/softphone/history/HistoryGroup;)Lcz/acrobits/libsoftphone/event/CallEvent;

    move-result-object p1

    if-eqz p1, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public final getSelectedGroups(Ljava/util/List;)Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/Integer;",
            ">;)",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/history/HistoryGroup;",
            ">;"
        }
    .end annotation

    const-string v0, "selectedPositions"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 216
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    check-cast v0, Ljava/util/List;

    .line 217
    check-cast p1, Ljava/lang/Iterable;

    .line 411
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Number;

    invoke-virtual {v1}, Ljava/lang/Number;->intValue()I

    move-result v1

    .line 217
    iget-object v2, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    invoke-interface {v2, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_0
    return-object v0
.end method

.method public getStreamParty(I)Lcz/acrobits/libsoftphone/event/StreamParty;
    .locals 0

    .line 338
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->getHistoryGroup(I)Lcz/acrobits/softphone/history/HistoryGroup;

    move-result-object p1

    if-eqz p1, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/softphone/history/HistoryGroup;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public final loadStreams()V
    .locals 2

    .line 47
    invoke-direct {p0}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->doLoadStreams()V

    .line 48
    iget-object v0, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->listener:Lcz/acrobits/softphone/history/model/CallLogModel$Listener;

    const/4 v1, 0x0

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/history/model/CallLogModel$Listener;->onEventListChanged(Z)V

    return-void
.end method

.method public final onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V
    .locals 6

    const-string v0, "events"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "streams"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 94
    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->eventIds:[J

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eqz v0, :cond_5

    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->eventIds:[J

    const-string v3, "events.eventIds"

    invoke-static {v0, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    array-length v0, v0

    if-nez v0, :cond_0

    move v0, v1

    goto :goto_0

    :cond_0
    move v0, v2

    :goto_0
    xor-int/2addr v0, v1

    if-eqz v0, :cond_5

    .line 96
    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/history/ChangedEvents;->eventIds:[J

    invoke-static {p1, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    array-length p2, p1

    move v0, v2

    :goto_1
    if-ge v0, p2, :cond_4

    aget-wide v3, p1, v0

    .line 98
    invoke-direct {p0, v3, v4}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->reloadEvent(J)Lcz/acrobits/libsoftphone/event/history/EventFetchResult;

    move-result-object v1

    .line 99
    iget v5, v1, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->totalCount:I

    if-lez v5, :cond_2

    .line 101
    iget-object v1, v1, Lcz/acrobits/libsoftphone/event/history/EventFetchResult;->events:[Lcz/acrobits/libsoftphone/event/Event;

    aget-object v1, v1, v2

    const-string v3, "null cannot be cast to non-null type cz.acrobits.libsoftphone.event.CallEvent"

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v1, Lcz/acrobits/libsoftphone/event/CallEvent;

    .line 102
    iget-object v3, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    invoke-interface {v3}, Ljava/util/List;->isEmpty()Z

    move-result v3

    if-eqz v3, :cond_1

    .line 104
    new-instance v3, Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-direct {v3}, Lcz/acrobits/softphone/history/HistoryGroup;-><init>()V

    .line 105
    invoke-virtual {v3, v1}, Lcz/acrobits/softphone/history/HistoryGroup;->add(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    .line 106
    iget-object v1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    invoke-interface {v1, v2, v3}, Ljava/util/List;->add(ILjava/lang/Object;)V

    goto :goto_2

    .line 108
    :cond_1
    iget-object v3, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    invoke-interface {v3, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v3, v1}, Lcz/acrobits/softphone/history/HistoryGroup;->updateLatestEvent(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    move-result v3

    if-nez v3, :cond_3

    .line 110
    iget-object v3, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    invoke-interface {v3, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {v3, v2}, Lcz/acrobits/softphone/history/HistoryGroup;->get(I)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDate()Ljava/util/Date;

    move-result-object v3

    const-string v4, "eventList[0][0].date"

    invoke-static {v3, v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 111
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getDate()Ljava/util/Date;

    move-result-object v4

    const-string v5, "event.date"

    invoke-static {v4, v5}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 112
    invoke-virtual {v4, v3}, Ljava/util/Date;->after(Ljava/util/Date;)Z

    move-result v3

    if-eqz v3, :cond_3

    .line 114
    new-instance v3, Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-direct {v3}, Lcz/acrobits/softphone/history/HistoryGroup;-><init>()V

    .line 115
    invoke-virtual {v3, v1}, Lcz/acrobits/softphone/history/HistoryGroup;->add(Lcz/acrobits/libsoftphone/event/CallEvent;)Z

    .line 116
    iget-object v1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    invoke-interface {v1, v2, v3}, Ljava/util/List;->add(ILjava/lang/Object;)V

    goto :goto_2

    .line 121
    :cond_2
    invoke-direct {p0, v3, v4}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->removeEvent(J)V

    :cond_3
    :goto_2
    add-int/lit8 v0, v0, 0x1

    goto :goto_1

    .line 124
    :cond_4
    iget-object p1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->listener:Lcz/acrobits/softphone/history/model/CallLogModel$Listener;

    invoke-interface {p1, v2}, Lcz/acrobits/softphone/history/model/CallLogModel$Listener;->onEventListChanged(Z)V

    goto :goto_3

    .line 126
    :cond_5
    iget-object p1, p2, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeys:[Ljava/lang/String;

    if-eqz p1, :cond_7

    iget-object p1, p2, Lcz/acrobits/libsoftphone/event/history/ChangedStreams;->streamKeys:[Ljava/lang/String;

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    array-length p1, p1

    if-nez p1, :cond_6

    move v2, v1

    :cond_6
    xor-int/lit8 p1, v2, 0x1

    if-eqz p1, :cond_7

    .line 127
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->reloadAllEvents()V

    :cond_7
    :goto_3
    return-void
.end method

.method public onFilterChanged(I)V
    .locals 1

    .line 263
    sget-object v0, Lcz/acrobits/softphone/history/data/EventHistoryFilter;->Companion:Lcz/acrobits/softphone/history/data/EventHistoryFilter$Companion;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/history/data/EventHistoryFilter$Companion;->from(Ljava/lang/Integer;)Lcz/acrobits/softphone/history/data/EventHistoryFilter;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->currentFilter:Lcz/acrobits/softphone/history/data/EventHistoryFilter;

    .line 264
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->reloadAllEvents()V

    return-void
.end method

.method public final onStreamsUpdated()V
    .locals 2

    .line 134
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/history/model/EventHistoryModel$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/history/model/EventHistoryModel$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/history/model/EventHistoryModel;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public reloadAllEvents()V
    .locals 2

    const/4 v0, 0x0

    .line 149
    iput v0, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->currentPage:I

    .line 150
    iget-object v0, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 151
    invoke-direct {p0}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->doLoadStreams()V

    .line 152
    iget-object v0, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->listener:Lcz/acrobits/softphone/history/model/CallLogModel$Listener;

    const/4 v1, 0x1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/history/model/CallLogModel$Listener;->onEventListChanged(Z)V

    return-void
.end method

.method public final setStreamLastSeenTimestamp(Ljava/lang/Object;II)V
    .locals 3

    const-class v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    .line 272
    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    const-string v1, "getService(MessageHandler::class.java)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Lcz/acrobits/softphone/message/handler/MessageHandler;

    .line 273
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->useLegacyStream:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object v1

    const-string v2, "instance().useLegacyStream.get()"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v1, Ljava/lang/Boolean;

    invoke-virtual {v1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 274
    invoke-static {}, Lcz/acrobits/libsoftphone/event/history/StreamQuery;->legacyCallHistoryStreamKey()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/message/handler/MessageHandler;->markMessagesRead(Ljava/lang/String;)V

    goto :goto_2

    :cond_0
    if-eqz p1, :cond_4

    .line 278
    iget-object p1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    invoke-interface {p1}, Ljava/util/List;->size()I

    move-result p1

    if-ge p1, p3, :cond_1

    goto :goto_2

    .line 280
    :cond_1
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    :goto_0
    if-ge p2, p3, :cond_2

    .line 282
    iget-object v1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->eventList:Ljava/util/List;

    invoke-interface {v1, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    invoke-virtual {p1, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    add-int/lit8 p2, p2, 0x1

    goto :goto_0

    .line 283
    :cond_2
    invoke-virtual {p1}, Ljava/util/ArrayList;->size()I

    move-result p2

    if-nez p2, :cond_3

    return-void

    .line 285
    :cond_3
    invoke-virtual {p1}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_4

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/history/HistoryGroup;

    .line 286
    invoke-virtual {p2}, Lcz/acrobits/softphone/history/HistoryGroup;->getStreamParty()Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p2

    invoke-static {p2}, Lcz/acrobits/softphone/util/Utils;->getEventStream(Lcz/acrobits/libsoftphone/event/StreamParty;)Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p2

    iget-object p2, p2, Lcz/acrobits/libsoftphone/event/EventStream;->key:Ljava/lang/String;

    invoke-virtual {v0, p2}, Lcz/acrobits/softphone/message/handler/MessageHandler;->markMessagesRead(Ljava/lang/String;)V

    goto :goto_1

    :cond_4
    :goto_2
    return-void
.end method

.method public updateQueryString(Ljava/lang/String;)V
    .locals 1

    const-string v0, "s"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 159
    iget-object v0, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->queryString:Ljava/lang/String;

    invoke-static {v0, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 162
    :cond_0
    iput-object p1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel;->queryString:Ljava/lang/String;

    .line 163
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->reloadAllEvents()V

    return-void
.end method
