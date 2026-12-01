.class public Lcz/acrobits/softphone/media/gallery/GalleryPreview;
.super Landroid/widget/FrameLayout;
.source "GalleryPreview.java"


# static fields
.field private static final TYPE_ALBUM:I = 0x1

.field private static final TYPE_GALLERY:I


# instance fields
.field private final mContainerView:Landroid/view/View;

.field private final mCountView:Landroid/widget/TextView;

.field private final mMediaTypeView:Landroid/widget/ImageView;

.field private final mNameView:Landroid/widget/TextView;

.field private final mSelectedOverlayView:Landroid/view/View;

.field private final mThumbnailView:Landroid/widget/ImageView;

.field private mTypePreview:I


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    .line 35
    invoke-direct {p0, p1, p2}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 37
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->gallery_item_preview:I

    invoke-virtual {p1, v0, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 39
    sget p1, Lcz/acrobits/gui/softphone/R$id;->thumbnail_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mThumbnailView:Landroid/widget/ImageView;

    .line 40
    sget p1, Lcz/acrobits/gui/softphone/R$id;->selected_overlay_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mSelectedOverlayView:Landroid/view/View;

    .line 41
    sget p1, Lcz/acrobits/gui/softphone/R$id;->name_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mNameView:Landroid/widget/TextView;

    .line 42
    sget p1, Lcz/acrobits/gui/softphone/R$id;->count_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mCountView:Landroid/widget/TextView;

    .line 43
    sget p1, Lcz/acrobits/gui/softphone/R$id;->item_container:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mContainerView:Landroid/view/View;

    .line 44
    sget p1, Lcz/acrobits/gui/softphone/R$id;->media_type:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mMediaTypeView:Landroid/widget/ImageView;

    .line 46
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->init(Landroid/util/AttributeSet;)V

    return-void
.end method

.method private init(Landroid/util/AttributeSet;)V
    .locals 4

    .line 53
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->getContext()Landroid/content/Context;

    move-result-object v0

    sget-object v1, Lcz/acrobits/gui/softphone/R$styleable;->GalleryPreview:[I

    invoke-virtual {v0, p1, v1}, Landroid/content/Context;->obtainStyledAttributes(Landroid/util/AttributeSet;[I)Landroid/content/res/TypedArray;

    move-result-object p1

    .line 56
    sget v0, Lcz/acrobits/gui/softphone/R$styleable;->GalleryPreview_viewType:I

    const/4 v1, 0x0

    invoke-virtual {p1, v0, v1}, Landroid/content/res/TypedArray;->getInt(II)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mTypePreview:I

    .line 58
    iget-object v2, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mNameView:Landroid/widget/TextView;

    const/16 v3, 0x8

    if-nez v0, :cond_0

    move v0, v1

    goto :goto_0

    :cond_0
    move v0, v3

    :goto_0
    invoke-virtual {v2, v0}, Landroid/widget/TextView;->setVisibility(I)V

    .line 59
    iget-object v0, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mCountView:Landroid/widget/TextView;

    iget v2, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mTypePreview:I

    if-nez v2, :cond_1

    move v2, v1

    goto :goto_1

    :cond_1
    move v2, v3

    :goto_1
    invoke-virtual {v0, v2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 60
    iget-object v0, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mMediaTypeView:Landroid/widget/ImageView;

    iget v2, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mTypePreview:I

    if-nez v2, :cond_2

    move v1, v3

    :cond_2
    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 62
    invoke-virtual {p1}, Landroid/content/res/TypedArray;->recycle()V

    return-void
.end method


# virtual methods
.method public setContainerDimensions(I)V
    .locals 1

    .line 69
    iget-object v0, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mContainerView:Landroid/view/View;

    invoke-virtual {v0}, Landroid/view/View;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object v0

    check-cast v0, Landroid/widget/FrameLayout$LayoutParams;

    .line 70
    iput p1, v0, Landroid/widget/FrameLayout$LayoutParams;->width:I

    .line 71
    iput p1, v0, Landroid/widget/FrameLayout$LayoutParams;->height:I

    return-void
.end method

.method public setCountText(Ljava/lang/String;)V
    .locals 1

    .line 106
    iget-object v0, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mCountView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public setMediaType(Z)V
    .locals 2

    .line 78
    iget-object v0, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mMediaTypeView:Landroid/widget/ImageView;

    if-eqz p1, :cond_0

    iget p1, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mTypePreview:I

    const/4 v1, 0x1

    if-ne p1, v1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setVisibility(I)V

    return-void
.end method

.method public setNameText(Ljava/lang/String;)V
    .locals 1

    .line 99
    iget-object v0, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mNameView:Landroid/widget/TextView;

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public setOverlay(Z)V
    .locals 2

    .line 85
    iget-object v0, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mSelectedOverlayView:Landroid/view/View;

    if-eqz p1, :cond_0

    iget p1, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mTypePreview:I

    const/4 v1, 0x1

    if-ne p1, v1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method public setThumbnailView(Landroid/graphics/Bitmap;)V
    .locals 1

    .line 92
    iget-object v0, p0, Lcz/acrobits/softphone/media/gallery/GalleryPreview;->mThumbnailView:Landroid/widget/ImageView;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setImageBitmap(Landroid/graphics/Bitmap;)V

    return-void
.end method
