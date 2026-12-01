.class public abstract Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "BaseHistoryFragmentViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;
.implements Lcz/acrobits/softphone/history/HistoryAdapter$Listener;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<",
        "ListenerType::Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;",
        ">",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "T",
        "ListenerType;",
        ">;",
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;",
        "Lcz/acrobits/softphone/history/HistoryAdapter$Listener;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nBaseHistoryFragmentViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 BaseHistoryFragmentViewMvxImpl.kt\ncz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl\n+ 2 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,83:1\n1#2:84\n1851#3,2:85\n1851#3,2:87\n1851#3,2:89\n1851#3,2:91\n*S KotlinDebug\n*F\n+ 1 BaseHistoryFragmentViewMvxImpl.kt\ncz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl\n*L\n69#1:85,2\n73#1:87,2\n77#1:89,2\n27#1:91,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000`\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0006\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0010\u0008\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0007\u0008&\u0018\u0000*\u0008\u0008\u0000\u0010\u0001*\u00020\u00022\u0008\u0012\u0004\u0012\u0002H\u00010\u00032\u00020\u00042\u00020\u0005B\u0017\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0008\u0010\u0008\u001a\u0004\u0018\u00010\t\u00a2\u0006\u0002\u0010\nJ\u0008\u0010\u0015\u001a\u00020\u0010H&J\u0008\u0010\u0016\u001a\u00020\u0017H\u0016J\u0016\u0010\u0018\u001a\u0010\u0012\u000c\u0012\n \u001b*\u0004\u0018\u00010\u001a0\u001a0\u0019H\u0016J\u0008\u0010\u001c\u001a\u00020\u001dH\u0004J\u0010\u0010\u001e\u001a\u00020\u001d2\u0006\u0010\u001f\u001a\u00020 H\u0016J\u0010\u0010!\u001a\u00020\u001d2\u0006\u0010\"\u001a\u00020\u001aH\u0016J\u0018\u0010#\u001a\u00020\u001d2\u0006\u0010\"\u001a\u00020\u001a2\u0006\u0010$\u001a\u00020%H\u0016J\u0008\u0010&\u001a\u00020\u001dH\u0016J\u0010\u0010\'\u001a\u00020\u001d2\u0006\u0010(\u001a\u00020 H\u0002J\u0010\u0010)\u001a\u00020\u001d2\u0006\u0010\"\u001a\u00020\u001aH\u0016J\u0010\u0010*\u001a\u00020\u001d2\u0006\u0010+\u001a\u00020 H\u0016R\u0010\u0010\u0008\u001a\u0004\u0018\u00010\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u000b\u001a\u00020\u000cX\u0084\u0004\u00a2\u0006\u0008\n\u0000\u001a\u0004\u0008\r\u0010\u000eR\u001a\u0010\u000f\u001a\u00020\u0010X\u0084.\u00a2\u0006\u000e\n\u0000\u001a\u0004\u0008\u0011\u0010\u0012\"\u0004\u0008\u0013\u0010\u0014\u00a8\u0006,"
    }
    d2 = {
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;",
        "ListenerType",
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;",
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;",
        "Lcz/acrobits/softphone/history/HistoryAdapter$Listener;",
        "viewBinding",
        "Landroidx/viewbinding/ViewBinding;",
        "filterTextView",
        "Landroid/widget/TextView;",
        "(Landroidx/viewbinding/ViewBinding;Landroid/widget/TextView;)V",
        "historyFragmentBinding",
        "Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;",
        "getHistoryFragmentBinding",
        "()Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;",
        "mHistoryAdapter",
        "Lcz/acrobits/softphone/history/HistoryAdapter;",
        "getMHistoryAdapter",
        "()Lcz/acrobits/softphone/history/HistoryAdapter;",
        "setMHistoryAdapter",
        "(Lcz/acrobits/softphone/history/HistoryAdapter;)V",
        "createAdapter",
        "getHistoryAdapter",
        "Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;",
        "getSelectedEventPositions",
        "",
        "",
        "kotlin.jvm.PlatformType",
        "initialize",
        "",
        "onCheckedChanged",
        "checked",
        "",
        "onInfoClicked",
        "position",
        "onInitiateCall",
        "das",
        "Lcz/acrobits/libsoftphone/data/DialActionSet;",
        "refreshData",
        "showHistory",
        "show",
        "smoothScrollToPosition",
        "updateFilterViewVisibility",
        "visible",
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
.field private final filterTextView:Landroid/widget/TextView;

.field private final historyFragmentBinding:Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

.field protected mHistoryAdapter:Lcz/acrobits/softphone/history/HistoryAdapter;


# direct methods
.method public static synthetic $r8$lambda$blIn4aQMVUABK2FIBBIdJtfkYZI(Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->initialize$lambda$1(Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public constructor <init>(Landroidx/viewbinding/ViewBinding;Landroid/widget/TextView;)V
    .locals 1

    const-string v0, "viewBinding"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 15
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    .line 14
    iput-object p2, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->filterTextView:Landroid/widget/TextView;

    .line 18
    check-cast p1, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    iput-object p1, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->historyFragmentBinding:Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    return-void
.end method

.method private static final initialize$lambda$1(Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    const-string p1, "listeners"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Iterable;

    .line 91
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;

    .line 27
    invoke-interface {p1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;->onReloadHistoryClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private final showHistory(Z)V
    .locals 4

    .line 39
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->historyFragmentBinding:Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->historyList:Lcz/acrobits/softphone/history/HistoryListView;

    const/4 v1, 0x0

    const/16 v2, 0x8

    if-eqz p1, :cond_0

    move v3, v1

    goto :goto_0

    :cond_0
    move v3, v2

    :goto_0
    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/history/HistoryListView;->setVisibility(I)V

    .line 40
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->historyFragmentBinding:Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->empty:Landroid/widget/TextView;

    if-eqz p1, :cond_1

    move v1, v2

    :cond_1
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    return-void
.end method


# virtual methods
.method public abstract createAdapter()Lcz/acrobits/softphone/history/HistoryAdapter;
.end method

.method public getHistoryAdapter()Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;
    .locals 1

    .line 65
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->getMHistoryAdapter()Lcz/acrobits/softphone/history/HistoryAdapter;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/app/EditModeFragment$EditModeAdapter;

    return-object v0
.end method

.method protected final getHistoryFragmentBinding()Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;
    .locals 1

    .line 18
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->historyFragmentBinding:Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    return-object v0
.end method

.method protected final getMHistoryAdapter()Lcz/acrobits/softphone/history/HistoryAdapter;
    .locals 1

    .line 19
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->mHistoryAdapter:Lcz/acrobits/softphone/history/HistoryAdapter;

    if-eqz v0, :cond_0

    return-object v0

    :cond_0
    const-string v0, "mHistoryAdapter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    return-object v0
.end method

.method public getSelectedEventPositions()Ljava/util/List;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .line 53
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->getMHistoryAdapter()Lcz/acrobits/softphone/history/HistoryAdapter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryAdapter;->getSelectedEvents()Ljava/util/HashSet;

    move-result-object v0

    const-string v1, "mHistoryAdapter.selectedEvents"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    invoke-static {v0}, Lkotlin/collections/CollectionsKt;->toList(Ljava/lang/Iterable;)Ljava/util/List;

    move-result-object v0

    return-object v0
.end method

.method protected final initialize()V
    .locals 2

    .line 25
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->historyFragmentBinding:Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    invoke-virtual {v0}, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object v0

    check-cast v0, Landroid/view/View;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->setRootView(Landroid/view/View;)V

    .line 26
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->historyFragmentBinding:Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->historyList:Lcz/acrobits/softphone/history/HistoryListView;

    const/16 v1, 0x32

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/history/HistoryListView;->setPagingCount(I)V

    .line 27
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->historyFragmentBinding:Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->fabToStartHistory:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    new-instance v1, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;)V

    invoke-virtual {v0, v1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 29
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->createAdapter()Lcz/acrobits/softphone/history/HistoryAdapter;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->setMHistoryAdapter(Lcz/acrobits/softphone/history/HistoryAdapter;)V

    .line 30
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->historyFragmentBinding:Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->historyList:Lcz/acrobits/softphone/history/HistoryListView;

    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->getMHistoryAdapter()Lcz/acrobits/softphone/history/HistoryAdapter;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/history/HistoryListView;->setAdapter(Lcz/acrobits/softphone/history/HistoryAdapter;)V

    .line 32
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->getMHistoryAdapter()Lcz/acrobits/softphone/history/HistoryAdapter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryAdapter;->getCount()I

    move-result v0

    if-lez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->showHistory(Z)V

    return-void
.end method

.method public bridge synthetic onCheckedChanged(Ljava/lang/Boolean;)V
    .locals 0

    .line 14
    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->onCheckedChanged(Z)V

    return-void
.end method

.method public onCheckedChanged(Z)V
    .locals 2

    .line 73
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 87
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;

    .line 73
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;->onCheckedChanged(Z)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onInfoClicked(I)V
    .locals 2

    .line 77
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 89
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;

    .line 77
    invoke-interface {v1, p1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;->onInfoClicked(I)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onInitiateCall(ILcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 2

    const-string v0, "das"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 69
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 85
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;

    .line 69
    invoke-interface {v1, p1, p2}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$Listener;->onInitiateCall(ILcz/acrobits/libsoftphone/data/DialActionSet;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public refreshData()V
    .locals 1

    .line 47
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->getMHistoryAdapter()Lcz/acrobits/softphone/history/HistoryAdapter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryAdapter;->getCount()I

    move-result v0

    if-lez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->showHistory(Z)V

    .line 48
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->historyFragmentBinding:Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->historyList:Lcz/acrobits/softphone/history/HistoryListView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryListView;->finishLoading()V

    .line 49
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->getMHistoryAdapter()Lcz/acrobits/softphone/history/HistoryAdapter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method protected final setMHistoryAdapter(Lcz/acrobits/softphone/history/HistoryAdapter;)V
    .locals 1

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 19
    iput-object p1, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->mHistoryAdapter:Lcz/acrobits/softphone/history/HistoryAdapter;

    return-void
.end method

.method public showLoadInProgress(Z)V
    .locals 0

    .line 14
    invoke-static {p0, p1}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx$DefaultImpls;->showLoadInProgress(Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvx;Z)V

    return-void
.end method

.method public smoothScrollToPosition(I)V
    .locals 1

    .line 57
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->historyFragmentBinding:Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->historyList:Lcz/acrobits/softphone/history/HistoryListView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/history/HistoryListView;->smoothScrollToPosition(I)V

    return-void
.end method

.method public updateFilterViewVisibility(Z)V
    .locals 1

    .line 61
    move-object v0, p0

    check-cast v0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;

    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;->filterTextView:Landroid/widget/TextView;

    if-nez v0, :cond_0

    goto :goto_1

    :cond_0
    if-eqz p1, :cond_1

    const/4 p1, 0x0

    goto :goto_0

    :cond_1
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setVisibility(I)V

    :goto_1
    return-void
.end method
