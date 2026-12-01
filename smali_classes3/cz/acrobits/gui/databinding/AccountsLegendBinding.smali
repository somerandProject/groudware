.class public final Lcz/acrobits/gui/databinding/AccountsLegendBinding;
.super Ljava/lang/Object;
.source "AccountsLegendBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final iconLegend:Landroid/widget/TextView;

.field public final iconLegendIncomingCall:Landroid/widget/ImageView;

.field public final iconLegendOutgoingCall:Landroid/widget/ImageView;

.field public final iconLegendPushCall:Landroid/widget/ImageView;

.field public final layoutIncomingCall:Landroid/widget/LinearLayout;

.field public final layoutOutgoingCall:Landroid/widget/LinearLayout;

.field public final layoutPushCall:Landroid/widget/LinearLayout;

.field private final rootView:Landroid/widget/LinearLayout;

.field public final txtLegendIncomingCallsDes:Landroid/widget/TextView;

.field public final txtLegendOutgoingCallsDes:Landroid/widget/TextView;

.field public final txtLegendPushCallsDes:Landroid/widget/TextView;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;)V
    .locals 0

    .line 58
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 59
    iput-object p1, p0, Lcz/acrobits/gui/databinding/AccountsLegendBinding;->rootView:Landroid/widget/LinearLayout;

    .line 60
    iput-object p2, p0, Lcz/acrobits/gui/databinding/AccountsLegendBinding;->iconLegend:Landroid/widget/TextView;

    .line 61
    iput-object p3, p0, Lcz/acrobits/gui/databinding/AccountsLegendBinding;->iconLegendIncomingCall:Landroid/widget/ImageView;

    .line 62
    iput-object p4, p0, Lcz/acrobits/gui/databinding/AccountsLegendBinding;->iconLegendOutgoingCall:Landroid/widget/ImageView;

    .line 63
    iput-object p5, p0, Lcz/acrobits/gui/databinding/AccountsLegendBinding;->iconLegendPushCall:Landroid/widget/ImageView;

    .line 64
    iput-object p6, p0, Lcz/acrobits/gui/databinding/AccountsLegendBinding;->layoutIncomingCall:Landroid/widget/LinearLayout;

    .line 65
    iput-object p7, p0, Lcz/acrobits/gui/databinding/AccountsLegendBinding;->layoutOutgoingCall:Landroid/widget/LinearLayout;

    .line 66
    iput-object p8, p0, Lcz/acrobits/gui/databinding/AccountsLegendBinding;->layoutPushCall:Landroid/widget/LinearLayout;

    .line 67
    iput-object p9, p0, Lcz/acrobits/gui/databinding/AccountsLegendBinding;->txtLegendIncomingCallsDes:Landroid/widget/TextView;

    .line 68
    iput-object p10, p0, Lcz/acrobits/gui/databinding/AccountsLegendBinding;->txtLegendOutgoingCallsDes:Landroid/widget/TextView;

    .line 69
    iput-object p11, p0, Lcz/acrobits/gui/databinding/AccountsLegendBinding;->txtLegendPushCallsDes:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/AccountsLegendBinding;
    .locals 14

    .line 99
    sget v0, Lcz/acrobits/gui/R$id;->icon_legend:I

    .line 100
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/TextView;

    if-eqz v4, :cond_0

    .line 105
    sget v0, Lcz/acrobits/gui/R$id;->icon_legend_incoming_call:I

    .line 106
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/ImageView;

    if-eqz v5, :cond_0

    .line 111
    sget v0, Lcz/acrobits/gui/R$id;->icon_legend_outgoing_call:I

    .line 112
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/ImageView;

    if-eqz v6, :cond_0

    .line 117
    sget v0, Lcz/acrobits/gui/R$id;->icon_legend_push_call:I

    .line 118
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/ImageView;

    if-eqz v7, :cond_0

    .line 123
    sget v0, Lcz/acrobits/gui/R$id;->layout_incoming_call:I

    .line 124
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/LinearLayout;

    if-eqz v8, :cond_0

    .line 129
    sget v0, Lcz/acrobits/gui/R$id;->layout_outgoing_call:I

    .line 130
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/LinearLayout;

    if-eqz v9, :cond_0

    .line 135
    sget v0, Lcz/acrobits/gui/R$id;->layout_push_call:I

    .line 136
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/LinearLayout;

    if-eqz v10, :cond_0

    .line 141
    sget v0, Lcz/acrobits/gui/R$id;->txt_legend_incoming_calls_des:I

    .line 142
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/TextView;

    if-eqz v11, :cond_0

    .line 147
    sget v0, Lcz/acrobits/gui/R$id;->txt_legend_outgoing_calls_des:I

    .line 148
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Landroid/widget/TextView;

    if-eqz v12, :cond_0

    .line 153
    sget v0, Lcz/acrobits/gui/R$id;->txt_legend_push_calls_des:I

    .line 154
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v13, v1

    check-cast v13, Landroid/widget/TextView;

    if-eqz v13, :cond_0

    .line 159
    new-instance v0, Lcz/acrobits/gui/databinding/AccountsLegendBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/LinearLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v13}, Lcz/acrobits/gui/databinding/AccountsLegendBinding;-><init>(Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Landroid/widget/LinearLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;)V

    return-object v0

    .line 164
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 165
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/databinding/AccountsLegendBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 80
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/databinding/AccountsLegendBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/AccountsLegendBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/databinding/AccountsLegendBinding;
    .locals 2

    .line 86
    sget v0, Lcz/acrobits/gui/R$layout;->accounts_legend:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 88
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 90
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/databinding/AccountsLegendBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/databinding/AccountsLegendBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 19
    invoke-virtual {p0}, Lcz/acrobits/gui/databinding/AccountsLegendBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 75
    iget-object v0, p0, Lcz/acrobits/gui/databinding/AccountsLegendBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
