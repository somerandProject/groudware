.class public abstract Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;
.super Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;
.source "BaseMeetingsFragmentViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx;
.implements Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        "ListenerType::Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx$Listener;",
        ">",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx<",
        "T",
        "ListenerType;",
        ">;",
        "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx<",
        "TT;>;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nBaseMeetingsFragmentViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 BaseMeetingsFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,79:1\n1851#2,2:80\n1851#2,2:82\n1851#2,2:84\n*S KotlinDebug\n*F\n+ 1 BaseMeetingsFragmentViewMvxImpl.kt\ncz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl\n*L\n59#1:80,2\n67#1:82,2\n71#1:84,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\\\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0004\n\u0002\u0010\t\n\u0002\u0008\u0002\n\u0002\u0010\u001e\n\u0002\u0008\u0002\u0008&\u0018\u0000*\u0004\u0008\u0000\u0010\u0001*\u0008\u0008\u0001\u0010\u0002*\u00020\u00032\u0008\u0012\u0004\u0012\u0002H\u00020\u00042\u0008\u0012\u0004\u0012\u0002H\u00010\u00052\u00020\u0006B%\u0012\u0006\u0010\u0007\u001a\u00020\u0008\u0012\u0006\u0010\t\u001a\u00020\n\u0012\u0006\u0010\u000b\u001a\u00020\u000c\u0012\u0006\u0010\r\u001a\u00020\u000c\u00a2\u0006\u0002\u0010\u000eJ\u000e\u0010\u0018\u001a\u0008\u0012\u0004\u0012\u00028\u00000\u0010H&J\u0008\u0010\u0019\u001a\u00020\u001aH\u0004J\u0008\u0010\u0013\u001a\u00020\nH\u0016J\u0008\u0010\u001b\u001a\u00020\u001aH\u0002J\u0008\u0010\u001c\u001a\u00020\u001aH\u0004J\u0010\u0010\u001d\u001a\u00020\u001a2\u0006\u0010\u001e\u001a\u00020\u001fH\u0016J\u001e\u0010 \u001a\u00020\u001a2\u000c\u0010!\u001a\u0008\u0012\u0004\u0012\u00028\u00000\"2\u0006\u0010\t\u001a\u00020\nH\u0016J\u0008\u0010#\u001a\u00020\u001aH\u0002R\u0014\u0010\u000f\u001a\u0008\u0012\u0004\u0012\u00028\u00000\u0010X\u0082.\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\nX\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0014\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0016\u001a\u00020\u0017X\u0082.\u00a2\u0006\u0002\n\u0000\u00a8\u0006$"
    }
    d2 = {
        "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;",
        "T",
        "ListenerType",
        "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx$Listener;",
        "Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;",
        "Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx;",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter$Listener;",
        "viewBinding",
        "Landroidx/viewbinding/ViewBinding;",
        "nextPageAvailable",
        "",
        "topMargin",
        "",
        "titleResId",
        "(Landroidx/viewbinding/ViewBinding;ZII)V",
        "baseAdapter",
        "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;",
        "chimeMeetingBinding",
        "Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;",
        "isNextPageAvailable",
        "itemTopMargin",
        "screenTitleResId",
        "scrollListener",
        "Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;",
        "createAdapter",
        "initialize",
        "",
        "loadNextPage",
        "notifyDataSetChanged",
        "onJoinMeetingClicked",
        "meetingId",
        "",
        "onRefreshed",
        "items",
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
.field private baseAdapter:Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter<",
            "TT;>;"
        }
    .end annotation
.end field

.field private final chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;

.field private isNextPageAvailable:Z

.field private final itemTopMargin:I

.field private final screenTitleResId:I

.field private scrollListener:Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;


# direct methods
.method public static synthetic $r8$lambda$cbyEPXaKWvVOt9K9ZIo8WHBWWg8(Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;)V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->initialize$lambda$0(Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;)V

    return-void
.end method

.method public constructor <init>(Landroidx/viewbinding/ViewBinding;ZII)V
    .locals 1

    const-string v0, "viewBinding"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 14
    invoke-direct {p0}, Lcz/acrobits/common/viewmvx/BaseObservableViewMvx;-><init>()V

    .line 17
    check-cast p1, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;

    iput-object p1, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;

    .line 18
    iput p4, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->screenTitleResId:I

    .line 19
    iput p3, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->itemTopMargin:I

    .line 22
    iput-boolean p2, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->isNextPageAvailable:Z

    return-void
.end method

.method public static final synthetic access$loadNextPage(Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;)V
    .locals 0

    .line 13
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->loadNextPage()V

    return-void
.end method

.method private static final initialize$lambda$0(Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 38
    invoke-direct {p0}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->onSwipeRefresh()V

    return-void
.end method

.method private final loadNextPage()V
    .locals 2

    .line 71
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 84
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx$Listener;

    .line 71
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx$Listener;->onLoadNextPage()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method private final onSwipeRefresh()V
    .locals 2

    const/4 v0, 0x0

    .line 57
    iput-boolean v0, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->isNextPageAvailable:Z

    .line 58
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->baseAdapter:Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;

    if-nez v0, :cond_0

    const-string v0, "baseAdapter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->clearData()V

    .line 59
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 80
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx$Listener;

    .line 59
    invoke-interface {v1}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx$Listener;->onSwipeRefresh()V

    goto :goto_0

    :cond_1
    return-void
.end method


# virtual methods
.method public abstract createAdapter()Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter<",
            "TT;>;"
        }
    .end annotation
.end method

