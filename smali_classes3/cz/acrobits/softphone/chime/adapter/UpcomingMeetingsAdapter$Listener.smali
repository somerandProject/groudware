.class public interface abstract Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;
.super Ljava/lang/Object;
.source "UpcomingMeetingsAdapter.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x609
    name = "Listener"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0008f\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0007\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&\u00a8\u0006\u0008"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/adapter/UpcomingMeetingsAdapter$Listener;",
        "",
        "onUpcomingEventClicked",
        "",
        "event",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        "onUpcomingEventInfoClicked",
        "onUpcomingEventJoinClicked",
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


# virtual methods
.method public abstract onUpcomingEventClicked(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V
.end method

.method public abstract onUpcomingEventInfoClicked(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V
.end method

.method public abstract onUpcomingEventJoinClicked(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V
.end method
