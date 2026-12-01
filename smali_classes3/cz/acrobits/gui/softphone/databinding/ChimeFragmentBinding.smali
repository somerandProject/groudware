.class public final Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;
.super Ljava/lang/Object;
.source "ChimeFragmentBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final bottomAppbar:Lcom/google/android/material/bottomappbar/BottomAppBar;

.field public final contentView:Landroid/widget/FrameLayout;

.field public final fragmentView:Landroid/widget/FrameLayout;

.field public final homeMainView:Landroidx/constraintlayout/widget/ConstraintLayout;

.field public final navigationView:Lcom/google/android/material/bottomnavigation/BottomNavigationView;

.field private final rootView:Landroidx/constraintlayout/widget/ConstraintLayout;


# direct methods
.method private constructor <init>(Landroidx/constraintlayout/widget/ConstraintLayout;Lcom/google/android/material/bottomappbar/BottomAppBar;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroidx/constraintlayout/widget/ConstraintLayout;Lcom/google/android/material/bottomnavigation/BottomNavigationView;)V
    .locals 0

    .line 42
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 43
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;->rootView:Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 44
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;->bottomAppbar:Lcom/google/android/material/bottomappbar/BottomAppBar;

    .line 45
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;->contentView:Landroid/widget/FrameLayout;

    .line 46
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;->fragmentView:Landroid/widget/FrameLayout;

    .line 47
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;->homeMainView:Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 48
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;->navigationView:Lcom/google/android/material/bottomnavigation/BottomNavigationView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;
    .locals 9

    .line 78
    sget v0, Lcz/acrobits/gui/softphone/R$id;->bottom_appbar:I

    .line 79
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcom/google/android/material/bottomappbar/BottomAppBar;

    if-eqz v4, :cond_0

    .line 84
    sget v0, Lcz/acrobits/gui/softphone/R$id;->content_view:I

    .line 85
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/FrameLayout;

    if-eqz v5, :cond_0

    .line 90
    sget v0, Lcz/acrobits/gui/softphone/R$id;->fragment_view:I

    .line 91
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/FrameLayout;

    if-eqz v6, :cond_0

    .line 96
    move-object v7, p0

    check-cast v7, Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 98
    sget v0, Lcz/acrobits/gui/softphone/R$id;->navigation_view:I

    .line 99
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Lcom/google/android/material/bottomnavigation/BottomNavigationView;

    if-eqz v8, :cond_0

    .line 104
    new-instance p0, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;

    move-object v2, p0

    move-object v3, v7

    invoke-direct/range {v2 .. v8}, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;-><init>(Landroidx/constraintlayout/widget/ConstraintLayout;Lcom/google/android/material/bottomappbar/BottomAppBar;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroidx/constraintlayout/widget/ConstraintLayout;Lcom/google/android/material/bottomnavigation/BottomNavigationView;)V

    return-object p0

    .line 107
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 108
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 59
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;
    .locals 2

    .line 65
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_fragment:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 67
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 69
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 20
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;->getRoot()Landroidx/constraintlayout/widget/ConstraintLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroidx/constraintlayout/widget/ConstraintLayout;
    .locals 1

    .line 54
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeFragmentBinding;->rootView:Landroidx/constraintlayout/widget/ConstraintLayout;

    return-object v0
.end method
