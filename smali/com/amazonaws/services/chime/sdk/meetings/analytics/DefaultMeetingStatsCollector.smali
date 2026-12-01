.class public final Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;
.super Ljava/lang/Object;
.source "DefaultMeetingStatsCollector.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultMeetingStatsCollector.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultMeetingStatsCollector.kt\ncom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector\n*L\n1#1,71:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\t\n\u0002\u0008\u0004\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010 \n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0008\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0002\u0010\u0004J\u0018\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u000bH\u0016J\u000e\u0010\u0014\u001a\u0008\u0012\u0004\u0012\u00020\u00070\u0015H\u0016J\u0018\u0010\u0016\u001a\u0012\u0012\u0004\u0012\u00020\u0018\u0012\u0004\u0012\u00020\u00190\u0017j\u0002`\u001aH\u0016J\u0008\u0010\u001b\u001a\u00020\u0010H\u0016J\u0008\u0010\u001c\u001a\u00020\u0010H\u0016J\u0008\u0010\u001d\u001a\u00020\u0010H\u0016J\u0010\u0010\u001e\u001a\u00020\u00102\u0006\u0010\u001f\u001a\u00020\tH\u0016J\u0008\u0010 \u001a\u00020\u0010H\u0016J\u0008\u0010!\u001a\u00020\u0010H\u0016R\u0014\u0010\u0005\u001a\u0008\u0012\u0004\u0012\u00020\u00070\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\u000bX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\tX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000e\u001a\u00020\tX\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\""
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V",
        "historyEvents",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEvent;",
        "maxVideoTileCount",
        "",
        "meetingStartConnectingTimeMs",
        "",
        "meetingStartTimeMs",
        "poorConnectionCount",
        "retryCount",
        "addMeetingHistoryEvent",
        "",
        "historyEventName",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;",
        "timestampMs",
        "getMeetingHistory",
        "",
        "getMeetingStatsEventAttributes",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;",
        "incrementPoorConnectionCount",
        "incrementRetryCount",
        "resetMeetingStats",
        "updateMaxVideoTile",
        "videoTileCount",
        "updateMeetingStartConnectingTimeMs",
        "updateMeetingStartTimeMs",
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
.field private final historyEvents:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEvent;",
            ">;"
        }
    .end annotation
.end field

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private maxVideoTileCount:I

.field private meetingStartConnectingTimeMs:J

.field private meetingStartTimeMs:J

.field private poorConnectionCount:I

.field private retryCount:I


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V
    .locals 1

    const-string v0, "logger"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 11
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 25
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    check-cast p1, Ljava/util/List;

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->historyEvents:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public addMeetingHistoryEvent(Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;J)V
    .locals 2

    const-string v0, "historyEventName"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 66
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->historyEvents:Ljava/util/List;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEvent;

    invoke-direct {v1, p1, p2, p3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEvent;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;J)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-void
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

    .line 69
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->historyEvents:Ljava/util/List;

    return-object v0
.end method

.method public getMeetingStatsEventAttributes()Ljava/util/Map;
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation

    const/4 v0, 0x5

    new-array v0, v0, [Lkotlin/Pair;

    .line 57
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->maxVideoTileCount:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->maxVideoTileCount:I

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-static {v1, v2}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x0

    aput-object v1, v0, v2

    .line 58
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->retryCount:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->retryCount:I

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-static {v1, v2}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x1

    aput-object v1, v0, v2

    .line 59
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->poorConnectionCount:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    iget v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->poorConnectionCount:I

    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-static {v1, v2}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x2

    aput-object v1, v0, v2

    .line 60
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingDurationMs:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    iget-wide v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->meetingStartTimeMs:J

    const-wide/16 v4, 0x0

    cmp-long v2, v2, v4

    if-nez v2, :cond_0

    move-wide v2, v4

    goto :goto_0

    :cond_0
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v2

    const-string v3, "Calendar.getInstance()"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v2}, Ljava/util/Calendar;->getTimeInMillis()J

    move-result-wide v2

    iget-wide v6, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->meetingStartTimeMs:J

    sub-long/2addr v2, v6

    :goto_0
    invoke-static {v2, v3}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v2

    invoke-static {v1, v2}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x3

    aput-object v1, v0, v2

    const/4 v1, 0x4

    .line 61
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingStartDurationMs:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    iget-wide v6, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->meetingStartTimeMs:J

    cmp-long v3, v6, v4

    if-nez v3, :cond_1

    goto :goto_1

    :cond_1
    iget-wide v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->meetingStartConnectingTimeMs:J

    sub-long v4, v6, v3

    :goto_1
    invoke-static {v4, v5}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v3

    invoke-static {v2, v3}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v2

    aput-object v2, v0, v1

    .line 56
    invoke-static {v0}, Lkotlin/collections/MapsKt;->mutableMapOf([Lkotlin/Pair;)Ljava/util/Map;

    move-result-object v0

    return-object v0
.end method

.method public incrementPoorConnectionCount()V
    .locals 1

    .line 32
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->poorConnectionCount:I

    add-int/lit8 v0, v0, 0x1

    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->poorConnectionCount:I

    return-void
.end method

.method public incrementRetryCount()V
    .locals 1

    .line 28
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->retryCount:I

    add-int/lit8 v0, v0, 0x1

    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->retryCount:I

    return-void
.end method

.method public resetMeetingStats()V
    .locals 2

    const-wide/16 v0, 0x0

    .line 48
    iput-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->meetingStartConnectingTimeMs:J

    .line 49
    iput-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->meetingStartTimeMs:J

    const/4 v0, 0x0

    .line 50
    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->retryCount:I

    .line 51
    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->poorConnectionCount:I

    .line 52
    iput v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->maxVideoTileCount:I

    return-void
.end method

.method public updateMaxVideoTile(I)V
    .locals 1

    .line 36
    iget v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->maxVideoTileCount:I

    invoke-static {p1, v0}, Lkotlin/ranges/RangesKt;->coerceAtLeast(II)I

    move-result p1

    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->maxVideoTileCount:I

    return-void
.end method

.method public updateMeetingStartConnectingTimeMs()V
    .locals 2

    .line 40
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v0

    const-string v1, "Calendar.getInstance()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/util/Calendar;->getTimeInMillis()J

    move-result-wide v0

    iput-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->meetingStartConnectingTimeMs:J

    return-void
.end method

.method public updateMeetingStartTimeMs()V
    .locals 2

    .line 44
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v0

    const-string v1, "Calendar.getInstance()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/util/Calendar;->getTimeInMillis()J

    move-result-wide v0

    iput-wide v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;->meetingStartTimeMs:J

    return-void
.end method
