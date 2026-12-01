.class public final Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;
.super Ljava/lang/Object;
.source "MessageListItemBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final mediaIcon:Landroid/widget/ImageView;

.field public final messageItem:Landroidx/constraintlayout/widget/ConstraintLayout;

.field public final messageText:Landroid/widget/TextView;

.field public final messageTime:Landroid/widget/TextView;

.field public final newCount:Landroid/widget/TextView;

.field private final rootView:Landroidx/constraintlayout/widget/ConstraintLayout;

.field public final userName:Landroid/widget/TextView;

.field public final userPhotoCheckIcon:Landroid/widget/ImageView;

.field public final userPhotoCont:Landroid/widget/FrameLayout;

.field public final userPhotoIcon:Lcz/acrobits/softphone/widget/MultiImageView;


# direct methods
.method private constructor <init>(Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/ImageView;Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/FrameLayout;Lcz/acrobits/softphone/widget/MultiImageView;)V
    .locals 0

    .line 56
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 57
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;->rootView:Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 58
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;->mediaIcon:Landroid/widget/ImageView;

    .line 59
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;->messageItem:Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 60
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;->messageText:Landroid/widget/TextView;

    .line 61
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;->messageTime:Landroid/widget/TextView;

    .line 62
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;->newCount:Landroid/widget/TextView;

    .line 63
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;->userName:Landroid/widget/TextView;

    .line 64
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;->userPhotoCheckIcon:Landroid/widget/ImageView;

    .line 65
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;->userPhotoCont:Landroid/widget/FrameLayout;

    .line 66
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;->userPhotoIcon:Lcz/acrobits/softphone/widget/MultiImageView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;
    .locals 13

    .line 96
    sget v0, Lcz/acrobits/gui/softphone/R$id;->media_icon:I

    .line 97
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/ImageView;

    if-eqz v4, :cond_0

    .line 102
    move-object v5, p0

    check-cast v5, Landroidx/constraintlayout/widget/ConstraintLayout;

    .line 104
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_text:I

    .line 105
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/TextView;

    if-eqz v6, :cond_0

    .line 110
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_time:I

    .line 111
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 116
    sget v0, Lcz/acrobits/gui/softphone/R$id;->new_count:I

    .line 117
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/TextView;

    if-eqz v8, :cond_0

    .line 122
    sget v0, Lcz/acrobits/gui/softphone/R$id;->user_name:I

    .line 123
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 128
    sget v0, Lcz/acrobits/gui/softphone/R$id;->user_photo_check_icon:I

    .line 129
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/ImageView;

    if-eqz v10, :cond_0

    .line 134
    sget v0, Lcz/acrobits/gui/softphone/R$id;->user_photo_cont:I

    .line 135
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Landroid/widget/FrameLayout;

    if-eqz v11, :cond_0

    .line 140
    sget v0, Lcz/acrobits/gui/softphone/R$id;->user_photo_icon:I

    .line 141
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Lcz/acrobits/softphone/widget/MultiImageView;

    if-eqz v12, :cond_0

    .line 146
    new-instance p0, Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;

    move-object v2, p0

    move-object v3, v5

    invoke-direct/range {v2 .. v12}, Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;-><init>(Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/ImageView;Landroidx/constraintlayout/widget/ConstraintLayout;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/FrameLayout;Lcz/acrobits/softphone/widget/MultiImageView;)V

    return-object p0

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

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 77
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;
    .locals 2

    .line 83
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->message_list_item:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 85
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 87
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;->getRoot()Landroidx/constraintlayout/widget/ConstraintLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroidx/constraintlayout/widget/ConstraintLayout;
    .locals 1

    .line 72
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/MessageListItemBinding;->rootView:Landroidx/constraintlayout/widget/ConstraintLayout;

    return-object v0
.end method
