.class public final Lcz/acrobits/softphone/tracking/ChimeMeetingTracking;
.super Ljava/lang/Object;
.source "ChimeMeetingTracking.kt"

# interfaces
.implements Lcz/acrobits/softphone/tracking/Tracking;
.implements Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/tracking/ChimeMeetingTracking$WhenMappings;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010%\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u00a2\u0006\u0002\u0010\u0005J(\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u0008\u001a\u00020\t2\u0016\u0010\n\u001a\u0012\u0012\u0004\u0012\u00020\u000c\u0012\u0004\u0012\u00020\r0\u000bj\u0002`\u000eH\u0016J\u0011\u0010\u000f\u001a\u00020\u00072\u0006\u0010\u0010\u001a\u00020\u0011H\u0096\u0001\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/softphone/tracking/ChimeMeetingTracking;",
        "Lcz/acrobits/softphone/tracking/Tracking;",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAnalyticsObserver;",
        "trackingNative",
        "Lcz/acrobits/softphone/tracking/TrackingNative;",
        "(Lcz/acrobits/softphone/tracking/TrackingNative;)V",
        "onEventReceived",
        "",
        "name",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;",
        "attributes",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributeName;",
        "",
        "Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventAttributes;",
        "submitData",
        "data",
        "Lcz/acrobits/softphone/tracking/Tracking$Data;",
        "GUI.Softphone_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field private final synthetic $$delegate_0:Lcz/acrobits/softphone/tracking/TrackingNative;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/tracking/TrackingNative;)V
    .locals 1

    const-string v0, "trackingNative"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 8
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 9
    iput-object p1, p0, Lcz/acrobits/softphone/tracking/ChimeMeetingTracking;->$$delegate_0:Lcz/acrobits/softphone/tracking/TrackingNative;

    return-void
.end method


# virtual methods
.method public onEventReceived(Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;Ljava/util/Map;)V
    .locals 2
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

    const-string v0, "name"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "attributes"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 17
    sget-object p2, Lcz/acrobits/softphone/tracking/ChimeMeetingTracking$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->ordinal()I

    move-result v0

    aget p2, p2, v0

    const/4 v0, 0x1

    if-eq p2, v0, :cond_0

    const/4 v0, 0x2

    if-eq p2, v0, :cond_0

    goto :goto_0

    .line 20
    :cond_0
    new-instance p2, Lcz/acrobits/softphone/tracking/Tracking$Data;

    sget-object v0, Lcz/acrobits/softphone/tracking/TrackingType;->Event:Lcz/acrobits/softphone/tracking/TrackingType;

    const-string v1, "chimeMeetingEvent"

    invoke-direct {p2, v0, v1}, Lcz/acrobits/softphone/tracking/Tracking$Data;-><init>(Lcz/acrobits/softphone/tracking/TrackingType;Ljava/lang/String;)V

    .line 21
    invoke-virtual {p1}, Lcom/amazonaws/services/chime/sdk/meetings/analytics/EventName;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2, v1, p1}, Lcz/acrobits/softphone/tracking/Tracking$Data;->addDetail(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/tracking/Tracking$Data;

    move-result-object p1

    .line 19
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/tracking/ChimeMeetingTracking;->submitData(Lcz/acrobits/softphone/tracking/Tracking$Data;)V

    :goto_0
    return-void
.end method

.method public submitData(Lcz/acrobits/softphone/tracking/Tracking$Data;)V
    .locals 1

    const-string v0, "data"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    iget-object v0, p0, Lcz/acrobits/softphone/tracking/ChimeMeetingTracking;->$$delegate_0:Lcz/acrobits/softphone/tracking/TrackingNative;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/tracking/TrackingNative;->submitData(Lcz/acrobits/softphone/tracking/Tracking$Data;)V

    return-void
.end method
