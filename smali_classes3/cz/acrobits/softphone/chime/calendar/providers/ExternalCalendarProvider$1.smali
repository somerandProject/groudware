.class public final Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$1;
.super Ljava/lang/Object;
.source "ExternalCalendarProvider.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;-><init>(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;Lcz/acrobits/util/InternalLiveData;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\'\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J\u0010\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u0008\u001a\u00020\tH\u0016J\u0010\u0010\n\u001a\u00020\u00072\u0006\u0010\u000b\u001a\u00020\u000cH\u0016R\u0014\u0010\u0002\u001a\u00020\u0003X\u0096\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\u0004\u0010\u0005\u00a8\u0006\r"
    }
    d2 = {
        "cz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$1",
        "Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;",
        "calendarType",
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "getCalendarType",
        "()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "onEventsUpdated",
        "",
        "update",
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;",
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


# instance fields
.field private final calendarType:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

.field final synthetic this$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    .line 74
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 77
    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$1;->calendarType:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    return-void
.end method


# virtual methods
.method public getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;
    .locals 1

    .line 77
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$1;->calendarType:Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    return-object v0
.end method

.method public onEventsUpdated(Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;)V
    .locals 1

    const-string v0, "update"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 83
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->access$checkPendingEventUpdate(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;)V

    return-void
.end method

.method public onEventsUpdated(Ljava/lang/String;Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 74
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver$DefaultImpls;->onEventsUpdated(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;Ljava/lang/String;Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;)V

    return-void
.end method

.method public onStateChanged(Lcz/acrobits/softphone/chime/calendar/data/ProviderState;)V
    .locals 1

    const-string v0, "state"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 90
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$1;->this$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->access$updateState(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Lcz/acrobits/softphone/chime/calendar/data/ProviderState;)Lkotlin/Unit;

    return-void
.end method

.method public onStateChanged(Ljava/lang/String;Lcz/acrobits/softphone/chime/calendar/data/ProviderState;)V
    .locals 0
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 74
    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver$DefaultImpls;->onStateChanged(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;Ljava/lang/String;Lcz/acrobits/softphone/chime/calendar/data/ProviderState;)V

    return-void
.end method
