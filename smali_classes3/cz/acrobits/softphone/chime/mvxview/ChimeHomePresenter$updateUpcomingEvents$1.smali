.class final Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$updateUpcomingEvents$1;
.super Lkotlin/jvm/internal/Lambda;
.source "ChimeHomePresenter.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->updateUpcomingEvents()V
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
.field final synthetic this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;


# direct methods
.method public static synthetic $r8$lambda$9PnYw_mqZIYhTxIDvry1nKmuKas(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Ljava/util/List;Ljava/util/List;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$updateUpcomingEvents$1;->invoke$lambda$0(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Ljava/util/List;Ljava/util/List;)V

    return-void
.end method

.method constructor <init>(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$updateUpcomingEvents$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method

.method private static final invoke$lambda$0(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Ljava/util/List;Ljava/util/List;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "$events"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 162
    invoke-interface {p2}, Ljava/util/List;->clear()V

    .line 163
    invoke-static {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->access$filterEvents(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Ljava/util/List;)Ljava/util/List;

    move-result-object p0

    check-cast p0, Ljava/util/Collection;

    invoke-interface {p2, p0}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    return-void
.end method


# virtual methods
.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 160
    check-cast p1, Ljava/util/List;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$updateUpcomingEvents$1;->invoke(Ljava/util/List;)V

    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public final invoke(Ljava/util/List;)V
    .locals 3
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

    .line 161
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$updateUpcomingEvents$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    invoke-static {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;->access$getUpcomingEvents$p(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;)Lcz/acrobits/util/InternalLiveData;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$updateUpcomingEvents$1;->this$0:Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;

    new-instance v2, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$updateUpcomingEvents$1$$ExternalSyntheticLambda0;

    invoke-direct {v2, v1, p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter$updateUpcomingEvents$1$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/mvxview/ChimeHomePresenter;Ljava/util/List;)V

    invoke-virtual {v0, v2}, Lcz/acrobits/util/InternalLiveData;->updateValue(Lcz/acrobits/util/InternalLiveData$OnUpdateCallback;)V

    return-void
.end method
