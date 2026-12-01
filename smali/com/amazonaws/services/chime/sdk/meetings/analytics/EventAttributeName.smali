.class public final enum Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;
.super Ljava/lang/Enum;
.source "EventAttributeName.kt"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u000c\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\u0008\u0018\u0008\u0086\u0001\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002j\u0002\u0008\u0003j\u0002\u0008\u0004j\u0002\u0008\u0005j\u0002\u0008\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\nj\u0002\u0008\u000bj\u0002\u0008\u000cj\u0002\u0008\rj\u0002\u0008\u000ej\u0002\u0008\u000fj\u0002\u0008\u0010j\u0002\u0008\u0011j\u0002\u0008\u0012j\u0002\u0008\u0013j\u0002\u0008\u0014j\u0002\u0008\u0015j\u0002\u0008\u0016j\u0002\u0008\u0017j\u0002\u0008\u0018\u00a8\u0006\u0019"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
        "",
        "(Ljava/lang/String;I)V",
        "deviceName",
        "deviceManufacturer",
        "deviceModel",
        "mediaSdkVersion",
        "osName",
        "osVersion",
        "sdkName",
        "sdkVersion",
        "timestampMs",
        "attendeeId",
        "externalMeetingId",
        "externalUserId",
        "meetingId",
        "meetingHistory",
        "maxVideoTileCount",
        "meetingStartDurationMs",
        "meetingDurationMs",
        "meetingErrorMessage",
        "meetingStatus",
        "poorConnectionCount",
        "retryCount",
        "videoInputError",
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
.field private static final synthetic $VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum attendeeId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum deviceManufacturer:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum deviceModel:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum deviceName:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum externalMeetingId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum externalUserId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum maxVideoTileCount:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum mediaSdkVersion:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum meetingDurationMs:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum meetingErrorMessage:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum meetingHistory:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum meetingId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum meetingStartDurationMs:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum meetingStatus:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum osName:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum osVersion:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum poorConnectionCount:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum retryCount:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum sdkName:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum sdkVersion:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum timestampMs:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

.field public static final enum videoInputError:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;


# direct methods
.method static constructor <clinit>()V
    .locals 4

    const/16 v0, 0x16

    new-array v0, v0, [Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "deviceName"

    const/4 v3, 0x0

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->deviceName:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "deviceManufacturer"

    const/4 v3, 0x1

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->deviceManufacturer:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "deviceModel"

    const/4 v3, 0x2

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->deviceModel:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "mediaSdkVersion"

    const/4 v3, 0x3

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->mediaSdkVersion:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "osName"

    const/4 v3, 0x4

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->osName:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "osVersion"

    const/4 v3, 0x5

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->osVersion:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "sdkName"

    const/4 v3, 0x6

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->sdkName:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "sdkVersion"

    const/4 v3, 0x7

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->sdkVersion:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "timestampMs"

    const/16 v3, 0x8

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->timestampMs:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "attendeeId"

    const/16 v3, 0x9

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->attendeeId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "externalMeetingId"

    const/16 v3, 0xa

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->externalMeetingId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "externalUserId"

    const/16 v3, 0xb

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->externalUserId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "meetingId"

    const/16 v3, 0xc

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingId:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "meetingHistory"

    const/16 v3, 0xd

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingHistory:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "maxVideoTileCount"

    const/16 v3, 0xe

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->maxVideoTileCount:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "meetingStartDurationMs"

    const/16 v3, 0xf

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingStartDurationMs:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "meetingDurationMs"

    const/16 v3, 0x10

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingDurationMs:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "meetingErrorMessage"

    const/16 v3, 0x11

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingErrorMessage:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "meetingStatus"

    const/16 v3, 0x12

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->meetingStatus:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "poorConnectionCount"

    const/16 v3, 0x13

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->poorConnectionCount:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "retryCount"

    const/16 v3, 0x14

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->retryCount:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    const-string v2, "videoInputError"

    const/16 v3, 0x15

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->videoInputError:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    aput-object v1, v0, v3

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 8
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;
    .locals 1

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    return-object p0
.end method

.method public static values()[Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;
    .locals 1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    invoke-virtual {v0}, [Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;

    return-object v0
.end method
