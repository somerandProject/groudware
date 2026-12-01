.class public final Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;
.super Ljava/lang/Object;
.source "QuickdialItemBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final blfStatus:Landroid/widget/TextView;

.field public final deleteQd:Landroid/widget/ImageView;

.field public final name:Landroid/widget/TextView;

.field public final photo:Lcz/acrobits/softphone/widget/ContactCircleView;

.field public final quickdialContainer:Landroid/widget/LinearLayout;

.field private final rootView:Landroid/widget/LinearLayout;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/TextView;Lcz/acrobits/softphone/widget/ContactCircleView;Landroid/widget/LinearLayout;)V
    .locals 0

    .line 41
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 42
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;->rootView:Landroid/widget/LinearLayout;

    .line 43
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;->blfStatus:Landroid/widget/TextView;

    .line 44
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;->deleteQd:Landroid/widget/ImageView;

    .line 45
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;->name:Landroid/widget/TextView;

    .line 46
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;->photo:Lcz/acrobits/softphone/widget/ContactCircleView;

    .line 47
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;->quickdialContainer:Landroid/widget/LinearLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;
    .locals 9

    .line 77
    sget v0, Lcz/acrobits/gui/softphone/R$id;->blf_status:I

    .line 78
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/TextView;

    if-eqz v4, :cond_0

    .line 83
    sget v0, Lcz/acrobits/gui/softphone/R$id;->delete_qd:I

    .line 84
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/ImageView;

    if-eqz v5, :cond_0

    .line 89
    sget v0, Lcz/acrobits/gui/softphone/R$id;->name:I

    .line 90
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 95
    sget v0, Lcz/acrobits/gui/softphone/R$id;->photo:I

    .line 96
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Lcz/acrobits/softphone/widget/ContactCircleView;

    if-eqz v7, :cond_0

    .line 101
    move-object v8, p0

    check-cast v8, Landroid/widget/LinearLayout;

    .line 103
    new-instance p0, Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;

    move-object v2, p0

    move-object v3, v8

    invoke-direct/range {v2 .. v8}, Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;-><init>(Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/TextView;Lcz/acrobits/softphone/widget/ContactCircleView;Landroid/widget/LinearLayout;)V

    return-object p0

    .line 106
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 107
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 58
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;
    .locals 2

    .line 64
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->quickdial_item:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 66
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 68
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 20
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 53
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/QuickdialItemBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
