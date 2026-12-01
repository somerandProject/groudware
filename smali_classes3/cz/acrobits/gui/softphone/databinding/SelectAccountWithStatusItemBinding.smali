.class public final Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;
.super Ljava/lang/Object;
.source "SelectAccountWithStatusItemBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final accountInfoContainer:Landroidx/constraintlayout/widget/ConstraintLayout;

.field public final accountOval:Landroidx/constraintlayout/widget/ConstraintLayout;

.field public final dndAutoView:Lcz/acrobits/softphone/widget/DndAutoView;

.field public final guideline:Landroidx/constraintlayout/widget/Guideline;

.field public final rightInfo:Landroid/widget/LinearLayout;

.field private final rootView:Landroidx/constraintlayout/widget/ConstraintLayout;

.field public final state:Landroid/widget/TextView;

.field public final tvSelectAccountView:Lcz/acrobits/widget/NoThemeAppCompatTextView;

.field public final voicemail:Landroid/widget/TextView;


# direct methods
.method private constructor <init>(Landroidx/constraintlayout/widget/ConstraintLayout;Landroidx/constraintlayout/widget/ConstraintLayout;Landroidx/constraintlayout/widget/ConstraintLayout;Lcz/acrobits/softphone/widget/DndAutoView;Landroidx/constraintlayout/widget/Guideline;Landroid/widget/LinearLayout;Landroid/widget/TextView;Lcz/acrobits/widget/NoThemeAppCompatTextView;Landroid/widget/TextView;)V
    .locals 0

    .line 54
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 55
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;->rootView:Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 56
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;->accountInfoContainer:Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 57
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;->accountOval:Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 58
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;->dndAutoView:Lcz/acrobits/softphone/widget/DndAutoView;

    .line 59
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;->guideline:Landroidx/constraintlayout/widget/Guideline;

    .line 60
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;->rightInfo:Landroid/widget/LinearLayout;

    .line 61
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;->state:Landroid/widget/TextView;

    .line 62
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;->tvSelectAccountView:Lcz/acrobits/widget/NoThemeAppCompatTextView;

    .line 63
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;->voicemail:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;
    .locals 12

    .line 93
    sget v0, Lcz/acrobits/gui/softphone/R$id;->account_info_container:I

    .line 94
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroidx/constraintlayout/widget/ConstraintLayout;

    if-eqz v4, :cond_0

    .line 99
    sget v0, Lcz/acrobits/gui/softphone/R$id;->account_oval:I

    .line 100
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroidx/constraintlayout/widget/ConstraintLayout;

    if-eqz v5, :cond_0

    .line 105
    sget v0, Lcz/acrobits/gui/softphone/R$id;->dnd_auto_view:I

    .line 106
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Lcz/acrobits/softphone/widget/DndAutoView;

    if-eqz v6, :cond_0

    .line 111
    sget v0, Lcz/acrobits/gui/softphone/R$id;->guideline:I

    .line 112
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroidx/constraintlayout/widget/Guideline;

    if-eqz v7, :cond_0

    .line 117
    sget v0, Lcz/acrobits/gui/softphone/R$id;->right_info:I

    .line 118
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/LinearLayout;

    if-eqz v8, :cond_0

    .line 123
    sget v0, Lcz/acrobits/gui/softphone/R$id;->state:I

    .line 124
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 129
    sget v0, Lcz/acrobits/gui/softphone/R$id;->tvSelectAccountView:I

    .line 130
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Lcz/acrobits/widget/NoThemeAppCompatTextView;

    if-eqz v10, :cond_0

    .line 135
    sget v0, Lcz/acrobits/gui/softphone/R$id;->voicemail:I

    .line 136
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/TextView;

    if-eqz v11, :cond_0

    .line 141
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;

    move-object v3, p0

    check-cast v3, Landroidx/constraintlayout/widget/ConstraintLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v11}, Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;-><init>(Landroidx/constraintlayout/widget/ConstraintLayout;Landroidx/constraintlayout/widget/ConstraintLayout;Landroidx/constraintlayout/widget/ConstraintLayout;Lcz/acrobits/softphone/widget/DndAutoView;Landroidx/constraintlayout/widget/Guideline;Landroid/widget/LinearLayout;Landroid/widget/TextView;Lcz/acrobits/widget/NoThemeAppCompatTextView;Landroid/widget/TextView;)V

    return-object v0

    .line 145
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 146
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 74
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;
    .locals 2

    .line 80
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->select_account_with_status_item:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 82
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 84
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 22
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;->getRoot()Landroidx/constraintlayout/widget/ConstraintLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroidx/constraintlayout/widget/ConstraintLayout;
    .locals 1

    .line 69
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/SelectAccountWithStatusItemBinding;->rootView:Landroidx/constraintlayout/widget/ConstraintLayout;

    return-object v0
.end method
