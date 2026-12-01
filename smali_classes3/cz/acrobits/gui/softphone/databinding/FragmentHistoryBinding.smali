.class public final Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;
.super Ljava/lang/Object;
.source "FragmentHistoryBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final empty:Landroid/widget/TextView;

.field public final fabToStartHistory:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

.field public final historyList:Lcz/acrobits/softphone/history/HistoryListView;

.field private final rootView:Landroid/widget/FrameLayout;

.field public final swipeRefreshLayout:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;


# direct methods
.method private constructor <init>(Landroid/widget/FrameLayout;Landroid/widget/TextView;Lcom/google/android/material/floatingactionbutton/FloatingActionButton;Lcz/acrobits/softphone/history/HistoryListView;Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;)V
    .locals 0

    .line 39
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 40
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->rootView:Landroid/widget/FrameLayout;

    .line 41
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->empty:Landroid/widget/TextView;

    .line 42
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->fabToStartHistory:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    .line 43
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->historyList:Lcz/acrobits/softphone/history/HistoryListView;

    .line 44
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->swipeRefreshLayout:Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;
    .locals 8

    .line 74
    sget v0, Lcz/acrobits/gui/softphone/R$id;->empty:I

    .line 75
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/TextView;

    if-eqz v4, :cond_0

    .line 80
    sget v0, Lcz/acrobits/gui/softphone/R$id;->fab_to_start_history:I

    .line 81
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    if-eqz v5, :cond_0

    .line 86
    sget v0, Lcz/acrobits/gui/softphone/R$id;->history_list:I

    .line 87
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Lcz/acrobits/softphone/history/HistoryListView;

    if-eqz v6, :cond_0

    .line 92
    sget v0, Lcz/acrobits/gui/softphone/R$id;->swipe_refresh_layout:I

    .line 93
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;

    if-eqz v7, :cond_0

    .line 98
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/FrameLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;-><init>(Landroid/widget/FrameLayout;Landroid/widget/TextView;Lcom/google/android/material/floatingactionbutton/FloatingActionButton;Lcz/acrobits/softphone/history/HistoryListView;Landroidx/swiperefreshlayout/widget/SwipeRefreshLayout;)V

    return-object v0

    .line 101
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 102
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 55
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;
    .locals 2

    .line 61
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->fragment_history:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 63
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 65
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/FrameLayout;
    .locals 1

    .line 50
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/FragmentHistoryBinding;->rootView:Landroid/widget/FrameLayout;

    return-object v0
.end method
