.class public final Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;
.super Ljava/lang/Object;
.source "ChimeCalendarProviders.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x11
    name = "ScheduleEventData"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0006\u0008\u0086\u0004\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006R\u0011\u0010\u0002\u001a\u00020\u0003\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0007\u0010\u0008R\u0011\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\t\u0010\n\u00a8\u0006\u000b"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;",
        "",
        "calendar",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
        "event",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        "(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V",
        "getCalendar",
        "()Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
        "getEvent",
        "()Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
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
.field private final calendar:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

.field private final event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

.field final synthetic this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ")V"
        }
    .end annotation

    const-string v0, "calendar"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "event"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 460
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;->calendar:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;->event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    return-void
.end method


# virtual methods
.method public final getCalendar()Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;
    .locals 1

    .line 460
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;->calendar:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    return-object v0
.end method

.method public final getEvent()Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;
    .locals 1

    .line 460
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;->event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    return-object v0
.end method
