.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;
.super Ljava/lang/Object;
.source "IngestionEventConverter.kt"


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nIngestionEventConverter.kt\nKotlin\n*S Kotlin\n*F\n+ 1 IngestionEventConverter.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 3 Maps.kt\nkotlin/collections/MapsKt__MapsKt\n+ 4 _Maps.kt\nkotlin/collections/MapsKt___MapsKt\n*L\n1#1,168:1\n1241#2:169\n1266#2,3:170\n1269#2,3:180\n1313#2:186\n1382#2,3:187\n1241#2:191\n1266#2,3:192\n1269#2,3:202\n1313#2:208\n1382#2,3:209\n307#3,7:173\n307#3,7:195\n486#3:213\n471#3,6:214\n486#3:222\n471#3,6:223\n65#4:183\n90#4,2:184\n92#4:190\n65#4:205\n90#4,2:206\n92#4:212\n149#4,2:220\n149#4,2:229\n*E\n*S KotlinDebug\n*F\n+ 1 IngestionEventConverter.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter\n*L\n53#1:169\n53#1,3:170\n53#1,3:180\n57#1:186\n57#1,3:187\n97#1:191\n97#1,3:192\n97#1,3:202\n101#1:208\n101#1,3:209\n53#1,7:173\n97#1,7:195\n145#1:213\n145#1,6:214\n160#1:222\n160#1,6:223\n57#1:183\n57#1,2:184\n57#1:190\n101#1:205\n101#1,2:206\n101#1:212\n146#1,2:220\n161#1,2:229\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000Z\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0004\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010$\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0008\u00c6\u0002\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u001c\u0010\r\u001a\u00020\u000e2\u000c\u0010\u000f\u001a\u0008\u0012\u0004\u0012\u00020\u00100\u000c2\u0006\u0010\u0011\u001a\u00020\u0012J\u001c\u0010\u0013\u001a\u00020\u000e2\u000c\u0010\u000f\u001a\u0008\u0012\u0004\u0012\u00020\u00140\u000c2\u0006\u0010\u0011\u001a\u00020\u0012J0\u0010\u0015\u001a\u0012\u0012\u0004\u0012\u00020\n\u0012\u0004\u0012\u00020\u00010\u0016j\u0002`\u00172\u0016\u0010\u0018\u001a\u0012\u0012\u0004\u0012\u00020\n\u0012\u0004\u0012\u00020\u00010\u0016j\u0002`\u0019H\u0002J \u0010\u0015\u001a\u0012\u0012\u0004\u0012\u00020\n\u0012\u0004\u0012\u00020\u00010\u0016j\u0002`\u00172\u0006\u0010\u001a\u001a\u00020\u0010H\u0002J \u0010\u0015\u001a\u0012\u0012\u0004\u0012\u00020\n\u0012\u0004\u0012\u00020\u00010\u0016j\u0002`\u00172\u0006\u0010\u001b\u001a\u00020\u0014H\u0002J \u0010\u001c\u001a\u0012\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00010\u001dj\u0002`\u001e2\u0006\u0010\u001f\u001a\u00020\u0010H\u0002J \u0010\u001c\u001a\u0012\u0012\u0004\u0012\u00020\u0004\u0012\u0004\u0012\u00020\u00010\u001dj\u0002`\u001e2\u0006\u0010 \u001a\u00020\u0014H\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082T\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\u0004X\u0082T\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0008\u001a\u0008\u0012\u0004\u0012\u00020\n0\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u000b\u001a\u0008\u0012\u0004\u0012\u00020\n0\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006!"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;",
        "",
        "()V",
        "ID_KEY",
        "",
        "NAME_KEY",
        "TIMESTAMP_KEY",
        "TTL_KEY",
        "attributesToFilter",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
        "eventMetadataAttributeNames",
        "",
        "fromDirtyMeetingEventItems",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;",
        "items",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;",
        "ingestionConfiguration",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;",
        "fromMeetingEventItems",
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;",
        "toIngestionMetadata",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionMetadata;",
        "eventAttributes",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;",
        "dirtyEventItem",
        "eventItem",
        "toIngestionPayload",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionPayload;",
        "dirtyEvent",
        "event",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field private static final ID_KEY:Ljava/lang/String; = "id"

