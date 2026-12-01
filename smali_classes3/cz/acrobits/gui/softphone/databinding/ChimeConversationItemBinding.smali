.class public final Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;
.super Ljava/lang/Object;
.source "ChimeConversationItemBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final attendeeAvatar:Landroidx/appcompat/widget/AppCompatImageView;

.field public final chatDateView:Lcz/acrobits/softphone/chime/widget/ChatDateView;

.field public final failedView:Landroidx/appcompat/widget/AppCompatImageView;

.field public final messageView:Landroid/widget/TextView;

.field public final nameView:Landroid/widget/TextView;

.field public final progressbar:Landroid/widget/ProgressBar;

.field public final rightContainerView:Landroid/widget/FrameLayout;

.field private final rootView:Landroid/widget/RelativeLayout;

.field public final timeView:Landroid/widget/TextView;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Landroidx/appcompat/widget/AppCompatImageView;Lcz/acrobits/softphone/chime/widget/ChatDateView;Landroidx/appcompat/widget/AppCompatImageView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ProgressBar;Landroid/widget/FrameLayout;Landroid/widget/TextView;)V
    .locals 0

    .line 54
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 55
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 56
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->attendeeAvatar:Landroidx/appcompat/widget/AppCompatImageView;

    .line 57
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->chatDateView:Lcz/acrobits/softphone/chime/widget/ChatDateView;

    .line 58
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->failedView:Landroidx/appcompat/widget/AppCompatImageView;

    .line 59
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->messageView:Landroid/widget/TextView;

    .line 60
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->nameView:Landroid/widget/TextView;

    .line 61
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->progressbar:Landroid/widget/ProgressBar;

    .line 62
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->rightContainerView:Landroid/widget/FrameLayout;

    .line 63
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->timeView:Landroid/widget/TextView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;
    .locals 12

    .line 93
    sget v0, Lcz/acrobits/gui/softphone/R$id;->attendee_avatar:I

    .line 94
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroidx/appcompat/widget/AppCompatImageView;

    if-eqz v4, :cond_0

    .line 99
    sget v0, Lcz/acrobits/gui/softphone/R$id;->chat_date_view:I

    .line 100
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Lcz/acrobits/softphone/chime/widget/ChatDateView;

    if-eqz v5, :cond_0

    .line 105
    sget v0, Lcz/acrobits/gui/softphone/R$id;->failed_view:I

    .line 106
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroidx/appcompat/widget/AppCompatImageView;

    if-eqz v6, :cond_0

    .line 111
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_view:I

    .line 112
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 117
    sget v0, Lcz/acrobits/gui/softphone/R$id;->name_view:I

    .line 118
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/TextView;

    if-eqz v8, :cond_0

    .line 123
    sget v0, Lcz/acrobits/gui/softphone/R$id;->progressbar:I

    .line 124
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/ProgressBar;

    if-eqz v9, :cond_0

    .line 129
    sget v0, Lcz/acrobits/gui/softphone/R$id;->right_container_view:I

    .line 130
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/FrameLayout;

    if-eqz v10, :cond_0

    .line 135
    sget v0, Lcz/acrobits/gui/softphone/R$id;->time_view:I

    .line 136
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/TextView;

    if-eqz v11, :cond_0

    .line 141
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/RelativeLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v11}, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;-><init>(Landroid/widget/RelativeLayout;Landroidx/appcompat/widget/AppCompatImageView;Lcz/acrobits/softphone/chime/widget/ChatDateView;Landroidx/appcompat/widget/AppCompatImageView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ProgressBar;Landroid/widget/FrameLayout;Landroid/widget/TextView;)V

    return-object v0

    .line 145
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 146
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 74
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;
    .locals 2

    .line 80
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->chime_conversation_item:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 82
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 84
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 22
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 69
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/ChimeConversationItemBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
