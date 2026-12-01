.class public final Lcz/acrobits/gui/databinding/BrowserActivityLayoutBinding;
.super Ljava/lang/Object;
.source "BrowserActivityLayoutBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field private final rootView:Landroidx/constraintlayout/widget/ConstraintLayout;

.field public final webView:Lcz/acrobits/widget/AcrobitsWebView;

.field public final webViewAction:Landroid/widget/Button;

.field public final webViewProgressBar:Landroid/widget/ProgressBar;


# direct methods
.method private constructor <init>(Landroidx/constraintlayout/widget/ConstraintLayout;Lcz/acrobits/widget/AcrobitsWebView;Landroid/widget/Button;Landroid/widget/ProgressBar;)V
    .locals 0

    .line 35
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 36
    iput-object p1, p0, Lcz/acrobits/gui/databinding/BrowserActivityLayoutBinding;->rootView:Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 37
    iput-object p2, p0, Lcz/acrobits/gui/databinding/BrowserActivityLayoutBinding;->webView:Lcz/acrobits/widget/AcrobitsWebView;

    .line 38
    iput-object p3, p0, Lcz/acrobits/gui/databinding/BrowserActivityLayoutBinding;->webViewAction:Landroid/widget/Button;

    .line 39
    iput-object p4, p0, Lcz/acrobits/gui/databinding/BrowserActivityLayoutBinding;->webViewProgressBar:Landroid/widget/ProgressBar;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/BrowserActivityLayoutBinding;
    .locals 4

    .line 69
    sget v0, Lcz/acrobits/gui/R$id;->web_view:I

    .line 70
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/widget/AcrobitsWebView;

    if-eqz v1, :cond_0

    .line 75
    sget v0, Lcz/acrobits/gui/R$id;->web_view_action:I

    .line 76
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/Button;

    if-eqz v2, :cond_0

    .line 81
    sget v0, Lcz/acrobits/gui/R$id;->web_view_progress_bar:I

    .line 82
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Landroid/widget/ProgressBar;

    if-eqz v3, :cond_0

    .line 87
    new-instance v0, Lcz/acrobits/gui/databinding/BrowserActivityLayoutBinding;

    check-cast p0, Landroidx/constraintlayout/widget/ConstraintLayout;

    invoke-direct {v0, p0, v1, v2, v3}, Lcz/acrobits/gui/databinding/BrowserActivityLayoutBinding;-><init>(Landroidx/constraintlayout/widget/ConstraintLayout;Lcz/acrobits/widget/AcrobitsWebView;Landroid/widget/Button;Landroid/widget/ProgressBar;)V

    return-object v0

    .line 90
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 91
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/databinding/BrowserActivityLayoutBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 50
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/databinding/BrowserActivityLayoutBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/BrowserActivityLayoutBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/BrowserActivityLayoutBinding;
    .locals 2

    .line 56
    sget v0, Lcz/acrobits/gui/R$layout;->browser_activity_layout:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 58
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 60
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/databinding/BrowserActivityLayoutBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/BrowserActivityLayoutBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 20
    invoke-virtual {p0}, Lcz/acrobits/gui/databinding/BrowserActivityLayoutBinding;->getRoot()Landroidx/constraintlayout/widget/ConstraintLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroidx/constraintlayout/widget/ConstraintLayout;
    .locals 1

    .line 45
    iget-object v0, p0, Lcz/acrobits/gui/databinding/BrowserActivityLayoutBinding;->rootView:Landroidx/constraintlayout/widget/ConstraintLayout;

    return-object v0
.end method
