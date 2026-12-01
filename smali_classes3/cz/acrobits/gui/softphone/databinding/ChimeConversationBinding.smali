.class public final Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;
.super Ljava/lang/Object;
.source "ChimeConversationBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final cancelView:Landroidx/appcompat/widget/AppCompatImageView;

.field public final chimeConversationComposeView:Landroidx/constraintlayout/widget/ConstraintLayout;

.field public final composeMessageView:Landroid/widget/EditText;

.field public final composeMessageWarningView:Landroid/widget/TextView;

.field public final conversationListView:Landroidx/recyclerview/widget/RecyclerView;

.field public final divider:Landroid/view/View;

.field private final rootView:Landroid/widget/RelativeLayout;

.field public final sendMessageView:Landroidx/appcompat/widget/AppCompatImageView;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Landroidx/appcompat/widget/AppCompatImageView;Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/EditText;Landroid/widget/TextView;Landroidx/recyclerview/widget/RecyclerView;Landroid/view/View;Landroidx/appcompat/widget/AppCompatImageView;)V
    .locals 0

    .line 51
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 52
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 53
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->cancelView:Landroidx/appcompat/widget/AppCompatImageView;

    .line 54
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->chimeConversationComposeView:Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 55
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->composeMessageView:Landroid/widget/EditText;

    .line 56
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->composeMessageWarningView:Landroid/widget/TextView;

    .line 57
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->conversationListView:Landroidx/recyclerview/widget/RecyclerView;

    .line 58
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->divider:Landroid/view/View;

    .line 59
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->sendMessageView:Landroidx/appcompat/widget/AppCompatImageView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;
    .locals 11

    .line 89
    sget v0, Lcz/acrobits/gui/softphone/R$id;->cancel_view:I

    .line 90
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroidx/appcompat/widget/AppCompatImageView;

    if-eqz v4, :cond_0

    .line 95
    sget v0, Lcz/acrobits/gui/softphone/R$id;->chime_conversation_compose_view:I

    .line 96
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroidx/constraintlayout/widget/ConstraintLayout;

    if-eqz v5, :cond_0

    .line 101
    sget v0, Lcz/acrobits/gui/softphone/R$id;->compose_message_view:I

    .line 102
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/EditText;

    if-eqz v6, :cond_0

    .line 107
    sget v0, Lcz/acrobits/gui/softphone/R$id;->compose_message_warning_view:I

    .line 108
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 113
    sget v0, Lcz/acrobits/gui/softphone/R$id;->conversation_list_view:I

    .line 114
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroidx/recyclerview/widget/RecyclerView;

    if-eqz v8, :cond_0

    .line 119
    sget v0, Lcz/acrobits/gui/softphone/R$id;->divider:I

    .line 120
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v9

    if-eqz v9, :cond_0

    .line 125
    sget v0, Lcz/acrobits/gui/softphone/R$id;->send_message_view:I

    .line 126
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroidx/appcompat/widget/AppCompatImageView;

    if-eqz v10, :cond_0

    .line 131
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/RelativeLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v10}, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;-><init>(Landroid/widget/RelativeLayout;Landroidx/appcompat/widget/AppCompatImageView;Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/EditText;Landroid/widget/TextView;Landroidx/recyclerview/widget/RecyclerView;Landroid/view/View;Landroidx/appcompat/widget/AppCompatImageView;)V

    return-object v0

    .line 135
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 136
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 70
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;
    .locals 2

    .line 76
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_conversation:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 78
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 80
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 22
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 65
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
