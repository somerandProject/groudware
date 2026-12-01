.class public final Lcz/acrobits/gui/databinding/AddonDetailBinding;
.super Ljava/lang/Object;
.source "AddonDetailBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final buyAddon:Landroid/widget/Button;

.field public final content:Landroid/widget/LinearLayout;

.field public final descriptionView:Landroid/widget/TextView;

.field public final dividerView:Lcz/acrobits/gui/databinding/DividerBinding;

.field public final priceView:Landroid/widget/TextView;

.field private final rootView:Landroid/widget/LinearLayout;

.field public final statusView:Landroid/widget/ImageView;

.field public final titleView:Landroid/widget/TextView;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroid/widget/Button;Landroid/widget/LinearLayout;Landroid/widget/TextView;Lcz/acrobits/gui/databinding/DividerBinding;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/TextView;)V
    .locals 0

    .line 48
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 49
    iput-object p1, p0, Lcz/acrobits/gui/databinding/AddonDetailBinding;->rootView:Landroid/widget/LinearLayout;

    .line 50
    iput-object p2, p0, Lcz/acrobits/gui/databinding/AddonDetailBinding;->buyAddon:Landroid/widget/Button;

    .line 51
    iput-object p3, p0, Lcz/acrobits/gui/databinding/AddonDetailBinding;->content:Landroid/widget/LinearLayout;

    .line 52
    iput-object p4, p0, Lcz/acrobits/gui/databinding/AddonDetailBinding;->descriptionView:Landroid/widget/TextView;

    .line 53
    iput-object p5, p0, Lcz/acrobits/gui/databinding/AddonDetailBinding;->dividerView:Lcz/acrobits/gui/databinding/DividerBinding;

    .line 54
    iput-object p6, p0, Lcz/acrobits/gui/databinding/AddonDetailBinding;->priceView:Landroid/widget/TextView;

    .line 55
    iput-object p7, p0, Lcz/acrobits/gui/databinding/AddonDetailBinding;->statusView:Landroid/widget/ImageView;

    .line 56
    iput-object p8, p0, Lcz/acrobits/gui/databinding/AddonDetailBinding;->titleView:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/AddonDetailBinding;
    .locals 11

    .line 86
    sget v0, Lcz/acrobits/gui/R$id;->buy_addon:I

    .line 87
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/Button;

    if-eqz v4, :cond_0

    .line 92
    sget v0, Lcz/acrobits/gui/R$id;->content:I

    .line 93
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/LinearLayout;

    if-eqz v5, :cond_0

    .line 98
    sget v0, Lcz/acrobits/gui/R$id;->description_view:I

    .line 99
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 104
    sget v0, Lcz/acrobits/gui/R$id;->divider_view:I

    .line 105
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    if-eqz v1, :cond_0

    .line 109
    invoke-static {v1}, Lcz/acrobits/gui/databinding/DividerBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/DividerBinding;

    move-result-object v7

    .line 111
    sget v0, Lcz/acrobits/gui/R$id;->price_view:I

    .line 112
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/TextView;

    if-eqz v8, :cond_0

    .line 117
    sget v0, Lcz/acrobits/gui/R$id;->status_view:I

    .line 118
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/ImageView;

    if-eqz v9, :cond_0

    .line 123
    sget v0, Lcz/acrobits/gui/R$id;->title_view:I

    .line 124
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/TextView;

    if-eqz v10, :cond_0

    .line 129
    new-instance v0, Lcz/acrobits/gui/databinding/AddonDetailBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/LinearLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v10}, Lcz/acrobits/gui/databinding/AddonDetailBinding;-><init>(Landroid/widget/LinearLayout;Landroid/widget/Button;Landroid/widget/LinearLayout;Landroid/widget/TextView;Lcz/acrobits/gui/databinding/DividerBinding;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/TextView;)V

    return-object v0

    .line 132
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 133
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/databinding/AddonDetailBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 67
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/databinding/AddonDetailBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/AddonDetailBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/AddonDetailBinding;
    .locals 2

    .line 73
    sget v0, Lcz/acrobits/gui/R$layout;->addon_detail:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 75
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 77
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/databinding/AddonDetailBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/AddonDetailBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 20
    invoke-virtual {p0}, Lcz/acrobits/gui/databinding/AddonDetailBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 62
    iget-object v0, p0, Lcz/acrobits/gui/databinding/AddonDetailBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
