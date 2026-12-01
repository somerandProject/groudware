.class public final Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;
.super Ljava/lang/Object;
.source "MessagePreviewBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final messagePreviewAttachment0:Landroid/widget/ImageView;

.field public final messagePreviewAttachment1:Landroid/widget/ImageView;

.field public final messagePreviewAttachment2:Landroid/widget/ImageView;

.field public final messagePreviewAttachment3:Landroid/widget/ImageView;

.field public final messagePreviewProgress:Landroid/widget/ProgressBar;

.field public final messagePreviewText:Landroid/widget/TextView;

.field public final previewLayout:Landroid/widget/LinearLayout;

.field private final rootView:Landroidx/cardview/widget/CardView;


# direct methods
.method private constructor <init>(Landroidx/cardview/widget/CardView;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/ProgressBar;Landroid/widget/TextView;Landroid/widget/LinearLayout;)V
    .locals 0

    .line 50
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 51
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;->rootView:Landroidx/cardview/widget/CardView;

    .line 52
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;->messagePreviewAttachment0:Landroid/widget/ImageView;

    .line 53
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;->messagePreviewAttachment1:Landroid/widget/ImageView;

    .line 54
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;->messagePreviewAttachment2:Landroid/widget/ImageView;

    .line 55
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;->messagePreviewAttachment3:Landroid/widget/ImageView;

    .line 56
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;->messagePreviewProgress:Landroid/widget/ProgressBar;

    .line 57
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;->messagePreviewText:Landroid/widget/TextView;

    .line 58
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;->previewLayout:Landroid/widget/LinearLayout;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;
    .locals 11

    .line 88
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_preview_attachment0:I

    .line 89
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/ImageView;

    if-eqz v4, :cond_0

    .line 94
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_preview_attachment1:I

    .line 95
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/ImageView;

    if-eqz v5, :cond_0

    .line 100
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_preview_attachment2:I

    .line 101
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/ImageView;

    if-eqz v6, :cond_0

    .line 106
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_preview_attachment3:I

    .line 107
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/ImageView;

    if-eqz v7, :cond_0

    .line 112
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_preview_progress:I

    .line 113
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/ProgressBar;

    if-eqz v8, :cond_0

    .line 118
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_preview_text:I

    .line 119
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/TextView;

    if-eqz v9, :cond_0

    .line 124
    sget v0, Lcz/acrobits/gui/softphone/R$id;->preview_layout:I

    .line 125
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/LinearLayout;

    if-eqz v10, :cond_0

    .line 130
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;

    move-object v3, p0

    check-cast v3, Landroidx/cardview/widget/CardView;

    move-object v2, v0

    invoke-direct/range {v2 .. v10}, Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;-><init>(Landroidx/cardview/widget/CardView;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/ImageView;Landroid/widget/ProgressBar;Landroid/widget/TextView;Landroid/widget/LinearLayout;)V

    return-object v0

    .line 134
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 135
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 69
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;
    .locals 2

    .line 75
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->message_preview:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 77
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 79
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 21
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;->getRoot()Landroidx/cardview/widget/CardView;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroidx/cardview/widget/CardView;
    .locals 1

    .line 64
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/MessagePreviewBinding;->rootView:Landroidx/cardview/widget/CardView;

    return-object v0
.end method
