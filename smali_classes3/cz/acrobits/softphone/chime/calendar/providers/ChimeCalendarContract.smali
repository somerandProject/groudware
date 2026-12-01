.class public final Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract;
.super Ljava/lang/Object;
.source "ChimeCalendarContract.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Events;,
        Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Calendars;,
        Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$ScheduleEventWithNativeUIContract;,
        Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0006\u0018\u0000 \u00042\u00020\u0001:\u0004\u0003\u0004\u0005\u0006B\u0005\u00a2\u0006\u0002\u0010\u0002\u00a8\u0006\u0007"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract;",
        "",
        "()V",
        "Calendars",
        "Companion",
        "Events",
        "ScheduleEventWithNativeUIContract",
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


# static fields
.field public static final Companion:Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Companion;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract;->Companion:Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$Companion;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 12
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method
