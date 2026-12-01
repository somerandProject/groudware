.class public interface abstract Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;
.super Ljava/lang/Object;
.source "EventAnalyticsController.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController$DefaultImpls;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    bv = {
        0x1,
        0x0,
        0x3
    }
    d1 = {
        "\u0000@\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0008f\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0018\u0010\u0006\u001a\u0012\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\u00010\u0007j\u0002`\tH&J\u000e\u0010\n\u001a\u0008\u0012\u0004\u0012\u00020\u000c0\u000bH&J.\u0010\r\u001a\u00020\u00032\u0006\u0010\u000e\u001a\u00020\u000f2\u001c\u0008\u0002\u0010\u0010\u001a\u0016\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\u0001\u0018\u00010\u0007j\u0004\u0018\u0001`\tH&J\u0010\u0010\u0011\u001a\u00020\u00032\u0006\u0010\u0012\u001a\u00020\u0013H&J\u0010\u0010\u0014\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&\u00a8\u0006\u0015"
    }
    d2 = {
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsController;",
        "",
        "addEventAnalyticsObserver",
        "",
        "observer",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;",
        "getCommonEventAttributes",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;",
        "getMeetingHistory",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEvent;",
        "publishEvent",
        "name",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;",
        "attributes",
        "pushHistory",
        "historyEventName",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;",
        "removeEventAnalyticsObserver",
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
.method public abstract addEventAnalyticsObserver(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;)V
.end method

.method public abstract getCommonEventAttributes()Ljava/util/Map;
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

.method public abstract publishEvent(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;Ljava/util/Map;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;",
            "Ljava/util/Map<",
            "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
            "Ljava/lang/Object;",
            ">;)V"
        }
    .end annotation
.end method

.method public abstract pushHistory(Lcom/amazonaws/services/chime/sdk/meetings/analytics/MeetingHistoryEventName;)V
.end method

.method public abstract removeEventAnalyticsObserver(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;)V
.end method