.field public static final INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;

.field private static final NAME_KEY:Ljava/lang/String; = "name"

.field private static final TIMESTAMP_KEY:Ljava/lang/String; = "ts"

.field private static final TTL_KEY:Ljava/lang/String; = "ttl"

.field private static final attributesToFilter:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            ">;"
        }
    .end annotation
.end field

.field private static final eventMetadataAttributeNames:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 5

    .line 18
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;

    invoke-direct {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;-><init>()V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;

    const/4 v0, 0x2

    new-array v1, v0, [Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    .line 25
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const/4 v3, 0x0

    aput-object v2, v1, v3

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->attendeeId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const/4 v4, 0x1

    aput-object v2, v1, v4

    invoke-static {v1}, Lkotlin/collections/SetsKt;->setOf([Ljava/lang/Object;)Ljava/util/Set;

    move-result-object v1

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->attributesToFilter:Ljava/util/Set;

    new-array v0, v0, [Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    .line 27
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->attendeeId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v4

    invoke-static {v0}, Lkotlin/collections/CollectionsKt;->listOf([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v0

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->eventMetadataAttributeNames:Ljava/util/List;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 18
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method private final toIngestionMetadata(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;)Ljava/util/Map;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;",
            ")",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation

    .line 121
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;->getData()Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    move-result-object p1

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->getEventAttributes()Ljava/util/Map;

    move-result-object p1

    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->toIngestionMetadata(Ljava/util/Map;)Ljava/util/Map;

    move-result-object p1

    return-object p1
.end method

.method private final toIngestionMetadata(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;)Ljava/util/Map;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;",
            ")",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation

    .line 117
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;->getData()Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    move-result-object p1

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->getEventAttributes()Ljava/util/Map;

    move-result-object p1

    invoke-direct {p0, p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->toIngestionMetadata(Ljava/util/Map;)Ljava/util/Map;

    move-result-object p1

    return-object p1
.end method

.method private final toIngestionMetadata(Ljava/util/Map;)Ljava/util/Map;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            "Ljava/lang/Object;",
            ">;)",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation

    .line 125
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    .line 128
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->eventMetadataAttributeNames:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_0
    :goto_0
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    .line 129
    invoke-interface {p1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v3

    if-eqz v3, :cond_0

    .line 131
    invoke-interface {v0, v2, v3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    :cond_1
    return-object v0
.end method

.method private final toIngestionPayload(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;)Ljava/util/Map;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;",
            ")",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation

    const/4 v0, 0x4

    new-array v0, v0, [Lkotlin/Pair;

    .line 155
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;->getData()Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    move-result-object v1

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->getName()Ljava/lang/String;

    move-result-object v1

    const-string v2, "name"

    invoke-static {v2, v1}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x0

    aput-object v1, v0, v2

    .line 156
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;->getTtl()J

    move-result-wide v1

    invoke-static {v1, v2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v1

    const-string v2, "ttl"

    invoke-static {v2, v1}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x1

    aput-object v1, v0, v2

    .line 157
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;->getData()Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    move-result-object v1

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->getEventAttributes()Ljava/util/Map;

    move-result-object v1

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->timestampMs:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-interface {v1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    if-eqz v1, :cond_3

    check-cast v1, Ljava/lang/Double;

    invoke-virtual {v1}, Ljava/lang/Double;->doubleValue()D

    move-result-wide v1

    double-to-long v1, v1

    invoke-static {v1, v2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v1

    const-string v2, "ts"

    invoke-static {v2, v1}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x2

    aput-object v1, v0, v2

    const/4 v1, 0x3

    .line 158
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;->getId()Ljava/lang/String;

    move-result-object v2

    const-string v3, "id"

    invoke-static {v3, v2}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v2

    aput-object v2, v0, v1

    .line 154
    invoke-static {v0}, Lkotlin/collections/MapsKt;->mutableMapOf([Lkotlin/Pair;)Ljava/util/Map;

    move-result-object v0

    .line 160
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;->getData()Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    move-result-object p1

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->getEventAttributes()Ljava/util/Map;

    move-result-object p1

    .line 222
    new-instance v1, Ljava/util/LinkedHashMap;

    invoke-direct {v1}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v1, Ljava/util/Map;

    .line 223
    invoke-interface {p1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Map$Entry;

    .line 160
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->attributesToFilter:Ljava/util/Set;

    invoke-interface {v2}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v4

    invoke-interface {v3, v4}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v3

    if-nez v3, :cond_0

    .line 225
    invoke-interface {v2}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v3

    invoke-interface {v2}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v2

    invoke-interface {v1, v3, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    .line 229
    :cond_1
    invoke-interface {v1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 162
    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->name()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    invoke-interface {v0, v2, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    :cond_2
    return-object v0

    .line 157
    :cond_3
    new-instance p1, Lkotlin/TypeCastException;

    const-string v0, "null cannot be cast to non-null type kotlin.Double"

    invoke-direct {p1, v0}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method private final toIngestionPayload(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;)Ljava/util/Map;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;",
            ")",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation

    const/4 v0, 0x3

    new-array v0, v0, [Lkotlin/Pair;

    .line 140
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;->getData()Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    move-result-object v1

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->getName()Ljava/lang/String;

    move-result-object v1

    const-string v2, "name"

    invoke-static {v2, v1}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x0

    aput-object v1, v0, v2

    .line 141
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;->getData()Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    move-result-object v1

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->getEventAttributes()Ljava/util/Map;

    move-result-object v1

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->timestampMs:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-interface {v1, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    if-eqz v1, :cond_3

    check-cast v1, Ljava/lang/Double;

    invoke-virtual {v1}, Ljava/lang/Double;->doubleValue()D

    move-result-wide v1

    double-to-long v1, v1

    invoke-static {v1, v2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v1

    const-string v2, "ts"

    invoke-static {v2, v1}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x1

    aput-object v1, v0, v2

    const/4 v1, 0x2

    .line 142
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;->getId()Ljava/lang/String;

    move-result-object v2

    const-string v3, "id"

    invoke-static {v3, v2}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v2

    aput-object v2, v0, v1

    .line 139
    invoke-static {v0}, Lkotlin/collections/MapsKt;->mutableMapOf([Lkotlin/Pair;)Ljava/util/Map;

    move-result-object v0

    .line 145
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;->getData()Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    move-result-object p1

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->getEventAttributes()Ljava/util/Map;

    move-result-object p1

    .line 213
    new-instance v1, Ljava/util/LinkedHashMap;

    invoke-direct {v1}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v1, Ljava/util/Map;

    .line 214
    invoke-interface {p1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Map$Entry;

    .line 145
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->attributesToFilter:Ljava/util/Set;

    invoke-interface {v2}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v4

    invoke-interface {v3, v4}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v3

    if-nez v3, :cond_0

    .line 216
    invoke-interface {v2}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v3

    invoke-interface {v2}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v2

    invoke-interface {v1, v3, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    .line 220
    :cond_1
    invoke-interface {v1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 147
    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->name()Ljava/lang/String;

    move-result-object v2

    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    invoke-interface {v0, v2, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    :cond_2
    return-object v0

    .line 141
    :cond_3
    new-instance p1, Lkotlin/TypeCastException;

    const-string v0, "null cannot be cast to non-null type kotlin.Double"

    invoke-direct {p1, v0}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw p1
.end method


# virtual methods
.method public final fromDirtyMeetingEventItems(Ljava/util/List;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;)Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;",
            ">;",
            "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;",
            ")",
            "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;"
        }
    .end annotation

    const-string v0, "items"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "ingestionConfiguration"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 30
    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 31
    new-instance p1, Ljava/util/LinkedHashMap;

    invoke-direct {p1}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast p1, Ljava/util/Map;

    invoke-static {}, Lkotlin/collections/CollectionsKt;->emptyList()Ljava/util/List;

    move-result-object p2

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;

    invoke-direct {v0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;-><init>(Ljava/util/Map;Ljava/util/List;)V

    return-object v0

    .line 53
    :cond_0
    check-cast p1, Ljava/lang/Iterable;

    .line 169
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    .line 170
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_4

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    .line 171
    move-object v2, v1

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;

    .line 54
    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;->getData()Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    move-result-object v2

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->getEventAttributes()Ljava/util/Map;

    move-result-object v2

    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-interface {v2, v3}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    instance-of v3, v2, Ljava/lang/String;

    if-nez v3, :cond_1

    const/4 v2, 0x0

    :cond_1
    check-cast v2, Ljava/lang/String;

    if-eqz v2, :cond_2

    goto :goto_1

    :cond_2
    const-string v2, ""

    .line 173
    :goto_1
    invoke-interface {v0, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v3

    if-nez v3, :cond_3

    .line 172
    new-instance v3, Ljava/util/ArrayList;

    invoke-direct {v3}, Ljava/util/ArrayList;-><init>()V

    .line 176
    invoke-interface {v0, v2, v3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 172
    :cond_3
    check-cast v3, Ljava/util/List;

    .line 180
    invoke-interface {v3, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 183
    :cond_4
    new-instance p1, Ljava/util/ArrayList;

    invoke-interface {v0}, Ljava/util/Map;->size()I

    move-result v1

    invoke-direct {p1, v1}, Ljava/util/ArrayList;-><init>(I)V

    check-cast p1, Ljava/util/Collection;

    .line 184
    invoke-interface {v0}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_2
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_6

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 59
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientType;->Meet:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientType;

    .line 60
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;

    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/util/List;

    invoke-static {v4}, Lkotlin/collections/CollectionsKt;->first(Ljava/util/List;)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;

    invoke-direct {v2, v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->toIngestionMetadata(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;)Ljava/util/Map;

    move-result-object v4

    .line 61
    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Iterable;

    .line 186
    new-instance v2, Ljava/util/ArrayList;

    const/16 v5, 0xa

    invoke-static {v1, v5}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v5

    invoke-direct {v2, v5}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v2, Ljava/util/Collection;

    .line 187
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_3
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_5

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    .line 188
    check-cast v5, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;

    .line 62
    sget-object v6, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;

    invoke-direct {v6, v5}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->toIngestionPayload(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/DirtyMeetingEventItem;)Ljava/util/Map;

    move-result-object v5

    .line 64
    invoke-interface {v2, v5}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_3

    .line 189
    :cond_5
    move-object v5, v2

    check-cast v5, Ljava/util/List;

    const/4 v6, 0x0

    const/16 v7, 0x8

    const/4 v8, 0x0

    .line 58
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionEvent;

    move-object v2, v1

    invoke-direct/range {v2 .. v8}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionEvent;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientType;Ljava/util/Map;Ljava/util/List;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 65
    invoke-interface {p1, v1}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_2

    .line 190
    :cond_6
    check-cast p1, Ljava/util/List;

    .line 68
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;

    invoke-virtual {v0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;->getCommonAttributes(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;)Ljava/util/Map;

    move-result-object p2

    .line 70
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;

    invoke-direct {v0, p2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;-><init>(Ljava/util/Map;Ljava/util/List;)V

    return-object v0
.end method

.method public final fromMeetingEventItems(Ljava/util/List;Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;)Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;
    .locals 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;",
            ">;",
            "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;",
            ")",
            "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;"
        }
    .end annotation

    const-string v0, "items"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "ingestionConfiguration"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 75
    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 76
    new-instance p1, Ljava/util/LinkedHashMap;

    invoke-direct {p1}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast p1, Ljava/util/Map;

    invoke-static {}, Lkotlin/collections/CollectionsKt;->emptyList()Ljava/util/List;

    move-result-object p2

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;

    invoke-direct {v0, p1, p2}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;-><init>(Ljava/util/Map;Ljava/util/List;)V

    return-object v0

    .line 97
    :cond_0
    check-cast p1, Ljava/lang/Iterable;

    .line 191
    new-instance v0, Ljava/util/LinkedHashMap;

    invoke-direct {v0}, Ljava/util/LinkedHashMap;-><init>()V

    check-cast v0, Ljava/util/Map;

    .line 192
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_4

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    .line 193
    move-object v2, v1

    check-cast v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;

    .line 98
    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;->getData()Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;

    move-result-object v2

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/SDKEvent;->getEventAttributes()Ljava/util/Map;

    move-result-object v2

    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-interface {v2, v3}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    instance-of v3, v2, Ljava/lang/String;

    if-nez v3, :cond_1

    const/4 v2, 0x0

    :cond_1
    check-cast v2, Ljava/lang/String;

    if-eqz v2, :cond_2

    goto :goto_1

    :cond_2
    const-string v2, ""

    .line 195
    :goto_1
    invoke-interface {v0, v2}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v3

    if-nez v3, :cond_3

    .line 194
    new-instance v3, Ljava/util/ArrayList;

    invoke-direct {v3}, Ljava/util/ArrayList;-><init>()V

    .line 198
    invoke-interface {v0, v2, v3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 194
    :cond_3
    check-cast v3, Ljava/util/List;

    .line 202
    invoke-interface {v3, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 205
    :cond_4
    new-instance p1, Ljava/util/ArrayList;

    invoke-interface {v0}, Ljava/util/Map;->size()I

    move-result v1

    invoke-direct {p1, v1}, Ljava/util/ArrayList;-><init>(I)V

    check-cast p1, Ljava/util/Collection;

    .line 206
    invoke-interface {v0}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_2
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_6

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 103
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientType;->Meet:Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientType;

    .line 104
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;

    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/util/List;

    invoke-static {v4}, Lkotlin/collections/CollectionsKt;->first(Ljava/util/List;)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;

    invoke-direct {v2, v4}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->toIngestionMetadata(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;)Ljava/util/Map;

    move-result-object v4

    .line 105
    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Iterable;

    .line 208
    new-instance v2, Ljava/util/ArrayList;

    const/16 v5, 0xa

    invoke-static {v1, v5}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v5

    invoke-direct {v2, v5}, Ljava/util/ArrayList;-><init>(I)V

    check-cast v2, Ljava/util/Collection;

    .line 209
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_3
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_5

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    .line 210
    check-cast v5, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;

    .line 106
    sget-object v6, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;

    invoke-direct {v6, v5}, Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/IngestionEventConverter;->toIngestionPayload(Lcom/amazonaws/services/chime/sdk/meetings/internal/ingestion/MeetingEventItem;)Ljava/util/Map;

    move-result-object v5

    .line 108
    invoke-interface {v2, v5}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_3

    .line 211
    :cond_5
    move-object v5, v2

    check-cast v5, Ljava/util/List;

    const/4 v6, 0x0

    const/16 v7, 0x8

    const/4 v8, 0x0

    .line 102
    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionEvent;

    move-object v2, v1

    invoke-direct/range {v2 .. v8}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionEvent;-><init>(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientType;Ljava/util/Map;Ljava/util/List;IILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 109
    invoke-interface {p1, v1}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_2

    .line 212
    :cond_6
    check-cast p1, Ljava/util/List;

    .line 112
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;

    invoke-virtual {v0, p2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;->getCommonAttributes(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;)Ljava/util/Map;

    move-result-object p2

    .line 113
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;

    invoke-direct {v0, p2, p1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionRecord;-><init>(Ljava/util/Map;Ljava/util/List;)V

    return-object v0
.end method
