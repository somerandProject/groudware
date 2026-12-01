.class public final enum Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;
.super Ljava/lang/Enum;
.source "MeetingHistoryEventName.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Enum<",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;",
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
        "\u0000\u000c\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\u0008\u000c\u0008\u0086\u0001\u0018\u0000 \u000c2\u0008\u0012\u0004\u0012\u00020\u00000\u0001:\u0001\u000cB\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002j\u0002\u0008\u0003j\u0002\u0008\u0004j\u0002\u0008\u0005j\u0002\u0008\u0006j\u0002\u0008\u0007j\u0002\u0008\u0008j\u0002\u0008\tj\u0002\u0008\nj\u0002\u0008\u000b\u00a8\u0006\r"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;",
        "",
        "(Ljava/lang/String;I)V",
        "audioInputSelected",
        "videoInputFailed",
        "videoInputSelected",
        "meetingStartFailed",
        "meetingStartRequested",
        "meetingStartSucceeded",
        "meetingEnded",
        "meetingFailed",
        "meetingReconnected",
        "Companion",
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
.field private static final synthetic $VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

.field public static final Companion:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName$Companion;

.field public static final enum audioInputSelected:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

.field public static final enum meetingEnded:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

.field public static final enum meetingFailed:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

.field public static final enum meetingReconnected:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

.field public static final enum meetingStartFailed:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

.field public static final enum meetingStartRequested:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

.field public static final enum meetingStartSucceeded:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

.field public static final enum videoInputFailed:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

.field public static final enum videoInputSelected:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;


# direct methods
.method static constructor <clinit>()V
    .locals 4

    const/16 v0, 0x9

    new-array v0, v0, [Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    const-string v2, "audioInputSelected"

    const/4 v3, 0x0

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->audioInputSelected:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    const-string v2, "videoInputFailed"

    const/4 v3, 0x1

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->videoInputFailed:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    const-string v2, "videoInputSelected"

    const/4 v3, 0x2

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->videoInputSelected:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    const-string v2, "meetingStartFailed"

    const/4 v3, 0x3

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->meetingStartFailed:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    const-string v2, "meetingStartRequested"

    const/4 v3, 0x4

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->meetingStartRequested:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    const-string v2, "meetingStartSucceeded"

    const/4 v3, 0x5

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->meetingStartSucceeded:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    const-string v2, "meetingEnded"

    const/4 v3, 0x6

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->meetingEnded:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    const-string v2, "meetingFailed"

    const/4 v3, 0x7

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->meetingFailed:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    aput-object v1, v0, v3

    new-instance v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    const-string v2, "meetingReconnected"

    const/16 v3, 0x8

    invoke-direct {v1, v2, v3}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;-><init>(Ljava/lang/String;I)V

    sput-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->meetingReconnected:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    aput-object v1, v0, v3

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    new-instance v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->Companion:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName$Companion;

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

.method public static valueOf(Ljava/lang/String;)Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;
    .locals 1

    const-class v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    invoke-static {v0, p0}, Ljava/lang/Enum;->valueOf(Ljava/lang/Class;Ljava/lang/String;)Ljava/lang/Enum;

    move-result-object p0

    check-cast p0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    return-object p0
.end method

.method public static values()[Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;
    .locals 1

    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->$VALUES:[Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    invoke-virtual {v0}, [Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->clone()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    return-object v0
.end method
