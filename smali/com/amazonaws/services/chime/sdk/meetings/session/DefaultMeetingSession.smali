.class public final Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;
.super Ljava/lang/Object;
.source "DefaultMeetingSession.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDefaultMeetingSession.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DefaultMeetingSession.kt\ncom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession\n*L\n1#1,224:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0005\u0018\u00002\u00020\u0001B3\u0008\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0008\u0008\u0002\u0010\u0008\u001a\u00020\t\u0012\u0008\u0008\u0002\u0010\n\u001a\u00020\u000b\u00a2\u0006\u0002\u0010\u000cR\u0014\u0010\r\u001a\u00020\u000eX\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u000f\u0010\u0010R\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0011\u0010\u0012R\u0014\u0010\u0013\u001a\u00020\u0014X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0015\u0010\u0016R\u0014\u0010\u0004\u001a\u00020\u0005X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0017\u0010\u0018\u00a8\u0006\u0019"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSession;",
        "configuration",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "context",
        "Landroid/content/Context;",
        "eglCoreFactory",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;",
        "eventReporterFactory",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporterFactory;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporterFactory;)V",
        "audioVideo",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;",
        "getAudioVideo",
        "()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;",
        "getConfiguration",
        "()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;",
        "eventAnalyticsController",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;",
        "getEventAnalyticsController",
        "()Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;",
        "getLogger",
        "()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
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
.field private final audioVideo:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

.field private final configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

