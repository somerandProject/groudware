.class public final Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;
.super Ljava/lang/Object;
.source "PreviewLayoutBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final editMessageView:Landroid/widget/EditText;

.field public final imageView:Landroid/widget/ImageView;

.field public final mediaView:Landroid/widget/RelativeLayout;

.field public final noPreview:Landroid/widget/TextView;

.field private final rootView:Landroid/widget/RelativeLayout;

.field public final selectionLayout:Landroid/widget/RelativeLayout;

.field public final sendButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

.field public final videoView:Landroid/widget/VideoView;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Landroid/widget/EditText;Landroid/widget/ImageView;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/RelativeLayout;Lcom/google/android/material/floatingactionbutton/FloatingActionButton;Landroid/widget/VideoView;)V
    .locals 0

    .line 50
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 51
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 52
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;->editMessageView:Landroid/widget/EditText;

    .line 53
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;->imageView:Landroid/widget/ImageView;

    .line 54
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;->mediaView:Landroid/widget/RelativeLayout;

    .line 55
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;->noPreview:Landroid/widget/TextView;

    .line 56
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;->selectionLayout:Landroid/widget/RelativeLayout;

    .line 57
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;->sendButton:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    .line 58
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;->videoView:Landroid/widget/VideoView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;
    .locals 11

    .line 88
    sget v0, Lcz/acrobits/gui/softphone/R$id;->edit_message_view:I

    .line 89
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/EditText;

    if-eqz v4, :cond_0

    .line 94
    sget v0, Lcz/acrobits/gui/softphone/R$id;->image_view:I

    .line 95
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/ImageView;

    if-eqz v5, :cond_0

    .line 100
    sget v0, Lcz/acrobits/gui/softphone/R$id;->media_view:I

    .line 101
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/RelativeLayout;

    if-eqz v6, :cond_0

    .line 106
    sget v0, Lcz/acrobits/gui/softphone/R$id;->no_preview:I

    .line 107
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 112
    sget v0, Lcz/acrobits/gui/softphone/R$id;->selection_layout:I

    .line 113
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/RelativeLayout;

    if-eqz v8, :cond_0

    .line 118
    sget v0, Lcz/acrobits/gui/softphone/R$id;->send_button:I

    .line 119
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    if-eqz v9, :cond_0

    .line 124
    sget v0, Lcz/acrobits/gui/softphone/R$id;->video_view:I

    .line 125
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/VideoView;

    if-eqz v10, :cond_0

    .line 130
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/RelativeLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v10}, Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;-><init>(Landroid/widget/RelativeLayout;Landroid/widget/EditText;Landroid/widget/ImageView;Landroid/widget/RelativeLayout;Landroid/widget/TextView;Landroid/widget/RelativeLayout;Lcom/google/android/material/floatingactionbutton/FloatingActionButton;Landroid/widget/VideoView;)V

    return-object v0

    .line 133
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 134
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 69
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;
    .locals 2

    .line 75
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->preview_layout:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 77
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 79
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 22
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 64
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/PreviewLayoutBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
