.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;
.super Ljava/lang/Object;
.source "DirtyEventSQLiteDao.kt"

# interfaces
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;
.implements Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseTable;


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nDirtyEventSQLiteDao.kt\nKotlin\n*S Kotlin\n*F\n+ 1 DirtyEventSQLiteDao.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,61:1\n1313#2:62\n1382#2,3:63\n1313#2:66\n1382#2,3:67\n*E\n*S KotlinDebug\n*F\n+ 1 DirtyEventSQLiteDao.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao\n*L\n38#1:62\n38#1,3:63\n52#1:66\n52#1,3:67\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000L\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010$\n\u0002\u0008\u0007\n\u0002\u0018\u0002\n\u0002\u0008\u0008\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010 \n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0018\u00002\u00020\u00012\u00020\u0002B\u0015\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\u0007J\u0016\u0010\u001b\u001a\u00020\u001c2\u000c\u0010\u001d\u001a\u0008\u0012\u0004\u0012\u00020\t0\u001eH\u0016J\u0016\u0010\u001f\u001a\u00020 2\u000c\u0010!\u001a\u0008\u0012\u0004\u0012\u00020\"0\u001eH\u0016J\u0016\u0010#\u001a\u0008\u0012\u0004\u0012\u00020\"0\u001e2\u0006\u0010$\u001a\u00020\u001cH\u0016R\u000e\u0010\u0008\u001a\u00020\tX\u0082D\u00a2\u0006\u0002\n\u0000R \u0010\n\u001a\u000e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\t0\u000b8VX\u0096\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u000c\u0010\rR\u000e\u0010\u000e\u001a\u00020\tX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\tX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\tX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\tX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000R \u0010\u0012\u001a\u000e\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\t0\u00138VX\u0096\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u0014\u0010\u0015R\u0014\u0010\u0016\u001a\u00020\tX\u0096D\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0017\u0010\u0018R\u000e\u0010\u0019\u001a\u00020\tX\u0082D\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u001a\u001a\u00020\tX\u0082D\u00a2\u0006\u0002\n\u0000\u00a8\u0006%"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyEventDao;",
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
        "ttlColumnName",
        "ttlColumnType",
        "deleteDirtyEventsByIds",
        "",
        "ids",
        "",
        "insertDirtyMeetingEventItems",
        "",
        "dirtyEvents",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;",
        "listDirtyMeetingEventItems",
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

.field private final ttlColumnName:Ljava/lang/String;

.field private final ttlColumnType:Ljava/lang/String;


