.class public final Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;
.super Ljava/lang/Object;
.source "DefaultMeetingEventReporterFactory.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporterFactory;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u00a2\u0006\u0002\u0010\u0008J\n\u0010\t\u001a\u0004\u0018\u00010\nH\u0016R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporterFactory;",
        "context",
        "Landroid/content/Context;",
        "ingestionConfiguration",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V",
        "createEventReporter",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;",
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
.field private final context:Landroid/content/Context;

.field private final ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;


# direct methods
.method public constructor <init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V
    .locals 1

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "ingestionConfiguration"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "logger"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;->context:Landroid/content/Context;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;->ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    iput-object p3, p0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    return-void
.end method


# virtual methods
.method public createEventReporter()Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;
    .locals 22

    move-object/from16 v0, p0

    .line 20
    iget-object v1, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;->ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->getDisabled()Z

    move-result v1

    if-eqz v1, :cond_0

    const/4 v1, 0x0

    return-object v1

    .line 23
    :cond_0
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;

    .line 24
    iget-object v2, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;->ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    .line 25
    iget-object v3, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 23
    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventSender;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V

    .line 28
    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/SQLiteDatabaseManager;

    .line 29
    iget-object v5, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;->context:Landroid/content/Context;

    .line 30
    iget-object v6, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    const/4 v7, 0x0

    const/4 v8, 0x4

    const/4 v9, 0x0

    move-object v4, v2

    .line 28
    invoke-direct/range {v4 .. v9}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/SQLiteDatabaseManager;-><init>(Landroid/content/Context;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/lang/String;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 33
    new-instance v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;

    .line 34
    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;

    .line 35
    iget-object v4, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 33
    invoke-direct {v3, v2, v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V

    .line 38
    new-instance v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;

    .line 40
    iget-object v5, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    .line 38
    invoke-direct {v4, v2, v5}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V

    .line 43
    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;

    .line 44
    iget-object v7, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;->ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    .line 45
    move-object v8, v3

    check-cast v8, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;

    .line 46
    move-object v9, v4

    check-cast v9, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;

    .line 47
    move-object v10, v1

    check-cast v10, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;

    .line 48
    iget-object v11, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    const/4 v12, 0x0

    const/16 v13, 0x20

    const/4 v14, 0x0

    move-object v6, v2

    .line 43
    invoke-direct/range {v6 .. v14}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventBuffer;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventSender;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Lkotlinx/coroutines/CoroutineScope;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 50
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;

    .line 51
    iget-object v3, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;->ingestionConfiguration:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;

    .line 52
    move-object/from16 v17, v2

    check-cast v17, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventBuffer;

    .line 53
    iget-object v2, v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultMeetingEventReporterFactory;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    const/16 v19, 0x0

    const/16 v20, 0x8

    const/16 v21, 0x0

    move-object v15, v1

    move-object/from16 v16, v3

    move-object/from16 v18, v2

    .line 50
    invoke-direct/range {v15 .. v21}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/DefaultEventReporter;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventBuffer;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;Ljava/util/Timer;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    check-cast v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventReporter;

    return-object v1
.end method
