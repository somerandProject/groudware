.class public final synthetic Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lcz/acrobits/libsoftphone/permission/OnPermissionResult;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/permission/Permission;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Lcz/acrobits/libsoftphone/permission/Permission;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/permission/Permission;

    return-void
.end method


# virtual methods
.method public final onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider$$ExternalSyntheticLambda0;->f$1:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-static {v0, v1, p1}, Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;->$r8$lambda$Kz5_z3FhOdcRWUsunnU0gIMHhTE(Lcz/acrobits/softphone/chime/calendar/providers/GoogleCalendarProvider;Lcz/acrobits/libsoftphone/permission/Permission;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    return-void
.end method