.field private final eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Landroid/content/Context;)V
    .locals 8

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/16 v6, 0x18

    const/4 v7, 0x0

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    invoke-direct/range {v0 .. v7}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporterFactory;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V
    .locals 8

    const/4 v5, 0x0

    const/16 v6, 0x10

    const/4 v7, 0x0

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    move-object v4, p4

    invoke-direct/range {v0 .. v7}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporterFactory;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporterFactory;)V
    .locals 26

    move-object/from16 v0, p0

    move-object/from16 v1, p1

    move-object/from16 v2, p2

    move-object/from16 v10, p3

    const-string v3, "configuration"

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v3, "logger"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v3, "context"

    invoke-static {v10, v3}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v3, "eglCoreFactory"

    move-object/from16 v11, p4

    invoke-static {v11, v3}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v3, "eventReporterFactory"

    move-object/from16 v4, p5

    invoke-static {v4, v3}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 40
    invoke-direct/range {p0 .. p0}, Ljava/lang/Object;-><init>()V

    iput-object v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    iput-object v2, v0, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 63
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;

    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getLogger()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v2

    invoke-direct {v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultMeetingStatsCollector;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V

    .line 65
    invoke-interface/range {p5 .. p5}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporterFactory;->createEventReporter()Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;

    move-result-object v2

    .line 67
    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;

    .line 68
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getLogger()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v4

    .line 69
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    move-result-object v5

    .line 70
    move-object v9, v1

    check-cast v9, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;

    .line 67
    invoke-direct {v3, v4, v5, v9, v2}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/DefaultEventAnalyticsController;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;)V

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    iput-object v3, v0, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    .line 74
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;

    invoke-direct {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/DefaultClientMetricsCollector;-><init>()V

    .line 76
    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;

    .line 77
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getLogger()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v13

    .line 78
    move-object/from16 v21, v1

    check-cast v21, Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;

    .line 79
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    move-result-object v15

    .line 81
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getEventAnalyticsController()Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    move-result-object v17

    const/16 v18, 0x0

    const/16 v19, 0x20

    const/16 v20, 0x0

    move-object v12, v2

    move-object/from16 v14, v21

    move-object/from16 v16, v9

    .line 76
    invoke-direct/range {v12 .. v20}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;Lcom/xodee/client/audio/audioclient/AudioClient;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 85
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory$Companion;

    move-object v12, v2

    check-cast v12, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;

    invoke-virtual {v1, v10, v12}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientFactory$Companion;->getAudioClient(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;)Lcom/xodee/client/audio/audioclient/AudioClient;

    move-result-object v5

    .line 87
    invoke-virtual {v2, v5}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientObserver;->setAudioClient(Lcom/xodee/client/audio/audioclient/AudioClient;)V

    .line 90
    new-instance v13, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;

    .line 92
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getLogger()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v3

    .line 96
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getEventAnalyticsController()Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    move-result-object v7

    move-object v1, v13

    move-object/from16 v2, p3

    move-object v4, v12

    move-object v6, v9

    .line 90
    invoke-direct/range {v1 .. v7}, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/DefaultAudioClientController;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;Lcom/xodee/client/audio/audioclient/AudioClient;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;)V

    .line 100
    new-instance v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;

    .line 101
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    move-result-object v1

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getMeetingId()Ljava/lang/String;

    move-result-object v1

    .line 102
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    move-result-object v2

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getUrls()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;

    move-result-object v2

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;->getSignalingURL()Ljava/lang/String;

    move-result-object v2

    .line 103
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    move-result-object v3

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getUrls()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;

    move-result-object v3

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;->getTurnControlURL()Ljava/lang/String;

    move-result-object v3

    .line 104
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    move-result-object v5

    invoke-virtual {v5}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getCredentials()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;

    move-result-object v5

    invoke-virtual {v5}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;->getJoinToken()Ljava/lang/String;

    move-result-object v5

    .line 100
    invoke-direct {v4, v1, v2, v3, v5}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    .line 108
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;

    .line 109
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getLogger()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v2

    .line 108
    invoke-direct {v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientStateController;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V

    .line 113
    new-instance v14, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;

    .line 115
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getLogger()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v3

    .line 118
    move-object v8, v1

    check-cast v8, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;

    .line 119
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    move-result-object v1

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getUrls()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;

    move-result-object v1

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;->getUrlRewriter()Lkotlin/jvm/functions/Function1;

    move-result-object v7

    move-object v1, v14

    move-object/from16 v2, p3

    move-object/from16 v5, v21

    move-object v6, v8

    .line 113
    invoke-direct/range {v1 .. v7}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;Lkotlin/jvm/functions/Function1;)V

    .line 122
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientFactory;

    invoke-direct {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientFactory;-><init>()V

    .line 125
    new-instance v15, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;

    .line 127
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getLogger()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v3

    .line 129
    move-object v7, v14

    check-cast v7, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;

    .line 130
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    move-result-object v6

    .line 131
    move-object/from16 v22, v1

    check-cast v22, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;

    .line 133
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getEventAnalyticsController()Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    move-result-object v16

    move-object v1, v15

    move-object v4, v8

    move-object v5, v7

    move-object v8, v7

    move-object/from16 v7, v22

    move-object v10, v8

    move-object/from16 v8, p4

    move-object/from16 v17, v9

    move-object/from16 v9, v16

    .line 125
    invoke-direct/range {v1 .. v9}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientController;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientStateController;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;)V

    .line 136
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileFactory;

    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getLogger()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v2

    invoke-direct {v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileFactory;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V

    .line 139
    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;

    .line 140
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getLogger()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v5

    .line 141
    check-cast v15, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;

    .line 142
    move-object v7, v1

    check-cast v7, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileFactory;

    move-object v4, v2

    move-object v6, v15

    move-object/from16 v9, v17

    .line 139
    invoke-direct/range {v4 .. v9}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/DefaultVideoTileController;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileFactory;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;)V

    .line 146
    move-object v9, v2

    check-cast v9, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;

    invoke-virtual {v14, v9}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/DefaultVideoClientObserver;->subscribeToVideoTileChange(Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;)V

    .line 149
    new-instance v23, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;

    .line 151
    check-cast v13, Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;

    .line 153
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getEventAnalyticsController()Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    move-result-object v5

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/16 v8, 0x30

    const/4 v14, 0x0

    move-object/from16 v1, v23

    move-object/from16 v2, p3

    move-object v3, v13

    move-object v4, v15

    move-object/from16 v24, v9

    move-object v9, v14

    .line 149
    invoke-direct/range {v1 .. v9}, Lcom/amazonaws/services/chime/sdk/meetings/device/DefaultDeviceController;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;Landroid/media/AudioManager;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 157
    new-instance v8, Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;

    invoke-direct {v8, v13, v12, v15, v10}, Lcom/amazonaws/services/chime/sdk/meetings/realtime/DefaultRealtimeController;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;)V

    .line 164
    new-instance v9, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;

    invoke-direct {v9, v12}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/DefaultActiveSpeakerDetector;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;)V

    .line 167
    new-instance v25, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;

    .line 171
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    move-result-object v18

    move-object/from16 v14, v25

    move-object v1, v15

    move-object v15, v13

    move-object/from16 v16, v12

    move-object/from16 v17, v21

    move-object/from16 v19, v1

    move-object/from16 v20, v10

    .line 167
    invoke-direct/range {v14 .. v20}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoController;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/audio/AudioClientObserver;Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientController;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientObserver;)V

    .line 177
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    move-result-object v1

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->createContentShareMeetingSessionConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    move-result-object v7

    .line 180
    new-instance v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;

    .line 181
    invoke-virtual {v7}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getMeetingId()Ljava/lang/String;

    move-result-object v1

    .line 182
    invoke-virtual {v7}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getUrls()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;

    move-result-object v2

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;->getSignalingURL()Ljava/lang/String;

    move-result-object v2

    .line 183
    invoke-virtual {v7}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getUrls()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;

    move-result-object v3

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;->getTurnControlURL()Ljava/lang/String;

    move-result-object v3

    .line 184
    invoke-virtual {v7}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getCredentials()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;

    move-result-object v5

    invoke-virtual {v5}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;->getJoinToken()Ljava/lang/String;

    move-result-object v5

    .line 180
    invoke-direct {v4, v1, v2, v3, v5}, Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    .line 188
    new-instance v10, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;

    .line 190
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getLogger()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v3

    .line 193
    invoke-virtual {v7}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getUrls()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;

    move-result-object v1

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;->getUrlRewriter()Lkotlin/jvm/functions/Function1;

    move-result-object v6

    move-object v1, v10

    move-object/from16 v2, p3

    move-object/from16 v5, v21

    .line 188
    invoke-direct/range {v1 .. v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientObserver;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/TURNRequestParams;Lcom/amazonaws/services/chime/sdk/meetings/internal/metric/ClientMetricsCollector;Lkotlin/jvm/functions/Function1;)V

    .line 197
    new-instance v12, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;

    .line 199
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getLogger()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v3

    .line 200
    move-object v4, v10

    check-cast v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;

    move-object v1, v12

    move-object v5, v7

    move-object/from16 v6, v22

    move-object/from16 v7, p4

    .line 197
    invoke-direct/range {v1 .. v7}, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/DefaultContentShareVideoClientController;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientObserver;Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/internal/video/VideoClientFactory;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;)V

    .line 207
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/DefaultContentShareController;

    .line 208
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getLogger()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    move-result-object v2

    .line 209
    check-cast v12, Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;

    .line 207
    invoke-direct {v1, v2, v12}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/DefaultContentShareController;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lcom/amazonaws/services/chime/sdk/meetings/internal/contentshare/ContentShareVideoClientController;)V

    .line 212
    new-instance v10, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoFacade;

    .line 214
    move-object/from16 v3, v25

    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoControllerFacade;

    .line 215
    move-object v4, v8

    check-cast v4, Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;

    .line 216
    move-object/from16 v5, v23

    check-cast v5, Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceController;

    .line 218
    move-object v7, v9

    check-cast v7, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerDetectorFacade;

    .line 219
    move-object v8, v1

    check-cast v8, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareController;

    .line 220
    invoke-virtual/range {p0 .. p0}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->getEventAnalyticsController()Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    move-result-object v9

    move-object v1, v10

    move-object/from16 v2, p3

    move-object/from16 v6, v24

    .line 212
    invoke-direct/range {v1 .. v9}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/DefaultAudioVideoFacade;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoControllerFacade;Lcom/amazonaws/services/chime/sdk/meetings/realtime/RealtimeControllerFacade;Lcom/amazonaws/services/chime/sdk/meetings/device/DeviceController;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/VideoTileController;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/audio/activespeakerdetector/ActiveSpeakerDetectorFacade;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/contentshare/ContentShareController;Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;)V

    check-cast v10, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    iput-object v10, v0, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->audioVideo:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    return-void
