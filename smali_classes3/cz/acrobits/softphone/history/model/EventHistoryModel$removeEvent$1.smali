.class final Lcz/acrobits/softphone/history/model/EventHistoryModel$removeEvent$1;
.super Lkotlin/jvm/internal/Lambda;
.source "EventHistoryModel.kt"

# interfaces
.implements Lkotlin/jvm/functions/Function1;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/history/model/EventHistoryModel;->removeEvent(J)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x18
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lkotlin/jvm/internal/Lambda;",
        "Lkotlin/jvm/functions/Function1<",
        "Lcz/acrobits/softphone/history/HistoryGroup;",
        "Ljava/lang/Boolean;",
        ">;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0010\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n\u00a2\u0006\u0004\u0008\u0004\u0010\u0005"
    }
    d2 = {
        "<anonymous>",
        "",
        "hg",
        "Lcz/acrobits/softphone/history/HistoryGroup;",
        "invoke",
        "(Lcz/acrobits/softphone/history/HistoryGroup;)Ljava/lang/Boolean;"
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

    iput-wide p1, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel$removeEvent$1;->$eventId:J

    const/4 p1, 0x1

    invoke-direct {p0, p1}, Lkotlin/jvm/internal/Lambda;-><init>(I)V

    return-void
.end method


# virtual methods
.method public final invoke(Lcz/acrobits/softphone/history/HistoryGroup;)Ljava/lang/Boolean;
    .locals 4

    const-string v0, "hg"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 141
    move-object v0, p1

    check-cast v0, Ljava/util/List;

    new-instance v1, Lcz/acrobits/softphone/history/model/EventHistoryModel$removeEvent$1$1;

    iget-wide v2, p0, Lcz/acrobits/softphone/history/model/EventHistoryModel$removeEvent$1;->$eventId:J

    invoke-direct {v1, v2, v3}, Lcz/acrobits/softphone/history/model/EventHistoryModel$removeEvent$1$1;-><init>(J)V

    check-cast v1, Lkotlin/jvm/functions/Function1;

    invoke-static {v0, v1}, Lkotlin/collections/CollectionsKt;->removeAll(Ljava/util/List;Lkotlin/jvm/functions/Function1;)Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/softphone/history/HistoryGroup;->size()I

    move-result p1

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
    check-cast p1, Lcz/acrobits/softphone/history/HistoryGroup;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel$removeEvent$1;->invoke(Lcz/acrobits/softphone/history/HistoryGroup;)Ljava/lang/Boolean;

    move-result-object p1

    return-object p1
.end method
