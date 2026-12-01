.class public final Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;
.super Ljava/lang/Object;
.source "RuleSelectionDialogItemBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field private final rootView:Landroidx/cardview/widget/CardView;

.field public final ruleTitle:Landroid/widget/TextView;


# direct methods
.method private constructor <init>(Landroidx/cardview/widget/CardView;Landroid/widget/TextView;)V
    .locals 0

    .line 25
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 26
    iput-object p1, p0, Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;->rootView:Landroidx/cardview/widget/CardView;

    .line 27
    iput-object p2, p0, Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;->ruleTitle:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;
    .locals 2

    .line 57
    sget v0, Lcz/acrobits/gui/R$id;->rule_title:I

    .line 58
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    if-eqz v1, :cond_0

    .line 63
    new-instance v0, Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;

    check-cast p0, Landroidx/cardview/widget/CardView;

    invoke-direct {v0, p0, v1}, Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;-><init>(Landroidx/cardview/widget/CardView;Landroid/widget/TextView;)V

    return-object v0

    .line 65
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 66
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 38
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;
    .locals 2

    .line 44
    sget v0, Lcz/acrobits/gui/R$layout;->rule_selection_dialog_item:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 46
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 48
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 18
    invoke-virtual {p0}, Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;->getRoot()Landroidx/cardview/widget/CardView;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroidx/cardview/widget/CardView;
    .locals 1

    .line 33
    iget-object v0, p0, Lcz/acrobits/gui/databinding/RuleSelectionDialogItemBinding;->rootView:Landroidx/cardview/widget/CardView;

    return-object v0
.end method