.end method

.method public synthetic constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporterFactory;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 17

    and-int/lit8 v0, p6, 0x8

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    .line 44
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;

    const/4 v2, 0x0

    invoke-direct {v0, v2, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/DefaultEglCoreFactory;-><init>(Landroid/opengl/EGLContext;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;

    move-object v6, v0

    goto :goto_0

    :cond_0
    move-object/from16 v6, p4

    :goto_0
    and-int/lit8 v0, p6, 0x10

    if-eqz v0, :cond_4

    .line 48
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/MeetingEventClientConfiguration;

    invoke-virtual/range {p1 .. p1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getCredentials()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;

    move-result-object v2

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;->getJoinToken()Ljava/lang/String;

    move-result-object v2

    .line 49
    invoke-virtual/range {p1 .. p1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getMeetingId()Ljava/lang/String;

    move-result-object v3

    .line 50
    invoke-virtual/range {p1 .. p1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getCredentials()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;

    move-result-object v4

    invoke-virtual {v4}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;->getAttendeeId()Ljava/lang/String;

    move-result-object v4

    .line 48
    invoke-direct {v0, v2, v3, v4}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/MeetingEventClientConfiguration;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    move-object v8, v0

    check-cast v8, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;

    .line 51
    invoke-virtual/range {p1 .. p1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getUrls()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;

    move-result-object v0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;->getIngestionURL()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_1

    goto :goto_1

    :cond_1
    const-string v0, ""

    :goto_1
    move-object v9, v0

    .line 52
    invoke-virtual/range {p1 .. p1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getUrls()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;

    move-result-object v0

    invoke-virtual {v0}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionURLs;->getIngestionURL()Ljava/lang/String;

    move-result-object v0

    check-cast v0, Ljava/lang/CharSequence;

    if-eqz v0, :cond_3

    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v0

    if-nez v0, :cond_2

    goto :goto_2

    :cond_2
    const/4 v1, 0x0

    :cond_3
    :goto_2
    move v10, v1

    const/4 v11, 0x0

    const-wide/16 v12, 0x0

    const/4 v14, 0x0

    const/16 v15, 0x38

    const/16 v16, 0x0

    .line 47
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    move-object v7, v0

    invoke-direct/range {v7 .. v16}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;Ljava/lang/String;ZIJIILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 45
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;

    move-object/from16 v4, p2

    move-object/from16 v5, p3

    invoke-direct {v1, v5, v0, v4}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V

    move-object v0, v1

    check-cast v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporterFactory;

    move-object v7, v0

    goto :goto_3

    :cond_4
    move-object/from16 v4, p2

    move-object/from16 v5, p3

    move-object/from16 v7, p5

    :goto_3
    move-object/from16 v2, p0

    move-object/from16 v3, p1

    move-object/from16 v4, p2

    move-object/from16 v5, p3

    invoke-direct/range {v2 .. v7}, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/video/gl/EglCoreFactory;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporterFactory;)V

    return-void
.end method


# virtual methods
.method public getAudioVideo()Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;
    .locals 1

    .line 58
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->audioVideo:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/AudioVideoFacade;

    return-object v0
.end method

.method public getConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;
    .locals 1

    .line 41
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->configuration:Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;

    return-object v0
.end method

.method public getEventAnalyticsController()Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;
    .locals 1

    .line 60
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->eventAnalyticsController:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;

    return-object v0
.end method

.method public getLogger()Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;
    .locals 1

    .line 42
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/session/DefaultMeetingSession;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    return-object v0
.end method
