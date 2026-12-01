.class public final Lcz/acrobits/gui/softphone/databinding/FragmentBrowserBinding;
.super Ljava/lang/Object;
.source "FragmentBrowserBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field private final rootView:Lcz/acrobits/softphone/browser/BrowserView;


# direct methods
.method private constructor <init>(Lcz/acrobits/softphone/browser/BrowserView;)V
    .locals 0

    .line 19
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 20
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/FragmentBrowserBinding;->rootView:Lcz/acrobits/softphone/browser/BrowserView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FragmentBrowserBinding;
    .locals 1

    const-string v0, "rootView"

    .line 47
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 50
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/FragmentBrowserBinding;

    check-cast p0, Lcz/acrobits/softphone/browser/BrowserView;

    invoke-direct {v0, p0}, Lcz/acrobits/gui/softphone/databinding/FragmentBrowserBinding;-><init>(Lcz/acrobits/softphone/browser/BrowserView;)V

    return-object v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/FragmentBrowserBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 31
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/FragmentBrowserBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentBrowserBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/FragmentBrowserBinding;
    .locals 2

    .line 37
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->fragment_browser:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 39
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 41
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/FragmentBrowserBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/FragmentBrowserBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 15
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/FragmentBrowserBinding;->getRoot()Lcz/acrobits/softphone/browser/BrowserView;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Lcz/acrobits/softphone/browser/BrowserView;
    .locals 1

    .line 26
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/FragmentBrowserBinding;->rootView:Lcz/acrobits/softphone/browser/BrowserView;

    return-object v0
.end method