# direct methods
.method public constructor <init>(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;)V
    .locals 1

    const-string v0, "databaseManager"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "logger"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->databaseManager:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;

    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->logger:Lcom/amazonaws/services/chime/sdk/meetings/utils/logger/Logger;

    const-string p2, "DirtyEvents"

    .line 18
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->tableName:Ljava/lang/String;

    const-string p2, "DirtyEventSQLiteDao"

    .line 24
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->TAG:Ljava/lang/String;

    const-string p2, "id"

    .line 25
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->idColumnName:Ljava/lang/String;

    const-string p2, "data"

    .line 26
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->dataColumnName:Ljava/lang/String;

    const-string p2, "ttl"

    .line 27
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->ttlColumnName:Ljava/lang/String;

    const-string p2, "TEXT"

    .line 28
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->idColumnType:Ljava/lang/String;

    const-string p2, "TEXT NOT NULL"

    .line 29
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->dataColumnType:Ljava/lang/String;

    const-string p2, "INTEGER NOT NULL"

    .line 30
    iput-object p2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->ttlColumnType:Ljava/lang/String;

    .line 32
    move-object p2, p0

    check-cast p2, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseTable;

    invoke-interface {p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;->createTable(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseTable;)Z

    return-void
.end method


# virtual methods
.method public deleteDirtyEventsByIds(Ljava/util/List;)I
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

    .line 48
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->databaseManager:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->getTableName()Ljava/lang/String;

    move-result-object v1

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->idColumnName:Ljava/lang/String;

    invoke-interface {v0, v1, v2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;->delete(Ljava/lang/String;Ljava/lang/String;Ljava/util/List;)I

    move-result p1

    return p1
.end method

.method public getColumns()Ljava/util/Map;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation

    const/4 v0, 0x2

    new-array v0, v0, [Lkotlin/Pair;

    .line 20
    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->dataColumnName:Ljava/lang/String;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->dataColumnType:Ljava/lang/String;

    invoke-static {v1, v2}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x0

    aput-object v1, v0, v2

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->ttlColumnName:Ljava/lang/String;

    iget-object v2, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->ttlColumnType:Ljava/lang/String;

    invoke-static {v1, v2}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x1

    aput-object v1, v0, v2

    invoke-static {v0}, Lkotlin/collections/MapsKt;->mapOf([Lkotlin/Pair;)Ljava/util/Map;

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

    .line 22
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->idColumnName:Ljava/lang/String;

    iget-object v1, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->idColumnType:Ljava/lang/String;

    invoke-static {v0, v1}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v0

    return-object v0
.end method

.method public getTableName()Ljava/lang/String;
    .locals 1

    .line 18
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->tableName:Ljava/lang/String;

    return-object v0
.end method

.method public insertDirtyMeetingEventItems(Ljava/util/List;)Z
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;",
            ">;)Z"
        }
    .end annotation

    const-string v0, "dirtyEvents"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 52
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->databaseManager:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->getTableName()Ljava/lang/String;

    move-result-object v1

    check-cast p1, Ljava/lang/Iterable;

    .line 66
    new-instance v2, Ljava/util/ArrayList;

    const/16 v3, 0xa

    invoke-static {p1, v3}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v3

    invoke-direct {v2, v3}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v2, Ljava/util/Collection;

    .line 67
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    .line 68
    check-cast v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;

    .line 53
    new-instance v4, Landroid/content/ContentValues;

    invoke-direct {v4}, Landroid/content/ContentValues;-><init>()V

    .line 54
    iget-object v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->idColumnName:Ljava/lang/String;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;->getId()Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v4, v5, v6}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 55
    iget-object v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->dataColumnName:Ljava/lang/String;

    sget-object v6, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;->getData()Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    move-result-object v7

    invoke-virtual {v6, v7}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;->fromMeetingEvent(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;)Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v4, v5, v6}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/String;)V

    .line 56
    iget-object v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->ttlColumnName:Ljava/lang/String;

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;->getTtl()J

    move-result-wide v6

    invoke-static {v6, v7}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v3

    invoke-virtual {v4, v5, v3}, Landroid/content/ContentValues;->put(Ljava/lang/String;Ljava/lang/Long;)V

    .line 57
    invoke-interface {v2, v4}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 69
    :cond_0
    check-cast v2, Ljava/util/List;

    .line 52
    invoke-interface {v0, v1, v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;->insert(Ljava/lang/String;Ljava/util/List;)Z

    move-result p1

    return p1
.end method

.method public listDirtyMeetingEventItems(I)Ljava/util/List;
    .locals 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;",
            ">;"
        }
    .end annotation

    .line 36
    iget-object v0, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->databaseManager:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;

    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->getTableName()Ljava/lang/String;

    move-result-object v1

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-interface {v0, v1, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DatabaseManager;->query(Ljava/lang/String;Ljava/lang/Integer;)Ljava/util/List;

    move-result-object p1

    .line 38
    check-cast p1, Ljava/lang/Iterable;

    .line 62
    new-instance v0, Ljava/util/ArrayList;

    const/16 v1, 0xa

    invoke-static {p1, v1}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v1

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v0, Ljava/util/Collection;

    .line 63
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    .line 64
    check-cast v1, Ljava/util/Map;

    .line 39
    new-instance v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;

    .line 40
    iget-object v3, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->idColumnName:Ljava/lang/String;

    invoke-interface {v1, v3}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v3

    const-string v4, "null cannot be cast to non-null type kotlin.String"

    if-eqz v3, :cond_2

    check-cast v3, Ljava/lang/String;

    .line 41
    sget-object v5, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;

    iget-object v6, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->dataColumnName:Ljava/lang/String;

    invoke-interface {v1, v6}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v6

    if-eqz v6, :cond_1

    check-cast v6, Ljava/lang/String;

    invoke-virtual {v5, v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/EventTypeConverters;->toMeetingEvent(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    move-result-object v4

    .line 42
    iget-object v5, p0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/database/DirtyEventSQLiteDao;->ttlColumnName:Ljava/lang/String;

    invoke-interface {v1, v5}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    if-eqz v1, :cond_0

    check-cast v1, Ljava/lang/Long;

    invoke-virtual {v1}, Ljava/lang/Long;->longValue()J

    move-result-wide v5

    .line 39
    invoke-direct {v2, v3, v4, v5, v6}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;-><init>(Ljava/lang/String;Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;J)V

    .line 43
    invoke-interface {v0, v2}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 42
    :cond_0
    new-instance p1, Lkotlin/TypeCastException;

    const-string v0, "null cannot be cast to non-null type kotlin.Long"

    invoke-direct {p1, v0}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 41
    :cond_1
    new-instance p1, Lkotlin/TypeCastException;

    invoke-direct {p1, v4}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 40
    :cond_2
    new-instance p1, Lkotlin/TypeCastException;

    invoke-direct {p1, v4}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 65
    :cond_3
    check-cast v0, Ljava/util/List;

    return-object v0
.end method
