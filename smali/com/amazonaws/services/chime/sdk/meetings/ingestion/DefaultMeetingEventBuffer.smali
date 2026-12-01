.class public final Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;
.super Ljava/lang/Object;
.source "DefaultMeetingEventBuffer.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventBuffer;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultMeetingEventBuffer.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultMeetingEventBuffer.kt\ncom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,173:1\n1313#2:174\n1382#2,3:175\n1313#2:178\n1382#2,3:179\n1313#2:182\n1382#2,3:183\n*E\n*S KotlinDebug\n*F\n+ 1 DefaultMeetingEventBuffer.kt\ncom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer\n*L\n87#1:174\n87#1,3:175\n99#1:178\n99#1,3:179\n114#1:182\n114#1,3:183\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000d\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u00020\u0001B9\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\u0008\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0008\u0008\u0002\u0010\u000c\u001a\u00020\r\u00a2\u0006\u0002\u0010\u000eJ\u0010\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u0018H\u0016J\u0008\u0010\u0019\u001a\u00020\u0016H\u0016J\u0008\u0010\u001a\u001a\u00020\u0016H\u0002J\u001f\u0010\u001b\u001a\u00020\u00162\u000c\u0010\u001c\u001a\u0008\u0012\u0004\u0012\u00020\u001e0\u001dH\u0082@\u00f8\u0001\u0000\u00a2\u0006\u0002\u0010\u001fJ\u0010\u0010 \u001a\u00020\u00142\u0006\u0010!\u001a\u00020\u0018H\u0002J\u001c\u0010\"\u001a\u0008\u0012\u0004\u0012\u00020#0\u001d2\u000c\u0010$\u001a\u0008\u0012\u0004\u0012\u00020\u00180\u001dH\u0002R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\rX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u0082\u0002\u0004\n\u0002\u0008\u0019\u00a8\u0006%"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventBuffer;",
        "ingestionConfiguration",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;",
        "eventDao",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;",
        "dirtyEventDao",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;",
        "eventSender",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "eventScope",
        "Lkotlinx/coroutines/CoroutineScope;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lkotlinx/coroutines/CoroutineScope;)V",
        "TAG",
        "",
        "TWO_DAYS_IN_MILLISECONDS",
        "",
        "isRunning",
        "",
        "add",
        "",
        "item",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;",
        "process",
        "processDirtyEvents",
        "processEvents",
        "eventItems",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;",
        "(Ljava/util/List;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "shouldProcessImmediately",
        "event",
        "toDirtyMeetingEventItems",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;",
        "events",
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

.field private final TWO_DAYS_IN_MILLISECONDS:I

.field private final dirtyEventDao:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;

.field private final eventDao:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;

.field private final eventScope:Lkotlinx/coroutines/CoroutineScope;

.field private final eventSender:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;

.field private final ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

.field private isRunning:Z

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V
    .locals 9

    const/4 v6, 0x0

    const/16 v7, 0x20

    const/4 v8, 0x0

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    move-object v4, p4

    move-object v5, p5

    invoke-direct/range {v0 .. v8}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lkotlinx/coroutines/CoroutineScope;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lkotlinx/coroutines/CoroutineScope;)V
    .locals 1

    const-string v0, "ingestionConfiguration"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "eventDao"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "dirtyEventDao"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "eventSender"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "logger"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "eventScope"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 24
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->eventDao:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->dirtyEventDao:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;

    iput-object p4, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->eventSender:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;

    iput-object p5, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    iput-object p6, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->eventScope:Lkotlinx/coroutines/CoroutineScope;

    const-string p1, "DefaultMeetingEventBuffer"

    .line 32
    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->TAG:Ljava/lang/String;

    const p1, 0xa4cb800

    .line 33
    iput p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->TWO_DAYS_IN_MILLISECONDS:I

    .line 39
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->processDirtyEvents()V

    return-void
.end method

