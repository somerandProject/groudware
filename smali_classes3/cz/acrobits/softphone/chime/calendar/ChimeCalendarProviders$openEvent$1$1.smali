.class final Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeCalendarProviders.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1;->invokeSuspend(Ljava/lang/Object;)Ljava/lang/Object;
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
        "Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;",
        ">;",
        "Lkotlin/Unit;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0012\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u000c\u0010\u0002\u001a\u0008\u0012\u0004\u0012\u00020\u00040\u0003H\n\u00a2\u0006\u0002\u0008\u0005"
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
.field final synthetic $event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

.field final synthetic $provider:Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

.field final synthetic this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1$1;->$provider:Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    iput-object p2, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1$1;->$event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 326
    check-cast p1, Ljava/util/List;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1$1;->invoke(Ljava/util/List;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Ljava/util/List;)V
    .locals 2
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

    .line 328
    check-cast p1, Ljava/util/Collection;

    invoke-interface {p1}, Ljava/util/Collection;->isEmpty()Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    if-eqz p1, :cond_2

    .line 330
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1$1;->$provider:Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1$1;->$event:Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;->getEventIntent(Lcz/acrobits/softphone/chime/calendar/data/ChimeCalendarEvent;)Landroid/content/Intent;

    move-result-object p1

    if-nez p1, :cond_0

    return-void

    .line 331
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->access$getLifecycleOwner$p(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)Landroidx/lifecycle/LifecycleOwner;

    move-result-object v0

    .line 333
    instance-of v1, v0, Landroid/app/Activity;

    if-eqz v1, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->access$getLifecycleOwner$p(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)Landroidx/lifecycle/LifecycleOwner;

    move-result-object v0

    check-cast v0, Landroid/app/Activity;

    invoke-virtual {v0, p1}, Landroid/app/Activity;->startActivity(Landroid/content/Intent;)V

    goto :goto_0

    .line 334
    :cond_1
    instance-of v0, v0, Landroidx/fragment/app/Fragment;

    if-eqz v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$openEvent$1$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->access$getLifecycleOwner$p(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)Landroidx/lifecycle/LifecycleOwner;

    move-result-object v0

    check-cast v0, Landroidx/fragment/app/Fragment;

    invoke-virtual {v0}, Landroidx/fragment/app/Fragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroidx/fragment/app/FragmentActivity;->startActivity(Landroid/content/Intent;)V

    :cond_2
    :goto_0
    return-void
.end method
