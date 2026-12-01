.class public final Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;
.super Ljava/lang/Object;
.source "MessageInfoBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final deliveredView:Lcz/acrobits/softphone/message/MessageInfoItemView;

.field public final messageInfoLayout:Landroid/widget/LinearLayout;

.field public final messageView:Lcz/acrobits/softphone/message/ProgressTextView;

.field public final msgInfoContanier:Landroidx/cardview/widget/CardView;

.field public final readView:Lcz/acrobits/softphone/message/MessageInfoItemView;

.field private final rootView:Landroid/widget/LinearLayout;

.field public final sentTimeView:Landroid/widget/TextView;

.field public final statusIcon:Landroid/widget/ImageView;

.field public final statusInfoList:Landroidx/recyclerview/widget/RecyclerView;

.field public final textContainer:Landroid/widget/RelativeLayout;


# direct methods
.method private constructor <init>(Landroid/widget/LinearLayout;Lcz/acrobits/softphone/message/MessageInfoItemView;Landroid/widget/LinearLayout;Lcz/acrobits/softphone/message/ProgressTextView;Landroidx/cardview/widget/CardView;Lcz/acrobits/softphone/message/MessageInfoItemView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroidx/recyclerview/widget/RecyclerView;Landroid/widget/RelativeLayout;)V
    .locals 0

    .line 60
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 61
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;->rootView:Landroid/widget/LinearLayout;

    .line 62
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;->deliveredView:Lcz/acrobits/softphone/message/MessageInfoItemView;

    .line 63
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;->messageInfoLayout:Landroid/widget/LinearLayout;

    .line 64
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;->messageView:Lcz/acrobits/softphone/message/ProgressTextView;

    .line 65
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;->msgInfoContanier:Landroidx/cardview/widget/CardView;

    .line 66
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;->readView:Lcz/acrobits/softphone/message/MessageInfoItemView;

    .line 67
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;->sentTimeView:Landroid/widget/TextView;

    .line 68
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;->statusIcon:Landroid/widget/ImageView;

    .line 69
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;->statusInfoList:Landroidx/recyclerview/widget/RecyclerView;

    .line 70
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;->textContainer:Landroid/widget/RelativeLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;
    .locals 13

    .line 100
    sget v0, Lcz/acrobits/gui/softphone/R$id;->delivered_view:I

    .line 101
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Lcz/acrobits/softphone/message/MessageInfoItemView;

    if-eqz v4, :cond_0

    .line 106
    move-object v5, p0

    check-cast v5, Landroid/widget/LinearLayout;

    .line 108
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_view:I

    .line 109
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Lcz/acrobits/softphone/message/ProgressTextView;

    if-eqz v6, :cond_0

    .line 114
    sget v0, Lcz/acrobits/gui/softphone/R$id;->msg_info_contanier:I

    .line 115
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroidx/cardview/widget/CardView;

    if-eqz v7, :cond_0

    .line 120
    sget v0, Lcz/acrobits/gui/softphone/R$id;->read_view:I

    .line 121
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Lcz/acrobits/softphone/message/MessageInfoItemView;

    if-eqz v8, :cond_0

    .line 126
    sget v0, Lcz/acrobits/gui/softphone/R$id;->sent_time_view:I

    .line 127
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 132
    sget v0, Lcz/acrobits/gui/softphone/R$id;->status_icon:I

    .line 133
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/ImageView;

    if-eqz v10, :cond_0

    .line 138
    sget v0, Lcz/acrobits/gui/softphone/R$id;->status_info_list:I

    .line 139
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroidx/recyclerview/widget/RecyclerView;

    if-eqz v11, :cond_0

    .line 144
    sget v0, Lcz/acrobits/gui/softphone/R$id;->text_container:I

    .line 145
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Landroid/widget/RelativeLayout;

    if-eqz v12, :cond_0

    .line 150
    new-instance p0, Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;

    move-object v2, p0

    move-object v3, v5

    invoke-direct/range {v2 .. v12}, Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;-><init>(Landroid/widget/LinearLayout;Lcz/acrobits/softphone/message/MessageInfoItemView;Landroid/widget/LinearLayout;Lcz/acrobits/softphone/message/ProgressTextView;Landroidx/cardview/widget/CardView;Lcz/acrobits/softphone/message/MessageInfoItemView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroidx/recyclerview/widget/RecyclerView;Landroid/widget/RelativeLayout;)V

    return-object p0

    .line 154
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 155
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 81
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;
    .locals 2

    .line 87
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->message_info:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 89
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 91
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 24
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;->getRoot()Landroid/widget/LinearLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/LinearLayout;
    .locals 1

    .line 76
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/MessageInfoBinding;->rootView:Landroid/widget/LinearLayout;

    return-object v0
.end method
