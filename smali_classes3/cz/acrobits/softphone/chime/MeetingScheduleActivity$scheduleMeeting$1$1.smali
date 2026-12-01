.class final Lcz/acrobits/softphone/chime/MeetingScheduleActivity$scheduleMeeting$1$1;
.super Lkotlin/jvm/internal/Lambda;
.source "MeetingScheduleActivity.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->scheduleMeeting(Lcz/acrobits/softphone/chime/data/ChimeScheduleMeetingData;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0008\u0010\u0002\u001a\u0004\u0018\u00010\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "",
        "event",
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/MeetingScheduleActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$scheduleMeeting$1$1;->this$0:Lcz/acrobits/softphone/chime/MeetingScheduleActivity;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 175
    check-cast p1, Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$scheduleMeeting$1$1;->invoke(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V
    .locals 4

    .line 178
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$scheduleMeeting$1$1;->this$0:Lcz/acrobits/softphone/chime/MeetingScheduleActivity;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->access$setScheduledEvent$p(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)V

    .line 179
    iget-object v0, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$scheduleMeeting$1$1;->this$0:Lcz/acrobits/softphone/chime/MeetingScheduleActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->access$getViewMvx$p(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;)Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;

    move-result-object v0

    const/4 v1, 0x0

    const-string v2, "viewMvx"

    if-nez v0, :cond_0

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v0, v1

    :cond_0
    const/4 v3, 0x0

    invoke-interface {v0, v3}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;->showLoading(Z)V

    if-eqz p1, :cond_2

    .line 182
    iget-object p1, p0, Lcz/acrobits/softphone/chime/MeetingScheduleActivity$scheduleMeeting$1$1;->this$0:Lcz/acrobits/softphone/chime/MeetingScheduleActivity;

    invoke-static {p1}, Lcz/acrobits/softphone/chime/MeetingScheduleActivity;->access$getViewMvx$p(Lcz/acrobits/softphone/chime/MeetingScheduleActivity;)Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;

    move-result-object p1

    if-nez p1, :cond_1

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v1, p1

    :goto_0
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/MeetingScheduleActivityViewMvx;->showSuccess()V

    :cond_2
    return-void
.end method