.method protected final initialize()V
    .locals 10

    .line 28
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;

    invoke-virtual {v0}, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    check-cast v0, Landroid/view/View;

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->setRootView(Landroid/view/View;)V

    .line 30
    new-instance v0, Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl$initialize$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl$initialize$1;-><init>(Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;)V

    check-cast v1, Lkotlin/jvm/functions/Function0;

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;-><init>(Lkotlin/jvm/functions/Function0;)V

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->scrollListener:Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;

    .line 31
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;->titleView:Landroid/widget/TextView;

    iget v1, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->screenTitleResId:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->getString(I)Ljava/lang/String;

    move-result-object v1

    check-cast v1, Ljava/lang/CharSequence;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 32
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;->meetingsView:Landroidx/recyclerview/widget/RecyclerView;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->scrollListener:Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;

    const/4 v2, 0x0

    if-nez v1, :cond_0

    const-string v1, "scrollListener"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object v1, v2

    :cond_0
    check-cast v1, Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;

    invoke-virtual {v0, v1}, Landroidx/recyclerview/widget/RecyclerView;->addOnScrollListener(Landroidx/recyclerview/widget/RecyclerView$OnScrollListener;)V

    .line 33
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;->meetingsView:Landroidx/recyclerview/widget/RecyclerView;

    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v1

    const-string v3, "context"

    invoke-static {v1, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v3, 0x1

    invoke-static {v1, v3}, Lcz/acrobits/softphone/chime/utils/ChimeUtilsKt;->getLayoutManager(Landroid/content/Context;I)Landroidx/recyclerview/widget/LinearLayoutManager;

    move-result-object v1

    check-cast v1, Landroidx/recyclerview/widget/RecyclerView$LayoutManager;

    invoke-virtual {v0, v1}, Landroidx/recyclerview/widget/RecyclerView;->setLayoutManager(Landroidx/recyclerview/widget/RecyclerView$LayoutManager;)V

    .line 34
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;->meetingsView:Landroidx/recyclerview/widget/RecyclerView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroidx/recyclerview/widget/RecyclerView;->setNestedScrollingEnabled(Z)V

    .line 35
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;->meetingsView:Landroidx/recyclerview/widget/RecyclerView;

    new-instance v1, Lcz/acrobits/softphone/chime/utils/ListItemDecoration;

    const/4 v4, 0x0

    iget v5, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->itemTopMargin:I

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/16 v8, 0xd

    const/4 v9, 0x0

    move-object v3, v1

    invoke-direct/range {v3 .. v9}, Lcz/acrobits/softphone/chime/utils/ListItemDecoration;-><init>(IIIIILkotlin/jvm/internal/DefaultConstructorMarker;)V

    check-cast v1, Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;

    invoke-virtual {v0, v1}, Landroidx/recyclerview/widget/RecyclerView;->addItemDecoration(Landroidx/recyclerview/widget/RecyclerView$ItemDecoration;)V

    .line 36
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->createAdapter()Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->baseAdapter:Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;

    .line 37
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;->meetingsView:Landroidx/recyclerview/widget/RecyclerView;

    iget-object v1, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->baseAdapter:Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;

    if-nez v1, :cond_1

    const-string v1, "baseAdapter"

    invoke-static {v1}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_1
    move-object v2, v1

    :goto_0
    check-cast v2, Landroidx/recyclerview/widget/RecyclerView$Adapter;

    invoke-virtual {v0, v2}, Landroidx/recyclerview/widget/RecyclerView;->setAdapter(Landroidx/recyclerview/widget/RecyclerView$Adapter;)V

    .line 38
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;->swipeRefreshLayout:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    new-instance v1, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;)V

    invoke-virtual {v0, v1}, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;->setOnRefreshListener(Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout$OnRefreshListener;)V

    return-void
.end method

.method public isNextPageAvailable()Z
    .locals 1

    .line 75
    iget-boolean v0, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->isNextPageAvailable:Z

    return v0
.end method

.method protected final notifyDataSetChanged()V
    .locals 1

    .line 63
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->baseAdapter:Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;

    if-nez v0, :cond_0

    const-string v0, "baseAdapter"

    invoke-static {v0}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    const/4 v0, 0x0

    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method public onJoinMeetingClicked(J)V
    .locals 2

    .line 67
    invoke-virtual {p0}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 82
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx$Listener;

    .line 67
    invoke-interface {v1, p1, p2}, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvx$Listener;->onJoinMeetingClicked(J)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onRefreshed(Ljava/util/Collection;Z)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "+TT;>;Z)V"
        }
    .end annotation

    const-string v0, "items"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 45
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;->swipeRefreshLayout:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    invoke-virtual {v0}, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;->isRefreshing()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 46
    iget-object v0, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->chimeMeetingBinding:Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/ChimeMeetingsBinding;->swipeRefreshLayout:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;->setRefreshing(Z)V

    .line 48
    :cond_0
    iput-boolean p2, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->isNextPageAvailable:Z

    .line 49
    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->scrollListener:Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;

    const/4 v0, 0x0

    if-nez p2, :cond_1

    const-string p2, "scrollListener"

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    move-object p2, v0

    :cond_1
    invoke-virtual {p2}, Lcz/acrobits/softphone/chime/utils/RecyclerViewScrollListener;->loadingComplete()V

    .line 50
    iget-object p2, p0, Lcz/acrobits/softphone/chime/mvxview/BaseMeetingsFragmentViewMvxImpl;->baseAdapter:Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;

    if-nez p2, :cond_2

    const-string p2, "baseAdapter"

    invoke-static {p2}, Lkotlin/jvm/internal/Intrinsics;->throwUninitializedPropertyAccessException(Ljava/lang/String;)V

    goto :goto_0

    :cond_2
    move-object v0, p2

    :goto_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/chime/adapter/ChimeBaseMeetingAdapter;->refreshData(Ljava/util/Collection;)V

    return-void
.end method
