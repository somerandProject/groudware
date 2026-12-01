.class public final enum Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;
.super Ljava/lang/Enum;
.source "ObservableMetric.kt"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;",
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
        "\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u000f\u0008\u0086\u0001\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u0006\u0010\u0003\u001a\u00020\u0004j\u0002\u0008\u0005j\u0002\u0008\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\nj\u0002\u0008\u000bj\u0002\u0008\u000cj\u0002\u0008\rj\u0002\u0008\u000ej\u0002\u0008\u000fj\u0002\u0008\u0010j\u0002\u0008\u0011j\u0002\u0008\u0012\u00a8\u0006\u0013"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;",
        "",
        "(Ljava/lang/String;I)V",
        "isContentShareMetric",
        "",
        "audioReceivePacketLossPercent",
        "audioSendPacketLossPercent",
        "videoAvailableSendBandwidth",
        "videoAvailableReceiveBandwidth",
        "videoSendBitrate",
        "videoSendPacketLossPercent",
        "videoSendFps",
        "videoSendRttMs",
        "videoReceiveBitrate",
        "videoReceivePacketLossPercent",
        "contentShareVideoSendBitrate",
        "contentShareVideoSendPacketLossPercent",
        "contentShareVideoSendFps",
        "contentShareVideoSendRttMs",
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
.field private static final synthetic $VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

.field public static final enum audioReceivePacketLossPercent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

.field public static final enum audioSendPacketLossPercent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

.field public static final enum contentShareVideoSendBitrate:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

.field public static final enum contentShareVideoSendFps:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

.field public static final enum contentShareVideoSendPacketLossPercent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

.field public static final enum contentShareVideoSendRttMs:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

.field public static final enum videoAvailableReceiveBandwidth:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

.field public static final enum videoAvailableSendBandwidth:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

.field public static final enum videoReceiveBitrate:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

.field public static final enum videoReceivePacketLossPercent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

.field public static final enum videoSendBitrate:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

.field public static final enum videoSendFps:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

.field public static final enum videoSendPacketLossPercent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

.field public static final enum videoSendRttMs:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;


# direct methods
.method static constructor <clinit>()V
    .locals 4

    const/16 v0, 0xe

    new-array v0, v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const-string v2, "audioReceivePacketLossPercent"

    const/4 v3, 0x0

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->audioReceivePacketLossPercent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const-string v2, "audioSendPacketLossPercent"

    const/4 v3, 0x1

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->audioSendPacketLossPercent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const-string v2, "videoAvailableSendBandwidth"

    const/4 v3, 0x2

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->videoAvailableSendBandwidth:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const-string v2, "videoAvailableReceiveBandwidth"

    const/4 v3, 0x3

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->videoAvailableReceiveBandwidth:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const-string v2, "videoSendBitrate"

    const/4 v3, 0x4

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->videoSendBitrate:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const-string v2, "videoSendPacketLossPercent"

    const/4 v3, 0x5

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->videoSendPacketLossPercent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const-string v2, "videoSendFps"

    const/4 v3, 0x6

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->videoSendFps:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const-string v2, "videoSendRttMs"

    const/4 v3, 0x7

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->videoSendRttMs:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const-string v2, "videoReceiveBitrate"

    const/16 v3, 0x8

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->videoReceiveBitrate:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const-string v2, "videoReceivePacketLossPercent"

    const/16 v3, 0x9

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->videoReceivePacketLossPercent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const-string v2, "contentShareVideoSendBitrate"

    const/16 v3, 0xa

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->contentShareVideoSendBitrate:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const-string v2, "contentShareVideoSendPacketLossPercent"

    const/16 v3, 0xb

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->contentShareVideoSendPacketLossPercent:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const-string v2, "contentShareVideoSendFps"

    const/16 v3, 0xc

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->contentShareVideoSendFps:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    const-string v2, "contentShareVideoSendRttMs"

    const/16 v3, 0xd

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->contentShareVideoSendRttMs:Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    aput-object v1, v0, v3

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    return-void
.end method

.method private constructor <init>(Ljava/lang/String;I)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 12
    invoke-direct {p0, p1, p2}, Ljava/lang/Enum;-><init>(Ljava/lang/String;I)V

    return-void
.end method

.method public static valueOf(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;
    .locals 1

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    return-object p0
.end method

.method public static values()[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;
    .locals 1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    invoke-virtual {v0}, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;

    return-object v0
.end method


# virtual methods
.method public final isContentShareMetric()Z
    .locals 5

    .line 88
    invoke-virtual {p0}, Lcom/amazonaws/services/chime/sdk/meetings/audiovideo/metric/ObservableMetric;->name()Ljava/lang/String;

    move-result-object v0

    const-string v1, "contentShare"

    const/4 v2, 0x0

    const/4 v3, 0x2

    const/4 v4, 0x0

    invoke-static {v0, v1, v2, v3, v4}, Lkotlin/text/StringsKt;->startsWith$default(Ljava/lang/String;Ljava/lang/String;ZILjava/lang/Object;)Z

    move-result v0

    return v0
.end method
