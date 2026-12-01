.class final Lcz/acrobits/softphone/history/model/EventHistoryModel$removeEvent$1$1;
.super Lkotlin/jvm/internal/Lambda;
.source "EventHistoryModel.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/history/model/EventHistoryModel$removeEvent$1;->invoke(Lcz/acrobits/softphone/history/HistoryGroup;)Ljava/lang/Boolean;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/libsoftphone/event/CallEvent;",
        "Ljava/lang/Boolean;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0010\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0010\u0000\u001a\u00020\u00012\u000e\u0010\u0002\u001a\n \u0004*\u0004\u0018\u00010\u00030\u0003H\n\u00a2\u0006\u0004\u0008\u0005\u0010\u0006"
    }
    d2 = {
        "<anonymous>",
        "",
        "it",
        "Lcz/acrobits/libsoftphone/event/CallEvent;",
        "kotlin.jvm.PlatformType",
        "invoke",
        "(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/Boolean;"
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
.field final synthetic $eventId:J


# direct methods
.method constructor <init>(J)V
    .locals 0

    iput-wide p1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel$removeEvent$1$1;->$eventId:J

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public final invoke(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/Boolean;
    .locals 4

    .line 141
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/CallEvent;->getEventId()J

    move-result-wide v0

    iget-wide v2, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel$removeEvent$1$1;->$eventId:J

    cmp-long p1, v0, v2

    if-nez p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    invoke-static {p1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic invoke(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    .line 141
    check-cast p1, Lcz/acrobits/libsoftphone/event/CallEvent;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel$removeEvent$1$1;->invoke(Lcz/acrobits/libsoftphone/event/CallEvent;)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method
