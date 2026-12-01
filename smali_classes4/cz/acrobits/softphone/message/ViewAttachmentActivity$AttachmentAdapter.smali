.class Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;
.super Landroid/widget/BaseAdapter;
.source "ViewAttachmentActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/ViewAttachmentActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = "AttachmentAdapter"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;
    }
.end annotation


# instance fields
.field private final mIdsInProgress:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Ljava/lang/Long;",
            ">;"
        }
    .end annotation
.end field

.field final synthetic this$0:Lcz/acrobits/softphone/message/ViewAttachmentActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/message/ViewAttachmentActivity;)V
    .locals 0

    .line 309
    iput-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->this$0:Lcz/acrobits/softphone/message/ViewAttachmentActivity;

    invoke-direct {p0}, Landroid/widget/BaseAdapter;-><init>()V

    .line 312
    new-instance p1, Ljava/util/HashSet;

    invoke-direct {p1}, Ljava/util/HashSet;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->mIdsInProgress:Ljava/util/Set;

    return-void
.end method

.method static synthetic lambda$getView$0(Landroid/widget/ImageView;Z)V
    .locals 0

    return-void
.end method


# virtual methods
.method public clearDeleteProgress()V
    .locals 1

    .line 448
    iget-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->mIdsInProgress:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_0

    .line 450
    iget-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->mIdsInProgress:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->clear()V

    .line 451
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->notifyDataSetChanged()V

    :cond_0
    return-void
.end method

.method public getCount()I
    .locals 1

    .line 415
    iget-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->this$0:Lcz/acrobits/softphone/message/ViewAttachmentActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->-$$Nest$fgetmSelectedEvent(Lcz/acrobits/softphone/message/ViewAttachmentActivity;)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 416
    iget-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->this$0:Lcz/acrobits/softphone/message/ViewAttachmentActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->-$$Nest$fgetmSelectedEvent(Lcz/acrobits/softphone/message/ViewAttachmentActivity;)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentCount()I

    move-result v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public getIdsInProgress()Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Ljava/lang/Long;",
            ">;"
        }
    .end annotation

    .line 318
    iget-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->mIdsInProgress:Ljava/util/Set;

    return-object v0
.end method

.method public getItem(I)Ljava/lang/Object;
    .locals 0

    const/4 p1, 0x0

    return-object p1
.end method

.method public getItemId(I)J
    .locals 2

    const-wide/16 v0, 0x0

    return-wide v0
.end method

