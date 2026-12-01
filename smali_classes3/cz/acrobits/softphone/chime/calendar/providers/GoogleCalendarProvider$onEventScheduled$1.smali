.class final Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$onEventScheduled$1;
.super Lkotlin/jvm/internal/Lambda;
.source "GoogleCalendarProvider.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->onEventScheduled(Lkotlin/jvm/functions/Function1;)V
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
    value = "SMAP\nGoogleCalendarProvider.kt\nKotlin\n*S Kotlin\n*F\n+ 1 GoogleCalendarProvider.kt\ncz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$onEventScheduled$1\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,321:1\n1743#2,3:322\n*S KotlinDebug\n*F\n+ 1 GoogleCalendarProvider.kt\ncz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$onEventScheduled$1\n*L\n154#1:322,3\n*E\n"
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
.field final synthetic $callback:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;


# direct methods
.method constructor <init>(Lkotlin/jvm/functions/Function1;Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
            "Lkotlin/Unit;",
            ">;",
            "Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;",
            ")V"
        }
    .end annotation

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$onEventScheduled$1;->$callback:Lkotlin/jvm/functions/Function1;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$onEventScheduled$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 151
    check-cast p1, Ljava/util/List;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$onEventScheduled$1;->invoke(Ljava/util/List;)V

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

    .line 154
    move-object v0, p1

    check-cast v0, Ljava/lang/Iterable;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$onEventScheduled$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    .line 322
    instance-of v2, v0, Ljava/util/Collection;

    const/4 v3, 0x0

    if-eqz v2, :cond_0

    move-object v2, v0

    check-cast v2, Ljava/util/Collection;

    invoke-interface {v2}, Ljava/util/Collection;->isEmpty()Z

    move-result v2

    if-eqz v2, :cond_0

    goto :goto_0

    .line 323
    :cond_0
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_1
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    .line 154
    invoke-virtual {v2}, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;->getMeetingLink()Ljava/lang/String;

    move-result-object v2

    invoke-static {v1}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->access$getPendingEventLink$p(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;)Ljava/lang/String;

    move-result-object v4

    invoke-static {v2, v4}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v2

    if-eqz v2, :cond_1

    const/4 v3, 0x1

    :cond_2
    :goto_0
    if-eqz v3, :cond_3

    .line 155
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$onEventScheduled$1;->$callback:Lkotlin/jvm/functions/Function1;

    invoke-static {p1}, Lkotlin/collections/CollectionsKt;->last(Ljava/util/List;)Ljava/lang/Object;

    move-result-object p1

    invoke-interface {v0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_1

    .line 157
    :cond_3
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$onEventScheduled$1;->$callback:Lkotlin/jvm/functions/Function1;

    const/4 v0, 0x0

    invoke-interface {p1, v0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    .line 159
    :goto_1
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$onEventScheduled$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    const-string v0, ""

    invoke-static {p1, v0}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->access$setPendingEventLink$p(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Ljava/lang/String;)V

    return-void
.end method
