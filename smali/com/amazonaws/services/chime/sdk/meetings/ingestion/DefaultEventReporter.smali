.class public final Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;
.super Ljava/lang/Object;
.source "DefaultEventReporter.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0018\u00002\u00020\u0001B\'\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0008\u0008\u0002\u0010\u0008\u001a\u00020\t\u00a2\u0006\u0002\u0010\nJ\u0010\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u0012H\u0016J\u0008\u0010\u0013\u001a\u00020\u0010H\u0016J\u0008\u0010\u0014\u001a\u00020\u0010H\u0016R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0015"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;",
        "ingestionConfiguration",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;",
        "eventBuffer",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventBuffer;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "timer",
        "Ljava/util/Timer;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventBuffer;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Timer;)V",
        "TAG",
        "",
        "isStarted",
        "",
        "report",
        "",
        "event",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;",
        "start",
        "stop",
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
.field private final TAG:Ljava/lang/String;

.field private final eventBuffer:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventBuffer;

.field private final ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

.field private isStarted:Z

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private final timer:Ljava/util/Timer;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventBuffer;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Timer;)V
    .locals 1

    const-string v0, "ingestionConfiguration"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "eventBuffer"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "logger"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "timer"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->eventBuffer:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventBuffer;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->timer:Ljava/util/Timer;

    const-string p1, "DefaultEventReporter"

    .line 22
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->TAG:Ljava/lang/String;

    .line 26
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->start()V

    return-void
.end method

.method public synthetic constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventBuffer;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Timer;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    and-int/lit8 p5, p5, 0x8

    if-eqz p5, :cond_0

    .line 20
    new-instance p4, Ljava/util/Timer;

    const/4 p5, 0x0

    const-string p6, "DefaultEventReporter"

    invoke-direct {p4, p6, p5}, Ljava/util/Timer;-><init>(Ljava/lang/String;Z)V

    :cond_0
    invoke-direct {p0, p1, p2, p3, p4}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventBuffer;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Timer;)V

    return-void
.end method

.method public static final synthetic access$getEventBuffer$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;)Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventBuffer;
    .locals 0

    .line 14
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->eventBuffer:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventBuffer;

    return-object p0
.end method


# virtual methods
.method public report(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;)V
    .locals 5

    const-string v0, "event"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 33
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->getClientConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;

    move-result-object v0

    .line 34
    instance-of v0, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/MeetingEventClientConfiguration;

    if-eqz v0, :cond_0

    .line 35
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->getEventAttributes()Ljava/util/Map;

    move-result-object v0

    const/4 v1, 0x2

    new-array v1, v1, [Lkotlin/Pair;

    const/4 v2, 0x0

    .line 37
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    invoke-virtual {v4}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->getClientConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;

    move-result-object v4

    check-cast v4, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/MeetingEventClientConfiguration;

    invoke-virtual {v4}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/MeetingEventClientConfiguration;->getMeetingId()Ljava/lang/String;

    move-result-object v4

    invoke-static {v3, v4}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v3

    aput-object v3, v1, v2

    const/4 v2, 0x1

    .line 38
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->attendeeId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    iget-object v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    invoke-virtual {v4}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->getClientConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;

    move-result-object v4

    check-cast v4, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/MeetingEventClientConfiguration;

    invoke-virtual {v4}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/MeetingEventClientConfiguration;->getAttendeeId()Ljava/lang/String;

    move-result-object v4

    invoke-static {v3, v4}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v3

    aput-object v3, v1, v2

    .line 36
    invoke-static {v1}, Lkotlin/collections/MapsKt;->mutableMapOf([Lkotlin/Pair;)Ljava/util/Map;

    move-result-object v1

    .line 35
    invoke-interface {v0, v1}, Ljava/util/Map;->putAll(Ljava/util/Map;)V

    .line 44
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->eventBuffer:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventBuffer;

    invoke-interface {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventBuffer;->add(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;)V

    return-void
.end method

.method public start()V
    .locals 7

    .line 48
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->isStarted:Z

    if-eqz v0, :cond_0

    return-void

    .line 52
    :cond_0
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->timer:Ljava/util/Timer;

    .line 53
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter$start$1;

    invoke-direct {v0, p0}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter$start$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;)V

    move-object v2, v0

    check-cast v2, Ljava/util/TimerTask;

    .line 56
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->getFlushIntervalMs()J

    move-result-wide v3

    .line 57
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->getFlushIntervalMs()J

    move-result-wide v5

    .line 52
    invoke-virtual/range {v1 .. v6}, Ljava/util/Timer;->scheduleAtFixedRate(Ljava/util/TimerTask;JJ)V

    return-void
.end method

.method public stop()V
    .locals 1

    .line 62
    iget-boolean v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->isStarted:Z

    if-nez v0, :cond_0

    return-void

    .line 66
    :cond_0
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;->timer:Ljava/util/Timer;

    invoke-virtual {v0}, Ljava/util/Timer;->cancel()V

    return-void
.end method