.method public synthetic constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lkotlinx/coroutines/CoroutineScope;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 7

    and-int/lit8 p7, p7, 0x20

    if-eqz p7, :cond_0

    .line 30
    invoke-static {}, Lkotlinx/coroutines/Dispatchers;->getIO()Lkotlinx/coroutines/CoroutineDispatcher;

    move-result-object p6

    const/4 p7, 0x1

    const/4 p8, 0x0

    invoke-static {p8, p7, p8}, Lkotlinx/coroutines/SupervisorKt;->SupervisorJob$default(Lkotlinx/coroutines/Job;ILjava/lang/Object;)Lkotlinx/coroutines/CompletableJob;

    move-result-object p7

    check-cast p7, Lkotlin/coroutines/CoroutineContext;

    invoke-virtual {p6, p7}, Lkotlinx/coroutines/CoroutineDispatcher;->plus(Lkotlin/coroutines/CoroutineContext;)Lkotlin/coroutines/CoroutineContext;

    move-result-object p6

    invoke-static {p6}, Lkotlinx/coroutines/CoroutineScopeKt;->CoroutineScope(Lkotlin/coroutines/CoroutineContext;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object p6

    :cond_0
    move-object v6, p6

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    move-object v4, p4

    move-object v5, p5

    invoke-direct/range {v0 .. v6}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lkotlinx/coroutines/CoroutineScope;)V

    return-void
.end method

.method public static final synthetic access$getDirtyEventDao$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;)Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;
    .locals 0

    .line 24
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->dirtyEventDao:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;

    return-object p0
.end method

.method public static final synthetic access$getEventDao$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;)Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;
    .locals 0

    .line 24
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->eventDao:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;

    return-object p0
.end method

.method public static final synthetic access$getEventSender$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;)Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;
    .locals 0

    .line 24
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->eventSender:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;

    return-object p0
.end method

.method public static final synthetic access$getIngestionConfiguration$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;)Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;
    .locals 0

    .line 24
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    return-object p0
.end method

.method public static final synthetic access$getLogger$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;)Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;
    .locals 0

    .line 24
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    return-object p0
.end method

.method public static final synthetic access$getTAG$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;)Ljava/lang/String;
    .locals 0

    .line 24
    iget-object p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->TAG:Ljava/lang/String;

    return-object p0
.end method

.method public static final synthetic access$isRunning$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;)Z
    .locals 0

    .line 24
    iget-boolean p0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->isRunning:Z

    return p0
.end method

.method public static final synthetic access$setRunning$p(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;Z)V
    .locals 0

    .line 24
    iput-boolean p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->isRunning:Z

    return-void
.end method

.method private final processDirtyEvents()V
    .locals 6

    .line 136
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->eventScope:Lkotlinx/coroutines/CoroutineScope;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;

    const/4 v2, 0x0

    invoke-direct {v1, p0, v2}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processDirtyEvents$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;Lkotlin/coroutines/Continuation;)V

    move-object v3, v1

    check-cast v3, Lkotlin/jvm/functions/Function2;

    const/4 v1, 0x0

    const/4 v4, 0x3

    const/4 v5, 0x0

    invoke-static/range {v0 .. v5}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method private final shouldProcessImmediately(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;)Z
    .locals 2

    .line 125
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->getName()Ljava/lang/String;

    move-result-object v0

    .line 126
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->getEventAttributes()Ljava/util/Map;

    move-result-object p1

    .line 132
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->meetingFailed:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->name()Ljava/lang/String;

    move-result-object v1

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 129
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingStatus:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-interface {p1, v0}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioAuthenticationRejected:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    if-eq v0, v1, :cond_2

    .line 130
    :cond_0
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingStatus:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-interface {p1, v0}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioInternalServerError:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    if-eq v0, v1, :cond_2

    .line 131
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingStatus:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-interface {p1, v0}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioServiceUnavailable:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    if-eq v0, v1, :cond_2

    .line 132
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingStatus:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-interface {p1, v0}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;->AudioDisconnected:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionStatusCode;

    if-ne p1, v0, :cond_1

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    goto :goto_1

    :cond_2
    :goto_0
    const/4 p1, 0x1

    :goto_1
    return p1
.end method

