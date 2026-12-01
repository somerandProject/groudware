.class final Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1$1$1;
.super Lkotlin/jvm/internal/Lambda;
.source "GoogleCalendarProvider.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Landroid/database/Cursor;",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;",
        "cursor",
        "Landroid/database/Cursor;",
        "invoke"
    }
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1$1$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public final invoke(Landroid/database/Cursor;)Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;
    .locals 3

    const-string v0, "cursor"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "_id"

    .line 236
    invoke-interface {p1, v0}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v0

    invoke-interface {p1, v0}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v0

    const-string v1, "cursor.getString(cursor.\u2026rContract.Calendars._ID))"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v1, "calendar_displayName"

    .line 237
    invoke-interface {p1, v1}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v1

    invoke-interface {p1, v1}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "ownerAccount"

    .line 238
    invoke-interface {p1, v2}, Landroid/database/Cursor;->getColumnIndexOrThrow(Ljava/lang/String;)I

    move-result v2

    invoke-interface {p1, v2}, Landroid/database/Cursor;->getString(I)Ljava/lang/String;

    move-result-object p1

    const-string v2, "cursor.getString(cursor.\u2026Calendars.OWNER_ACCOUNT))"

    invoke-static {p1, v2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 240
    new-instance v2, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    invoke-direct {v2, v0, v1, p1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;-><init>(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    .line 241
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1$1$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object p1

    invoke-virtual {v2, p1}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;->setCalendarType(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)V

    return-object v2
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 233
    check-cast p1, Landroid/database/Cursor;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$queryCalendars$1$calendars$1$1$1;->invoke(Landroid/database/Cursor;)Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendar;

    move-result-object p1

    return-object p1
.end method
