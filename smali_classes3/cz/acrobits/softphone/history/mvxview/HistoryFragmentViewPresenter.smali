.class public final Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;
.super Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;
.source "HistoryFragmentViewPresenter.kt"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnContactsChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceIndexChanged;


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\\\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0010 \n\u0002\u0010\u0008\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0005\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0000\n\u0002\u0008\u0003\u0018\u00002\u00020\u00012\u00020\u00022\u00020\u00032\u00020\u0004B\r\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u00a2\u0006\u0002\u0010\u0007J\u0006\u0010\n\u001a\u00020\u000bJ\u0006\u0010\u000c\u001a\u00020\u000bJ\u0014\u0010\r\u001a\u00020\u000b2\u000c\u0010\u000e\u001a\u0008\u0012\u0004\u0012\u00020\u00100\u000fJ\u0010\u0010\u0011\u001a\u0004\u0018\u00010\u00122\u0006\u0010\u0013\u001a\u00020\u0010J\u001a\u0010\u0014\u001a\u0008\u0012\u0004\u0012\u00020\u00120\u000f2\u000c\u0010\u000e\u001a\u0008\u0012\u0004\u0012\u00020\u00100\u000fJ\u0006\u0010\u0015\u001a\u00020\u000bJ\u0010\u0010\u0016\u001a\u00020\u000b2\u0006\u0010\u0017\u001a\u00020\u0018H\u0016J\u0010\u0010\u0019\u001a\u00020\u000b2\u0006\u0010\u0017\u001a\u00020\u0018H\u0016J\u0018\u0010\u001a\u001a\u00020\u000b2\u0006\u0010\u001b\u001a\u00020\u001c2\u0006\u0010\u001d\u001a\u00020\u001eH\u0016J \u0010\u001f\u001a\u00020\u000b2\u0008\u0010 \u001a\u0004\u0018\u00010!2\u0006\u0010\"\u001a\u00020\u00102\u0006\u0010#\u001a\u00020\u0010R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006$"
    }
    d2 = {
        "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;",
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnEventsChanged;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnContactsChanged;",
        "Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceIndexChanged;",
        "lifecycleOwner",
        "Landroidx/lifecycle/LifecycleOwner;",
        "(Landroidx/lifecycle/LifecycleOwner;)V",
        "eventHistoryModel",
        "Lcz/acrobits/softphone/history/model/EventHistoryModel;",
        "deleteAllItems",
        "",
        "deleteAllUnprotectedItems",
        "deleteUnprotectedSelectedItems",
        "selectedPositions",
        "",
        "",
        "getHistoryGroup",
        "Lcz/acrobits/softphone/history/HistoryGroup;",
        "position",
        "getSelectedGroups",
        "loadStreams",
        "onContactSourceIndexChanged",
        "source",
        "Lcz/acrobits/libsoftphone/contacts/ContactSource;",
        "onContactsChanged",
        "onEventsChanged",
        "events",
        "Lcz/acrobits/libsoftphone/event/history/ChangedEvents;",
        "streams",
        "Lcz/acrobits/libsoftphone/event/history/ChangedStreams;",
        "setStreamLastSeenTimestamp",
        "obj",
        "",
        "firstVisibleItem",
        "visibleItemCount",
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
.field private final eventHistoryModel:Lcz/acrobits/softphone/history/model/EventHistoryModel;


# direct methods
.method public constructor <init>(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 1

    const-string v0, "lifecycleOwner"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 14
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    .line 17
    new-instance p1, Lcz/acrobits/softphone/history/model/EventHistoryModel;

    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/history/model/CallLogModel$Listener;

    invoke-direct {p1, v0}, Lcz/acrobits/softphone/history/model/EventHistoryModel;-><init>(Lcz/acrobits/softphone/history/model/CallLogModel$Listener;)V

    iput-object p1, p0, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->eventHistoryModel:Lcz/acrobits/softphone/history/model/EventHistoryModel;

    .line 21
    move-object v0, p1

    check-cast v0, Lcz/acrobits/softphone/history/model/BaseHistoryModel;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->setBaseModel(Lcz/acrobits/softphone/history/model/BaseHistoryModel;)V

    .line 22
    invoke-virtual {p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->reloadAllEvents()V

    return-void
.end method


# virtual methods
.method public final deleteAllItems()V
    .locals 1

    .line 50
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->eventHistoryModel:Lcz/acrobits/softphone/history/model/EventHistoryModel;

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->deleteAllItems()V

    return-void
.end method

.method public final deleteAllUnprotectedItems()V
    .locals 1

    .line 46
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->eventHistoryModel:Lcz/acrobits/softphone/history/model/EventHistoryModel;

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->deleteAllUnprotectedItems()V

    return-void
.end method

.method public final deleteUnprotectedSelectedItems(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/Integer;",
            ">;)V"
        }
    .end annotation

    const-string v0, "selectedPositions"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 58
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->eventHistoryModel:Lcz/acrobits/softphone/history/model/EventHistoryModel;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->deleteUnprotectedSelectedItems(Ljava/util/List;)V

    return-void
.end method

.method public final getHistoryGroup(I)Lcz/acrobits/softphone/history/HistoryGroup;
    .locals 1

    .line 26
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->eventHistoryModel:Lcz/acrobits/softphone/history/model/EventHistoryModel;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->getHistoryGroup(I)Lcz/acrobits/softphone/history/HistoryGroup;

    move-result-object p1

    return-object p1
.end method

.method public final getSelectedGroups(Ljava/util/List;)Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/Integer;",
            ">;)",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/history/HistoryGroup;",
            ">;"
        }
    .end annotation

    const-string v0, "selectedPositions"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 54
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->eventHistoryModel:Lcz/acrobits/softphone/history/model/EventHistoryModel;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->getSelectedGroups(Ljava/util/List;)Ljava/util/List;

    move-result-object p1

    return-object p1
.end method

.method public final loadStreams()V
    .locals 1

    .line 42
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->eventHistoryModel:Lcz/acrobits/softphone/history/model/EventHistoryModel;

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->loadStreams()V

    return-void
.end method

.method public onContactSourceIndexChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 1

    const-string v0, "source"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 38
    iget-object p1, p0, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->eventHistoryModel:Lcz/acrobits/softphone/history/model/EventHistoryModel;

    invoke-virtual {p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->onStreamsUpdated()V

    return-void
.end method

.method public onContactsChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 1

    const-string v0, "source"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 34
    iget-object p1, p0, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->eventHistoryModel:Lcz/acrobits/softphone/history/model/EventHistoryModel;

    invoke-virtual {p1}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->onStreamsUpdated()V

    return-void
.end method

.method public onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V
    .locals 1

    const-string v0, "events"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "streams"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 30
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->eventHistoryModel:Lcz/acrobits/softphone/history/model/EventHistoryModel;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->onEventsChanged(Lcz/acrobits/libsoftphone/event/history/ChangedEvents;Lcz/acrobits/libsoftphone/event/history/ChangedStreams;)V

    return-void
.end method

.method public final setStreamLastSeenTimestamp(Ljava/lang/Object;II)V
    .locals 1

    .line 62
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewPresenter;->eventHistoryModel:Lcz/acrobits/softphone/history/model/EventHistoryModel;

    invoke-virtual {v0, p1, p2, p3}, Lcz/acrobits/softphone/history/model/EventHistoryModel;->setStreamLastSeenTimestamp(Ljava/lang/Object;II)V

    return-void
.end method
