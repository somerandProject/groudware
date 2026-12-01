.class public final Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;
.super Ljava/lang/Object;
.source "ContactItemBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final contactHeaderView:Lcz/acrobits/softphone/widget/DontPressWithParentTextView;

.field public final contactIcon:Landroid/widget/ImageView;

.field public final contactIconHeader:Landroid/widget/ImageView;

.field public final contactItem:Landroid/widget/LinearLayout;

.field public final contactName:Landroid/widget/TextView;

.field public final contactNameHeader:Landroid/widget/TextView;

.field public final contactNumber:Landroid/widget/TextView;

.field public final countryFlag:Landroid/widget/ImageView;

.field public final dividerDiffContact:Landroid/view/View;

.field public final dividerSameContact:Landroid/view/View;

.field public final header:Landroid/widget/RelativeLayout;

.field private final rootView:Landroid/widget/LinearLayout;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Lcz/acrobits/softphone/widget/DontPressWithParentTextView;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/view/View;Landroid/view/View;Landroid/widget/RelativeLayout;)V
    .locals 0

    .line 64
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 65
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;->rootView:Landroid/widget/LinearLayout;

    .line 66
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;->contactHeaderView:Lcz/acrobits/softphone/widget/DontPressWithParentTextView;

    .line 67
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;->contactIcon:Landroid/widget/ImageView;

    .line 68
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;->contactIconHeader:Landroid/widget/ImageView;

    .line 69
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;->contactItem:Landroid/widget/LinearLayout;

    .line 70
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;->contactName:Landroid/widget/TextView;

    .line 71
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;->contactNameHeader:Landroid/widget/TextView;

    .line 72
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;->contactNumber:Landroid/widget/TextView;

    .line 73
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;->countryFlag:Landroid/widget/ImageView;

    .line 74
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;->dividerDiffContact:Landroid/view/View;

    .line 75
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;->dividerSameContact:Landroid/view/View;

    .line 76
    iput-object p12, p0, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;->header:Landroid/widget/RelativeLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;
    .locals 15

    .line 106
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_header_view:I

    .line 107
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcz/acrobits/softphone/widget/DontPressWithParentTextView;

    if-eqz v4, :cond_0

    .line 112
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_icon:I

    .line 113
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/ImageView;

    if-eqz v5, :cond_0

    .line 118
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_icon_header:I

    .line 119
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/ImageView;

    if-eqz v6, :cond_0

    .line 124
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_item:I

    .line 125
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/LinearLayout;

    if-eqz v7, :cond_0

    .line 130
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_name:I

    .line 131
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/TextView;

    if-eqz v8, :cond_0

    .line 136
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_name_header:I

    .line 137
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 142
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_number:I

    .line 143
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/TextView;

    if-eqz v10, :cond_0

    .line 148
    sget v0, Lcz/acrobits/gui/softphone/R$id;->country_flag:I

    .line 149
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/ImageView;

    if-eqz v11, :cond_0

    .line 154
    sget v0, Lcz/acrobits/gui/softphone/R$id;->divider_diff_contact:I

    .line 155
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v12

    if-eqz v12, :cond_0

    .line 160
    sget v0, Lcz/acrobits/gui/softphone/R$id;->divider_same_contact:I

    .line 161
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v13

    if-eqz v13, :cond_0

    .line 166
    sget v0, Lcz/acrobits/gui/softphone/R$id;->header:I

    .line 167
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v14, v1

    check-cast v14, Landroid/widget/RelativeLayout;

    if-eqz v14, :cond_0

    .line 172
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/LinearLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v14}, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;-><init>(Landroid/widget/LinearLayout;Lcz/acrobits/softphone/widget/DontPressWithParentTextView;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/view/View;Landroid/view/View;Landroid/widget/RelativeLayout;)V

    return-object v0

    .line 176
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 177
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 87
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;
    .locals 2

    .line 93
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->contact_item:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 95
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 97
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 82
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ContactItemBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
