.class public final Lcz/acrobits/gui/softphone/databinding/FragmentQuickdialBinding;
.super Ljava/lang/Object;
.source "FragmentQuickdialBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final actionButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

.field public final noQdTextview:Landroid/widget/TextView;

.field public final noQdView:Landroid/widget/FrameLayout;

.field public final qdRecycler:Landroidx/recyclerview/widget/RecyclerView;

.field private final rootView:Landroid/widget/FrameLayout;


# direct methods
.method private constructor <init>(Landroid/widget/FrameLayout;Lcom/google/android/material/floatingactionbutton/FloatingActionButton;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroidx/recyclerview/widget/RecyclerView;)V
    .locals 0

    .line 38
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 39
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/FragmentQuickdialBinding;->rootView:Landroid/widget/FrameLayout;

    .line 40
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/FragmentQuickdialBinding;->actionButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    .line 41
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/FragmentQuickdialBinding;->noQdTextview:Landroid/widget/TextView;

    .line 42
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/FragmentQuickdialBinding;->noQdView:Landroid/widget/FrameLayout;

    .line 43
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/FragmentQuickdialBinding;->qdRecycler:Landroidx/recyclerview/widget/RecyclerView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FragmentQuickdialBinding;
    .locals 8

    .line 73
    sget v0, Lcz/acrobits/gui/softphone/R$id;->action_button:I

    .line 74
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    if-eqz v4, :cond_0

    .line 79
    sget v0, Lcz/acrobits/gui/softphone/R$id;->no_qd_textview:I

    .line 80
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/TextView;

    if-eqz v5, :cond_0

    .line 85
    sget v0, Lcz/acrobits/gui/softphone/R$id;->no_qd_view:I

    .line 86
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/FrameLayout;

    if-eqz v6, :cond_0

    .line 91
    sget v0, Lcz/acrobits/gui/softphone/R$id;->qd_recycler:I

    .line 92
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroidx/recyclerview/widget/RecyclerView;

    if-eqz v7, :cond_0

    .line 97
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/FragmentQuickdialBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/FrameLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/gui/softphone/databinding/FragmentQuickdialBinding;-><init>(Landroid/widget/FrameLayout;Lcom/google/android/material/floatingactionbutton/FloatingActionButton;Landroid/widget/TextView;Landroid/widget/FrameLayout;Landroidx/recyclerview/widget/RecyclerView;)V

    return-object v0

    .line 100
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 101
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/FragmentQuickdialBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 54
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/FragmentQuickdialBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentQuickdialBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentQuickdialBinding;
    .locals 2

    .line 60
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->fragment_quickdial:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 62
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 64
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/FragmentQuickdialBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FragmentQuickdialBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 20
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/FragmentQuickdialBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/FrameLayout;
    .locals 1

    .line 49
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/FragmentQuickdialBinding;->rootView:Landroid/widget/FrameLayout;

    return-object v0
.end method
