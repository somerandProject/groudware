.class public Lcz/acrobits/softphone/message/MessagePreview;
.super Landroid/widget/RelativeLayout;
.source "MessagePreview.java"


# instance fields
.field private final mAttachmentsDisplay:I

.field private final mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private final mPreviewUris:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Landroid/net/Uri;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    .line 38
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    const/4 p2, 0x4

    .line 31
    iput p2, p0, Lcz/acrobits/softphone/message/MessagePreview;->mAttachmentsDisplay:I

    .line 32
    new-instance p2, Ljava/util/ArrayList;

    invoke-direct {p2}, Ljava/util/ArrayList;-><init>()V

    iput-object p2, p0, Lcz/acrobits/softphone/message/MessagePreview;->mPreviewUris:Ljava/util/List;

    .line 39
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->message_preview:I

    invoke-virtual {p2, v0, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 40
    sget p2, Lcz/acrobits/gui/softphone/R$id;->preview_layout:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/message/MessagePreview;->findViewById(I)Landroid/view/View;

    move-result-object p2

    const-string v0, "@message_bottom_container_background"

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    invoke-virtual {p2, v0}, Landroid/view/View;->setBackgroundColor(I)V

    .line 41
    invoke-static {p1}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessagePreview;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    return-void
.end method

.method static synthetic lambda$loadMediaContent$0(Landroid/widget/ImageView;Z)V
    .locals 0

    return-void
.end method

.method private loadMediaContent(Lcz/acrobits/libsoftphone/event/EventAttachment;Landroid/net/Uri;Landroid/widget/ImageView;)V
    .locals 8

    .line 109
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isContentAvailable()Z

    move-result v0

    if-eqz v0, :cond_2

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isImage()Z

    move-result v0

    if-nez v0, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isVideo()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 111
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagePreview;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    if-eqz p2, :cond_1

    goto :goto_0

    .line 112
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object p2

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v0

    invoke-interface {p2, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p2

    :goto_0
    move-object v2, p2

    .line 113
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isImage()Z

    move-result p1

    invoke-static {p1}, Lcz/acrobits/softphone/util/MediaUtils;->getMediaPlaceHolder(Z)Landroid/graphics/drawable/Drawable;

    move-result-object v3

    new-instance v5, Landroid/util/Size;

    sget p1, Lcz/acrobits/softphone/util/MediaUtils;->LOCAL_PREVIEW_DIM:I

    sget p2, Lcz/acrobits/softphone/util/MediaUtils;->LOCAL_PREVIEW_DIM:I

    invoke-direct {v5, p1, p2}, Landroid/util/Size;-><init>(II)V

    const/4 v6, 0x0

    sget-object v7, Lcz/acrobits/softphone/message/MessagePreview$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/message/MessagePreview$$ExternalSyntheticLambda0;

    move-object v4, p3

    .line 111
    invoke-interface/range {v1 .. v7}, Lcz/acrobits/imageloader/ImageLoader;->loadPreview(Landroid/net/Uri;Landroid/graphics/drawable/Drawable;Landroid/widget/ImageView;Landroid/util/Size;Lcz/acrobits/imageloader/transform/Transform;Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;)V

    goto :goto_1

    :cond_2
    const/4 p2, 0x0

    const/4 v0, 0x1

    .line 120
    invoke-static {p1, p2, v0}, Lcz/acrobits/softphone/util/MediaUtils;->getAttachmentPlaceholder(Lcz/acrobits/libsoftphone/event/EventAttachment;Lcz/acrobits/imageloader/transform/Transform;I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {p3, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    :goto_1
    return-void
.end method

.method private resetVisibility()V
    .locals 3

    const/4 v0, 0x0

    :goto_0
    const/4 v1, 0x4

    if-ge v0, v1, :cond_0

    .line 50
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "message_preview_attachment_container"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/message/MessagePreview;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroidx/cardview/widget/CardView;

    const/16 v2, 0x8

    .line 51
    invoke-virtual {v1, v2}, Landroidx/cardview/widget/CardView;->setVisibility(I)V

    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_0
    return-void
.end method


# virtual methods
.method public clearPreview()V
    .locals 1

    .line 102
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessagePreview;->mPreviewUris:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    return-void
.end method

.method public setUpPreview(Ljava/util/Collection;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Collection<",
            "Lcz/acrobits/softphone/message/data/GalleryItem;",
            ">;)V"
        }
    .end annotation

    .line 92
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessagePreview;->clearPreview()V

    .line 94
    invoke-interface {p1}, Ljava/util/Collection;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/data/GalleryItem;

    .line 95
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessagePreview;->mPreviewUris:Ljava/util/List;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/GalleryItem;->getUri()Landroid/net/Uri;

    move-result-object v0

    invoke-interface {v1, v0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_0
    return-void
.end method

.method public showPreview(Lcz/acrobits/libsoftphone/event/MessageEvent;)V
    .locals 8

    .line 66
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MessagePreview;->resetVisibility()V

    .line 68
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_preview_text:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessagePreview;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getBody()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 70
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v0

    const/4 v1, 0x0

    move v2, v1

    :goto_0
    if-ge v2, v0, :cond_2

    .line 73
    invoke-virtual {p1, v2}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object v3

    .line 74
    iget-object v4, p0, Lcz/acrobits/softphone/message/MessagePreview;->mPreviewUris:Ljava/util/List;

    invoke-interface {v4}, Ljava/util/List;->isEmpty()Z

    move-result v4

    if-nez v4, :cond_0

    iget-object v4, p0, Lcz/acrobits/softphone/message/MessagePreview;->mPreviewUris:Ljava/util/List;

    invoke-interface {v4}, Ljava/util/List;->size()I

    move-result v4

    if-ge v2, v4, :cond_0

    .line 75
    iget-object v4, p0, Lcz/acrobits/softphone/message/MessagePreview;->mPreviewUris:Ljava/util/List;

    invoke-interface {v4, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Landroid/net/Uri;

    goto :goto_1

    :cond_0
    const/4 v4, 0x0

    .line 78
    :goto_1
    new-instance v5, Ljava/lang/StringBuilder;

    invoke-direct {v5}, Ljava/lang/StringBuilder;-><init>()V

    const-string v6, "message_preview_attachment"

    invoke-virtual {v5, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v5, v2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v5

    invoke-virtual {p0, v5}, Lcz/acrobits/softphone/message/MessagePreview;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object v5

    check-cast v5, Landroid/widget/ImageView;

    .line 79
    new-instance v6, Ljava/lang/StringBuilder;

    invoke-direct {v6}, Ljava/lang/StringBuilder;-><init>()V

    const-string v7, "message_preview_attachment_container"

    invoke-virtual {v6, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v6, v2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v6}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v6

    invoke-virtual {p0, v6}, Lcz/acrobits/softphone/message/MessagePreview;->findViewWithTag(Ljava/lang/Object;)Landroid/view/View;

    move-result-object v6

    check-cast v6, Landroidx/cardview/widget/CardView;

    .line 80
    invoke-direct {p0, v3, v4, v5}, Lcz/acrobits/softphone/message/MessagePreview;->loadMediaContent(Lcz/acrobits/libsoftphone/event/EventAttachment;Landroid/net/Uri;Landroid/widget/ImageView;)V

    .line 81
    invoke-virtual {v6, v1}, Landroidx/cardview/widget/CardView;->setVisibility(I)V

    const/4 v3, 0x3

    if-ne v2, v3, :cond_1

    goto :goto_2

    :cond_1
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_2
    :goto_2
    return-void
.end method

.method public showProgress(Z)V
    .locals 1

    .line 59
    sget v0, Lcz/acrobits/gui/softphone/R$id;->message_preview_progress:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MessagePreview;->findViewById(I)Landroid/view/View;

    move-result-object v0

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method
