.class public interface abstract Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;
.super Ljava/lang/Object;
.source "ChimeCalendarUI.kt"


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u00008\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\u0008f\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0018\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u0008\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000bH&J\u0010\u0010\u000c\u001a\u00020\u00072\u0006\u0010\r\u001a\u00020\u000eH&J&\u0010\u000f\u001a\u00020\u00072\u0006\u0010\r\u001a\u00020\u000e2\u0014\u0010\u0010\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u000e\u0012\u0004\u0012\u00020\u00070\u0011H&\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarUI;",
        "",
        "isUIAvailable",
        "",
        "calendarType",
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "openCalendar",
        "",
        "account",
        "",
        "date",
        "Ljava/util/Date;",
        "openEvent",
        "event",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        "scheduleEvent",
        "callback",
        "Lkotlin/Function1;",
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
.method public abstract isUIAvailable(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Z
.end method

.method public abstract openCalendar(Ljava/lang/String;Ljava/util/Date;)V
.end method

.method public abstract openEvent(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V
.end method

.method public abstract scheduleEvent(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;Lkotlin/jvm/functions/Function1;)V
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation
.end method
