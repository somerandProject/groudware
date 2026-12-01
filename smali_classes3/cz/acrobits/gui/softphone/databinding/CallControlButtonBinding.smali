.class public final Lcz/acrobits/gui/softphone/databinding/CallControlButtonBinding;
.super Ljava/lang/Object;
.source "CallControlButtonBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final ActionBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

.field public final ActionTitle:Landroid/widget/TextView;

.field public final endGuide:Landroidx/constraintlayout/widget/Guideline;

.field private final rootView:Landroidx/constraintlayout/widget/ConstraintLayout;

.field public final startGuide:Landroidx/constraintlayout/widget/Guideline;


# direct methods
.method private constructor <init>(Landroidx/constraintlayout/widget/ConstraintLayout;Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/widget/TextView;Landroidx/constraintlayout/widget/Guideline;Landroidx/constraintlayout/widget/Guideline;)V
    .locals 0

    .line 38
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 39
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/CallControlButtonBinding;->rootView:Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 40
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/CallControlButtonBinding;->ActionBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

    .line 41
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/CallControlButtonBinding;->ActionTitle:Landroid/widget/TextView;

    .line 42
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/CallControlButtonBinding;->endGuide:Landroidx/constraintlayout/widget/Guideline;

    .line 43
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/CallControlButtonBinding;->startGuide:Landroidx/constraintlayout/widget/Guideline;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/CallControlButtonBinding;
    .locals 8

    .line 73
    sget v0, Lcz/acrobits/gui/softphone/R$id;->_action_btn:I

    .line 74
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz v4, :cond_0

    .line 79
    sget v0, Lcz/acrobits/gui/softphone/R$id;->_action_title:I

    .line 80
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/TextView;

    if-eqz v5, :cond_0

    .line 85
    sget v0, Lcz/acrobits/gui/softphone/R$id;->end_guide:I

    .line 86
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroidx/constraintlayout/widget/Guideline;

    if-eqz v6, :cond_0

    .line 91
    sget v0, Lcz/acrobits/gui/softphone/R$id;->start_guide:I

    .line 92
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroidx/constraintlayout/widget/Guideline;

    if-eqz v7, :cond_0

    .line 97
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/CallControlButtonBinding;

    move-object v3, p0

    check-cast v3, Landroidx/constraintlayout/widget/ConstraintLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/gui/softphone/databinding/CallControlButtonBinding;-><init>(Landroidx/constraintlayout/widget/ConstraintLayout;Lcz/acrobits/softphone/widget/FloatActionButton;Landroid/widget/TextView;Landroidx/constraintlayout/widget/Guideline;Landroidx/constraintlayout/widget/Guideline;)V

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

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/CallControlButtonBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 54
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/CallControlButtonBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/CallControlButtonBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/CallControlButtonBinding;
    .locals 2

    .line 60
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->call_control_button:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 62
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 64
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/CallControlButtonBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/CallControlButtonBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 20
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/CallControlButtonBinding;->getRoot()Landroidx/constraintlayout/widget/ConstraintLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroidx/constraintlayout/widget/ConstraintLayout;
    .locals 1

    .line 49
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/CallControlButtonBinding;->rootView:Landroidx/constraintlayout/widget/ConstraintLayout;

    return-object v0
.end method
