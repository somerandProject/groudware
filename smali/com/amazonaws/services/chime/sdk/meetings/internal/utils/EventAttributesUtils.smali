.class public final Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;
.super Ljava/lang/Object;
.source "EventAttributesUtils.kt"


# annotations
.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nEventAttributesUtils.kt\nKotlin\n*S Kotlin\n*F\n+ 1 EventAttributesUtils.kt\ncom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils\n*L\n1#1,64:1\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000&\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0008\u00c6\u0002\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0016\u0010\u0003\u001a\u0012\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u00010\u0004j\u0002`\u0006J\u001e\u0010\u0003\u001a\u0012\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u00010\u0004j\u0002`\u00062\u0006\u0010\u0007\u001a\u00020\u0008J\u001e\u0010\u0003\u001a\u0012\u0012\u0004\u0012\u00020\u0005\u0012\u0004\u0012\u00020\u00010\u0004j\u0002`\u00062\u0006\u0010\t\u001a\u00020\n\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;",
        "",
        "()V",
        "getCommonAttributes",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;",
        "ingestionConfiguration",
        "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;",
        "meetingSessionConfiguration",
        "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;",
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
.field public static final INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    .line 14
    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;

    invoke-direct {v0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;-><init>()V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;->INSTANCE:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;

    return-void
.end method

.method private constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final getCommonAttributes()Ljava/util/Map;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation

    const/16 v0, 0x8

    new-array v0, v0, [Lkotlin/Pair;

    .line 52
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->deviceName:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->getDeviceName()Ljava/lang/String;

    move-result-object v2

    invoke-static {v1, v2}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x0

    aput-object v1, v0, v2

    .line 53
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->deviceManufacturer:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->getDeviceManufacturer()Ljava/lang/String;

    move-result-object v2

    invoke-static {v1, v2}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x1

    aput-object v1, v0, v2

    .line 54
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->deviceModel:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->getDeviceModel()Ljava/lang/String;

    move-result-object v2

    invoke-static {v1, v2}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x2

    aput-object v1, v0, v2

    .line 55
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->mediaSdkVersion:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->getMediaSDKVersion()Ljava/lang/String;

    move-result-object v2

    invoke-static {v1, v2}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x3

    aput-object v1, v0, v2

    .line 56
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->osName:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->getOsName()Ljava/lang/String;

    move-result-object v2

    invoke-static {v1, v2}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x4

    aput-object v1, v0, v2

    .line 57
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->osVersion:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->getOsVersion()Ljava/lang/String;

    move-result-object v2

    invoke-static {v1, v2}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x5

    aput-object v1, v0, v2

    .line 58
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->sdkName:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->getSdkName()Ljava/lang/String;

    move-result-object v2

    invoke-static {v1, v2}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x6

    aput-object v1, v0, v2

    .line 59
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->sdkVersion:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;

    invoke-virtual {v2}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/DeviceUtils$Companion;->getSdkVersion()Ljava/lang/String;

    move-result-object v2

    invoke-static {v1, v2}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v1

    const/4 v2, 0x7

    aput-object v1, v0, v2

    .line 51
    invoke-static {v0}, Lkotlin/collections/MapsKt;->mutableMapOf([Lkotlin/Pair;)Ljava/util/Map;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 61
    invoke-static {v0}, Lkotlin/jvm/internal/TypeIntrinsics;->asMutableMap(Ljava/lang/Object;)Ljava/util/Map;

    move-result-object v0

    return-object v0

    :cond_0
    new-instance v0, Lkotlin/TypeCastException;

    const-string v1, "null cannot be cast to non-null type com.amazonaws.services.chime.sdk.meetings.analytics.EventAttributes /* = kotlin.collections.MutableMap<com.amazonaws.services.chime.sdk.meetings.analytics.EventAttributeName, kotlin.Any> */"

    invoke-direct {v0, v1}, Lkotlin/TypeCastException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public final getCommonAttributes(Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;)Ljava/util/Map;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;",
            ")",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation

    const-string v0, "ingestionConfiguration"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 16
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;->getCommonAttributes()Ljava/util/Map;

    move-result-object v0

    .line 18
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->getClientConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;

    move-result-object v1

    .line 19
    instance-of v1, v1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/MeetingEventClientConfiguration;

    if-eqz v1, :cond_0

    const/4 v1, 0x2

    new-array v1, v1, [Lkotlin/Pair;

    const/4 v2, 0x0

    .line 22
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->getClientConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;

    move-result-object v4

    check-cast v4, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/MeetingEventClientConfiguration;

    invoke-virtual {v4}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/MeetingEventClientConfiguration;->getMeetingId()Ljava/lang/String;

    move-result-object v4

    invoke-static {v3, v4}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v3

    aput-object v3, v1, v2

    const/4 v2, 0x1

    .line 23
    sget-object v3, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->attendeeId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/IngestionConfiguration;->getClientConfiguration()Lcom/amazonaws/services/chime/sdk/meetings/ingestion/EventClientConfiguration;

    move-result-object p1

    check-cast p1, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/MeetingEventClientConfiguration;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/ingestion/MeetingEventClientConfiguration;->getAttendeeId()Ljava/lang/String;

    move-result-object p1

    invoke-static {v3, p1}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object p1

    aput-object p1, v1, v2

    .line 21
    invoke-static {v1}, Lkotlin/collections/MapsKt;->mutableMapOf([Lkotlin/Pair;)Ljava/util/Map;

    move-result-object p1

    .line 20
    invoke-interface {v0, p1}, Ljava/util/Map;->putAll(Ljava/util/Map;)V

    :cond_0
    return-object v0
.end method

.method public final getCommonAttributes(Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;)Ljava/util/Map;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;",
            ")",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation

    const-string v0, "meetingSessionConfiguration"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 33
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/internal/utils/EventAttributesUtils;->getCommonAttributes()Ljava/util/Map;

    move-result-object v0

    const/4 v1, 0x3

    new-array v1, v1, [Lkotlin/Pair;

    .line 36
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getMeetingId()Ljava/lang/String;

    move-result-object v3

    invoke-static {v2, v3}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v2

    const/4 v3, 0x0

    aput-object v2, v1, v3

    .line 37
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->attendeeId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    .line 38
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getCredentials()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;

    move-result-object v3

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;->getAttendeeId()Ljava/lang/String;

    move-result-object v3

    .line 37
    invoke-static {v2, v3}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v2

    const/4 v3, 0x1

    aput-object v2, v1, v3

    .line 39
    sget-object v2, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->externalUserId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    .line 40
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getCredentials()Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;

    move-result-object v3

    invoke-virtual {v3}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionCredentials;->getExternalUserId()Ljava/lang/String;

    move-result-object v3

    .line 39
    invoke-static {v2, v3}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v2

    const/4 v3, 0x2

    aput-object v2, v1, v3

    .line 35
    invoke-static {v1}, Lkotlin/collections/MapsKt;->mapOf([Lkotlin/Pair;)Ljava/util/Map;

    move-result-object v1

    invoke-interface {v0, v1}, Ljava/util/Map;->putAll(Ljava/util/Map;)V

    .line 43
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/session/MeetingSessionConfiguration;->getExternalMeetingId()Ljava/lang/String;

    move-result-object p1

    if-eqz p1, :cond_0

    .line 44
    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->externalMeetingId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-interface {v0, v1, p1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    :cond_0
    return-object v0
.end method
