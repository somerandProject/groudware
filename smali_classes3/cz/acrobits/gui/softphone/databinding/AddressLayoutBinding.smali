.class public final Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;
.super Ljava/lang/Object;
.source "AddressLayoutBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final addressContainer:Landroid/widget/LinearLayout;

.field public final addressInput:Lcz/acrobits/softphone/message/AddressEditText;

.field public final addressLayout:Landroid/widget/RelativeLayout;

.field public final addressText:Landroid/widget/TextView;

.field public final addressbar:Lcz/acrobits/softphone/message/AddressLayout;

.field public final addressbarScrollview:Landroid/widget/ScrollView;

.field public final backBtn:Lcz/acrobits/softphone/widget/ImageButton;

.field public final buttonContactFilter:Landroidx/appcompat/widget/AppCompatTextView;

.field public final contactListView:Lcz/acrobits/softphone/contact/ContactListView;

.field public final deleteBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

.field private final rootView:Landroid/widget/RelativeLayout;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Landroid/widget/LinearLayout;Lcz/acrobits/softphone/message/AddressEditText;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Lcz/acrobits/softphone/message/AddressLayout;Landroid/widget/ScrollView;Lcz/acrobits/softphone/widget/ImageButton;Landroidx/appcompat/widget/AppCompatTextView;Lcz/acrobits/softphone/contact/ContactListView;Lcz/acrobits/softphone/widget/FloatActionButton;)V
    .locals 0

    .line 65
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 66
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 67
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;->addressContainer:Landroid/widget/LinearLayout;

    .line 68
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;->addressInput:Lcz/acrobits/softphone/message/AddressEditText;

    .line 69
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;->addressLayout:Landroid/widget/RelativeLayout;

    .line 70
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;->addressText:Landroid/widget/TextView;

    .line 71
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;->addressbar:Lcz/acrobits/softphone/message/AddressLayout;

    .line 72
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;->addressbarScrollview:Landroid/widget/ScrollView;

    .line 73
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;->backBtn:Lcz/acrobits/softphone/widget/ImageButton;

    .line 74
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;->buttonContactFilter:Landroidx/appcompat/widget/AppCompatTextView;

    .line 75
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;->contactListView:Lcz/acrobits/softphone/contact/ContactListView;

    .line 76
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;->deleteBtn:Lcz/acrobits/softphone/widget/FloatActionButton;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;
    .locals 14

    .line 106
    sget v0, Lcz/acrobits/gui/softphone/R$id;->address_container:I

    .line 107
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/LinearLayout;

    if-eqz v4, :cond_0

    .line 112
    sget v0, Lcz/acrobits/gui/softphone/R$id;->address_input:I

    .line 113
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Lcz/acrobits/softphone/message/AddressEditText;

    if-eqz v5, :cond_0

    .line 118
    sget v0, Lcz/acrobits/gui/softphone/R$id;->address_layout:I

    .line 119
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/RelativeLayout;

    if-eqz v6, :cond_0

    .line 124
    sget v0, Lcz/acrobits/gui/softphone/R$id;->address_text:I

    .line 125
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 130
    sget v0, Lcz/acrobits/gui/softphone/R$id;->addressbar:I

    .line 131
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Lcz/acrobits/softphone/message/AddressLayout;

    if-eqz v8, :cond_0

    .line 136
    sget v0, Lcz/acrobits/gui/softphone/R$id;->addressbar_scrollview:I

    .line 137
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/ScrollView;

    if-eqz v9, :cond_0

    .line 142
    sget v0, Lcz/acrobits/gui/softphone/R$id;->back_btn:I

    .line 143
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Lcz/acrobits/softphone/widget/ImageButton;

    if-eqz v10, :cond_0

    .line 148
    sget v0, Lcz/acrobits/gui/softphone/R$id;->button_contact_filter:I

    .line 149
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroidx/appcompat/widget/AppCompatTextView;

    if-eqz v11, :cond_0

    .line 154
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contactListView:I

    .line 155
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Lcz/acrobits/softphone/contact/ContactListView;

    if-eqz v12, :cond_0

    .line 160
    sget v0, Lcz/acrobits/gui/softphone/R$id;->delete_btn:I

    .line 161
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v13, v1

    check-cast v13, Lcz/acrobits/softphone/widget/FloatActionButton;

    if-eqz v13, :cond_0

    .line 166
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/RelativeLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v13}, Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;-><init>(Landroid/widget/RelativeLayout;Landroid/widget/LinearLayout;Lcz/acrobits/softphone/message/AddressEditText;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Lcz/acrobits/softphone/message/AddressLayout;Landroid/widget/ScrollView;Lcz/acrobits/softphone/widget/ImageButton;Landroidx/appcompat/widget/AppCompatTextView;Lcz/acrobits/softphone/contact/ContactListView;Lcz/acrobits/softphone/widget/FloatActionButton;)V

    return-object v0

    .line 170
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 171
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 87
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;
    .locals 2

    .line 93
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->address_layout:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 95
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 97
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 26
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 82
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/AddressLayoutBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
