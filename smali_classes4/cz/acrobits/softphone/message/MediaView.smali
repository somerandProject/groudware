.class public Lcz/acrobits/softphone/message/MediaView;
.super Landroid/widget/RelativeLayout;
.source "MediaView.java"


# static fields
.field public static final EXTRA_MEDIA_URI:Ljava/lang/String; = "extra_media_uri"

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private final mImageView:Lcz/acrobits/softphone/widget/CropableImageView;

.field private mMediaController:Landroid/widget/MediaController;

.field private mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

.field private mPaused:Z

.field private final mPlayButton:Landroid/widget/ImageView;

.field private mPosition:I

.field private mVideoAutoRun:Z

.field private final mVideoView:Landroid/widget/VideoView;

.field private final mVideoViewContainer:Landroid/view/View;

.field private mViewAvailable:Z


# direct methods
.method public static synthetic $r8$lambda$ftNUjxA3ilheA-RVztUk--lC8J0(Lcz/acrobits/softphone/message/MediaView;Landroid/media/MediaPlayer;II)V
    .locals 0

    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/message/MediaView;->onVideoSizeChanged(Landroid/media/MediaPlayer;II)V

    return-void
.end method

.method public static synthetic $r8$lambda$jQeJzg44p-94Unu-wgg1KuAa0kw(Lcz/acrobits/softphone/message/MediaView;Landroid/media/MediaPlayer;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MediaView;->onPrepared(Landroid/media/MediaPlayer;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 33
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/message/MediaView;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/message/MediaView;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 1

    .line 53
    invoke-direct {p0, p1, p2}, Landroid/widget/RelativeLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    .line 54
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/softphone/R$layout;->media_view:I

    invoke-virtual {p1, p2, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 56
    sget p1, Lcz/acrobits/gui/softphone/R$id;->play_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MediaView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/message/MediaView;->mPlayButton:Landroid/widget/ImageView;

    .line 57
    sget p2, Lcz/acrobits/gui/softphone/R$id;->video_view:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/message/MediaView;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/VideoView;

    iput-object p2, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoView:Landroid/widget/VideoView;

    .line 58
    sget p2, Lcz/acrobits/gui/softphone/R$id;->image_view:I

    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/message/MediaView;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/widget/CropableImageView;

    iput-object p2, p0, Lcz/acrobits/softphone/message/MediaView;->mImageView:Lcz/acrobits/softphone/widget/CropableImageView;

    .line 59
    sget v0, Lcz/acrobits/gui/softphone/R$id;->video_container:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MediaView;->findViewById(I)Landroid/view/View;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoViewContainer:Landroid/view/View;

    const/high16 v0, 0x40a00000    # 5.0f

    .line 61
    invoke-virtual {p2, v0}, Lcz/acrobits/softphone/widget/CropableImageView;->setMaxZoom(F)V

    const/high16 v0, 0x3f800000    # 1.0f

    .line 62
    invoke-virtual {p2, v0}, Lcz/acrobits/softphone/widget/CropableImageView;->setMinZoom(F)V

    .line 63
    new-instance p2, Lcz/acrobits/softphone/message/MediaView$$ExternalSyntheticLambda2;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/message/MediaView$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/message/MediaView;)V

    invoke-virtual {p1, p2}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    const/4 p1, 0x1

    .line 64
    iput-boolean p1, p0, Lcz/acrobits/softphone/message/MediaView;->mViewAvailable:Z

    return-void
.end method

.method private getBitmapDimensions(Landroid/net/Uri;)Landroid/util/Size;
    .locals 8

    .line 194
    new-instance v0, Landroid/graphics/BitmapFactory$Options;

    invoke-direct {v0}, Landroid/graphics/BitmapFactory$Options;-><init>()V

    const/4 v1, 0x1

    .line 195
    iput-boolean v1, v0, Landroid/graphics/BitmapFactory$Options;->inJustDecodeBounds:Z

    const/4 v2, 0x0

    .line 198
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v3

    invoke-virtual {v3}, Landroid/content/Context;->getContentResolver()Landroid/content/ContentResolver;

    move-result-object v3

    invoke-virtual {v3, p1}, Landroid/content/ContentResolver;->openInputStream(Landroid/net/Uri;)Ljava/io/InputStream;

    move-result-object v3
    :try_end_0
    .catch Ljava/io/IOException; {:try_start_0 .. :try_end_0} :catch_2

    const/4 v4, 0x0

    .line 200
    :try_start_1
    invoke-static {v3, v4, v0}, Landroid/graphics/BitmapFactory;->decodeStream(Ljava/io/InputStream;Landroid/graphics/Rect;Landroid/graphics/BitmapFactory$Options;)Landroid/graphics/Bitmap;

    .line 201
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result v4

    .line 202
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenHeight()I

    move-result v5

    const/high16 v6, 0x3f800000    # 1.0f

    .line 205
    iget v7, v0, Landroid/graphics/BitmapFactory$Options;->outWidth:I

    if-le v7, v4, :cond_1

    iget v7, v0, Landroid/graphics/BitmapFactory$Options;->outHeight:I

    if-le v7, v5, :cond_1

    .line 207
    iget v6, v0, Landroid/graphics/BitmapFactory$Options;->outWidth:I

    iget v7, v0, Landroid/graphics/BitmapFactory$Options;->outHeight:I

    if-le v6, v7, :cond_0

    int-to-float v4, v4

    iget v5, v0, Landroid/graphics/BitmapFactory$Options;->outWidth:I

    goto :goto_0

    :cond_0
    int-to-float v4, v5

    iget v5, v0, Landroid/graphics/BitmapFactory$Options;->outHeight:I

    :goto_0
    int-to-float v5, v5

    div-float/2addr v4, v5

    move v6, v4

    goto :goto_2

    .line 209
    :cond_1
    iget v7, v0, Landroid/graphics/BitmapFactory$Options;->outWidth:I

    if-le v7, v4, :cond_2

    int-to-float v4, v4

    .line 211
    iget v5, v0, Landroid/graphics/BitmapFactory$Options;->outWidth:I

    :goto_1
    int-to-float v5, v5

    div-float v6, v4, v5

    goto :goto_2

    .line 213
    :cond_2
    iget v4, v0, Landroid/graphics/BitmapFactory$Options;->outHeight:I

    if-le v4, v5, :cond_3

    int-to-float v4, v5

    .line 215
    iget v5, v0, Landroid/graphics/BitmapFactory$Options;->outHeight:I

    goto :goto_1

    .line 218
    :cond_3
    :goto_2
    iget v4, v0, Landroid/graphics/BitmapFactory$Options;->outWidth:I
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    int-to-float v4, v4

    mul-float/2addr v4, v6

    float-to-int v4, v4

    .line 219
    :try_start_2
    iget v0, v0, Landroid/graphics/BitmapFactory$Options;->outHeight:I
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_0

    int-to-float v0, v0

    mul-float/2addr v0, v6

    float-to-int v0, v0

    if-eqz v3, :cond_5

    .line 220
    :try_start_3
    invoke-virtual {v3}, Ljava/io/InputStream;->close()V
    :try_end_3
    .catch Ljava/io/IOException; {:try_start_3 .. :try_end_3} :catch_0

    goto :goto_6

    :catch_0
    move-exception v3

    goto :goto_5

    :catchall_0
    move-exception v0

    goto :goto_3

    :catchall_1
    move-exception v0

    move v4, v2

    :goto_3
    if-eqz v3, :cond_4

    .line 198
    :try_start_4
    invoke-virtual {v3}, Ljava/io/InputStream;->close()V
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_2

    goto :goto_4

    :catchall_2
    move-exception v3

    :try_start_5
    invoke-virtual {v0, v3}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_4
    :goto_4
    throw v0
    :try_end_5
    .catch Ljava/io/IOException; {:try_start_5 .. :try_end_5} :catch_1

    :catch_1
    move-exception v3

    move v0, v2

    goto :goto_5

    :catch_2
    move-exception v3

    move v0, v2

    move v4, v0

    .line 223
    :goto_5
    sget-object v5, Lcz/acrobits/softphone/message/MediaView;->LOG:Lcz/acrobits/ali/Log;

    const/4 v6, 0x2

    new-array v6, v6, [Ljava/lang/Object;

    aput-object p1, v6, v2

    aput-object v3, v6, v1

    const-string p1, "Failed to read \u201c%s\u201d: %s"

    invoke-virtual {v5, p1, v6}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 225
    :cond_5
    :goto_6
    new-instance p1, Landroid/util/Size;

    invoke-direct {p1, v4, v0}, Landroid/util/Size;-><init>(II)V

    return-object p1
.end method

.method static synthetic lambda$updateMediaView$1(Landroid/widget/ImageView;Z)V
    .locals 0

    return-void
.end method

.method private onPlayClicked()V
    .locals 2

    const/4 v0, 0x0

    .line 138
    iput-boolean v0, p0, Lcz/acrobits/softphone/message/MediaView;->mPaused:Z

    .line 139
    iget-object v1, p0, Lcz/acrobits/softphone/message/MediaView;->mMediaController:Landroid/widget/MediaController;

    invoke-virtual {v1, v0}, Landroid/widget/MediaController;->setVisibility(I)V

    .line 140
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mPlayButton:Landroid/widget/ImageView;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 141
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoView:Landroid/widget/VideoView;

    invoke-virtual {v0}, Landroid/widget/VideoView;->start()V

    return-void
.end method

.method private onPrepared(Landroid/media/MediaPlayer;)V
    .locals 2

    .line 119
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoView:Landroid/widget/VideoView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/VideoView;->seekTo(I)V

    .line 120
    new-instance v0, Lcz/acrobits/softphone/message/MediaView$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/MediaView$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/MediaView;)V

    invoke-virtual {p1, v0}, Landroid/media/MediaPlayer;->setOnVideoSizeChangedListener(Landroid/media/MediaPlayer$OnVideoSizeChangedListener;)V

    .line 122
    iget-boolean p1, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoAutoRun:Z

    if-eqz p1, :cond_0

    .line 123
    iget-object p1, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoView:Landroid/widget/VideoView;

    invoke-virtual {p1}, Landroid/widget/VideoView;->start()V

    :cond_0
    return-void
.end method

.method private onVideoSizeChanged(Landroid/media/MediaPlayer;II)V
    .locals 0

    .line 130
    iget-object p1, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoView:Landroid/widget/VideoView;

    iget-object p2, p0, Lcz/acrobits/softphone/message/MediaView;->mMediaController:Landroid/widget/MediaController;

    invoke-virtual {p1, p2}, Landroid/widget/VideoView;->setMediaController(Landroid/widget/MediaController;)V

    .line 131
    iget-object p1, p0, Lcz/acrobits/softphone/message/MediaView;->mMediaController:Landroid/widget/MediaController;

    iget-object p2, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoView:Landroid/widget/VideoView;

    invoke-virtual {p1, p2}, Landroid/widget/MediaController;->setAnchorView(Landroid/view/View;)V

    return-void
.end method

.method private stopPlayer()V
    .locals 1

    .line 111
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoView:Landroid/widget/VideoView;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/widget/VideoView;->isPlaying()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 112
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoView:Landroid/widget/VideoView;

    invoke-virtual {v0}, Landroid/widget/VideoView;->stopPlayback()V

    :cond_0
    return-void
.end method

.method private updateMediaView(Landroid/net/Uri;)V
    .locals 10

    .line 148
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    const/16 v2, 0x8

    const/4 v3, 0x0

    if-ne v0, v1, :cond_1

    .line 150
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mImageView:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/widget/CropableImageView;->setVisibility(I)V

    .line 152
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mPlayButton:Landroid/widget/ImageView;

    iget-boolean v1, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoAutoRun:Z

    if-eqz v1, :cond_0

    goto :goto_0

    :cond_0
    move v2, v3

    :goto_0
    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 153
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoViewContainer:Landroid/view/View;

    invoke-virtual {v0, v3}, Landroid/view/View;->setVisibility(I)V

    .line 154
    new-instance v0, Landroid/widget/MediaController;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MediaView;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-direct {v0, v1}, Landroid/widget/MediaController;-><init>(Landroid/content/Context;)V

    iput-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mMediaController:Landroid/widget/MediaController;

    .line 156
    iget-object v1, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoView:Landroid/widget/VideoView;

    invoke-virtual {v0, v1}, Landroid/widget/MediaController;->setAnchorView(Landroid/view/View;)V

    .line 157
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mMediaController:Landroid/widget/MediaController;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoView:Landroid/widget/VideoView;

    invoke-virtual {v0, v1}, Landroid/widget/MediaController;->setMediaPlayer(Landroid/widget/MediaController$MediaPlayerControl;)V

    .line 159
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoView:Landroid/widget/VideoView;

    iget-object v1, p0, Lcz/acrobits/softphone/message/MediaView;->mMediaController:Landroid/widget/MediaController;

    invoke-virtual {v0, v1}, Landroid/widget/VideoView;->setMediaController(Landroid/widget/MediaController;)V

    .line 161
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoView:Landroid/widget/VideoView;

    invoke-virtual {v0, p1}, Landroid/widget/VideoView;->setVideoURI(Landroid/net/Uri;)V

    .line 163
    iget-object p1, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoView:Landroid/widget/VideoView;

    invoke-virtual {p1}, Landroid/widget/VideoView;->requestFocus()Z

    .line 164
    iget-object p1, p0, Lcz/acrobits/softphone/message/MediaView;->mMediaController:Landroid/widget/MediaController;

    invoke-virtual {p1, v3}, Landroid/widget/MediaController;->setVisibility(I)V

    .line 166
    iget-object p1, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoView:Landroid/widget/VideoView;

    new-instance v0, Lcz/acrobits/softphone/message/MediaView$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/MediaView$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/MediaView;)V

    invoke-virtual {p1, v0}, Landroid/widget/VideoView;->setOnPreparedListener(Landroid/media/MediaPlayer$OnPreparedListener;)V

    goto :goto_1

    .line 170
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MediaView;->stopPlayer()V

    .line 171
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mImageView:Lcz/acrobits/softphone/widget/CropableImageView;

    invoke-virtual {v0, v3}, Lcz/acrobits/softphone/widget/CropableImageView;->setVisibility(I)V

    .line 172
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoViewContainer:Landroid/view/View;

    invoke-virtual {v0, v2}, Landroid/view/View;->setVisibility(I)V

    .line 174
    iget-object v3, p0, Lcz/acrobits/softphone/message/MediaView;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    if-nez v3, :cond_2

    .line 175
    iget-object p1, p0, Lcz/acrobits/softphone/message/MediaView;->mImageView:Lcz/acrobits/softphone/widget/CropableImageView;

    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_gallery_icon_error:I

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/widget/CropableImageView;->setImageResource(I)V

    goto :goto_1

    :cond_2
    const/4 v0, 0x1

    .line 180
    invoke-static {v0}, Lcz/acrobits/softphone/util/MediaUtils;->getMediaPlaceHolder(Z)Landroid/graphics/drawable/Drawable;

    move-result-object v5

    iget-object v6, p0, Lcz/acrobits/softphone/message/MediaView;->mImageView:Lcz/acrobits/softphone/widget/CropableImageView;

    .line 182
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MediaView;->getBitmapDimensions(Landroid/net/Uri;)Landroid/util/Size;

    move-result-object v7

    const/4 v8, 0x0

    sget-object v9, Lcz/acrobits/softphone/message/MediaView$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/softphone/message/MediaView$$ExternalSyntheticLambda3;

    move-object v4, p1

    .line 178
    invoke-interface/range {v3 .. v9}, Lcz/acrobits/imageloader/ImageLoader;->loadPreview(Landroid/net/Uri;Landroid/graphics/drawable/Drawable;Landroid/widget/ImageView;Landroid/util/Size;Lcz/acrobits/imageloader/transform/Transform;Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;)V

    :goto_1
    return-void
.end method


# virtual methods
.method public getPosition()I
    .locals 1

    .line 239
    iget v0, p0, Lcz/acrobits/softphone/message/MediaView;->mPosition:I

    return v0
.end method

.method public isPaused()Z
    .locals 1

    .line 232
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/MediaView;->mPaused:Z

    return v0
.end method

.method public isTypeVideo()Z
    .locals 2

    .line 84
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne v0, v1, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isViewAvailable()Z
    .locals 1

    .line 246
    iget-boolean v0, p0, Lcz/acrobits/softphone/message/MediaView;->mViewAvailable:Z

    return v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-message-MediaView(Landroid/view/View;)V
    .locals 0

    .line 63
    invoke-direct {p0}, Lcz/acrobits/softphone/message/MediaView;->onPlayClicked()V

    return-void
.end method

.method public pausePlayer()V
    .locals 2

    .line 91
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MediaView;->isTypeVideo()Z

    move-result v0

    if-eqz v0, :cond_2

    iget-boolean v0, p0, Lcz/acrobits/softphone/message/MediaView;->mPaused:Z

    if-nez v0, :cond_2

    .line 93
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mPlayButton:Landroid/widget/ImageView;

    if-eqz v0, :cond_0

    const/4 v1, 0x0

    .line 94
    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 96
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mMediaController:Landroid/widget/MediaController;

    if-eqz v0, :cond_1

    const/16 v1, 0x8

    .line 97
    invoke-virtual {v0, v1}, Landroid/widget/MediaController;->setVisibility(I)V

    .line 99
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoView:Landroid/widget/VideoView;

    if-eqz v0, :cond_2

    invoke-virtual {v0}, Landroid/widget/VideoView;->isPlaying()Z

    move-result v0

    if-eqz v0, :cond_2

    const/4 v0, 0x1

    .line 101
    iput-boolean v0, p0, Lcz/acrobits/softphone/message/MediaView;->mPaused:Z

    .line 102
    iget-object v0, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoView:Landroid/widget/VideoView;

    invoke-virtual {v0}, Landroid/widget/VideoView;->pause()V

    :cond_2
    return-void
.end method

.method public setImageLoader(Lcz/acrobits/imageloader/ImageLoader;)V
    .locals 0

    .line 260
    iput-object p1, p0, Lcz/acrobits/softphone/message/MediaView;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    return-void
.end method

.method public setViewAvailable(Z)V
    .locals 0

    .line 253
    iput-boolean p1, p0, Lcz/acrobits/softphone/message/MediaView;->mViewAvailable:Z

    return-void
.end method

.method public updateView(Landroid/net/Uri;ZI)V
    .locals 1

    const/4 v0, 0x0

    .line 71
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/message/MediaView;->setViewAvailable(Z)V

    .line 72
    iput p3, p0, Lcz/acrobits/softphone/message/MediaView;->mPosition:I

    .line 73
    iput-boolean p2, p0, Lcz/acrobits/softphone/message/MediaView;->mVideoAutoRun:Z

    .line 74
    invoke-static {p1}, Lcz/acrobits/softphone/util/MediaUtils;->getMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object p2

    .line 75
    invoke-static {p2}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object p2

    iput-object p2, p0, Lcz/acrobits/softphone/message/MediaView;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    .line 77
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/MediaView;->updateMediaView(Landroid/net/Uri;)V

    return-void
.end method
