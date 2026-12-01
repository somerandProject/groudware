.class final Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$onCreate$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeCalendarProviders.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->onCreate(Landroidx/lifecycle/LifecycleOwner;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
        "Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0002\u0008\u0004"
    }
    d2 = {
        "<anonymous>",
        "Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;",
        "calendarType",
        "Lcz/acrobits/softphone/chime/calendar/data/CalendarType;",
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$onCreate$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public final invoke(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;
    .locals 1

    const-string v0, "calendarType"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 128
    iget-object v0, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$onCreate$1;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-static {v0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;->access$findProvider(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    move-result-object p1

    invoke-static {p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 125
    check-cast p1, Lcz/acrobits/softphone/chime/calendar/data/CalendarType;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$onCreate$1;->invoke(Lcz/acrobits/softphone/chime/calendar/data/CalendarType;)Lcz/acrobits/softphone/chime/calendar/providers/CalendarProviderInterface;

    move-result-object p1

    return-object p1
.end method
