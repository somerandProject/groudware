.class public final Lcz/acrobits/gui/databinding/DialogFullscreenBinding;
.super Ljava/lang/Object;
.source "DialogFullscreenBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final fullscreenContent:Landroid/widget/FrameLayout;

.field public final fullscreenRoot:Landroid/widget/FrameLayout;

.field private final rootView:Landroid/widget/FrameLayout;


# direct methods
.method private constructor <init>(Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;)V
    .locals 0

    .line 28
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 29
    iput-object p1, p0, Lcz/acrobits/gui/databinding/DialogFullscreenBinding;->rootView:Landroid/widget/FrameLayout;

    .line 30
    iput-object p2, p0, Lcz/acrobits/gui/databinding/DialogFullscreenBinding;->fullscreenContent:Landroid/widget/FrameLayout;

    .line 31
    iput-object p3, p0, Lcz/acrobits/gui/databinding/DialogFullscreenBinding;->fullscreenRoot:Landroid/widget/FrameLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/DialogFullscreenBinding;
    .locals 2

    .line 61
    sget v0, Lcz/acrobits/gui/R$id;->fullscreen_content:I

    .line 62
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/FrameLayout;

    if-eqz v1, :cond_0

    .line 67
    check-cast p0, Landroid/widget/FrameLayout;

    .line 69
    new-instance v0, Lcz/acrobits/gui/databinding/DialogFullscreenBinding;

    invoke-direct {v0, p0, v1, p0}, Lcz/acrobits/gui/databinding/DialogFullscreenBinding;-><init>(Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;Landroid/widget/FrameLayout;)V

    return-object v0

    .line 71
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 72
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/databinding/DialogFullscreenBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 42
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/databinding/DialogFullscreenBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/DialogFullscreenBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/DialogFullscreenBinding;
    .locals 2

    .line 48
    sget v0, Lcz/acrobits/gui/R$layout;->dialog_fullscreen:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 50
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 52
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/databinding/DialogFullscreenBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/DialogFullscreenBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 17
    invoke-virtual {p0}, Lcz/acrobits/gui/databinding/DialogFullscreenBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/FrameLayout;
    .locals 1

    .line 37
    iget-object v0, p0, Lcz/acrobits/gui/databinding/DialogFullscreenBinding;->rootView:Landroid/widget/FrameLayout;

    return-object v0
.end method
