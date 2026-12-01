.class public final Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;
.super Ljava/lang/Object;
.source "ChimeCalendarProviders.kt"

# interfaces
.implements Landroidx/activity/result/ActivityResultCallback;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x11
    name = "ScheduleEventObserver"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Ljava/lang/Object;",
        "Landroidx/activity/result/ActivityResultCallback<",
        "Ljava/lang/String;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0004\u0008\u0086\u0004\u0018\u00002\n\u0012\u0006\u0012\u0004\u0018\u00010\u00020\u0001B\u0005\u00a2\u0006\u0002\u0010\u0003J\u0014\u0010\u0007\u001a\u00020\u00062\u000c\u0010\u0004\u001a\u0008\u0012\u0004\u0012\u00020\u00060\u0005J\u0012\u0010\u0008\u001a\u00020\u00062\u0008\u0010\t\u001a\u0004\u0018\u00010\u0002H\u0016R\u0016\u0010\u0004\u001a\n\u0012\u0004\u0012\u00020\u0006\u0018\u00010\u0005X\u0082\u000e\u00a2\u0006\u0002\n\u0000\u00a8\u0006\n"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;",
        "Landroidx/activity/result/ActivityResultCallback;",
        "",
        "(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)V",
        "callback",
        "Lkotlin/Function0;",
        "",
        "observe",
        "onActivityResult",
        "result",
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
.field private callback:Lkotlin/jvm/functions/Function0;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function0<",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()V"
        }
    .end annotation

    .line 438
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;->this$0:Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public final observe(Lkotlin/jvm/functions/Function0;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/jvm/functions/Function0<",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "callback"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 447
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;->callback:Lkotlin/jvm/functions/Function0;

    return-void
.end method

.method public bridge synthetic onActivityResult(Ljava/lang/Object;)V
    .locals 0

    .line 438
    check-cast p1, Ljava/lang/String;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;->onActivityResult(Ljava/lang/String;)V

    return-void
.end method

.method public onActivityResult(Ljava/lang/String;)V
    .locals 0

    .line 454
    iget-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;->callback:Lkotlin/jvm/functions/Function0;

    if-eqz p1, :cond_0

    invoke-interface {p1}, Lkotlin/jvm/functions/Function0;->invoke()Ljava/lang/Object;

    :cond_0
    const/4 p1, 0x0

    .line 455
    iput-object p1, p0, Lcz/acrobits/softphone/chime/calendar/ChimeCalendarProviders$ScheduleEventObserver;->callback:Lkotlin/jvm/functions/Function0;

    return-void
.end method
