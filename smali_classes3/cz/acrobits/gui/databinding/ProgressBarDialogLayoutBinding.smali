.class public final Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;
.super Ljava/lang/Object;
.source "ProgressBarDialogLayoutBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final logsProgress:Landroid/widget/ProgressBar;

.field public final logsProgressLayout:Landroid/widget/RelativeLayout;

.field public final logsProgressMessage:Landroid/widget/TextView;

.field public final logsProgressTitle:Landroid/widget/TextView;

.field private final rootView:Landroid/widget/RelativeLayout;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Landroid/widget/ProgressBar;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/TextView;)V
    .locals 0

    .line 37
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 38
    iput-object p1, p0, Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 39
    iput-object p2, p0, Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;->logsProgress:Landroid/widget/ProgressBar;

    .line 40
    iput-object p3, p0, Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;->logsProgressLayout:Landroid/widget/RelativeLayout;

    .line 41
    iput-object p4, p0, Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;->logsProgressMessage:Landroid/widget/TextView;

    .line 42
    iput-object p5, p0, Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;->logsProgressTitle:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;
    .locals 8

    .line 72
    sget v0, Lcz/acrobits/gui/R$id;->logsProgress:I

    .line 73
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/ProgressBar;

    if-eqz v4, :cond_0

    .line 78
    move-object v5, p0

    check-cast v5, Landroid/widget/RelativeLayout;

    .line 80
    sget v0, Lcz/acrobits/gui/R$id;->logsProgressMessage:I

    .line 81
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 86
    sget v0, Lcz/acrobits/gui/R$id;->logsProgressTitle:I

    .line 87
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 92
    new-instance p0, Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;

    move-object v2, p0

    move-object v3, v5

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;-><init>(Landroid/widget/RelativeLayout;Landroid/widget/ProgressBar;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/TextView;)V

    return-object p0

    .line 95
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 96
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 53
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;
    .locals 2

    .line 59
    sget v0, Lcz/acrobits/gui/R$layout;->progress_bar_dialog_layout:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 61
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 63
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 19
    invoke-virtual {p0}, Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 48
    iget-object v0, p0, Lcz/acrobits/gui/databinding/ProgressBarDialogLayoutBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
