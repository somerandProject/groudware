.class public final Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;
.super Ljava/lang/Object;
.source "ContactDetailRowBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final bottomDivider:Landroid/view/View;

.field public final contactActions:Landroid/widget/LinearLayout;

.field public final contactInfo:Landroid/widget/LinearLayout;

.field public final flag:Landroid/widget/ImageView;

.field private final rootView:Landroid/widget/LinearLayout;

.field public final topDivider:Landroid/view/View;

.field public final txtLabel:Landroid/widget/TextView;

.field public final txtPhone:Landroid/widget/TextView;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroid/view/View;Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Landroid/widget/ImageView;Landroid/view/View;Landroid/widget/TextView;Landroid/widget/TextView;)V
    .locals 0

    .line 47
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 48
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;->rootView:Landroid/widget/LinearLayout;

    .line 49
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;->bottomDivider:Landroid/view/View;

    .line 50
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;->contactActions:Landroid/widget/LinearLayout;

    .line 51
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;->contactInfo:Landroid/widget/LinearLayout;

    .line 52
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;->flag:Landroid/widget/ImageView;

    .line 53
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;->topDivider:Landroid/view/View;

    .line 54
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;->txtLabel:Landroid/widget/TextView;

    .line 55
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;->txtPhone:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;
    .locals 10

    .line 85
    sget v0, Lcz/acrobits/gui/softphone/R$id;->bottom_divider:I

    .line 86
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v3

    if-eqz v3, :cond_0

    .line 91
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_actions:I

    .line 92
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/LinearLayout;

    if-eqz v4, :cond_0

    .line 97
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_info:I

    .line 98
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/LinearLayout;

    if-eqz v5, :cond_0

    .line 103
    sget v0, Lcz/acrobits/gui/softphone/R$id;->flag:I

    .line 104
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/ImageView;

    if-eqz v6, :cond_0

    .line 109
    sget v0, Lcz/acrobits/gui/softphone/R$id;->top_divider:I

    .line 110
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v7

    if-eqz v7, :cond_0

    .line 115
    sget v0, Lcz/acrobits/gui/softphone/R$id;->txt_label:I

    .line 116
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/TextView;

    if-eqz v8, :cond_0

    .line 121
    sget v0, Lcz/acrobits/gui/softphone/R$id;->txt_phone:I

    .line 122
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 127
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;

    move-object v2, p0

    check-cast v2, Landroid/widget/LinearLayout;

    move-object v1, v0

    invoke-direct/range {v1 .. v9}, Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;-><init>(Landroid/widget/LinearLayout;Landroid/view/View;Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Landroid/widget/ImageView;Landroid/view/View;Landroid/widget/TextView;Landroid/widget/TextView;)V

    return-object v0

    .line 130
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 131
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 66
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;
    .locals 2

    .line 72
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->contact_detail_row:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 74
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 76
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 19
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 61
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ContactDetailRowBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
