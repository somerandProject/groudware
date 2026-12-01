.class public final Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;
.super Ljava/lang/Object;
.source "PhoneNumberAdapterRowBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final bottomDivider:Landroid/view/View;

.field public final callPhone:Landroid/widget/ImageView;

.field public final contactActions:Landroid/widget/LinearLayout;

.field public final contactInfo:Landroid/widget/LinearLayout;

.field public final flag:Landroid/widget/ImageView;

.field public final messagePhone:Landroid/widget/ImageView;

.field private final rootView:Landroid/widget/LinearLayout;

.field public final topDivider:Landroid/view/View;

.field public final txtLabel:Landroid/widget/TextView;

.field public final txtPhone:Landroid/widget/TextView;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroid/view/View;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/view/View;Landroid/widget/TextView;Landroid/widget/TextView;)V
    .locals 0

    .line 53
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 54
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;->rootView:Landroid/widget/LinearLayout;

    .line 55
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;->bottomDivider:Landroid/view/View;

    .line 56
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;->callPhone:Landroid/widget/ImageView;

    .line 57
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;->contactActions:Landroid/widget/LinearLayout;

    .line 58
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;->contactInfo:Landroid/widget/LinearLayout;

    .line 59
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;->flag:Landroid/widget/ImageView;

    .line 60
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;->messagePhone:Landroid/widget/ImageView;

    .line 61
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;->topDivider:Landroid/view/View;

    .line 62
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;->txtLabel:Landroid/widget/TextView;

    .line 63
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;->txtPhone:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;
    .locals 12

    .line 93
    sget v0, Lcz/acrobits/gui/softphone/R$id;->bottom_divider:I

    .line 94
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v3

    if-eqz v3, :cond_0

    .line 99
    sget v0, Lcz/acrobits/gui/softphone/R$id;->call_phone:I

    .line 100
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/ImageView;

    if-eqz v4, :cond_0

    .line 105
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_actions:I

    .line 106
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/LinearLayout;

    if-eqz v5, :cond_0

    .line 111
    sget v0, Lcz/acrobits/gui/softphone/R$id;->contact_info:I

    .line 112
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/LinearLayout;

    if-eqz v6, :cond_0

    .line 117
    sget v0, Lcz/acrobits/gui/softphone/R$id;->flag:I

    .line 118
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/ImageView;

    if-eqz v7, :cond_0

    .line 123
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_phone:I

    .line 124
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/ImageView;

    if-eqz v8, :cond_0

    .line 129
    sget v0, Lcz/acrobits/gui/softphone/R$id;->top_divider:I

    .line 130
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v9

    if-eqz v9, :cond_0

    .line 135
    sget v0, Lcz/acrobits/gui/softphone/R$id;->txt_label:I

    .line 136
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/TextView;

    if-eqz v10, :cond_0

    .line 141
    sget v0, Lcz/acrobits/gui/softphone/R$id;->txt_phone:I

    .line 142
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/TextView;

    if-eqz v11, :cond_0

    .line 147
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;

    move-object v2, p0

    check-cast v2, Landroid/widget/LinearLayout;

    move-object v1, v0

    invoke-direct/range {v1 .. v11}, Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;-><init>(Landroid/widget/LinearLayout;Landroid/view/View;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/view/View;Landroid/widget/TextView;Landroid/widget/TextView;)V

    return-object v0

    .line 150
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 151
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 74
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;
    .locals 2

    .line 80
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->phone_number_adapter_row:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 82
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 84
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 19
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 69
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/PhoneNumberAdapterRowBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
