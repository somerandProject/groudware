.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;
.super Ljava/lang/Object;
.source "EventSQLiteDao.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseTable;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nEventSQLiteDao.kt\nKotlin\n*S Kotlin\n*F\n+ 1 EventSQLiteDao.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,60:1\n1313#2:61\n1382#2,3:62\n*E\n*S KotlinDebug\n*F\n+ 1 EventSQLiteDao.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao\n*L\n39#1:61\n39#1,3:62\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010$\n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010 \n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0018\u00002\u00020\u00012\u00020\u0002B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\u0007J\u0016\u0010\u0019\u001a\u00020\u001a2\u000c\u0010\u001b\u001a\u0008\u0012\u0004\u0012\u00020\t0\u001cH\u0016J\u0010\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u001f\u001a\u00020 H\u0016J\u0016\u0010!\u001a\u0008\u0012\u0004\u0012\u00020 0\u001c2\u0006\u0010\"\u001a\u00020\u001aH\u0016R\u000e\u0010\u0008\u001a\u00020\tX\u0082D\u00a2\u0006\u0002\n\u0000R \u0010\n\u001a\u000e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\t0\u000b8VX\u0096\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u000c\u0010\rR\u000e\u0010\u000e\u001a\u00020\tX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\tX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\tX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\tX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R \u0010\u0012\u001a\u000e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\t0\u00138VX\u0096\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u0014\u0010\u0015R\u0014\u0010\u0016\u001a\u00020\tX\u0096D\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0017\u0010\u0018\u00a8\u0006#"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventDao;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseTable;",
        "databaseManager",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;",
        "logger",
        "Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;",
        "(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V",
        "TAG",
        "",
        "columns",
        "",
        "getColumns",
        "()Ljava/util/Map;",
        "dataColumnName",
        "dataColumnType",
        "idColumnName",
        "idColumnType",
        "primaryKey",
        "Lkotlin/Pair;",
        "getPrimaryKey",
        "()Lkotlin/Pair;",
        "tableName",
        "getTableName",
        "()Ljava/lang/String;",
        "deleteMeetingEventsByIds",
        "",
        "ids",
        "",
        "insertMeetingEvent",
        "",
        "event",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;",
        "listMeetingEventItems",
        "size",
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

.field private final dataColumnName:Ljava/lang/String;

.field private final dataColumnType:Ljava/lang/String;

.field private final databaseManager:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;

.field private final idColumnName:Ljava/lang/String;

.field private final idColumnType:Ljava/lang/String;

.field private final logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

.field private final tableName:Ljava/lang/String;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V
    .locals 1

    const-string v0, "databaseManager"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "logger"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->databaseManager:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    const-string p2, "Events"

    .line 18
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->tableName:Ljava/lang/String;

    const-string p2, "EventSQLiteDao"

    .line 25
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->TAG:Ljava/lang/String;

    const-string p2, "id"

    .line 27
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->idColumnName:Ljava/lang/String;

    const-string p2, "data"

    .line 28
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->dataColumnName:Ljava/lang/String;

    const-string p2, "TEXT"

    .line 29
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->idColumnType:Ljava/lang/String;

    const-string p2, "TEXT NOT NULL"

    .line 30
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->dataColumnType:Ljava/lang/String;

    .line 33
    move-object p2, p0

    check-cast p2, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseTable;

    invoke-interface {p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;->createTable(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseTable;)Z

    return-void
.end method


# virtual methods
.method public deleteMeetingEventsByIds(Ljava/util/List;)I
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)I"
        }
    .end annotation

    const-string v0, "ids"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 57
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->databaseManager:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->getTableName()Ljava/lang/String;

    move-result-object v1

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->idColumnName:Ljava/lang/String;

    invoke-interface {v0, v1, v2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;->delete(Ljava/lang/String;Ljava/lang/String;Ljava/util/List;)I

    move-result p1

    return p1
.end method

.method public getColumns()Ljava/util/Map;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 21
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->dataColumnName:Ljava/lang/String;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->dataColumnType:Ljava/lang/String;

    invoke-static {v0, v1}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v0

    .line 20
    invoke-static {v0}, Lkotlin/collections/MapsKt;->mapOf(Lkotlin/Pair;)Ljava/util/Map;

    move-result-object v0

    return-object v0
.end method

.method public getPrimaryKey()Lkotlin/Pair;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lkotlin/Pair<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    .line 24
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->idColumnName:Ljava/lang/String;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->idColumnType:Ljava/lang/String;

    invoke-static {v0, v1}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v0

    return-object v0
.end method

.method public getTableName()Ljava/lang/String;
    .locals 1

    .line 18
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->tableName:Ljava/lang/String;

    return-object v0
.end method

.method public insertMeetingEvent(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;)Z
    .locals 3

    const-string v0, "event"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 48
    new-instance v0, Landroid/content/ContentValues;

    invoke-direct {v0}, Landroid/content/ContentValues;-><init>()V

    .line 49
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->idColumnName:Ljava/lang/String;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;->getId()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v1, v2}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 50
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->dataColumnName:Ljava/lang/String;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;->getData()Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    move-result-object p1

    invoke-virtual {v2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;->fromMeetingEvent(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, v1, p1}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 53
    iget-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->databaseManager:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->getTableName()Ljava/lang/String;

    move-result-object v1

    invoke-static {v0}, Lkotlin/collections/CollectionsKt;->listOf(Ljava/lang/Object;)Ljava/util/List;

    move-result-object v0

    invoke-interface {p1, v1, v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;->insert(Ljava/lang/String;Ljava/util/List;)Z

    move-result p1

    return p1
.end method

.method public listMeetingEventItems(I)Ljava/util/List;
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;",
            ">;"
        }
    .end annotation

    .line 37
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->databaseManager:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->getTableName()Ljava/lang/String;

    move-result-object v1

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-interface {v0, v1, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;->query(Ljava/lang/String;Ljava/lang/Integer;)Ljava/util/List;

    move-result-object p1

    .line 39
    check-cast p1, Ljava/lang/Iterable;

    .line 61
    new-instance v0, Ljava/util/ArrayList;

    const/16 v1, 0xa

    invoke-static {p1, v1}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v0, Ljava/util/Collection;

    .line 62
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    .line 63
    check-cast v1, Ljava/util/Map;

    .line 40
    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;

    .line 41
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->idColumnName:Ljava/lang/String;

    invoke-interface {v1, v3}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v3

    const-string v4, "null cannot be cast to non-null type kotlin.String"

    if-eqz v3, :cond_1

    check-cast v3, Ljava/lang/String;

    .line 42
    sget-object v5, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;

    iget-object v6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/EventSQLiteDao;->dataColumnName:Ljava/lang/String;

    invoke-interface {v1, v6}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    if-eqz v1, :cond_0

    check-cast v1, Ljava/lang/String;

    invoke-virtual {v5, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;->toMeetingEvent(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    move-result-object v1

    .line 40
    invoke-direct {v2, v3, v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;-><init>(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;)V

    .line 43
    invoke-interface {v0, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 42
    :cond_0
    new-instance p1, Lkotlin/TypeCastException;

    invoke-direct {p1, v4}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 41
    :cond_1
    new-instance p1, Lkotlin/TypeCastException;

    invoke-direct {p1, v4}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 64
    :cond_2
    check-cast v0, Ljava/util/List;

    return-object v0
.end method
