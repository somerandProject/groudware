.class public final Lcz/acrobits/softphone/event/MessageEventAggregator;
.super Lcz/acrobits/event/EventAggregator;
.source "MessageEventAggregator.kt"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/event/EventAggregator<",
        "Lcz/acrobits/libsoftphone/event/MessageEvent;",
        "Ljava/util/List<",
        "+",
        "Lcz/acrobits/libsoftphone/event/MessageEvent;",
        ">;>;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010 \n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u001e\n\u0000\u0018\u00002\u0014\u0012\u0004\u0012\u00020\u0002\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00020\u00030\u0001B\u0005\u00a2\u0006\u0002\u0010\u0004J6\u0010\u0008\u001a\"\u0012\u000c\u0012\n \n*\u0004\u0018\u00010\u00020\u00020\tj\u0010\u0012\u000c\u0012\n \n*\u0004\u0018\u00010\u00020\u0002`\u000b2\u000c\u0010\u000c\u001a\u0008\u0012\u0004\u0012\u00020\u00020\rH\u0014R\u0014\u0010\u0005\u001a\u00020\u00068TX\u0094\u0004\u00a2\u0006\u0006\u001a\u0004\u0008\u0005\u0010\u0007\u00a8\u0006\u000e"
    }
    d2 = {
        "Lcz/acrobits/softphone/event/MessageEventAggregator;",
        "Lcz/acrobits/event/EventAggregator;",
        "Lcz/acrobits/libsoftphone/event/MessageEvent;",
        "",
        "()V",
        "isReady",
        "",
        "()Z",
        "aggregate",
        "Ljava/util/ArrayList;",
        "kotlin.jvm.PlatformType",
        "Lkotlin/collections/ArrayList;",
        "eventList",
        "",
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


# direct methods
.method public constructor <init>()V
    .locals 4

    const-wide/16 v0, 0x0

    const/4 v2, 0x1

    const/4 v3, 0x0

    .line 12
    invoke-direct {p0, v0, v1, v2, v3}, Lcz/acrobits/event/EventAggregator;-><init>(JILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method


# virtual methods
.method public bridge synthetic aggregate(Ljava/util/Collection;)Ljava/lang/Object;
    .locals 0

    .line 12
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/event/MessageEventAggregator;->aggregate(Ljava/util/Collection;)Ljava/util/ArrayList;

    move-result-object p1

    return-object p1
.end method

.method protected aggregate(Ljava/util/Collection;)Ljava/util/ArrayList;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;)",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/event/MessageEvent;",
            ">;"
        }
    .end annotation

    const-string v0, "eventList"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 15
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0, p1}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    return-object v0
.end method

.method protected isReady()Z
    .locals 1

    .line 17
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_0

    const-string v0, ""

    :cond_0
    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageUtil;->isFetchMsgOnServerActive(Ljava/lang/String;)Z

    move-result v0

    xor-int/lit8 v0, v0, 0x1

    return v0
.end method
