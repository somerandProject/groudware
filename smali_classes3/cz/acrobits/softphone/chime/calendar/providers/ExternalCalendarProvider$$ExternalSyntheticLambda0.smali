.class public final synthetic Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

.field public final synthetic f$1:Lcz/acrobits/softphone/chime/calendar/data/ProviderState;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Lcz/acrobits/softphone/chime/calendar/data/ProviderState;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/softphone/chime/calendar/data/ProviderState;

    return-void
.end method


# virtual methods
.method public final onUpdate(Ljava/lang/Object;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/softphone/chime/calendar/data/ProviderState;

    check-cast p1, Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;

    invoke-static {v0, v1, p1}, Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;->$r8$lambda$sQmzRaBAZsIuD9orvuHcCHSXUF0(Lcz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider;Lcz/acrobits/softphone/chime/calendar/data/ProviderState;Lcz/acrobits/softphone/chime/calendar/providers/CalendarsStateInfo;)V

    return-void
.end method
