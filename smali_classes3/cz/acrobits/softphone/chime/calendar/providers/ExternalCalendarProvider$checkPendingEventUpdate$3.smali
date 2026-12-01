.class final Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$checkPendingEventUpdate$3;
.super Lkotlin/jvm/internal/Lambda;
.source "ExternalCalendarProvider.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->checkPendingEventUpdate(Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Ljava/util/List<",
        "+",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        ">;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nExternalCalendarProvider.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ExternalCalendarProvider.kt\ncz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$checkPendingEventUpdate$3\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n*L\n1#1,239:1\n1#2:240\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u000c\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003H\n\u00a2\u0006\u0002\u0008\u0005"
    }
    d2 = {
        "<anonymous>",
        "",
        "events",
        "",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$checkPendingEventUpdate$3;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 192
    check-cast p1, Ljava/util/List;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$checkPendingEventUpdate$3;->invoke(Ljava/util/List;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Ljava/util/List;)V
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            ">;)V"
        }
    .end annotation

    const-string v0, "events"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 194
    check-cast p1, Ljava/lang/Iterable;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$checkPendingEventUpdate$3;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    const/4 v2, 0x0

    if-eqz v1, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    move-object v3, v1

    check-cast v3, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    invoke-virtual {v3}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getMeetingLink()Ljava/lang/String;

    move-result-object v3

    invoke-static {v0}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->access$getPendingEvent$p(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;)Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    move-result-object v4

    invoke-static {v4}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    invoke-virtual {v4}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getMeetingLink()Ljava/lang/String;

    move-result-object v4

    invoke-static {v3, v4}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v3

    if-eqz v3, :cond_0

    goto :goto_0

    :cond_1
    move-object v1, v2

    :goto_0
    check-cast v1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    .line 195
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$checkPendingEventUpdate$3;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->access$getPendingEventCallback$p(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;)Lkotlin/jvm/functions/Function1;

    move-result-object p1

    if-eqz p1, :cond_2

    invoke-interface {p1, v1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    .line 197
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$checkPendingEventUpdate$3;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    invoke-static {p1, v2}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->access$setPendingEvent$p(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V

    .line 198
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$checkPendingEventUpdate$3;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    invoke-static {p1, v2}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->access$setPendingEventCallback$p(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method
