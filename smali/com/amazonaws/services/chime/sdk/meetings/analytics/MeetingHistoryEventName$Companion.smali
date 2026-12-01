.class public final Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName$Companion;
.super Ljava/lang/Object;
.source "MeetingHistoryEventName.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Companion"
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0008\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\u0008\u0002\u00a2\u0006\u0002\u0010\u0002J\u000e\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006\u00a8\u0006\u0007"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName$Companion;",
        "",
        "()V",
        "fromMeetingEvent",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;",
        "name",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 58
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public synthetic constructor <init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 0

    .line 58
    invoke-direct {p0}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName$Companion;-><init>()V

    return-void
.end method


# virtual methods
.method public final fromMeetingEvent(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;)Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;
    .locals 1

    const-string v0, "name"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkParameterIsNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    .line 60
    sget-object v0, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName$Companion$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->ordinal()I

    move-result p1

    aget p1, v0, p1

    packed-switch p1, :pswitch_data_0

    .line 66
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    :pswitch_0
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->meetingFailed:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    goto :goto_0

    .line 65
    :pswitch_1
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->meetingEnded:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    goto :goto_0

    .line 64
    :pswitch_2
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->meetingStartFailed:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    goto :goto_0

    .line 63
    :pswitch_3
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->meetingStartRequested:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    goto :goto_0

    .line 62
    :pswitch_4
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->videoInputFailed:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    goto :goto_0

    .line 61
    :pswitch_5
    sget-object p1, Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;->meetingStartSucceeded:Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;

    :goto_0
    return-object p1

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_5
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
