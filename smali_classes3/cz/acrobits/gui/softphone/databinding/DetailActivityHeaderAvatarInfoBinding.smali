.class public final Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;
.super Ljava/lang/Object;
.source "DetailActivityHeaderAvatarInfoBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final accountHeader:Landroid/widget/TextView;

.field public final accountInfo:Landroid/widget/LinearLayout;

.field public final accountLabel:Landroid/widget/TextView;

.field public final contactInfo:Landroid/widget/LinearLayout;

.field public final contactLabel:Landroid/widget/TextView;

.field public final contactName:Landroid/widget/TextView;

.field public final flag:Landroid/widget/ImageView;

.field public final infoNumberRow:Landroid/widget/LinearLayout;

.field public final number:Landroid/widget/TextView;

.field private final rootView:Landroid/widget/LinearLayout;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/TextView;)V
    .locals 0

    .line 54
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 55
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;->rootView:Landroid/widget/LinearLayout;

    .line 56
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;->accountHeader:Landroid/widget/TextView;

    .line 57
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;->accountInfo:Landroid/widget/LinearLayout;

    .line 58
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;->accountLabel:Landroid/widget/TextView;

    .line 59
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;->contactInfo:Landroid/widget/LinearLayout;

    .line 60
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;->contactLabel:Landroid/widget/TextView;

    .line 61
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;->contactName:Landroid/widget/TextView;

    .line 62
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;->flag:Landroid/widget/ImageView;

    .line 63
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;->infoNumberRow:Landroid/widget/LinearLayout;

    .line 64
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;->number:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;
    .locals 13

    .line 94
    sget v0, Lcz/acrobits/gui/softphone/R$id;->account_header:I

    .line 95
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/TextView;

    if-eqz v4, :cond_0

    .line 100
    sget v0, Lcz/acrobits/gui/softphone/R$id;->account_info:I

    .line 101
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/LinearLayout;

    if-eqz v5, :cond_0

    .line 106
    sget v0, Lcz/acrobits/gui/softphone/R$id;->account_label:I

    .line 107
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 112
    move-object v7, p0

    check-cast v7, Landroid/widget/LinearLayout;

    .line 114
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_label:I

    .line 115
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/TextView;

    if-eqz v8, :cond_0

    .line 120
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_name:I

    .line 121
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 126
    sget v0, Lcz/acrobits/gui/softphone/R$id;->flag:I

    .line 127
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/ImageView;

    if-eqz v10, :cond_0

    .line 132
    sget v0, Lcz/acrobits/gui/softphone/R$id;->info_number_row:I

    .line 133
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/LinearLayout;

    if-eqz v11, :cond_0

    .line 138
    sget v0, Lcz/acrobits/gui/softphone/R$id;->number:I

    .line 139
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Landroid/widget/TextView;

    if-eqz v12, :cond_0

    .line 144
    new-instance p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;

    move-object v2, p0

    move-object v3, v7

    invoke-direct/range {v2 .. v12}, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;-><init>(Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/TextView;)V

    return-object p0

    .line 148
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 149
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 75
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;
    .locals 2

    .line 81
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->detail_activity_header_avatar_info:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 83
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 85
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 19
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 70
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/DetailActivityHeaderAvatarInfoBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
