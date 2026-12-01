.class public final Lcz/acrobits/gui/databinding/AboutBinding;
.super Ljava/lang/Object;
.source "AboutBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final aboutPanel:Landroid/widget/RelativeLayout;

.field public final android:Landroid/widget/TextView;

.field public final appDescription:Landroid/widget/TextView;

.field public final appDescriptionPanel:Landroid/widget/ScrollView;

.field public final appName:Landroid/widget/TextView;

.field public final copyright:Landroid/widget/TextView;

.field public final logo:Landroid/widget/ImageView;

.field private final rootView:Landroid/widget/LinearLayout;

.field public final version:Landroid/widget/TextView;

.field public final versionInfo:Landroid/widget/LinearLayout;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ScrollView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/LinearLayout;)V
    .locals 0

    .line 56
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 57
    iput-object p1, p0, Lcz/acrobits/gui/databinding/AboutBinding;->rootView:Landroid/widget/LinearLayout;

    .line 58
    iput-object p2, p0, Lcz/acrobits/gui/databinding/AboutBinding;->aboutPanel:Landroid/widget/RelativeLayout;

    .line 59
    iput-object p3, p0, Lcz/acrobits/gui/databinding/AboutBinding;->android:Landroid/widget/TextView;

    .line 60
    iput-object p4, p0, Lcz/acrobits/gui/databinding/AboutBinding;->appDescription:Landroid/widget/TextView;

    .line 61
    iput-object p5, p0, Lcz/acrobits/gui/databinding/AboutBinding;->appDescriptionPanel:Landroid/widget/ScrollView;

    .line 62
    iput-object p6, p0, Lcz/acrobits/gui/databinding/AboutBinding;->appName:Landroid/widget/TextView;

    .line 63
    iput-object p7, p0, Lcz/acrobits/gui/databinding/AboutBinding;->copyright:Landroid/widget/TextView;

    .line 64
    iput-object p8, p0, Lcz/acrobits/gui/databinding/AboutBinding;->logo:Landroid/widget/ImageView;

    .line 65
    iput-object p9, p0, Lcz/acrobits/gui/databinding/AboutBinding;->version:Landroid/widget/TextView;

    .line 66
    iput-object p10, p0, Lcz/acrobits/gui/databinding/AboutBinding;->versionInfo:Landroid/widget/LinearLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/AboutBinding;
    .locals 13

    .line 96
    sget v0, Lcz/acrobits/gui/R$id;->about_panel:I

    .line 97
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/RelativeLayout;

    if-eqz v4, :cond_0

    .line 102
    sget v0, Lcz/acrobits/gui/R$id;->android:I

    .line 103
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/TextView;

    if-eqz v5, :cond_0

    .line 108
    sget v0, Lcz/acrobits/gui/R$id;->app_description:I

    .line 109
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 114
    sget v0, Lcz/acrobits/gui/R$id;->app_description_panel:I

    .line 115
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/ScrollView;

    if-eqz v7, :cond_0

    .line 120
    sget v0, Lcz/acrobits/gui/R$id;->app_name:I

    .line 121
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/TextView;

    if-eqz v8, :cond_0

    .line 126
    sget v0, Lcz/acrobits/gui/R$id;->copyright:I

    .line 127
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 132
    sget v0, Lcz/acrobits/gui/R$id;->logo:I

    .line 133
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/ImageView;

    if-eqz v10, :cond_0

    .line 138
    sget v0, Lcz/acrobits/gui/R$id;->version:I

    .line 139
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/TextView;

    if-eqz v11, :cond_0

    .line 144
    sget v0, Lcz/acrobits/gui/R$id;->version_info:I

    .line 145
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Landroid/widget/LinearLayout;

    if-eqz v12, :cond_0

    .line 150
    new-instance v0, Lcz/acrobits/gui/databinding/AboutBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/LinearLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v12}, Lcz/acrobits/gui/databinding/AboutBinding;-><init>(Landroid/widget/LinearLayout;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ScrollView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/LinearLayout;)V

    return-object v0

    .line 153
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 154
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/databinding/AboutBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 77
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/databinding/AboutBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/AboutBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/AboutBinding;
    .locals 2

    .line 83
    sget v0, Lcz/acrobits/gui/R$layout;->about:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 85
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 87
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/databinding/AboutBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/AboutBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/gui/databinding/AboutBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 72
    iget-object v0, p0, Lcz/acrobits/gui/databinding/AboutBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
