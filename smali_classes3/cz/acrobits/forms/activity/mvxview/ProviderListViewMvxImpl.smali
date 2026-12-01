.class public final Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "ProviderListViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nProviderListViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 ProviderListViewMvxImpl.kt\ncz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,101:1\n1851#2,2:102\n1851#2,2:104\n1851#2,2:106\n*S KotlinDebug\n*F\n+ 1 ProviderListViewMvxImpl.kt\ncz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl\n*L\n27#1:102,2\n28#1:104,2\n30#1:106,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000:\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\u0008\u0002\n\u0002\u0010\u001e\n\u0002\u0018\u0002\n\u0002\u0008\u0002\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u0003:\u0001\u0011B\r\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u00a2\u0006\u0002\u0010\u0006J\u0010\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u000cH\u0016J\u0016\u0010\r\u001a\u00020\n2\u000c\u0010\u000e\u001a\u0008\u0012\u0004\u0012\u00020\u00100\u000fH\u0016R\u000e\u0010\u0007\u001a\u00020\u0008X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0012"
    }
    d2 = {
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "(Landroid/view/LayoutInflater;)V",
        "viewBinding",
        "Lcz/acrobits/gui/databinding/ProviderListBinding;",
        "showLoadingProviders",
        "",
        "show",
        "",
        "showProviders",
        "providers",
        "",
        "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
        "ProviderListAdapter",
        "GUI_release"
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
.field private final viewBinding:Lcz/acrobits/gui/databinding/ProviderListBinding;


# direct methods
.method public static synthetic $r8$lambda$88AH392vEyU_d9Qef0EMxJXQr3M(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;->_init_$lambda$1(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$LrQh0JLzjPAl8NWIRrRGPmxhS_c(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;Landroid/view/View;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;->_init_$lambda$3(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;Landroid/view/View;)V

    return-void
.end method

.method public static synthetic $r8$lambda$kufMvbfmHvrxE3aL0gheSK3kQ80(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;->_init_$lambda$5(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;)V

    return-void
.end method

.method public constructor <init>(Landroid/view/LayoutInflater;)V
    .locals 4

    const-string v0, "inflater"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 17
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 21
    invoke-static {p1, v0, v1}, Lcz/acrobits/gui/databinding/ProviderListBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/ProviderListBinding;

    move-result-object p1

    const-string v0, "inflate(inflater, null, false)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    iput-object p1, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;->viewBinding:Lcz/acrobits/gui/databinding/ProviderListBinding;

    .line 25
    invoke-virtual {p1}, Lcz/acrobits/gui/databinding/ProviderListBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    check-cast v0, Landroid/view/View;

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;->setRootView(Landroid/view/View;)V

    .line 27
    iget-object v0, p1, Lcz/acrobits/gui/databinding/ProviderListBinding;->newSipAccount:Landroid/widget/LinearLayout;

    new-instance v1, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;)V

    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 28
    iget-object v0, p1, Lcz/acrobits/gui/databinding/ProviderListBinding;->newGSMAccount:Landroid/widget/LinearLayout;

    new-instance v1, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;)V

    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 29
    iget-object v0, p1, Lcz/acrobits/gui/databinding/ProviderListBinding;->providerList:Landroidx/recyclerview/widget/RecyclerView;

    new-instance v1, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;

    invoke-virtual {p0}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;->getRootView()Landroid/view/View;

    move-result-object v2

    invoke-virtual {v2}, Landroid/view/View;->getContext()Landroid/content/Context;

    move-result-object v2

    const-string v3, "rootView.context"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    new-instance v3, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$3;

    invoke-direct {v3, p0}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$3;-><init>(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;)V

    check-cast v3, Lkotlin/jvm/functions/Function1;

    invoke-direct {v1, p0, v2, v3}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;-><init>(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;Landroid/content/Context;Lkotlin/jvm/functions/Function1;)V

    check-cast v1, Landroidx/recyclerview/widget/RecyclerView$Adapter;

    invoke-virtual {v0, v1}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 30
    iget-object p1, p1, Lcz/acrobits/gui/databinding/ProviderListBinding;->providerListSwipeRefresh:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    new-instance v0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$$ExternalSyntheticLambda2;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;)V

    invoke-virtual {p1, v0}, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;->setOnRefreshListener(Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout$OnRefreshListener;)V

    return-void
.end method

.method private static final _init_$lambda$1(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 27
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    const-string p1, "listeners"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Iterable;

    .line 102
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;

    .line 27
    invoke-interface {p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;->onNewSipAccountClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private static final _init_$lambda$3(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;Landroid/view/View;)V
    .locals 0

    const-string p1, "this$0"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 28
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    const-string p1, "listeners"

    invoke-static {p0, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Iterable;

    .line 104
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;

    .line 28
    invoke-interface {p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;->onNewGsmAccountClicked()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private static final _init_$lambda$5(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 30
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    const-string v0, "listeners"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p0, Ljava/lang/Iterable;

    .line 106
    invoke-interface {p0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p0

    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;

    .line 30
    invoke-interface {v0}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$Listener;->onProvidersRefreshRequested()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public static final synthetic access$getListeners(Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;)Ljava/util/Set;
    .locals 0

    .line 16
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public showLoadingProviders(Z)V
    .locals 1

    .line 37
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;->viewBinding:Lcz/acrobits/gui/databinding/ProviderListBinding;

    iget-object v0, v0, Lcz/acrobits/gui/databinding/ProviderListBinding;->providerListSwipeRefresh:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    invoke-virtual {v0, p1}, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;->setRefreshing(Z)V

    return-void
.end method

.method public showProviders(Ljava/util/Collection;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvx$ProviderItem;",
            ">;)V"
        }
    .end annotation

    const-string v0, "providers"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 44
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;->viewBinding:Lcz/acrobits/gui/databinding/ProviderListBinding;

    iget-object v0, v0, Lcz/acrobits/gui/databinding/ProviderListBinding;->providerList:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {v0}, Landroidx/recyclerview/widget/RecyclerView;->getAdapter()Landroidx/recyclerview/widget/RecyclerView$Adapter;

    move-result-object v0

    const-string v1, "null cannot be cast to non-null type cz.acrobits.forms.activity.mvxview.ProviderListViewMvxImpl.ProviderListAdapter"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;

    invoke-virtual {v0, p1}, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl$ProviderListAdapter;->refreshData(Ljava/util/Collection;)V

    .line 45
    iget-object v0, p0, Lcz/acrobits/forms/activity/mvxview/ProviderListViewMvxImpl;->viewBinding:Lcz/acrobits/gui/databinding/ProviderListBinding;

    iget-object v0, v0, Lcz/acrobits/gui/databinding/ProviderListBinding;->providerListEmptyText:Landroid/widget/TextView;

    invoke-interface {p1}, Ljava/util/Collection;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setVisibility(I)V

    return-void
.end method
