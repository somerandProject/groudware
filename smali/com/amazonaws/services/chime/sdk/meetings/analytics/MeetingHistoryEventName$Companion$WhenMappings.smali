.class public final synthetic Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName$Companion$WhenMappings;
.super Ljava/lang/Object;


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    k = 0x3
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# static fields
.field public static final synthetic $EnumSwitchMapping$0:[I


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 3

    invoke-static {}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->values()[Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;

    move-result-object v0

    array-length v0, v0

    new-array v0, v0, [I

    sput-object v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName$Companion$WhenMappings;->$EnumSwitchMapping$0:[I

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->meetingStartSucceeded:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->ordinal()I

    move-result v1

    const/4 v2, 0x1

    aput v2, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->videoInputFailed:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->ordinal()I

    move-result v1

    const/4 v2, 0x2

    aput v2, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->meetingStartRequested:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->ordinal()I

    move-result v1

    const/4 v2, 0x3

    aput v2, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->meetingStartFailed:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->ordinal()I

    move-result v1

    const/4 v2, 0x4

    aput v2, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->meetingEnded:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->ordinal()I

    move-result v1

    const/4 v2, 0x5

    aput v2, v0, v1

    sget-object v1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->meetingFailed:Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;

    invoke-virtual {v1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->ordinal()I

    move-result v1

    const/4 v2, 0x6

    aput v2, v0, v1

    return-void
.end method
