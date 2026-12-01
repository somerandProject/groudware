.class public interface abstract Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;
.super Ljava/lang/Object;
.source "ExternalCalendarObserver.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver$DefaultImpls;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\u0008f\u0018\u00002\u00020\u0001J\u0010\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u0008\u001a\u00020\tH&J\u0018\u0010\u0006\u001a\u00020\u00072\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\u0008\u001a\u00020\tH\u0017J\u0010\u0010\u000c\u001a\u00020\u00072\u0006\u0010\r\u001a\u00020\u000eH&J\u0018\u0010\u000c\u001a\u00020\u00072\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\r\u001a\u00020\u000eH\u0017R\u0012\u0010\u0002\u001a\u00020\u0003X\u00a6\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u0004\u0010\u0005\u00a8\u0006\u000f"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;",
        "",
        "calendarType",
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "getCalendarType",
        "()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "onEventsUpdated",
        "",
        "update",
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;",
        "provider",
        "",
        "onStateChanged",
        "state",
        "Lcz/acrobits/softphone/chime/calendar/data/ProviderState;",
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
.method public abstract getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;
.end method

.method public abstract onEventsUpdated(Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;)V
.end method

.method public abstract onEventsUpdated(Ljava/lang/String;Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public abstract onStateChanged(Lcz/acrobits/softphone/chime/calendar/data/ProviderState;)V
.end method

.method public abstract onStateChanged(Ljava/lang/String;Lcz/acrobits/softphone/chime/calendar/data/ProviderState;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
