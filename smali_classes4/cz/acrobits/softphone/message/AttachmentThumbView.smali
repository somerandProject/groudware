.class public Lcz/acrobits/softphone/message/AttachmentThumbView;
.super Landroid/widget/FrameLayout;
.source "AttachmentThumbView.java"


# instance fields
.field private final mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private final mPreviewTransform:Lcz/acrobits/imageloader/transform/Transform;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/imageloader/transform/Transform<",
            "Landroid/graphics/Bitmap;",
            ">;"
        }
    .end annotation
.end field

.field private final mProgressBar:Landroid/widget/ProgressBar;

.field private final mThumbView:Landroid/widget/ImageView;


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    .line 39
    invoke-direct {p0, p1, p2}, Landroid/widget/FrameLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 41
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->attachment_thumb_view:I

    invoke-virtual {p2, v0, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 43
    sget p2, Lcz/acrobits/gui/softphone/R$id;->thumb_view:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/message/AttachmentThumbView;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/ImageView;

    iput-object p2, p0, Lcz/acrobits/softphone/message/AttachmentThumbView;->mThumbView:Landroid/widget/ImageView;

    .line 44
    sget p2, Lcz/acrobits/gui/softphone/R$id;->thumb_progress_bar:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/message/AttachmentThumbView;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/ProgressBar;

    iput-object p2, p0, Lcz/acrobits/softphone/message/AttachmentThumbView;->mProgressBar:Landroid/widget/ProgressBar;

    .line 45
    sget p2, Lcz/acrobits/gui/softphone/R$id;->thumb_overlay:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/message/AttachmentThumbView;->findViewById(I)Landroid/view/View;

    move-result-object p2

    const/16 v0, 0x8

    invoke-virtual {p2, v0}, Landroid/view/View;->setVisibility(I)V

    .line 46
    sget p2, Lcz/acrobits/gui/softphone/R$id;->thumb_count:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/message/AttachmentThumbView;->findViewById(I)Landroid/view/View;

    move-result-object p2

    invoke-virtual {p2, v0}, Landroid/view/View;->setVisibility(I)V

    .line 48
    invoke-static {p1}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/AttachmentThumbView;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    .line 50
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$dimen;->multi_media_message_bg_radius:I

    invoke-virtual {p1, p2}, Landroid/content/res/Resources;->getDimension(I)F

    move-result p1

    float-to-int p1, p1

    .line 51
    new-instance p2, Lcz/acrobits/imageloader/transform/Rounded;

    invoke-direct {p2, p1, p1, p1, p1}, Lcz/acrobits/imageloader/transform/Rounded;-><init>(IIII)V

    iput-object p2, p0, Lcz/acrobits/softphone/message/AttachmentThumbView;->mPreviewTransform:Lcz/acrobits/imageloader/transform/Transform;

    return-void
.end method

.method private adjustDimensions(Landroid/widget/ImageView;I)V
    .locals 1

    .line 130
    sget v0, Lcz/acrobits/softphone/message/AttachmentConstant;->THUMB_SIZE:I

    mul-int/2addr v0, p2

    .line 131
    invoke-virtual {p1}, Landroid/widget/ImageView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p2

    iput v0, p2, Landroid/view/ViewGroup$LayoutParams;->width:I

    .line 132
    invoke-virtual {p1}, Landroid/widget/ImageView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p1

    iput v0, p1, Landroid/view/ViewGroup$LayoutParams;->height:I

    return-void
.end method

.method private getAttachmentPlaceholder(Lcz/acrobits/libsoftphone/event/EventAttachment;Lcz/acrobits/imageloader/transform/Transform;I)Landroid/graphics/drawable/Drawable;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/event/EventAttachment;",
            "Lcz/acrobits/imageloader/transform/Transform<",
            "Landroid/graphics/Bitmap;",
            ">;I)",
            "Landroid/graphics/drawable/Drawable;"
        }
    .end annotation

    .line 115
    invoke-static {p1, p2, p3}, Lcz/acrobits/softphone/util/MediaUtils;->getAttachmentPlaceholder(Lcz/acrobits/libsoftphone/event/EventAttachment;Lcz/acrobits/imageloader/transform/Transform;I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    return-object p1
.end method

.method private loadMediaContent(Lcz/acrobits/libsoftphone/event/EventAttachment;Landroid/widget/ImageView;Z)V
    .locals 7

    const/4 v0, 0x1

    .line 92
    invoke-direct {p0, p2, v0}, Lcz/acrobits/softphone/message/AttachmentThumbView;->updateView(Landroid/widget/ImageView;I)V

    .line 94
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isContentAvailable()Z

    move-result v1

    if-eqz v1, :cond_3

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isImage()Z

    move-result v1

    if-nez v1, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isVideo()Z

    move-result v1

    if-eqz v1, :cond_3

    :cond_0
    if-eqz p3, :cond_1

    .line 96
    invoke-static {p1}, Lcz/acrobits/softphone/util/MediaUtils;->isDownloaded(Lcz/acrobits/libsoftphone/event/EventAttachment;)Z

    move-result p3

    if-nez p3, :cond_1

    goto :goto_0

    :cond_1
    const/4 v0, 0x0

    :goto_0
    if-eqz v0, :cond_2

    .line 97
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getNetworkThumbnail()Ljava/io/File;

    move-result-object p3

    goto :goto_1

    :cond_2
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object p3

    :goto_1
    move-object v1, p3

    .line 99
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentThumbView;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    .line 101
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isImage()Z

    move-result p1

    invoke-static {p1}, Lcz/acrobits/softphone/util/MediaUtils;->getMediaPlaceHolder(Z)Landroid/graphics/drawable/Drawable;

    move-result-object v2

    new-instance v4, Landroid/util/Size;

    sget p1, Lcz/acrobits/softphone/util/MediaUtils;->LOCAL_PREVIEW_DIM:I

    sget p3, Lcz/acrobits/softphone/util/MediaUtils;->LOCAL_PREVIEW_DIM:I

    invoke-direct {v4, p1, p3}, Landroid/util/Size;-><init>(II)V

    iget-object v5, p0, Lcz/acrobits/softphone/message/AttachmentThumbView;->mPreviewTransform:Lcz/acrobits/imageloader/transform/Transform;

    new-instance v6, Lcz/acrobits/softphone/message/AttachmentThumbView$$ExternalSyntheticLambda0;

    invoke-direct {v6, p0}, Lcz/acrobits/softphone/message/AttachmentThumbView$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/AttachmentThumbView;)V

    move-object v3, p2

    .line 99
    invoke-interface/range {v0 .. v6}, Lcz/acrobits/imageloader/ImageLoader;->loadPreview(Ljava/io/File;Landroid/graphics/drawable/Drawable;Landroid/widget/ImageView;Landroid/util/Size;Lcz/acrobits/imageloader/transform/Transform;Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;)V

    goto :goto_2

    .line 108
    :cond_3
    iget-object p3, p0, Lcz/acrobits/softphone/message/AttachmentThumbView;->mPreviewTransform:Lcz/acrobits/imageloader/transform/Transform;

    invoke-direct {p0, p1, p3, v0}, Lcz/acrobits/softphone/message/AttachmentThumbView;->getAttachmentPlaceholder(Lcz/acrobits/libsoftphone/event/EventAttachment;Lcz/acrobits/imageloader/transform/Transform;I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {p2, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    :goto_2
    return-void
.end method

.method private declared-synchronized updateView(Landroid/widget/ImageView;I)V
    .locals 1

    monitor-enter p0

    const/4 v0, 0x0

    .line 122
    :try_start_0
    invoke-virtual {p1, v0}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 123
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/AttachmentThumbView;->adjustDimensions(Landroid/widget/ImageView;I)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 124
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method


# virtual methods
.method public synthetic lambda$loadMediaContent$0$cz-acrobits-softphone-message-AttachmentThumbView(Landroid/widget/ImageView;Z)V
    .locals 0

    const/4 p2, 0x1

    .line 105
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/message/AttachmentThumbView;->updateView(Landroid/widget/ImageView;I)V

    return-void
.end method

.method public loadThumb(Lcz/acrobits/libsoftphone/event/EventAttachment;Z)V
    .locals 1

    .line 85
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentThumbView;->mThumbView:Landroid/widget/ImageView;

    invoke-direct {p0, p1, v0, p2}, Lcz/acrobits/softphone/message/AttachmentThumbView;->loadMediaContent(Lcz/acrobits/libsoftphone/event/EventAttachment;Landroid/widget/ImageView;Z)V

    return-void
.end method

.method public setProgress(JJ)V
    .locals 3

    cmp-long v0, p3, p1

    if-gez v0, :cond_0

    .line 69
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentThumbView;->mProgressBar:Landroid/widget/ProgressBar;

    const-wide/16 v1, 0x64

    mul-long/2addr p3, v1

    div-long/2addr p3, p1

    long-to-int p1, p3

    invoke-virtual {v0, p1}, Landroid/widget/ProgressBar;->setProgress(I)V

    goto :goto_0

    :cond_0
    const-wide/16 v0, 0x0

    cmp-long p1, p1, v0

    if-nez p1, :cond_1

    cmp-long p1, p3, v0

    if-nez p1, :cond_1

    .line 71
    iget-object p1, p0, Lcz/acrobits/softphone/message/AttachmentThumbView;->mProgressBar:Landroid/widget/ProgressBar;

    const/4 p2, 0x0

    invoke-virtual {p1, p2}, Landroid/widget/ProgressBar;->setProgress(I)V

    :cond_1
    :goto_0
    return-void
.end method

.method public showOverlay(I)V
    .locals 5

    .line 58
    sget v0, Lcz/acrobits/gui/softphone/R$id;->thumb_overlay:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/AttachmentThumbView;->findViewById(I)Landroid/view/View;

    move-result-object v0

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 59
    sget v0, Lcz/acrobits/gui/softphone/R$id;->thumb_count:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/AttachmentThumbView;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    .line 60
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 61
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    sget v3, Lcz/acrobits/gui/softphone/R$string;->thumb_count:I

    const/4 v4, 0x1

    new-array v4, v4, [Ljava/lang/Object;

    add-int/lit8 p1, p1, -0x4

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    aput-object p1, v4, v1

    invoke-virtual {v2, v3, v4}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method public showProgress(Z)V
    .locals 1

    .line 78
    iget-object v0, p0, Lcz/acrobits/softphone/message/AttachmentThumbView;->mProgressBar:Landroid/widget/ProgressBar;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/widget/ProgressBar;->setVisibility(I)V

    return-void
.end method
