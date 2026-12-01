.class public final Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$ScheduleEventWithNativeUIContract;
.super Landroidx/activity/result/contract/ActivityResultContract;
.source "ChimeCalendarContract.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "ScheduleEventWithNativeUIContract"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/activity/result/contract/ActivityResultContract<",
        "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;",
        "Ljava/lang/String;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0008\n\u0002\u0008\u0002\u0018\u00002\u0014\u0012\u0008\u0012\u00060\u0002R\u00020\u0003\u0012\u0006\u0012\u0004\u0018\u00010\u00040\u0001B\u0019\u0012\u0012\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\u00080\u0006\u00a2\u0006\u0002\u0010\tJ\u001c\u0010\n\u001a\u00020\u000b2\u0006\u0010\u000c\u001a\u00020\r2\n\u0010\u000e\u001a\u00060\u0002R\u00020\u0003H\u0016J\u001c\u0010\u000f\u001a\u0004\u0018\u00010\u00042\u0006\u0010\u0010\u001a\u00020\u00112\u0008\u0010\u0012\u001a\u0004\u0018\u00010\u000bH\u0016R\u001a\u0010\u0005\u001a\u000e\u0012\u0004\u0012\u00020\u0007\u0012\u0004\u0012\u00020\u00080\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0013"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$ScheduleEventWithNativeUIContract;",
        "Landroidx/activity/result/contract/ActivityResultContract;",
        "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;",
        "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;",
        "",
        "findProvider",
        "Lkotlin/Function1;",
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;",
        "(Lkotlin/jvm/functions/Function1;)V",
        "createIntent",
        "Landroid/content/Intent;",
        "context",
        "Landroid/content/Context;",
        "input",
        "parseResult",
        "resultCode",
        "",
        "intent",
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
.field private final findProvider:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
            "Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
            "+",
            "Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;",
            ">;)V"
        }
    .end annotation

    const-string v0, "findProvider"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 66
    invoke-direct {p0}, Landroidx/activity/result/contract/ActivityResultContract;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$ScheduleEventWithNativeUIContract;->findProvider:Lkotlin/jvm/functions/Function1;

    return-void
.end method


# virtual methods
.method public createIntent(Landroid/content/Context;Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;)Landroid/content/Intent;
    .locals 3

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p1, "input"

    invoke-static {p2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 73
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$ScheduleEventWithNativeUIContract;->findProvider:Lkotlin/jvm/functions/Function1;

    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;->getCalendar()Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object v0

    invoke-interface {p1, v0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    .line 74
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;->getEvent()Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    move-result-object v0

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;->getEventIntent(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)Landroid/content/Intent;

    move-result-object p1

    const/4 v0, 0x1

    if-eqz p1, :cond_0

    move v1, v0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    if-ne v1, v0, :cond_1

    .line 81
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;->getEvent()Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    move-result-object p2

    .line 82
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getOwnerAccount()Ljava/lang/String;

    move-result-object v0

    const-string v1, "ownerAccount"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 83
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getCalendarId()Ljava/lang/String;

    move-result-object v0

    const-string v1, "calendar_id"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 84
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getTitle()Ljava/lang/String;

    move-result-object v0

    const-string v1, "title"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 85
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getDescription()Ljava/lang/String;

    move-result-object v0

    const-string v1, "description"

    invoke-virtual {p1, v1, v0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 86
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getEventStartDate()Ljava/util/Date;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/Date;->getTime()J

    move-result-wide v0

    const-string v2, "beginTime"

    invoke-virtual {p1, v2, v0, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;J)Landroid/content/Intent;

    .line 87
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getEventEndDate()Ljava/util/Date;

    move-result-object p2

    invoke-virtual {p2}, Ljava/util/Date;->getTime()J

    move-result-wide v0

    const-string p2, "endTime"

    invoke-virtual {p1, p2, v0, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;J)Landroid/content/Intent;

    goto :goto_1

    :cond_1
    if-nez v1, :cond_2

    .line 92
    new-instance p1, Landroid/content/Intent;

    invoke-direct {p1}, Landroid/content/Intent;-><init>()V

    :goto_1
    return-object p1

    :cond_2
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1
.end method

.method public bridge synthetic createIntent(Landroid/content/Context;Ljava/lang/Object;)Landroid/content/Intent;
    .locals 0

    .line 66
    check-cast p2, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$ScheduleEventWithNativeUIContract;->createIntent(Landroid/content/Context;Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventData;)Landroid/content/Intent;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic parseResult(ILandroid/content/Intent;)Ljava/lang/Object;
    .locals 0

    .line 66
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/ChimeCalendarContract$ScheduleEventWithNativeUIContract;->parseResult(ILandroid/content/Intent;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method public parseResult(ILandroid/content/Intent;)Ljava/lang/String;
    .locals 0

    if-eqz p2, :cond_0

    .line 100
    invoke-virtual {p2}, Landroid/content/Intent;->toString()Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method