.method private final toDirtyMeetingEventItems(Ljava/util/List;)Ljava/util/List;
    .locals 11
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;",
            ">;)",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;",
            ">;"
        }
    .end annotation

    .line 113
    invoke-static {}, Ljava/util/Calendar;->getInstance()Ljava/util/Calendar;

    move-result-object v0

    const-string v1, "Calendar.getInstance()"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkExpressionValueIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {v0}, Ljava/util/Calendar;->getTimeInMillis()J

    move-result-wide v0

    .line 114
    check-cast p1, Ljava/lang/Iterable;

    .line 182
    new-instance v2, Ljava/util/ArrayList;

    const/16 v3, 0xa

    invoke-static {p1, v3}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v3

    invoke-direct {v2, v3}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v2, Ljava/util/Collection;

    .line 183
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    .line 184
    move-object v6, v3

    check-cast v6, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    .line 115
    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;

    const/4 v5, 0x0

    .line 117
    iget v4, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->TWO_DAYS_IN_MILLISECONDS:I

    int-to-long v7, v4

    add-long/2addr v7, v0

    const/4 v9, 0x1

    const/4 v10, 0x0

    move-object v4, v3

    .line 115
    invoke-direct/range {v4 .. v10}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;-><init>(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;JILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 118
    invoke-interface {v2, v3}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 185
    :cond_0
    check-cast v2, Ljava/util/List;

    check-cast v2, Ljava/lang/Iterable;

    .line 119
    invoke-static {v2}, Lkotlin/collections/CollectionsKt;->toList(Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object p1

    return-object p1
.end method


# virtual methods
.method public add(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;)V
    .locals 8

    const-string v0, "item"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 43
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;

    const/4 v1, 0x0

    const/4 v2, 0x1

    invoke-direct {v0, v1, p1, v2, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;-><init>(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 48
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->eventDao:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;

    invoke-interface {v2, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;->insertMeetingEvent(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;)Z

    .line 50
    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->shouldProcessImmediately(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 51
    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->eventScope:Lkotlinx/coroutines/CoroutineScope;

    const/4 v3, 0x0

    const/4 v4, 0x0

    new-instance p1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$add$1;

    invoke-direct {p1, p0, v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$add$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;Lkotlin/coroutines/Continuation;)V

    move-object v5, p1

    check-cast v5, Lkotlin/jvm/functions/Function2;

    const/4 v6, 0x3

    const/4 v7, 0x0

    invoke-static/range {v2 .. v7}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    :cond_0
    return-void
.end method

.method public process()V
    .locals 6

    .line 58
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->eventScope:Lkotlinx/coroutines/CoroutineScope;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$process$1;

    const/4 v2, 0x0

    invoke-direct {v1, p0, v2}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$process$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;Lkotlin/coroutines/Continuation;)V

    move-object v3, v1

    check-cast v3, Lkotlin/jvm/functions/Function2;

    const/4 v1, 0x0

    const/4 v4, 0x3

    const/4 v5, 0x0

    invoke-static/range {v0 .. v5}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method final synthetic processEvents(Ljava/util/List;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;",
            ">;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lkotlin/Unit;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    instance-of v0, p2, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;

    if-eqz v0, :cond_0

    move-object v0, p2

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;

    iget v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;->label:I

    const/high16 v2, -0x80000000

    and-int/2addr v1, v2

    if-eqz v1, :cond_0

    iget p2, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;->label:I

    sub-int/2addr p2, v2

    iput p2, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;->label:I

    goto :goto_0

    :cond_0
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;

    invoke-direct {v0, p0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;Lkotlin/coroutines/Continuation;)V

    :goto_0
    iget-object p2, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;->result:Ljava/lang/Object;

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v1

    .line 70
    iget v2, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;->label:I

    const/16 v3, 0xa

    const/4 v4, 0x1

    if-eqz v2, :cond_2

    if-ne v2, v4, :cond_1

    iget-object p1, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;->L$3:Ljava/lang/Object;

    check-cast p1, Ljava/util/List;

    iget-object v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;->L$2:Ljava/lang/Object;

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;

    iget-object v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;->L$1:Ljava/lang/Object;

    check-cast v1, Ljava/util/List;

    iget-object v0, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;->L$0:Ljava/lang/Object;

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;

    :try_start_0
    invoke-static {p2}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    move-object v2, p1

    move-object p1, v1

    goto :goto_2

    :catch_0
    move-exception p1

    goto/16 :goto_4

    .line 110
    :cond_1
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string p2, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, p2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 70
    :cond_2
    invoke-static {p2}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 80
    :try_start_1
    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result p2

    if-eqz p2, :cond_3

    .line 81
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    .line 85
    :cond_3
    sget-object p2, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    invoke-virtual {p2, p1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->fromMeetingEventItems(Ljava/util/List;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;)Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;

    move-result-object p2

    .line 87
    move-object v2, p1

    check-cast v2, Ljava/lang/Iterable;

    .line 174
    new-instance v5, Ljava/util/ArrayList;

    invoke-static {v2, v3}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v6

    invoke-direct {v5, v6}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v5, Ljava/util/Collection;

    .line 175
    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :goto_1
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v6

    if-eqz v6, :cond_4

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v6

    .line 176
    check-cast v6, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;

    .line 87
    invoke-virtual {v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;->getId()Ljava/lang/String;

    move-result-object v6

    invoke-interface {v5, v6}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 177
    :cond_4
    check-cast v5, Ljava/util/List;

    check-cast v5, Ljava/lang/Iterable;

    .line 87
    invoke-static {v5}, Lkotlin/collections/CollectionsKt;->toList(Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object v2

    .line 89
    iget-object v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->eventSender:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;

    iput-object p0, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;->L$0:Ljava/lang/Object;

    iput-object p1, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;->L$1:Ljava/lang/Object;

    iput-object p2, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;->L$2:Ljava/lang/Object;

    iput-object v2, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;->L$3:Ljava/lang/Object;

    iput v4, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer$processEvents$1;->label:I

    invoke-interface {v5, p2, v0}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;->sendRecord(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p2
    :try_end_1
    .catch Ljava/lang/Exception; {:try_start_1 .. :try_end_1} :catch_1

    if-ne p2, v1, :cond_5

    return-object v1

    :cond_5
    move-object v0, p0

    .line 70
    :goto_2
    :try_start_2
    check-cast p2, Ljava/lang/Boolean;

    invoke-virtual {p2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p2

    if-nez p2, :cond_7

    .line 92
    iget-object p2, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 93
    iget-object v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->TAG:Ljava/lang/String;

    const-string v4, "Unable to publish data to ingestion service. Putting it in the dirtyMeetingEvent"

    .line 92
    invoke-interface {p2, v1, v4}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->info(Ljava/lang/String;Ljava/lang/String;)V

    .line 97
    iget-object p2, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->dirtyEventDao:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;

    .line 99
    check-cast p1, Ljava/lang/Iterable;

    .line 178
    new-instance v1, Ljava/util/ArrayList;

    invoke-static {p1, v3}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v3

    invoke-direct {v1, v3}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v1, Ljava/util/Collection;

    .line 179
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_3
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_6

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    .line 180
    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;

    .line 99
    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;->getData()Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    move-result-object v3

    invoke-interface {v1, v3}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_3

    .line 181
    :cond_6
    check-cast v1, Ljava/util/List;

    check-cast v1, Ljava/lang/Iterable;

    .line 99
    invoke-static {v1}, Lkotlin/collections/CollectionsKt;->toList(Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object p1

    .line 98
    invoke-direct {v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->toDirtyMeetingEventItems(Ljava/util/List;)Ljava/util/List;

    move-result-object p1

    .line 97
    invoke-interface {p2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;->insertDirtyMeetingEventItems(Ljava/util/List;)Z

    .line 103
    :cond_7
    iget-object p1, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->eventDao:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;

    invoke-interface {p1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;->deleteMeetingEventsByIds(Ljava/util/List;)I
    :try_end_2
    .catch Ljava/lang/Exception; {:try_start_2 .. :try_end_2} :catch_0

    goto :goto_5

    :catch_1
    move-exception p1

    move-object v0, p0

    .line 105
    :goto_4
    iget-object p2, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 106
    iget-object v0, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;->TAG:Ljava/lang/String;

    .line 107
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Unable to process event "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/Exception;->getLocalizedMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    .line 105
    invoke-interface {p2, v0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;->error(Ljava/lang/String;Ljava/lang/String;)V

    .line 110
    :goto_5
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method
