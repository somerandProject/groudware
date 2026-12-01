.class public final Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;
.super Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;
.source "ChimeHistoryFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx$Listener;
.implements Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter$Listener;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment<",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter$Listener;"
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0000\n\u0002\u0010 \n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000e\n\u0002\u0008\u0002\n\u0002\u0010\u001e\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004B\u0005\u00a2\u0006\u0002\u0010\u0005J\u0008\u0010\n\u001a\u00020\u000bH\u0014J\u000e\u0010\u000c\u001a\u0008\u0012\u0004\u0012\u00020\u00020\rH\u0014J\u0008\u0010\u000e\u001a\u00020\u000fH\u0014J&\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0006\u0010\u0012\u001a\u00020\u00132\u0008\u0010\u0014\u001a\u0004\u0018\u00010\u00152\u0008\u0010\u0016\u001a\u0004\u0018\u00010\u0017H\u0016J\u0010\u0010\u0018\u001a\u00020\u000f2\u0006\u0010\u0019\u001a\u00020\u001aH\u0016J\u001e\u0010\u001b\u001a\u00020\u000f2\u000c\u0010\u001c\u001a\u0008\u0012\u0004\u0012\u00020\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u001fH\u0016J\u0008\u0010 \u001a\u00020\u000fH\u0016R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0008\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006!"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;",
        "Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;",
        "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter$Listener;",
        "()V",
        "chimeHistoryFragmentViewMvx",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx;",
        "historyPresenter",
        "Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;",
        "getErrorRes",
        "",
        "getItems",
        "",
        "loadNextPage",
        "",
        "onCreateView",
        "Landroid/view/View;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "onError",
        "error",
        "",
        "onGetHistoryResponse",
        "meetingAttempts",
        "",
        "nextPageAvailable",
        "",
        "onSwipeRefresh",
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
.field private chimeHistoryFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx;

.field private final historyPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 15
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/fragment/BaseMeetingsFragment;-><init>()V

    .line 19
    new-instance v0, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;

    invoke-direct {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;->historyPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;

    .line 23
    invoke-virtual {v0, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;->registerListener(Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method protected getErrorRes()I
    .locals 1

    .line 54
    sget v0, Lcz/acrobits/gui/softphone/R$string;->chime_meeting_cant_fetch_history:I

    return v0
.end method

.method protected getItems()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;",
            ">;"
        }
    .end annotation

    .line 42
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;->historyPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;->getMeetingAttempts()Ljava/util/Collection;

    move-result-object v0

    check-cast v0, Ljava/lang/Iterable;

    invoke-static {v0}, Lkotlin/collections/CollectionsKt;->toList(Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method protected loadNextPage()V
    .locals 1

    .line 50
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;->historyPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;->loadNextPage()V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 31
    new-instance p3, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvxImpl;

    .line 32
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;->historyPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;->isNextPageAvailable()Z

    move-result v0

    .line 31
    invoke-direct {p3, p1, p2, v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)V

    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx;

    iput-object p3, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;->chimeHistoryFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx;

    .line 33
    check-cast p3, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx;

    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;->setBaseView(Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx;)V

    .line 34
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;->chimeHistoryFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx;

    const/4 p2, 0x0

    const-string p3, "chimeHistoryFragmentViewMvx"

    if-nez p1, :cond_0

    invoke-static {p3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, p2

    :cond_0
    invoke-interface {p1, p0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 36
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;->historyPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;

    invoke-virtual {p1}, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;->loadHistory()V

    .line 38
    iget-object p1, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;->chimeHistoryFragmentViewMvx:Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx;

    if-nez p1, :cond_1

    invoke-static {p3}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object p2, p1

    :goto_0
    invoke-interface {p2}, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onError(Ljava/lang/String;)V
    .locals 1

    const-string v0, "error"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 63
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;->handleFailure(Ljava/lang/String;)V

    return-void
.end method

.method public onGetHistoryResponse(Ljava/util/Collection;Z)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/chime/data/ChimeMeetingAttempt;",
            ">;Z)V"
        }
    .end annotation

    const-string v0, "meetingAttempts"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 59
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;->onRefreshed(Ljava/util/Collection;Z)V

    return-void
.end method

.method public onSwipeRefresh()V
    .locals 1

    .line 46
    iget-object v0, p0, Lcz/acrobits/softphone/chime/fragment/ChimeHistoryFragment;->historyPresenter:Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;

    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/mvxview/ChimeHistoryFragmentPresenter;->refreshHistory()V

    return-void
.end method
