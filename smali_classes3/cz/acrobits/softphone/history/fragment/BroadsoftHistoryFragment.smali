.class public final Lcz/acrobits/softphone/history/fragment/BroadsoftHistoryFragment;
.super Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;
.source "BroadsoftHistoryFragment.kt"

# interfaces
.implements Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx$Listener;


# annotations
.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\u0005\u00a2\u0006\u0002\u0010\u0003J&\u0010\u0008\u001a\u0004\u0018\u00010\t2\u0006\u0010\n\u001a\u00020\u000b2\u0008\u0010\u000c\u001a\u0004\u0018\u00010\r2\u0008\u0010\u000e\u001a\u0004\u0018\u00010\u000fH\u0016J\u0008\u0010\u0010\u001a\u00020\u0011H\u0016R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/softphone/history/fragment/BroadsoftHistoryFragment;",
        "Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;",
        "Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx$Listener;",
        "()V",
        "historyFragmentViewMvx",
        "Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx;",
        "historyFragmentViewPresenter",
        "Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;",
        "onCreateView",
        "Landroid/view/View;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "savedInstanceState",
        "Landroid/os/Bundle;",
        "onSwipeRefresh",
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


# instance fields
.field private historyFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx;

.field private historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Lcz/acrobits/softphone/history/fragment/BaseHistoryFragment;-><init>()V

    return-void
.end method


# virtual methods
.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 4

    const-string p3, "inflater"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 25
    new-instance p3, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;

    move-object v0, p0

    check-cast v0, Landroidx/lifecycle/LifecycleOwner;

    invoke-direct {p3, v0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    iput-object p3, p0, Lcz/acrobits/softphone/history/fragment/BroadsoftHistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;

    .line 26
    invoke-virtual {p3, p0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;->registerListener(Ljava/lang/Object;)V

    .line 27
    new-instance p3, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;

    invoke-virtual {p0}, Lcz/acrobits/softphone/history/fragment/BroadsoftHistoryFragment;->getHomeActionBarAdapter()Lcz/acrobits/softphone/widget/HomeActionBarAdapter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->getHistoryFilterTextView()Landroid/widget/TextView;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/history/fragment/BroadsoftHistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;

    const-string v2, "historyFragmentViewPresenter"

    const/4 v3, 0x0

    if-nez v1, :cond_0

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, v3

    :cond_0
    invoke-virtual {v1}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;->getModel()Lcz/acrobits/softphone/history/model/CallLogModel;

    move-result-object v1

    invoke-direct {p3, p1, p2, v0, v1}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvxImpl;-><init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/widget/TextView;Lcz/acrobits/softphone/history/model/CallLogModel;)V

    check-cast p3, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx;

    iput-object p3, p0, Lcz/acrobits/softphone/history/fragment/BroadsoftHistoryFragment;->historyFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx;

    .line 28
    invoke-interface {p3, p0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 29
    iget-object p1, p0, Lcz/acrobits/softphone/history/fragment/BroadsoftHistoryFragment;->historyFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx;

    const-string p2, "historyFragmentViewMvx"

    if-nez p1, :cond_1

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v3

    :cond_1
    check-cast p1, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/fragment/BroadsoftHistoryFragment;->setBaseView(Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;)V

    .line 30
    iget-object p1, p0, Lcz/acrobits/softphone/history/fragment/BroadsoftHistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;

    if-nez p1, :cond_2

    invoke-static {v2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p1, v3

    :cond_2
    check-cast p1, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/fragment/BroadsoftHistoryFragment;->setBaseViewPresenter(Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewPresenter;)V

    .line 31
    iget-object p1, p0, Lcz/acrobits/softphone/history/fragment/BroadsoftHistoryFragment;->historyFragmentViewMvx:Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx;

    if-nez p1, :cond_3

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_3
    move-object v3, p1

    :goto_0
    invoke-interface {v3}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewMvx;->getRootView()Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method public onSwipeRefresh()V
    .locals 1

    .line 35
    iget-object v0, p0, Lcz/acrobits/softphone/history/fragment/BroadsoftHistoryFragment;->historyFragmentViewPresenter:Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;

    if-nez v0, :cond_0

    const-string v0, "historyFragmentViewPresenter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/history/mvxview/BroadsoftHistoryFragmentViewPresenter;->reloadAllEvents()V

    return-void
.end method
