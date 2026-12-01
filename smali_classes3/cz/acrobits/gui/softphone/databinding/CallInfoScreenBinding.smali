.class public final Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;
.super Ljava/lang/Object;
.source "CallInfoScreenBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final account:Lcz/acrobits/softphone/call/widget/CallInfoItem;

.field public final callState:Lcz/acrobits/softphone/call/widget/CallInfoItem;

.field public final calledLabel:Lcz/acrobits/softphone/call/widget/CallInfoItem;

.field public final codecs:Lcz/acrobits/softphone/call/widget/CallInfoItem;

.field public final infoRootView:Landroid/widget/LinearLayout;

.field public final infoTitle:Landroid/widget/TextView;

.field public final jitter:Lcz/acrobits/softphone/call/widget/CallInfoItem;

.field public final network:Lcz/acrobits/softphone/call/widget/CallInfoItem;

.field public final packetLoss:Lcz/acrobits/softphone/call/widget/CallInfoItem;

.field private final rootView:Landroid/widget/LinearLayout;

.field public final roundTripTime:Lcz/acrobits/softphone/call/widget/CallInfoItem;

.field public final signalStrength:Lcz/acrobits/softphone/call/widget/CallInfoItem;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Lcz/acrobits/softphone/call/widget/CallInfoItem;Lcz/acrobits/softphone/call/widget/CallInfoItem;Lcz/acrobits/softphone/call/widget/CallInfoItem;Lcz/acrobits/softphone/call/widget/CallInfoItem;Landroid/widget/LinearLayout;Landroid/widget/TextView;Lcz/acrobits/softphone/call/widget/CallInfoItem;Lcz/acrobits/softphone/call/widget/CallInfoItem;Lcz/acrobits/softphone/call/widget/CallInfoItem;Lcz/acrobits/softphone/call/widget/CallInfoItem;Lcz/acrobits/softphone/call/widget/CallInfoItem;)V
    .locals 0

    .line 60
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 61
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;->rootView:Landroid/widget/LinearLayout;

    .line 62
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;->account:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 63
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;->callState:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 64
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;->calledLabel:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 65
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;->codecs:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 66
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;->infoRootView:Landroid/widget/LinearLayout;

    .line 67
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;->infoTitle:Landroid/widget/TextView;

    .line 68
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;->jitter:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 69
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;->network:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 70
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;->packetLoss:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 71
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;->roundTripTime:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    .line 72
    iput-object p12, p0, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;->signalStrength:Lcz/acrobits/softphone/call/widget/CallInfoItem;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;
    .locals 15

    .line 102
    sget v0, Lcz/acrobits/gui/softphone/R$id;->account:I

    .line 103
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    if-eqz v4, :cond_0

    .line 108
    sget v0, Lcz/acrobits/gui/softphone/R$id;->call_state:I

    .line 109
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    if-eqz v5, :cond_0

    .line 114
    sget v0, Lcz/acrobits/gui/softphone/R$id;->called_label:I

    .line 115
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    if-eqz v6, :cond_0

    .line 120
    sget v0, Lcz/acrobits/gui/softphone/R$id;->codecs:I

    .line 121
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    if-eqz v7, :cond_0

    .line 126
    move-object v8, p0

    check-cast v8, Landroid/widget/LinearLayout;

    .line 128
    sget v0, Lcz/acrobits/gui/softphone/R$id;->info_title:I

    .line 129
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 134
    sget v0, Lcz/acrobits/gui/softphone/R$id;->jitter:I

    .line 135
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    if-eqz v10, :cond_0

    .line 140
    sget v0, Lcz/acrobits/gui/softphone/R$id;->network:I

    .line 141
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    if-eqz v11, :cond_0

    .line 146
    sget v0, Lcz/acrobits/gui/softphone/R$id;->packet_loss:I

    .line 147
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    if-eqz v12, :cond_0

    .line 152
    sget v0, Lcz/acrobits/gui/softphone/R$id;->round_trip_time:I

    .line 153
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v13, v1

    check-cast v13, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    if-eqz v13, :cond_0

    .line 158
    sget v0, Lcz/acrobits/gui/softphone/R$id;->signal_strength:I

    .line 159
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v14, v1

    check-cast v14, Lcz/acrobits/softphone/call/widget/CallInfoItem;

    if-eqz v14, :cond_0

    .line 164
    new-instance p0, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;

    move-object v2, p0

    move-object v3, v8

    invoke-direct/range {v2 .. v14}, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;-><init>(Landroid/widget/LinearLayout;Lcz/acrobits/softphone/call/widget/CallInfoItem;Lcz/acrobits/softphone/call/widget/CallInfoItem;Lcz/acrobits/softphone/call/widget/CallInfoItem;Lcz/acrobits/softphone/call/widget/CallInfoItem;Landroid/widget/LinearLayout;Landroid/widget/TextView;Lcz/acrobits/softphone/call/widget/CallInfoItem;Lcz/acrobits/softphone/call/widget/CallInfoItem;Lcz/acrobits/softphone/call/widget/CallInfoItem;Lcz/acrobits/softphone/call/widget/CallInfoItem;Lcz/acrobits/softphone/call/widget/CallInfoItem;)V

    return-object p0

    .line 168
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 169
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 83
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;
    .locals 2

    .line 89
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->call_info_screen:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 91
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 93
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 19
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 78
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/CallInfoScreenBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
