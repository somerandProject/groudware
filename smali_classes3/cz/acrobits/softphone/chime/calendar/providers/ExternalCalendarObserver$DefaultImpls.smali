.class public final Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver$DefaultImpls;
.super Ljava/lang/Object;
.source "ExternalCalendarObserver.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "DefaultImpls"
.end annotation

.annotation runtime Lkotlin/Metadata;
    k = 0x3
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# direct methods
.method public static onEventsUpdated(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;Ljava/lang/String;Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;)V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "provider"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "update"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 20
    invoke-interface {p0}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;->getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->Companion:Lcz/acrobits/softphone/chime/calendar/data/CalendarType$Companion;

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/chime/calendar/data/CalendarType$Companion;->from(Ljava/lang/String;)Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object p1

    if-ne v0, p1, :cond_0

    .line 21
    invoke-interface {p0, p2}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;->onEventsUpdated(Lcz/acrobits/softphone/chime/calendar/data/CalendarEventsUpdate;)V

    :cond_0
    return-void
.end method

.method public static onStateChanged(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;Ljava/lang/String;Lcz/acrobits/softphone/chime/calendar/data/ProviderState;)V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const-string v0, "provider"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "state"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 30
    invoke-interface {p0}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;->getCalendarType()Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;->Companion:Lcz/acrobits/softphone/chime/calendar/data/CalendarType$Companion;

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/chime/calendar/data/CalendarType$Companion;->from(Ljava/lang/String;)Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    move-result-object p1

    if-ne v0, p1, :cond_0

    .line 31
    invoke-interface {p0, p2}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarObserver;->onStateChanged(Lcz/acrobits/softphone/chime/calendar/data/ProviderState;)V

    :cond_0
    return-void
.end method
