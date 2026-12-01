.class public final Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;
.super Ljava/lang/Object;
.source "MessageMediaItemViewBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final documentPreview:Landroid/widget/FrameLayout;

.field public final extView:Landroid/widget/TextView;

.field public final file:Landroid/widget/ImageView;

.field public final mediaPreview:Landroid/widget/FrameLayout;

.field public final previewContainer:Lcom/google/android/material/card/MaterialCardView;

.field public final previewDelete:Landroid/widget/ImageView;

.field public final previewError:Landroid/widget/ImageView;

.field public final previewProgress:Lcom/google/android/material/progressindicator/LinearProgressIndicator;

.field private final rootView:Landroid/widget/RelativeLayout;

.field public final thumbnail:Landroid/widget/ImageView;

.field public final videoIcon:Landroid/widget/ImageView;


# direct methods
.method private constructor <init>(Landroid/widget/RelativeLayout;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/FrameLayout;Lcom/google/android/material/card/MaterialCardView;Landroid/widget/ImageView;Landroid/widget/ImageView;Lcom/google/android/material/progressindicator/LinearProgressIndicator;Landroid/widget/ImageView;Landroid/widget/ImageView;)V
    .locals 0

    .line 61
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 62
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->rootView:Landroid/widget/RelativeLayout;

    .line 63
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->documentPreview:Landroid/widget/FrameLayout;

    .line 64
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->extView:Landroid/widget/TextView;

    .line 65
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->file:Landroid/widget/ImageView;

    .line 66
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->mediaPreview:Landroid/widget/FrameLayout;

    .line 67
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->previewContainer:Lcom/google/android/material/card/MaterialCardView;

    .line 68
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->previewDelete:Landroid/widget/ImageView;

    .line 69
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->previewError:Landroid/widget/ImageView;

    .line 70
    iput-object p9, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->previewProgress:Lcom/google/android/material/progressindicator/LinearProgressIndicator;

    .line 71
    iput-object p10, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->thumbnail:Landroid/widget/ImageView;

    .line 72
    iput-object p11, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->videoIcon:Landroid/widget/ImageView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;
    .locals 14

    .line 102
    sget v0, Lcz/acrobits/gui/softphone/R$id;->document_preview:I

    .line 103
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/FrameLayout;

    if-eqz v4, :cond_0

    .line 108
    sget v0, Lcz/acrobits/gui/softphone/R$id;->ext_view:I

    .line 109
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/TextView;

    if-eqz v5, :cond_0

    .line 114
    sget v0, Lcz/acrobits/gui/softphone/R$id;->file:I

    .line 115
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/ImageView;

    if-eqz v6, :cond_0

    .line 120
    sget v0, Lcz/acrobits/gui/softphone/R$id;->media_preview:I

    .line 121
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/FrameLayout;

    if-eqz v7, :cond_0

    .line 126
    sget v0, Lcz/acrobits/gui/softphone/R$id;->preview_container:I

    .line 127
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Lcom/google/android/material/card/MaterialCardView;

    if-eqz v8, :cond_0

    .line 132
    sget v0, Lcz/acrobits/gui/softphone/R$id;->preview_delete:I

    .line 133
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/ImageView;

    if-eqz v9, :cond_0

    .line 138
    sget v0, Lcz/acrobits/gui/softphone/R$id;->preview_error:I

    .line 139
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/ImageView;

    if-eqz v10, :cond_0

    .line 144
    sget v0, Lcz/acrobits/gui/softphone/R$id;->preview_progress:I

    .line 145
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v11, v1

    check-cast v11, Lcom/google/android/material/progressindicator/LinearProgressIndicator;

    if-eqz v11, :cond_0

    .line 150
    sget v0, Lcz/acrobits/gui/softphone/R$id;->thumbnail:I

    .line 151
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v12, v1

    check-cast v12, Landroid/widget/ImageView;

    if-eqz v12, :cond_0

    .line 156
    sget v0, Lcz/acrobits/gui/softphone/R$id;->video_icon:I

    .line 157
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v13, v1

    check-cast v13, Landroid/widget/ImageView;

    if-eqz v13, :cond_0

    .line 162
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/RelativeLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v13}, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;-><init>(Landroid/widget/RelativeLayout;Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/FrameLayout;Lcom/google/android/material/card/MaterialCardView;Landroid/widget/ImageView;Landroid/widget/ImageView;Lcom/google/android/material/progressindicator/LinearProgressIndicator;Landroid/widget/ImageView;Landroid/widget/ImageView;)V

    return-object v0

    .line 166
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 167
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 83
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;
    .locals 2

    .line 89
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->message_media_item_view:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 91
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 93
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 22
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->getRoot()Landroid/widget/RelativeLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/RelativeLayout;
    .locals 1

    .line 78
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/MessageMediaItemViewBinding;->rootView:Landroid/widget/RelativeLayout;

    return-object v0
.end method
