.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;
.super Ljava/lang/Object;
.source "MeetingStatsCollector.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000>\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0010\u0008\n\u0002\u0008\u0003\u0008f\u0018\u00002\u00020\u0001J\u0018\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u0007H&J\u000e\u0010\u0008\u001a\u0008\u0012\u0004\u0012\u00020\n0\tH&J\u0018\u0010\u000b\u001a\u0012\u0012\u0004\u0012\u00020\r\u0012\u0004\u0012\u00020\u00010\u000cj\u0002`\u000eH&J\u0008\u0010\u000f\u001a\u00020\u0003H&J\u0008\u0010\u0010\u001a\u00020\u0003H&J\u0008\u0010\u0011\u001a\u00020\u0003H&J\u0010\u0010\u0012\u001a\u00020\u00032\u0006\u0010\u0013\u001a\u00020\u0014H&J\u0008\u0010\u0015\u001a\u00020\u0003H&J\u0008\u0010\u0016\u001a\u00020\u0003H&\u00a8\u0006\u0017"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingStatsCollector;",
        "",
        "addMeetingHistoryEvent",
        "",
        "historyEventName",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;",
        "timestampMs",
        "",
        "getMeetingHistory",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEvent;",
        "getMeetingStatsEventAttributes",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;",
        "incrementPoorConnectionCount",
        "incrementRetryCount",
        "resetMeetingStats",
        "updateMaxVideoTile",
        "videoTileCount",
        "",
        "updateMeetingStartConnectingTimeMs",
        "updateMeetingStartTimeMs",
        "amazon-chime-sdk_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x1,
        0x10
    }
.end annotation


# virtual methods
.method public abstract addMeetingHistoryEvent(Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;J)V
.end method

.method public abstract getMeetingHistory()Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEvent;",
            ">;"
        }
    .end annotation
.end method

.method public abstract getMeetingStatsEventAttributes()Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            "Ljava/lang/Object;",
            ">;"
        }
    .end annotation
.end method

.method public abstract incrementPoorConnectionCount()V
.end method

.method public abstract incrementRetryCount()V
.end method

.method public abstract resetMeetingStats()V
.end method

.method public abstract updateMaxVideoTile(I)V
.end method

.method public abstract updateMeetingStartConnectingTimeMs()V
.end method

.method public abstract updateMeetingStartTimeMs()V
.end method