.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 12

    const/4 p3, 0x0

    if-nez p2, :cond_0

    .line 329
    new-instance p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;-><init>(Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;)V

    .line 330
    iget-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->this$0:Lcz/acrobits/softphone/message/ViewAttachmentActivity;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v0

    sget v1, Lcz/acrobits/gui/softphone/R$layout;->attachment_item:I

    invoke-virtual {v0, v1, p3}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v0

    .line 331
    sget v1, Lcz/acrobits/gui/softphone/R$id;->image_view:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/ImageView;

    iput-object v1, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mImageView:Landroid/widget/ImageView;

    .line 332
    sget v1, Lcz/acrobits/gui/softphone/R$id;->graphic_container:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    iput-object v1, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mGraphicView:Landroid/view/View;

    .line 333
    sget v1, Lcz/acrobits/gui/softphone/R$id;->playback_view:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/widget/PlaybackControlsView;

    iput-object v1, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mPlaybackView:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    .line 334
    sget v1, Lcz/acrobits/gui/softphone/R$id;->circular_progress_bar:I

    invoke-virtual {v0, v1}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/ProgressBar;

    iput-object v1, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mProgressBar:Landroid/widget/ProgressBar;

    .line 336
    invoke-virtual {v0, p2}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    goto :goto_0

    .line 339
    :cond_0
    invoke-virtual {p2}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;

    move-object v11, v0

    move-object v0, p2

    move-object p2, v11

    .line 341
    :goto_0
    iget-object v1, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mGraphicView:Landroid/view/View;

    const/4 v2, 0x0

    invoke-virtual {v1, v2}, Landroid/view/View;->setVisibility(I)V

    .line 342
    iget-object v1, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mPlaybackView:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    const/16 v3, 0x8

    invoke-virtual {v1, v3}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setVisibility(I)V

    .line 343
    iget-object v1, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mProgressBar:Landroid/widget/ProgressBar;

    invoke-virtual {v1, v3}, Landroid/widget/ProgressBar;->setVisibility(I)V

    .line 344
    iget-object v1, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->this$0:Lcz/acrobits/softphone/message/ViewAttachmentActivity;

    invoke-static {v1}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->-$$Nest$fgetmSelectedEvent(Lcz/acrobits/softphone/message/ViewAttachmentActivity;)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v1

    invoke-virtual {v1, p1}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getAttachmentAt(I)Lcz/acrobits/libsoftphone/event/EventAttachment;

    move-result-object p1

    .line 346
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isContentAvailable()Z

    move-result v1

    const/4 v4, 0x1

    if-nez v1, :cond_1

    .line 348
    iget-object p2, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mImageView:Landroid/widget/ImageView;

    invoke-static {p1, p3, v4}, Lcz/acrobits/softphone/util/MediaUtils;->getAttachmentPlaceholder(Lcz/acrobits/libsoftphone/event/EventAttachment;Lcz/acrobits/imageloader/transform/Transform;I)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {p2, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-object v0

    .line 352
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getStatus()I

    move-result p3

    const/4 v1, 0x3

    if-ne p3, v1, :cond_3

    .line 354
    iget-object p3, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mProgressBar:Landroid/widget/ProgressBar;

    invoke-virtual {p3, v2}, Landroid/widget/ProgressBar;->setVisibility(I)V

    .line 355
    iget-object p3, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mGraphicView:Landroid/view/View;

    invoke-virtual {p3, v3}, Landroid/view/View;->setVisibility(I)V

    .line 356
    iget-object p3, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mPlaybackView:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-virtual {p3, v3}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setVisibility(I)V

    .line 358
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object p3

    if-eqz p3, :cond_2

    .line 359
    invoke-virtual {p3}, Ljava/io/File;->length()J

    move-result-wide v1

    goto :goto_1

    :cond_2
    const-wide/16 v1, 0x0

    :goto_1
    const-wide/16 v3, 0x64

    mul-long/2addr v1, v3

    .line 360
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentLength()J

    move-result-wide v3

    div-long/2addr v1, v3

    long-to-int p1, v1

    .line 362
    iget-object p2, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mProgressBar:Landroid/widget/ProgressBar;

    invoke-virtual {p2, p1}, Landroid/widget/ProgressBar;->setProgress(I)V

    return-object v0

    .line 367
    :cond_3
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isImage()Z

    move-result p3

    if-nez p3, :cond_9

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isVideo()Z

    move-result p3

    if-eqz p3, :cond_4

    goto :goto_4

    .line 377
    :cond_4
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContentType()Ljava/lang/String;

    move-result-object p3

    invoke-static {p3}, Lcz/acrobits/softphone/util/MediaUtils;->isSupportedAudioFile(Ljava/lang/String;)Z

    move-result p3

    if-eqz p3, :cond_8

    .line 379
    iget-object p3, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->this$0:Lcz/acrobits/softphone/message/ViewAttachmentActivity;

    invoke-static {p3}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->-$$Nest$fgetmSelectedEvent(Lcz/acrobits/softphone/message/ViewAttachmentActivity;)Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object p3

    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/event/MessageEvent;->getDirection()I

    move-result p3

    if-ne p3, v4, :cond_5

    move p3, v4

    goto :goto_2

    :cond_5
    move p3, v2

    :goto_2
    if-eqz p3, :cond_7

    .line 380
    invoke-static {p1}, Lcz/acrobits/softphone/util/MediaUtils;->isDownloaded(Lcz/acrobits/libsoftphone/event/EventAttachment;)Z

    move-result p3

    if-eqz p3, :cond_6

    goto :goto_3

    :cond_6
    move v4, v2

    .line 381
    :cond_7
    :goto_3
    iget-object p3, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mGraphicView:Landroid/view/View;

    invoke-virtual {p3, v3}, Landroid/view/View;->setVisibility(I)V

    .line 382
    iget-object p3, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mPlaybackView:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-virtual {p3, v2}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setVisibility(I)V

    .line 383
    iget-object p3, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mPlaybackView:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v1

    invoke-virtual {p3, v1, v4}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setRecording(Ljava/io/File;Z)V

    .line 384
    iget-object p3, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mPlaybackView:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    invoke-virtual {p3}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setPlayerProgress()V

    .line 385
    iget-object p3, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mPlaybackView:Lcz/acrobits/softphone/widget/PlaybackControlsView;

    const/4 v1, -0x1

    invoke-virtual {p3, v1}, Lcz/acrobits/softphone/widget/PlaybackControlsView;->setViewColor(I)V

    goto :goto_5

    .line 389
    :cond_8
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object p3

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v1

    invoke-interface {p3, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p3

    if-eqz p3, :cond_a

    .line 391
    iget-object v1, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mImageView:Landroid/widget/ImageView;

    iget-object v4, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->this$0:Lcz/acrobits/softphone/message/ViewAttachmentActivity;

    invoke-static {v4}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->-$$Nest$fgetmPaint(Lcz/acrobits/softphone/message/ViewAttachmentActivity;)Landroid/graphics/Paint;

    move-result-object v4

    iget-object v5, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->this$0:Lcz/acrobits/softphone/message/ViewAttachmentActivity;

    invoke-static {v5}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->-$$Nest$fgetmRect(Lcz/acrobits/softphone/message/ViewAttachmentActivity;)Landroid/graphics/Rect;

    move-result-object v5

    const/4 v6, 0x2

    invoke-static {p3, v4, v5, v6}, Lcz/acrobits/softphone/util/MediaUtils;->getDocumentPlaceholder(Landroid/net/Uri;Landroid/graphics/Paint;Landroid/graphics/Rect;I)Landroid/graphics/drawable/BitmapDrawable;

    move-result-object p3

    invoke-virtual {v1, p3}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    goto :goto_5

    .line 369
    :cond_9
    :goto_4
    iget-object p3, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->this$0:Lcz/acrobits/softphone/message/ViewAttachmentActivity;

    invoke-static {p3}, Lcz/acrobits/softphone/message/ViewAttachmentActivity;->-$$Nest$fgetmImageLoader(Lcz/acrobits/softphone/message/ViewAttachmentActivity;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object v4

    .line 370
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getContent()Ljava/io/File;

    move-result-object v5

    .line 371
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->isImage()Z

    move-result p3

    invoke-static {p3}, Lcz/acrobits/softphone/util/MediaUtils;->getMediaPlaceHolder(Z)Landroid/graphics/drawable/Drawable;

    move-result-object v6

    iget-object v7, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mImageView:Landroid/widget/ImageView;

    new-instance v8, Landroid/util/Size;

    sget p3, Lcz/acrobits/softphone/util/MediaUtils;->SCALED_IMAGE_DIM:I

    sget v1, Lcz/acrobits/softphone/util/MediaUtils;->SCALED_IMAGE_DIM:I

    invoke-direct {v8, p3, v1}, Landroid/util/Size;-><init>(II)V

    const/4 v9, 0x0

    sget-object v10, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$$ExternalSyntheticLambda0;->INSTANCE:Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$$ExternalSyntheticLambda0;

    .line 369
    invoke-interface/range {v4 .. v10}, Lcz/acrobits/imageloader/ImageLoader;->loadPreview(Ljava/io/File;Landroid/graphics/drawable/Drawable;Landroid/widget/ImageView;Landroid/util/Size;Lcz/acrobits/imageloader/transform/Transform;Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;)V

    .line 394
    :cond_a
    :goto_5
    iget-object p3, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mImageView:Landroid/widget/ImageView;

    invoke-virtual {p3}, Landroid/widget/ImageView;->getLayoutParams()Landroid/view/ViewGroup$LayoutParams;

    move-result-object p3

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result v1

    iput v1, p3, Landroid/view/ViewGroup$LayoutParams;->height:I

    .line 396
    iget-object p3, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->mIdsInProgress:Ljava/util/Set;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/EventAttachment;->getId()J

    move-result-wide v4

    invoke-static {v4, v5}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-interface {p3, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result p1

    .line 397
    sget p3, Lcz/acrobits/gui/softphone/R$id;->attachment_item_delete_progress:I

    invoke-virtual {v0, p3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p3

    if-eqz p1, :cond_b

    goto :goto_6

    :cond_b
    move v2, v3

    :goto_6
    invoke-virtual {p3, v2}, Landroid/view/View;->setVisibility(I)V

    .line 398
    iget-object p2, p2, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter$ViewHolder;->mGraphicView:Landroid/view/View;

    if-eqz p1, :cond_c

    const p1, 0x3e99999a    # 0.3f

    goto :goto_7

    :cond_c
    const/high16 p1, 0x3f800000    # 1.0f

    :goto_7
    invoke-virtual {p2, p1}, Landroid/view/View;->setAlpha(F)V

    return-object v0
.end method

.method public onContentProgress(Lcz/acrobits/softphone/message/handler/ContentProgressInfo;)V
    .locals 0

    .line 407
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method public showItemDeleteProgress(J)V
    .locals 1

    .line 440
    iget-object v0, p0, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->mIdsInProgress:Ljava/util/Set;

    invoke-static {p1, p2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 441
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/ViewAttachmentActivity$AttachmentAdapter;->notifyDataSetChanged()V

    return-void
.end method
