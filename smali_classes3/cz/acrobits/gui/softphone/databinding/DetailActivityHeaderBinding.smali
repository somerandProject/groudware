.class public final Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderBinding;
.super Ljava/lang/Object;
.source "DetailActivityHeaderBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final actionsContainer:Landroid/widget/LinearLayout;

.field public final entriesDivider:Landroid/view/View;

.field public final infoContainerHeader:Landroid/widget/LinearLayout;

.field public final quickActions:Landroid/widget/LinearLayout;

.field private final rootView:Landroid/widget/LinearLayout;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Landroid/view/View;Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;)V
    .locals 0

    .line 35
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 36
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderBinding;->rootView:Landroid/widget/LinearLayout;

    .line 37
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderBinding;->actionsContainer:Landroid/widget/LinearLayout;

    .line 38
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderBinding;->entriesDivider:Landroid/view/View;

    .line 39
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderBinding;->infoContainerHeader:Landroid/widget/LinearLayout;

    .line 40
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderBinding;->quickActions:Landroid/widget/LinearLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderBinding;
    .locals 8

    .line 70
    sget v0, Lcz/acrobits/gui/softphone/R$id;->actions_container:I

    .line 71
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/LinearLayout;

    if-eqz v4, :cond_0

    .line 76
    sget v0, Lcz/acrobits/gui/softphone/R$id;->entries_divider:I

    .line 77
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v5

    if-eqz v5, :cond_0

    .line 82
    move-object v6, p0

    check-cast v6, Landroid/widget/LinearLayout;

    .line 84
    sget v0, Lcz/acrobits/gui/softphone/R$id;->quick_actions:I

    .line 85
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/LinearLayout;

    if-eqz v7, :cond_0

    .line 90
    new-instance p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderBinding;

    move-object v2, p0

    move-object v3, v6

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderBinding;-><init>(Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Landroid/view/View;Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;)V

    return-object p0

    .line 93
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 94
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 51
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderBinding;
    .locals 2

    .line 57
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->detail_activity_header:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 59
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 61
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 17
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 46
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
