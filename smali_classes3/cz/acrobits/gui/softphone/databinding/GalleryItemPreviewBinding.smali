.class public final Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;
.super Ljava/lang/Object;
.source "GalleryItemPreviewBinding.java"

# interfaces
.implements Landroidx/viewbinding/ViewBinding;


# instance fields
.field public final countView:Landroid/widget/TextView;

.field public final itemContainer:Landroid/widget/RelativeLayout;

.field public final mediaType:Landroid/widget/ImageView;

.field public final nameView:Landroid/widget/TextView;

.field public final overlayView:Landroid/widget/ImageView;

.field private final rootView:Landroid/widget/FrameLayout;

.field public final selectedOverlayView:Landroid/widget/FrameLayout;

.field public final thumbnailView:Landroid/widget/ImageView;


# direct methods
.method private constructor <init>(Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/RelativeLayout;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/FrameLayout;Landroid/widget/ImageView;)V
    .locals 0

    .line 48
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 49
    iput-object p1, p0, Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;->rootView:Landroid/widget/FrameLayout;

    .line 50
    iput-object p2, p0, Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;->countView:Landroid/widget/TextView;

    .line 51
    iput-object p3, p0, Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;->itemContainer:Landroid/widget/RelativeLayout;

    .line 52
    iput-object p4, p0, Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;->mediaType:Landroid/widget/ImageView;

    .line 53
    iput-object p5, p0, Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;->nameView:Landroid/widget/TextView;

    .line 54
    iput-object p6, p0, Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;->overlayView:Landroid/widget/ImageView;

    .line 55
    iput-object p7, p0, Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;->selectedOverlayView:Landroid/widget/FrameLayout;

    .line 56
    iput-object p8, p0, Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;->thumbnailView:Landroid/widget/ImageView;

    return-void
.end method

.method public static bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;
    .locals 11

    .line 86
    sget v0, Lcz/acrobits/gui/softphone/R$id;->count_view:I

    .line 87
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v4, v1

    check-cast v4, Landroid/widget/TextView;

    if-eqz v4, :cond_0

    .line 92
    sget v0, Lcz/acrobits/gui/softphone/R$id;->item_container:I

    .line 93
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v5, v1

    check-cast v5, Landroid/widget/RelativeLayout;

    if-eqz v5, :cond_0

    .line 98
    sget v0, Lcz/acrobits/gui/softphone/R$id;->media_type:I

    .line 99
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v6, v1

    check-cast v6, Landroid/widget/ImageView;

    if-eqz v6, :cond_0

    .line 104
    sget v0, Lcz/acrobits/gui/softphone/R$id;->name_view:I

    .line 105
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v7, v1

    check-cast v7, Landroid/widget/TextView;

    if-eqz v7, :cond_0

    .line 110
    sget v0, Lcz/acrobits/gui/softphone/R$id;->overlay_view:I

    .line 111
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v8, v1

    check-cast v8, Landroid/widget/ImageView;

    if-eqz v8, :cond_0

    .line 116
    sget v0, Lcz/acrobits/gui/softphone/R$id;->selected_overlay_view:I

    .line 117
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v9, v1

    check-cast v9, Landroid/widget/FrameLayout;

    if-eqz v9, :cond_0

    .line 122
    sget v0, Lcz/acrobits/gui/softphone/R$id;->thumbnail_view:I

    .line 123
    invoke-static {p0, v0}, Landroidx/viewbinding/ViewBindings;->findChildViewById(Landroid/view/View;I)Landroid/view/View;

    move-result-object v1

    move-object v10, v1

    check-cast v10, Landroid/widget/ImageView;

    if-eqz v10, :cond_0

    .line 128
    new-instance v0, Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;

    move-object v3, p0

    check-cast v3, Landroid/widget/FrameLayout;

    move-object v2, v0

    invoke-direct/range {v2 .. v10}, Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;-><init>(Landroid/widget/FrameLayout;Landroid/widget/TextView;Landroid/widget/RelativeLayout;Landroid/widget/ImageView;Landroid/widget/TextView;Landroid/widget/ImageView;Landroid/widget/FrameLayout;Landroid/widget/ImageView;)V

    return-object v0

    .line 131
    :cond_0
    invoke-virtual {p0}, Landroid/view/View;->getResources()Landroid/content/res/Resources;

    move-result-object p0

    invoke-virtual {p0, v0}, Landroid/content/res/Resources;->getResourceName(I)Ljava/lang/String;

    move-result-object p0

    .line 132
    new-instance v0, Ljava/lang/NullPointerException;

    const-string v1, "Missing required view with ID: "

    invoke-virtual {v1, p0}, Ljava/lang/String;->concat(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p0

    invoke-direct {v0, p0}, Ljava/lang/NullPointerException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method public static inflate(Landroid/view/LayoutInflater;)Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;
    .locals 2

    const/4 v0, 0x0

    const/4 v1, 0x0

    .line 67
    invoke-static {p0, v0, v1}, Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;->inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;

    move-result-object p0

    return-object p0
.end method

.method public static inflate(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Z)Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;
    .locals 2

    .line 73
    sget v0, Lcz/acrobits/gui/softphone/R$layout;->gallery_item_preview:I

    const/4 v1, 0x0

    invoke-virtual {p0, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p0

    if-eqz p2, :cond_0

    .line 75
    invoke-virtual {p1, p0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 77
    :cond_0
    invoke-static {p0}, Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;->bind(Landroid/view/View;)Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public bridge synthetic getRoot()Landroid/view/View;
    .locals 1

    .line 20
    invoke-virtual {p0}, Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;->getRoot()Landroid/widget/FrameLayout;

    move-result-object v0

    return-object v0
.end method

.method public getRoot()Landroid/widget/FrameLayout;
    .locals 1

    .line 62
    iget-object v0, p0, Lcz/acrobits/gui/softphone/databinding/GalleryItemPreviewBinding;->rootView:Landroid/widget/FrameLayout;

    return-object v0
.end method
