.class public final Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;
.super Ljava/lang/Object;
.source "DefaultEventAnalyticsController.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultEventAnalyticsController.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultEventAnalyticsController.kt\ncom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController\n*L\n1#1,79:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000d\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010#\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B)\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\n\u0008\u0002\u0010\u0008\u001a\u0004\u0018\u00010\t\u00a2\u0006\u0002\u0010\nJ\u0010\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\rH\u0016J\u0018\u0010\u0011\u001a\u0012\u0012\u0004\u0012\u00020\u0013\u0012\u0004\u0012\u00020\u00140\u0012j\u0002`\u0015H\u0016J\u000e\u0010\u0016\u001a\u0008\u0012\u0004\u0012\u00020\u00180\u0017H\u0016J,\u0010\u0019\u001a\u00020\u000f2\u0006\u0010\u001a\u001a\u00020\u001b2\u001a\u0010\u001c\u001a\u0016\u0012\u0004\u0012\u00020\u0013\u0012\u0004\u0012\u00020\u0014\u0018\u00010\u0012j\u0004\u0018\u0001`\u0015H\u0016J\u0010\u0010\u001d\u001a\u00020\u000f2\u0006\u0010\u001e\u001a\u00020\u001fH\u0016J\u0010\u0010 \u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\rH\u0016R\u0014\u0010\u000b\u001a\u0008\u0012\u0004\u0012\u00020\r0\u000cX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0008\u001a\u0004\u0018\u00010\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006!"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "meetingSessionConfiguration",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;",
        "meetingStatsCollector",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;",
        "eventReporter",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;)V",
        "eventAnalyticsObservers",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;",
        "addEventAnalyticsObserver",
        "",
        "observer",
        "getCommonEventAttributes",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;",
        "getMeetingHistory",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEvent;",
        "publishEvent",
        "name",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;",
        "attributes",
        "pushHistory",
        "historyEventName",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;",
        "removeEventAnalyticsObserver",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# instance fields
.field private eventAnalyticsObservers:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;",
            ">;"
        }
    .end annotation
.end field

.field private final eventReporter:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private final meetingSessionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

.field private final meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;)V
    .locals 1

    const-string v0, "logger"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "meetingSessionConfiguration"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "meetingStatsCollector"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 16
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;->meetingSessionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;->meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;->eventReporter:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;

    .line 22
    new-instance p1, Ljava/util/LinkedHashSet;

    invoke-direct {p1}, Ljava/util/LinkedHashSet;-><init>()V

    check-cast p1, Ljava/util/Set;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;->eventAnalyticsObservers:Ljava/util/Set;

    return-void
.end method

.method public synthetic constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p5, p5, 0x8

    if-eqz p5, :cond_0

    const/4 p4, 0x0

    .line 20
    move-object p5, p4

    check-cast p5, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;

    :cond_0
    invoke-direct {p0, p1, p2, p3, p4}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;)V

    return-void
.end method


# virtual methods
.method public addEventAnalyticsObserver(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 72
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;->eventAnalyticsObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public getCommonEventAttributes()Ljava/util/Map;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation

    .line 68
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;->meetingSessionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    invoke-virtual {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;->getCommonAttributes(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;)Ljava/util/Map;

    move-result-object v0

    return-object v0
.end method

.method public getMeetingHistory()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEvent;",
            ">;"
        }
    .end annotation

    .line 64
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;->meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;->getMeetingHistory()Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method public publishEvent(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;Ljava/util/Map;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            "Ljava/lang/Object;",
            ">;)V"
        }
    .end annotation

    const-string v0, "name"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 25
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v0

    const-string v1, "Calendar.getInstance()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/util/Calendar;->getTimeInMillis()J

    move-result-wide v0

    .line 28
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;->meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

    .line 29
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName$Companion;

    invoke-virtual {v3, p1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName$Companion;->fromMeetingEvent(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;)Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    move-result-object v3

    .line 28
    invoke-interface {v2, v3, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;->addMeetingHistoryEvent(Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;J)V

    if-eqz p2, :cond_0

    goto :goto_0

    .line 34
    :cond_0
    new-instance p2, Ljava/util/LinkedHashMap;

    invoke-direct {p2}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast p2, Ljava/util/Map;

    .line 35
    :goto_0
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->timestampMs:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-static {v0, v1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v0

    invoke-interface {p2, v2, v0}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 38
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/4 v1, 0x1

    if-eq v0, v1, :cond_1

    const/4 v1, 0x2

    if-eq v0, v1, :cond_1

    const/4 v1, 0x3

    if-eq v0, v1, :cond_1

    const/4 v1, 0x4

    if-eq v0, v1, :cond_1

    goto :goto_1

    .line 41
    :cond_1
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;->meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

    invoke-interface {v0}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;->getMeetingStatsEventAttributes()Ljava/util/Map;

    move-result-object v0

    invoke-interface {p2, v0}, Ljava/util/Map;->putAll(Ljava/util/Map;)V

    .line 45
    :goto_1
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;->eventReporter:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;

    if-eqz v0, :cond_2

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    invoke-direct {v1, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;Ljava/util/Map;)V

    invoke-interface {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;->report(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;)V

    .line 47
    :cond_2
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;->eventAnalyticsObservers:Ljava/util/Set;

    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController$publishEvent$1;

    invoke-direct {v2, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController$publishEvent$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;Ljava/util/Map;)V

    check-cast v2, Lkotlin/jvm/functions/Function1;

    invoke-virtual {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/ObserverUtils$Companion;->notifyObserverOnMainThread(Ljava/util/Set;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public pushHistory(Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;)V
    .locals 5

    const-string v0, "historyEventName"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 53
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v0

    const-string v1, "Calendar.getInstance()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/util/Calendar;->getTimeInMillis()J

    move-result-wide v0

    const/4 v2, 0x1

    new-array v2, v2, [Lkotlin/Pair;

    .line 55
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->timestampMs:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-static {v0, v1}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v4

    invoke-static {v3, v4}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v3

    const/4 v4, 0x0

    aput-object v3, v2, v4

    .line 54
    invoke-static {v2}, Lkotlin/collections/MapsKt;->mutableMapOf([Lkotlin/Pair;)Ljava/util/Map;

    move-result-object v2

    if-eqz v2, :cond_1

    invoke-static {v2}, Lkotlin/jvm/internal/TypeIntrinsics;->asMutableMap(Ljava/lang/Object;)Ljava/util/Map;

    move-result-object v2

    .line 58
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;->eventReporter:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;

    if-eqz v3, :cond_0

    new-instance v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    invoke-direct {v4, p1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;Ljava/util/Map;)V

    invoke-interface {v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;->report(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;)V

    .line 60
    :cond_0
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;->meetingStatsCollector:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

    invoke-interface {v2, p1, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;->addMeetingHistoryEvent(Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;J)V

    return-void

    .line 54
    :cond_1
    new-instance p1, Lkotlin/TypeCastException;

    const-string v0, "null cannot be cast to non-null type com.amazonaws.services.chime.sdk.meetings.analytics.EventAttributes /* = kotlin.collections.MutableMap<com.amazonaws.services.chime.sdk.meetings.analytics.EventAttributeName, kotlin.Any> */"

    invoke-direct {p1, v0}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public removeEventAnalyticsObserver(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;)V
    .locals 1

    const-string v0, "observer"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 76
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;->eventAnalyticsObservers:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method
