.class public final Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;
.super Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;
.source "HistoryFragmentViewMvxImpl.kt"

# interfaces
.implements Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;
.implements Lcz/acrobits/softphone/history/HistoryListView$HistoryViewListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl$WhenMappings;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl<",
        "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx$Listener;",
        ">;",
        "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;",
        "Lcz/acrobits/softphone/history/HistoryListView$HistoryViewListener;"
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nHistoryFragmentViewMvxImpl.kt\nKotlin\n*S Kotlin\n*F\n+ 1 HistoryFragmentViewMvxImpl.kt\ncz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl\n+ 2 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n*L\n1#1,101:1\n1851#2,2:102\n1851#2,2:104\n1851#2,2:106\n*S KotlinDebug\n*F\n+ 1 HistoryFragmentViewMvxImpl.kt\ncz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl\n*L\n71#1:102,2\n56#1:104,2\n40#1:106,2\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000R\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u000b\n\u0000\u0018\u00002\u0008\u0012\u0004\u0012\u00020\u00020\u00012\u00020\u00032\u00020\u0004B)\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0008\u0010\u0007\u001a\u0004\u0018\u00010\u0008\u0012\u0008\u0010\t\u001a\u0004\u0018\u00010\n\u0012\u0006\u0010\u000b\u001a\u00020\u000c\u00a2\u0006\u0002\u0010\rJ\u0008\u0010\u000e\u001a\u00020\u000fH\u0016J\u0012\u0010\u0010\u001a\u0004\u0018\u00010\u00112\u0006\u0010\u0012\u001a\u00020\u0013H\u0016J\u0008\u0010\u0014\u001a\u00020\u0013H\u0016J\u0008\u0010\u0015\u001a\u00020\u0013H\u0016J\u0008\u0010\u0016\u001a\u00020\u0017H\u0016J\u0010\u0010\u0018\u001a\u00020\u00172\u0006\u0010\u0019\u001a\u00020\u001aH\u0016R\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001b"
    }
    d2 = {
        "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;",
        "Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;",
        "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx$Listener;",
        "Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx;",
        "Lcz/acrobits/softphone/history/HistoryListView$HistoryViewListener;",
        "inflater",
        "Landroid/view/LayoutInflater;",
        "container",
        "Landroid/view/ViewGroup;",
        "filterTextView",
        "Landroid/widget/TextView;",
        "callLogModel",
        "Lcz/acrobits/softphone/history/model/CallLogModel;",
        "(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/widget/TextView;Lcz/acrobits/softphone/history/model/CallLogModel;)V",
        "createAdapter",
        "Lcz/acrobits/softphone/history/HistoryAdapter;",
        "getAdapterItem",
        "",
        "position",
        "",
        "getFirstVisibleItem",
        "getVisibleItemCount",
        "loadStreams",
        "",
        "onHistoryScrolling",
        "reverse",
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
.field private final callLogModel:Lcz/acrobits/softphone/history/model/CallLogModel;

.field private final inflater:Landroid/view/LayoutInflater;


# direct methods
.method public constructor <init>(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/widget/TextView;Lcz/acrobits/softphone/history/model/CallLogModel;)V
    .locals 2

    const-string v0, "inflater"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "callLogModel"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v0, 0x0

    .line 22
    invoke-static {p1, p2, v0}, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object p2

    const-string v1, "inflate(inflater, container, false)"

    invoke-static {p2, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p2, Landroidx/viewbinding/ViewBinding;

    invoke-direct {p0, p2, p3}, Lcz/acrobits/softphone/history/mvxview/BaseHistoryFragmentViewMvxImpl;-><init>(Landroidx/viewbinding/ViewBinding;Landroid/widget/TextView;)V

    .line 19
    iput-object p1, p0, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->inflater:Landroid/view/LayoutInflater;

    .line 21
    iput-object p4, p0, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->callLogModel:Lcz/acrobits/softphone/history/model/CallLogModel;

    .line 27
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->initialize()V

    .line 28
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->getHistoryFragmentBinding()Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->historyList:Lcz/acrobits/softphone/history/HistoryListView;

    move-object p2, p0

    check-cast p2, Lcz/acrobits/softphone/history/HistoryListView$HistoryViewListener;

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/history/HistoryListView;->setHistoryViewListener(Lcz/acrobits/softphone/history/HistoryListView$HistoryViewListener;)V

    .line 29
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->getHistoryFragmentBinding()Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->swipeRefreshLayout:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    invoke-virtual {p1, v0}, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;->setEnabled(Z)V

    .line 30
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->getHistoryFragmentBinding()Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->swipeRefreshLayout:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    invoke-virtual {p1, v0}, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;->setRefreshing(Z)V

    if-eqz p3, :cond_0

    .line 33
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->histroy_filter_tb:I

    const/4 p4, 0x1

    new-array p4, p4, [Ljava/lang/Object;

    invoke-virtual {p3}, Landroid/widget/TextView;->getText()Ljava/lang/CharSequence;

    move-result-object v1

    aput-object v1, p4, v0

    invoke-virtual {p1, p2, p4}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    check-cast p1, Ljava/lang/CharSequence;

    invoke-virtual {p3, p1}, Landroid/widget/TextView;->setContentDescription(Ljava/lang/CharSequence;)V

    .line 34
    new-instance p1, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl$$ExternalSyntheticLambda0;

    invoke-direct {p1, p0, p3}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;Landroid/widget/TextView;)V

    invoke-virtual {p3, p1}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    :cond_0
    return-void
.end method

.method static final lambda$4$lambda$3(Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;Landroid/widget/TextView;Landroid/view/View;)V
    .locals 10

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "$tv"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 35
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->getMHistoryAdapter()Lcz/acrobits/softphone/history/HistoryAdapter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryAdapter;->isEditMode()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 38
    :cond_0
    new-instance v0, Landroid/widget/PopupMenu;

    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1, p2}, Landroid/widget/PopupMenu;-><init>(Landroid/content/Context;Landroid/view/View;)V

    .line 39
    invoke-static {}, Lcz/acrobits/softphone/history/HistoryUtil;->getHistorySources()Ljava/lang/String;

    move-result-object p2

    const-string v1, "source"

    .line 40
    invoke-static {p2, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    move-object v2, p2

    check-cast v2, Ljava/lang/CharSequence;

    const-string p2, ","

    filled-new-array {p2}, [Ljava/lang/String;

    move-result-object v3

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x6

    const/4 v7, 0x0

    invoke-static/range {v2 .. v7}, Lkotlin/text/StringsKt;->split$default(Ljava/lang/CharSequence;[Ljava/lang/String;ZIILjava/lang/Object;)Ljava/util/List;

    move-result-object p2

    check-cast p2, Ljava/lang/Iterable;

    .line 106
    invoke-interface {p2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p2

    :cond_1
    :goto_0
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    const/4 v2, 0x1

    if-eqz v1, :cond_5

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    .line 41
    sget-object v3, Lcz/acrobits/softphone/history/data/EventHistoryFilter;->Companion:Lcz/acrobits/softphone/history/data/EventHistoryFilter$Companion;

    move-object v4, v1

    check-cast v4, Ljava/lang/CharSequence;

    const-string v1, ":"

    filled-new-array {v1}, [Ljava/lang/String;

    move-result-object v5

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x6

    const/4 v9, 0x0

    invoke-static/range {v4 .. v9}, Lkotlin/text/StringsKt;->split$default(Ljava/lang/CharSequence;[Ljava/lang/String;ZIILjava/lang/Object;)Ljava/util/List;

    move-result-object v1

    invoke-interface {v1, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/String;

    invoke-virtual {v3, v1}, Lcz/acrobits/softphone/history/data/EventHistoryFilter$Companion;->from(Ljava/lang/String;)Lcz/acrobits/softphone/history/data/EventHistoryFilter;

    move-result-object v1

    sget-object v3, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl$WhenMappings;->$EnumSwitchMapping$0:[I

    invoke-virtual {v1}, Lcz/acrobits/softphone/history/data/EventHistoryFilter;->ordinal()I

    move-result v4

    aget v3, v3, v4

    const/4 v4, 0x0

    if-eq v3, v2, :cond_4

    const/4 v2, 0x2

    if-eq v3, v2, :cond_3

    const/4 v2, 0x3

    if-eq v3, v2, :cond_2

    goto :goto_0

    .line 47
    :cond_2
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v2

    iget-object v2, v2, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->recordingDisabled:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/Boolean;

    invoke-virtual {v2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v2

    if-nez v2, :cond_1

    .line 48
    invoke-virtual {v0}, Landroid/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object v2

    sget-object v3, Lcz/acrobits/softphone/history/data/EventHistoryFilter;->Companion:Lcz/acrobits/softphone/history/data/EventHistoryFilter$Companion;

    invoke-virtual {v3, v1}, Lcz/acrobits/softphone/history/data/EventHistoryFilter$Companion;->getId(Lcz/acrobits/softphone/history/data/EventHistoryFilter;)I

    move-result v1

    sget v3, Lcz/acrobits/gui/softphone/R$string;->recorded_only:I

    invoke-interface {v2, v4, v1, v4, v3}, Landroid/view/Menu;->add(IIII)Landroid/view/MenuItem;

    goto :goto_0

    .line 44
    :cond_3
    invoke-virtual {v0}, Landroid/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object v2

    sget-object v3, Lcz/acrobits/softphone/history/data/EventHistoryFilter;->Companion:Lcz/acrobits/softphone/history/data/EventHistoryFilter$Companion;

    invoke-virtual {v3, v1}, Lcz/acrobits/softphone/history/data/EventHistoryFilter$Companion;->getId(Lcz/acrobits/softphone/history/data/EventHistoryFilter;)I

    move-result v1

    sget v3, Lcz/acrobits/gui/softphone/R$string;->missed_calls:I

    invoke-interface {v2, v4, v1, v4, v3}, Landroid/view/Menu;->add(IIII)Landroid/view/MenuItem;

    goto :goto_0

    .line 43
    :cond_4
    invoke-virtual {v0}, Landroid/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object v2

    sget-object v3, Lcz/acrobits/softphone/history/data/EventHistoryFilter;->Companion:Lcz/acrobits/softphone/history/data/EventHistoryFilter$Companion;

    invoke-virtual {v3, v1}, Lcz/acrobits/softphone/history/data/EventHistoryFilter$Companion;->getId(Lcz/acrobits/softphone/history/data/EventHistoryFilter;)I

    move-result v1

    sget v3, Lcz/acrobits/gui/softphone/R$string;->all_calls:I

    invoke-interface {v2, v4, v1, v4, v3}, Landroid/view/Menu;->add(IIII)Landroid/view/MenuItem;

    goto :goto_0

    .line 54
    :cond_5
    new-instance p2, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl$$ExternalSyntheticLambda1;

    invoke-direct {p2, p1, p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl$$ExternalSyntheticLambda1;-><init>(Landroid/widget/TextView;Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;)V

    invoke-virtual {v0, p2}, Landroid/widget/PopupMenu;->setOnMenuItemClickListener(Landroid/widget/PopupMenu$OnMenuItemClickListener;)V

    .line 60
    sget-object p0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v0}, Landroid/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object p1

    invoke-virtual {p0, p1, v2}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    .line 61
    invoke-virtual {v0}, Landroid/widget/PopupMenu;->show()V

    return-void
.end method

.method static final lambda$4$lambda$3$lambda$2(Landroid/widget/TextView;Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;Landroid/view/MenuItem;)Z
    .locals 4

    const-string v0, "$tv"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "this$0"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 55
    invoke-interface {p2}, Landroid/view/MenuItem;->getTitle()Ljava/lang/CharSequence;

    move-result-object v0

    invoke-virtual {p0, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 56
    invoke-virtual {p1}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object p1

    const-string v0, "listeners"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Ljava/lang/Iterable;

    .line 104
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx$Listener;

    .line 56
    invoke-interface {p2}, Landroid/view/MenuItem;->getItemId()I

    move-result v1

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx$Listener;->onFilterChanged(I)V

    goto :goto_0

    .line 57
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$string;->histroy_filter_tb:I

    const/4 v0, 0x1

    new-array v1, v0, [Ljava/lang/Object;

    const/4 v2, 0x0

    invoke-virtual {p0}, Landroid/widget/TextView;->getText()Ljava/lang/CharSequence;

    move-result-object v3

    aput-object v3, v1, v2

    invoke-virtual {p1, p2, v1}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    check-cast p1, Ljava/lang/CharSequence;

    invoke-virtual {p0, p1}, Landroid/widget/TextView;->setContentDescription(Ljava/lang/CharSequence;)V

    return v0
.end method


# virtual methods
.method public createAdapter()Lcz/acrobits/softphone/history/HistoryAdapter;
    .locals 8

    .line 83
    new-instance v7, Lcz/acrobits/softphone/history/HistoryAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->getContext()Landroid/content/Context;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->inflater:Landroid/view/LayoutInflater;

    iget-object v3, p0, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->callLogModel:Lcz/acrobits/softphone/history/model/CallLogModel;

    move-object v4, p0

    check-cast v4, Lcz/acrobits/softphone/history/HistoryAdapter$Listener;

    const/4 v5, 0x0

    const/4 v6, 0x1

    move-object v0, v7

    invoke-direct/range {v0 .. v6}, Lcz/acrobits/softphone/history/HistoryAdapter;-><init>(Landroid/content/Context;Landroid/view/LayoutInflater;Lcz/acrobits/softphone/history/model/CallLogModel;Lcz/acrobits/softphone/history/HistoryAdapter$Listener;ZZ)V

    return-object v7
.end method

.method public getAdapterItem(I)Ljava/lang/Object;
    .locals 1

    if-ltz p1, :cond_0

    .line 67
    iget-object v0, p0, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->callLogModel:Lcz/acrobits/softphone/history/model/CallLogModel;

    invoke-interface {v0}, Lcz/acrobits/softphone/history/model/CallLogModel;->getCount()I

    move-result v0

    if-ge p1, v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->getMHistoryAdapter()Lcz/acrobits/softphone/history/HistoryAdapter;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/history/HistoryAdapter;->getItem(I)Ljava/lang/Object;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return-object p1
.end method

.method public getFirstVisibleItem()I
    .locals 1

    .line 75
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->getHistoryFragmentBinding()Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->historyList:Lcz/acrobits/softphone/history/HistoryListView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryListView;->getFirstVisibleItem()I

    move-result v0

    return v0
.end method

.method public getVisibleItemCount()I
    .locals 1

    .line 79
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->getHistoryFragmentBinding()Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->historyList:Lcz/acrobits/softphone/history/HistoryListView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/history/HistoryListView;->getVisibleItemCount()I

    move-result v0

    return v0
.end method

.method public loadStreams()V
    .locals 2

    .line 71
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->getListeners()Ljava/util/Set;

    move-result-object v0

    const-string v1, "listeners"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast v0, Ljava/lang/Iterable;

    .line 102
    invoke-interface {v0}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx$Listener;

    .line 71
    invoke-interface {v1}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvx$Listener;->onLoadStreams()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onHistoryScrolling(Z)V
    .locals 0

    if-eqz p1, :cond_0

    .line 92
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->getHistoryFragmentBinding()Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->fabToStartHistory:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {p1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->isShown()Z

    move-result p1

    if-nez p1, :cond_1

    .line 93
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->getHistoryFragmentBinding()Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->fabToStartHistory:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {p1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->show()V

    goto :goto_0

    .line 97
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->getHistoryFragmentBinding()Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->fabToStartHistory:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {p1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->isShown()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 98
    invoke-virtual {p0}, Lcz/acrobits/softphone/history/mvxview/HistoryFragmentViewMvxImpl;->getHistoryFragmentBinding()Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->fabToStartHistory:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {p1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->hide()V

    :cond_1
    :goto_0
    return-void
.end method
