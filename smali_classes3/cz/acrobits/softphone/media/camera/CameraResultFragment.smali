.class public Lcz/acrobits/softphone/media/camera/CameraResultFragment;
.super Lcz/acrobits/app/Fragment;
.source "CameraResultFragment.java"

# interfaces
.implements Lcz/acrobits/softphone/media/MediaProvider;
.implements Lcz/acrobits/util/systemUIcontroller/SystemUIControlFragment;


# static fields
.field public static final ARG_URI:Ljava/lang/String; = "mediaUri"

.field public static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mBottomControlsView:Landroid/view/View;

.field private mImageView:Lcz/acrobits/softphone/widget/CropableImageView;

.field private mMediaController:Landroid/widget/MediaController;

.field private mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

.field private mMediaUri:Landroid/net/Uri;

.field private mPlayButton:Landroid/widget/ImageView;

.field private mToBeCropped:Z

.field private mVideoView:Landroid/widget/VideoView;

.field private mVideoViewContainer:Landroid/view/View;


# direct methods
.method public static synthetic $r8$lambda$aeBTD6algrQhXQjVfjtCpDALe3E(Lcz/acrobits/softphone/media/camera/CameraResultFragment;Landroid/media/MediaPlayer;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->onPrepared(Landroid/media/MediaPlayer;)V

    return-void
.end method

.method public static synthetic $r8$lambda$qTYqARwhJBeuRAJr_0kQXC4yBPI(Lcz/acrobits/softphone/media/camera/CameraResultFragment;Landroid/media/MediaPlayer;II)V
    .locals 0

    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->onVideoSizeChanged(Landroid/media/MediaPlayer;II)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 47
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/media/camera/CameraResultFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 43
    invoke-direct {p0}, Lcz/acrobits/app/Fragment;-><init>()V

    return-void
.end method

.method private accept()V
    .locals 6

    .line 254
    iget-boolean v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mToBeCropped:Z

    if-eqz v0, :cond_0

    .line 256
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->getInterface()Lcz/acrobits/softphone/media/MediaProviderInterface;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaUri:Landroid/net/Uri;

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/media/MediaProviderInterface;->onCropRequested(Landroid/net/Uri;)V

    return-void

    .line 260
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-static {v0}, Lcz/acrobits/softphone/util/MediaUtils;->generateFileName(Lcz/acrobits/libsoftphone/internal/MediaType;)Ljava/lang/String;

    move-result-object v0

    .line 261
    iget-object v1, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaUri:Landroid/net/Uri;

    invoke-static {v1}, Lcz/acrobits/softphone/util/MediaUtils;->getMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v1

    .line 262
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v2

    .line 264
    iget-object v3, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaUri:Landroid/net/Uri;

    const/4 v4, 0x0

    invoke-interface {v2, v3, v0, v4, v4}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->save(Landroid/net/Uri;Ljava/lang/String;II)Landroid/net/Uri;

    move-result-object v3

    if-nez v3, :cond_1

    .line 267
    sget-object v3, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->LOG:Lcz/acrobits/ali/Log;

    const-string v5, "Failed to save camera picture to shared storage, saving to cache."

    invoke-virtual {v3, v5}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 268
    iget-object v3, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaUri:Landroid/net/Uri;

    invoke-interface {v2, v3, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->saveToCache(Landroid/net/Uri;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v3

    :cond_1
    if-eqz v3, :cond_2

    .line 273
    new-instance v0, Lcz/acrobits/softphone/message/data/GalleryItem;

    invoke-direct {v0, v3, v1}, Lcz/acrobits/softphone/message/data/GalleryItem;-><init>(Landroid/net/Uri;Ljava/lang/String;)V

    .line 274
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->getInterface()Lcz/acrobits/softphone/media/MediaProviderInterface;

    move-result-object v1

    const/4 v2, 0x1

    new-array v2, v2, [Lcz/acrobits/softphone/message/data/GalleryItem;

    aput-object v0, v2, v4

    invoke-interface {v1, v2}, Lcz/acrobits/softphone/media/MediaProviderInterface;->onProvideMedia([Lcz/acrobits/softphone/message/data/GalleryItem;)V

    goto :goto_0

    .line 278
    :cond_2
    sget v0, Lcz/acrobits/gui/softphone/R$string;->cannot_save_image:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->shortToast(I)V

    .line 279
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->getInterface()Lcz/acrobits/softphone/media/MediaProviderInterface;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/softphone/media/MediaProviderInterface;->onDiscard()V

    :goto_0
    return-void
.end method

.method private discard()V
    .locals 1

    .line 234
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->getInterface()Lcz/acrobits/softphone/media/MediaProviderInterface;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/softphone/media/MediaProviderInterface;->onDiscard()V

    return-void
.end method

.method private handleArguments()V
    .locals 3

    .line 129
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->getArguments()Landroid/os/Bundle;

    move-result-object v0

    if-eqz v0, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->getArguments()Landroid/os/Bundle;

    move-result-object v0

    const-string v1, "mediaUri"

    invoke-virtual {v0, v1}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 133
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->getArguments()Landroid/os/Bundle;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaUri:Landroid/net/Uri;

    .line 134
    invoke-static {v0}, Lcz/acrobits/softphone/util/MediaUtils;->getMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    .line 136
    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne v0, v1, :cond_0

    .line 137
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/fragment/app/FragmentActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const/4 v1, 0x0

    const-string v2, "_crop_after"

    invoke-virtual {v0, v2, v1}, Landroid/content/Intent;->getBooleanExtra(Ljava/lang/String;Z)Z

    move-result v0

    iput-boolean v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mToBeCropped:Z

    :cond_0
    return-void

    .line 130
    :cond_1
    new-instance v0, Ljava/lang/IllegalArgumentException;

    const-string v1, "Invalid use of CameraResultFragment. ARG_URI and ARG_MEDIA_TYPE arguments needed!"

    invoke-direct {v0, v1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method private onPlayClicked()V
    .locals 2

    .line 214
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mPlayButton:Landroid/widget/ImageView;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 215
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mVideoView:Landroid/widget/VideoView;

    invoke-virtual {v0}, Landroid/widget/VideoView;->start()V

    return-void
.end method

.method private onPrepared(Landroid/media/MediaPlayer;)V
    .locals 2

    .line 198
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mVideoView:Landroid/widget/VideoView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/VideoView;->seekTo(I)V

    .line 199
    new-instance v0, Lcz/acrobits/softphone/media/camera/CameraResultFragment$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/media/camera/CameraResultFragment;)V

    invoke-virtual {p1, v0}, Landroid/media/MediaPlayer;->setOnVideoSizeChangedListener(Landroid/media/MediaPlayer$OnVideoSizeChangedListener;)V

    return-void
.end method

.method private onVideoSizeChanged(Landroid/media/MediaPlayer;II)V
    .locals 0

    .line 206
    iget-object p1, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mVideoView:Landroid/widget/VideoView;

    iget-object p2, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaController:Landroid/widget/MediaController;

    invoke-virtual {p1, p2}, Landroid/widget/VideoView;->setMediaController(Landroid/widget/MediaController;)V

    .line 207
    iget-object p1, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaController:Landroid/widget/MediaController;

    iget-object p2, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mVideoView:Landroid/widget/VideoView;

    invoke-virtual {p1, p2}, Landroid/widget/MediaController;->setAnchorView(Landroid/view/View;)V

    return-void
.end method

.method private retake()V
    .locals 1

    .line 244
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->getInterface()Lcz/acrobits/softphone/media/MediaProviderInterface;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/softphone/media/MediaProviderInterface;->onRetryProvider()V

    return-void
.end method

.method private showVideoControls()V
    .locals 2

    .line 222
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mImageView:Lcz/acrobits/softphone/widget/CropableImageView;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/CropableImageView;->setVisibility(I)V

    .line 223
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mPlayButton:Landroid/widget/ImageView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 224
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mVideoViewContainer:Landroid/view/View;

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method private stopPlayer()V
    .locals 1

    .line 190
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mVideoView:Landroid/widget/VideoView;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/widget/VideoView;->isPlaying()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 191
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mVideoView:Landroid/widget/VideoView;

    invoke-virtual {v0}, Landroid/widget/VideoView;->stopPlayback()V

    :cond_0
    return-void
.end method

.method private updateMediaView()V
    .locals 3

    .line 147
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    const/4 v2, 0x0

    if-ne v0, v1, :cond_0

    .line 149
    invoke-direct {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->showVideoControls()V

    .line 150
    new-instance v0, Landroid/widget/MediaController;

    invoke-virtual {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1}, Landroid/widget/MediaController;-><init>(Landroid/content/Context;)V

    iput-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaController:Landroid/widget/MediaController;

    .line 152
    iget-object v1, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mVideoView:Landroid/widget/VideoView;

    invoke-virtual {v0, v1}, Landroid/widget/MediaController;->setAnchorView(Landroid/view/View;)V

    .line 153
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaController:Landroid/widget/MediaController;

    iget-object v1, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mVideoView:Landroid/widget/VideoView;

    invoke-virtual {v0, v1}, Landroid/widget/MediaController;->setMediaPlayer(Landroid/widget/MediaController$MediaPlayerControl;)V

    .line 155
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mVideoView:Landroid/widget/VideoView;

    iget-object v1, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaController:Landroid/widget/MediaController;

    invoke-virtual {v0, v1}, Landroid/widget/VideoView;->setMediaController(Landroid/widget/MediaController;)V

    .line 157
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mVideoView:Landroid/widget/VideoView;

    iget-object v1, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaUri:Landroid/net/Uri;

    invoke-virtual {v0, v1}, Landroid/widget/VideoView;->setVideoURI(Landroid/net/Uri;)V

    .line 159
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mVideoView:Landroid/widget/VideoView;

    invoke-virtual {v0}, Landroid/widget/VideoView;->requestFocus()Z

    .line 160
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaController:Landroid/widget/MediaController;

    invoke-virtual {v0, v2}, Landroid/widget/MediaController;->setVisibility(I)V

    .line 162
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mVideoView:Landroid/widget/VideoView;

    new-instance v1, Lcz/acrobits/softphone/media/camera/CameraResultFragment$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/media/camera/CameraResultFragment;)V

    invoke-virtual {v0, v1}, Landroid/widget/VideoView;->setOnPreparedListener(Landroid/media/MediaPlayer$OnPreparedListener;)V

    goto :goto_0

    .line 164
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->IMAGE:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne v0, v1, :cond_1

    .line 166
    invoke-direct {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->stopPlayer()V

    .line 167
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mImageView:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/widget/CropableImageView;->setVisibility(I)V

    .line 168
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mVideoViewContainer:Landroid/view/View;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 169
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mImageView:Lcz/acrobits/softphone/widget/CropableImageView;

    iget-object v1, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaUri:Landroid/net/Uri;

    invoke-static {v1}, Lcz/acrobits/softphone/util/MediaUtils;->getBitmap(Landroid/net/Uri;)Landroid/graphics/Bitmap;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/CropableImageView;->setImageBitmap(Landroid/graphics/Bitmap;)V

    :goto_0
    return-void

    .line 173
    :cond_1
    new-instance v0, Ljava/lang/IllegalArgumentException;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Can not display media of type: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v2, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw v0
.end method


# virtual methods
.method public synthetic getInterface()Lcz/acrobits/softphone/media/MediaProviderInterface;
    .locals 1

    invoke-static {p0}, Lcz/acrobits/softphone/media/MediaProvider$-CC;->$default$getInterface(Lcz/acrobits/softphone/media/MediaProvider;)Lcz/acrobits/softphone/media/MediaProviderInterface;

    move-result-object v0

    return-object v0
.end method

.method public synthetic getSystemUIController()Lcz/acrobits/util/systemUIcontroller/SystemUIController;
    .locals 1

    invoke-static {p0}, Lcz/acrobits/util/systemUIcontroller/SystemUIControlFragment$-CC;->$default$getSystemUIController(Lcz/acrobits/util/systemUIcontroller/SystemUIControlFragment;)Lcz/acrobits/util/systemUIcontroller/SystemUIController;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$onCreateView$0$cz-acrobits-softphone-media-camera-CameraResultFragment(Landroid/view/View;)V
    .locals 0

    .line 94
    invoke-direct {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->onPlayClicked()V

    return-void
.end method

.method public synthetic lambda$onCreateView$1$cz-acrobits-softphone-media-camera-CameraResultFragment(Landroid/view/View;)V
    .locals 0

    .line 99
    invoke-direct {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->retake()V

    return-void
.end method

.method public synthetic lambda$onCreateView$2$cz-acrobits-softphone-media-camera-CameraResultFragment(Landroid/view/View;)V
    .locals 0

    .line 100
    invoke-direct {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->discard()V

    return-void
.end method

.method public synthetic lambda$onCreateView$3$cz-acrobits-softphone-media-camera-CameraResultFragment(Landroid/view/View;)V
    .locals 0

    .line 102
    invoke-direct {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->accept()V

    return-void
.end method

.method public synthetic lambda$onViewCreated$4$cz-acrobits-softphone-media-camera-CameraResultFragment(Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;)V
    .locals 2

    .line 117
    iget-object v0, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mBottomControlsView:Landroid/view/View;

    iget p1, p1, Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;->insetBottom:I

    const/4 v1, 0x0

    invoke-virtual {v0, v1, v1, v1, p1}, Landroid/view/View;->setPadding(IIII)V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    .line 73
    :try_start_0
    invoke-direct {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->handleArguments()V
    :try_end_0
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_0

    .line 83
    sget p3, Lcz/acrobits/gui/softphone/R$layout;->fragment_camera_result:I

    const/4 v0, 0x0

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 85
    sget p2, Lcz/acrobits/gui/softphone/R$id;->play_view:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/ImageView;

    iput-object p2, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mPlayButton:Landroid/widget/ImageView;

    .line 86
    sget p2, Lcz/acrobits/gui/softphone/R$id;->video_view:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/VideoView;

    iput-object p2, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mVideoView:Landroid/widget/VideoView;

    .line 87
    sget p2, Lcz/acrobits/gui/softphone/R$id;->image_view:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/widget/CropableImageView;

    iput-object p2, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mImageView:Lcz/acrobits/softphone/widget/CropableImageView;

    .line 88
    sget p2, Lcz/acrobits/gui/softphone/R$id;->video_container:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    iput-object p2, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mVideoViewContainer:Landroid/view/View;

    .line 89
    sget p2, Lcz/acrobits/gui/softphone/R$id;->capture_result_bottom_controls:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    iput-object p2, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mBottomControlsView:Landroid/view/View;

    .line 91
    iget-object p2, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mImageView:Lcz/acrobits/softphone/widget/CropableImageView;

    const/high16 p3, 0x40a00000    # 5.0f

    invoke-virtual {p2, p3}, Lcz/acrobits/softphone/widget/CropableImageView;->setMaxZoom(F)V

    .line 92
    iget-object p2, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mImageView:Lcz/acrobits/softphone/widget/CropableImageView;

    const/high16 p3, 0x3f800000    # 1.0f

    invoke-virtual {p2, p3}, Lcz/acrobits/softphone/widget/CropableImageView;->setMinZoom(F)V

    .line 94
    iget-object p2, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mPlayButton:Landroid/widget/ImageView;

    new-instance p3, Lcz/acrobits/softphone/media/camera/CameraResultFragment$$ExternalSyntheticLambda2;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/media/camera/CameraResultFragment;)V

    invoke-virtual {p2, p3}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 96
    invoke-direct {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->updateMediaView()V

    .line 98
    iget-object p2, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mBottomControlsView:Landroid/view/View;

    invoke-virtual {p2, v0}, Landroid/view/View;->setVisibility(I)V

    .line 99
    sget p2, Lcz/acrobits/gui/softphone/R$id;->retake:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    new-instance p3, Lcz/acrobits/softphone/media/camera/CameraResultFragment$$ExternalSyntheticLambda3;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/media/camera/CameraResultFragment;)V

    invoke-virtual {p2, p3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 100
    sget p2, Lcz/acrobits/gui/softphone/R$id;->discard:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    new-instance p3, Lcz/acrobits/softphone/media/camera/CameraResultFragment$$ExternalSyntheticLambda4;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/media/camera/CameraResultFragment;)V

    invoke-virtual {p2, p3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 101
    sget p2, Lcz/acrobits/gui/softphone/R$id;->accept:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/TextView;

    .line 102
    new-instance p3, Lcz/acrobits/softphone/media/camera/CameraResultFragment$$ExternalSyntheticLambda5;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/media/camera/CameraResultFragment;)V

    invoke-virtual {p2, p3}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 103
    iget-object p3, p0, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v0, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne p3, v0, :cond_0

    sget p3, Lcz/acrobits/gui/softphone/R$string;->lbl_use_video:I

    goto :goto_0

    :cond_0
    sget p3, Lcz/acrobits/gui/softphone/R$string;->lbl_use_photo:I

    :goto_0
    invoke-virtual {p0, p3}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->getString(I)Ljava/lang/String;

    move-result-object p3

    invoke-virtual {p2, p3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-object p1

    :catch_0
    move-exception p1

    .line 77
    sget-object p2, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->LOG:Lcz/acrobits/ali/Log;

    new-instance p3, Ljava/lang/StringBuilder;

    invoke-direct {p3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v0, "Can\'t handle camera result : "

    invoke-virtual {p3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/IllegalArgumentException;->getMessage()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 78
    invoke-direct {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->discard()V

    const/4 p1, 0x0

    return-object p1
.end method

.method public onDestroy()V
    .locals 0

    .line 182
    invoke-super {p0}, Lcz/acrobits/app/Fragment;->onDestroy()V

    .line 183
    invoke-direct {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->stopPlayer()V

    return-void
.end method

.method public onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V
    .locals 1

    .line 113
    invoke-super {p0, p1, p2}, Lcz/acrobits/app/Fragment;->onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V

    .line 115
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->getSystemUIController()Lcz/acrobits/util/systemUIcontroller/SystemUIController;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object p2

    invoke-virtual {p1, p2}, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->hideSystemBars(Landroidx/lifecycle/LifecycleOwner;)Landroidx/lifecycle/LiveData;

    move-result-object p1

    .line 116
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object p2

    new-instance v0, Lcz/acrobits/softphone/media/camera/CameraResultFragment$$ExternalSyntheticLambda6;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/media/camera/CameraResultFragment$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/media/camera/CameraResultFragment;)V

    .line 115
    invoke-virtual {p1, p2, v0}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    return-void
.end method
