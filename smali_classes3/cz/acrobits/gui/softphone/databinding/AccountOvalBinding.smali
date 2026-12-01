.class public final Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;
.super Ljava/lang/Object;
.source "AccountOvalBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final accountOval:Landroid/widget/LinearLayout;

.field public final dndAutoView:Lcz/acrobits/softphone/widget/DndAutoView;

.field public final lineAfterAccountButton:Landroid/view/View;

.field private final rootView:Landroid/widget/LinearLayout;

.field public final tvAccountBalance:Landroidx/appcompat/widget/AppCompatTextView;

.field public final tvSelectAccountView:Lcz/acrobits/widget/NoThemeAppCompatTextView;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Lcz/acrobits/softphone/widget/DndAutoView;Landroid/view/View;Landroidx/appcompat/widget/AppCompatTextView;Lcz/acrobits/widget/NoThemeAppCompatTextView;)V
    .locals 0

    .line 42
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 43
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;->rootView:Landroid/widget/LinearLayout;

    .line 44
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;->accountOval:Landroid/widget/LinearLayout;

    .line 45
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;->dndAutoView:Lcz/acrobits/softphone/widget/DndAutoView;

    .line 46
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;->lineAfterAccountButton:Landroid/view/View;

    .line 47
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;->tvAccountBalance:Landroidx/appcompat/widget/AppCompatTextView;

    .line 48
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;->tvSelectAccountView:Lcz/acrobits/widget/NoThemeAppCompatTextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;
    .locals 9

    .line 78
    sget v0, Lcz/acrobits/gui/softphone/R$id;->account_oval:I

    .line 79
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/LinearLayout;

    if-eqz v4, :cond_0

    .line 84
    sget v0, Lcz/acrobits/gui/softphone/R$id;->dnd_auto_view:I

    .line 85
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Lcz/acrobits/softphone/widget/DndAutoView;

    if-eqz v5, :cond_0

    .line 90
    sget v0, Lcz/acrobits/gui/softphone/R$id;->line_after_account_button:I

    .line 91
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v6

    if-eqz v6, :cond_0

    .line 96
    sget v0, Lcz/acrobits/gui/softphone/R$id;->tv_account_balance:I

    .line 97
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroidx/appcompat/widget/AppCompatTextView;

    if-eqz v7, :cond_0

    .line 102
    sget v0, Lcz/acrobits/gui/softphone/R$id;->tvSelectAccountView:I

    .line 103
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Lcz/acrobits/widget/NoThemeAppCompatTextView;

    if-eqz v8, :cond_0

    .line 108
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/LinearLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v8}, Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;-><init>(Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Lcz/acrobits/softphone/widget/DndAutoView;Landroid/view/View;Landroidx/appcompat/widget/AppCompatTextView;Lcz/acrobits/widget/NoThemeAppCompatTextView;)V

    return-object v0

    .line 111
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 112
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 59
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;
    .locals 2

    .line 65
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->account_oval:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 67
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 69
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 20
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 54
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/AccountOvalBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
