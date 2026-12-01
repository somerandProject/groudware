.class public final Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;
.super Ljava/lang/Object;
.source "LayoutSettingsNumberRewritingBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field private final rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

.field public final settingsNumberRewritingAddRuleButton:Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

.field public final settingsNumberRewritingHeader:Landroid/widget/RelativeLayout;

.field public final settingsNumberRewritingHelp:Landroid/widget/TextView;

.field public final settingsNumberRewritingNoRulesText:Landroid/widget/TextView;

.field public final settingsNumberRewritingRoot:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

.field public final settingsNumberRewritingRulesList:Landroidx/recyclerview/widget/RecyclerView;

.field public final settingsNumberRewritingTest:Landroid/widget/TextView;


# direct methods
.method private constructor <init>(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroidx/coordinatorlayout/widget/CoordinatorLayout;Landroidx/recyclerview/widget/RecyclerView;Landroid/widget/TextView;)V
    .locals 0

    .line 53
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 54
    iput-object p1, p0, Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;->rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    .line 55
    iput-object p2, p0, Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;->settingsNumberRewritingAddRuleButton:Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    .line 56
    iput-object p3, p0, Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;->settingsNumberRewritingHeader:Landroid/widget/RelativeLayout;

    .line 57
    iput-object p4, p0, Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;->settingsNumberRewritingHelp:Landroid/widget/TextView;

    .line 58
    iput-object p5, p0, Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;->settingsNumberRewritingNoRulesText:Landroid/widget/TextView;

    .line 59
    iput-object p6, p0, Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;->settingsNumberRewritingRoot:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    .line 60
    iput-object p7, p0, Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;->settingsNumberRewritingRulesList:Landroidx/recyclerview/widget/RecyclerView;

    .line 61
    iput-object p8, p0, Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;->settingsNumberRewritingTest:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;
    .locals 11

    .line 91
    sget v0, Lcz/acrobits/gui/R$id;->settings_number_rewriting_add_rule_button:I

    .line 92
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;

    if-eqz v4, :cond_0

    .line 97
    sget v0, Lcz/acrobits/gui/R$id;->settings_number_rewriting_header:I

    .line 98
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/RelativeLayout;

    if-eqz v5, :cond_0

    .line 103
    sget v0, Lcz/acrobits/gui/R$id;->settings_number_rewriting_help:I

    .line 104
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 109
    sget v0, Lcz/acrobits/gui/R$id;->settings_number_rewriting_no_rules_text:I

    .line 110
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 115
    move-object v8, p0

    check-cast v8, Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    .line 117
    sget v0, Lcz/acrobits/gui/R$id;->settings_number_rewriting_rules_list:I

    .line 118
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroidx/recyclerview/widget/RecyclerView;

    if-eqz v9, :cond_0

    .line 123
    sget v0, Lcz/acrobits/gui/R$id;->settings_number_rewriting_test:I

    .line 124
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/TextView;

    if-eqz v10, :cond_0

    .line 129
    new-instance p0, Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;

    move-object v2, p0

    move-object v3, v8

    invoke-direct/range {v2 .. v10}, Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;-><init>(Landroidx/coordinatorlayout/widget/CoordinatorLayout;Lcom/google/android/material/floatingactionbutton/ExtendedFloatingActionButton;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroidx/coordinatorlayout/widget/CoordinatorLayout;Landroidx/recyclerview/widget/RecyclerView;Landroid/widget/TextView;)V

    return-object p0

    .line 135
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 136
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 72
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;
    .locals 2

    .line 78
    sget v0, Lcz/acrobits/gui/R$layout;->layout_settings_number_rewriting:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 80
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 82
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;->getRoot()Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroidx/coordinatorlayout/widget/CoordinatorLayout;
    .locals 1

    .line 67
    iget-object v0, p0, Lcz/acrobits/gui/databinding/LayoutSettingsNumberRewritingBinding;->rootView:Landroidx/coordinatorlayout/widget/CoordinatorLayout;

    return-object v0
.end method
