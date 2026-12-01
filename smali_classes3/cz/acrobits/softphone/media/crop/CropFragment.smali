.class public Lcz/acrobits/softphone/media/crop/CropFragment;
.super Lcz/acrobits/app/Fragment;
.source "CropFragment.java"

# interfaces
.implements Lcz/acrobits/softphone/media/MediaProvider;
.implements Lcz/acrobits/util/systemUIcontroller/SystemUIControlFragment;


# static fields
.field public static final ARG_URI:Ljava/lang/String; = "mediaUri"

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mAcceptView:Landroid/view/View;

.field private mCropImageView:Lcz/acrobits/softphone/media/crop/CropImageView;

.field private mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private mLoadingView:Landroid/view/View;

.field private mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

.field private mMediaUri:Landroid/net/Uri;

.field private final mShortFlow:Z


# direct methods
.method static bridge synthetic -$$Nest$mcancel(Lcz/acrobits/softphone/media/crop/CropFragment;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/media/crop/CropFragment;->cancel()V

    return-void
.end method

.method static bridge synthetic -$$Nest$mdoneLoadBitmap(Lcz/acrobits/softphone/media/crop/CropFragment;Landroid/graphics/Bitmap;Landroid/graphics/RectF;I)V
    .locals 0

    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/media/crop/CropFragment;->doneLoadBitmap(Landroid/graphics/Bitmap;Landroid/graphics/RectF;I)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 42
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/media/crop/CropFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/media/crop/CropFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 38
    invoke-direct {p0}, Lcz/acrobits/app/Fragment;-><init>()V

    const/4 v0, 0x0

    .line 48
    iput-object v0, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mCropImageView:Lcz/acrobits/softphone/media/crop/CropImageView;

    const/4 v0, 0x0

    .line 56
    iput-boolean v0, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mShortFlow:Z

    return-void
.end method

.method private accept()V
    .locals 7

    .line 106
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mCropImageView:Lcz/acrobits/softphone/media/crop/CropImageView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/media/crop/CropImageView;->getResult()Landroid/graphics/Bitmap;

    move-result-object v0

    if-nez v0, :cond_0

    .line 109
    invoke-direct {p0}, Lcz/acrobits/softphone/media/crop/CropFragment;->cancel()V

    return-void

    .line 113
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    invoke-static {v1}, Lcz/acrobits/softphone/util/MediaUtils;->generateFileName(Lcz/acrobits/libsoftphone/internal/MediaType;)Ljava/lang/String;

    move-result-object v1

    .line 114
    iget-object v2, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mMediaUri:Landroid/net/Uri;

    invoke-static {v2}, Lcz/acrobits/softphone/util/MediaUtils;->getMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v2

    .line 115
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v3

    const/4 v4, 0x1

    .line 117
    invoke-interface {v3, v0, v1, v4}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->save(Landroid/graphics/Bitmap;Ljava/lang/String;I)Landroid/net/Uri;

    move-result-object v5

    if-nez v5, :cond_1

    .line 120
    sget-object v5, Lcz/acrobits/softphone/media/crop/CropFragment;->LOG:Lcz/acrobits/ali/Log;

    const-string v6, "Failed to save crop sample to app shared storage, saving to cache."

    invoke-virtual {v5, v6}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 121
    invoke-interface {v3, v0, v1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->saveToCache(Landroid/graphics/Bitmap;Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v5

    :cond_1
    if-eqz v5, :cond_2

    .line 126
    new-instance v0, Lcz/acrobits/softphone/message/data/GalleryItem;

    invoke-direct {v0, v5, v2}, Lcz/acrobits/softphone/message/data/GalleryItem;-><init>(Landroid/net/Uri;Ljava/lang/String;)V

    .line 127
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropFragment;->getInterface()Lcz/acrobits/softphone/media/MediaProviderInterface;

    move-result-object v1

    new-array v2, v4, [Lcz/acrobits/softphone/message/data/GalleryItem;

    const/4 v3, 0x0

    aput-object v0, v2, v3

    invoke-interface {v1, v2}, Lcz/acrobits/softphone/media/MediaProviderInterface;->onProvideMedia([Lcz/acrobits/softphone/message/data/GalleryItem;)V

    goto :goto_0

    .line 131
    :cond_2
    sget v0, Lcz/acrobits/gui/softphone/R$string;->cannot_save_image:I

    invoke-static {v0}, Lcz/acrobits/util/ToastUtil;->shortToast(I)V

    .line 132
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropFragment;->getInterface()Lcz/acrobits/softphone/media/MediaProviderInterface;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/softphone/media/MediaProviderInterface;->onDiscard()V

    :goto_0
    return-void
.end method

.method private cancel()V
    .locals 1

    .line 140
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropFragment;->getInterface()Lcz/acrobits/softphone/media/MediaProviderInterface;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/softphone/media/MediaProviderInterface;->onDiscard()V

    return-void
.end method

.method private doneLoadBitmap(Landroid/graphics/Bitmap;Landroid/graphics/RectF;I)V
    .locals 1

    .line 150
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mLoadingView:Landroid/view/View;

    const/16 v0, 0x8

    invoke-virtual {p2, v0}, Landroid/view/View;->setVisibility(I)V

    if-eqz p1, :cond_0

    .line 151
    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getWidth()I

    move-result p2

    if-eqz p2, :cond_0

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getHeight()I

    move-result p2

    if-eqz p2, :cond_0

    .line 153
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mCropImageView:Lcz/acrobits/softphone/media/crop/CropImageView;

    invoke-virtual {p2, p1, p3}, Lcz/acrobits/softphone/media/crop/CropImageView;->initialize(Landroid/graphics/Bitmap;I)V

    .line 154
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mAcceptView:Landroid/view/View;

    const/4 p2, 0x1

    invoke-virtual {p1, p2}, Landroid/view/View;->setEnabled(Z)V

    goto :goto_0

    .line 158
    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$string;->cannot_load_image:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->shortToast(I)V

    .line 159
    invoke-direct {p0}, Lcz/acrobits/softphone/media/crop/CropFragment;->cancel()V

    :goto_0
    return-void
.end method

.method static synthetic lambda$onViewCreated$5(Landroid/view/View;Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;)V
    .locals 1

    .line 96
    sget v0, Lcz/acrobits/gui/softphone/R$id;->crop_layout:I

    invoke-virtual {p0, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p0

    iget p1, p1, Lcz/acrobits/util/systemUIcontroller/SystemUIController$SystemBarsInsets;->insetBottom:I

    const/4 v0, 0x0

    invoke-virtual {p0, v0, v0, v0, p1}, Landroid/view/View;->setPadding(IIII)V

    return-void
.end method

.method private startLoadBitmap(Landroid/net/Uri;)V
    .locals 4

    if-eqz p1, :cond_0

    .line 171
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mAcceptView:Landroid/view/View;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/view/View;->setEnabled(Z)V

    .line 172
    iget-object v0, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mLoadingView:Landroid/view/View;

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 173
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenHeight()I

    move-result v0

    .line 174
    new-instance v2, Landroid/graphics/Rect;

    invoke-direct {v2}, Landroid/graphics/Rect;-><init>()V

    .line 176
    iget-object v3, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    invoke-interface {v3}, Lcz/acrobits/imageloader/ImageLoader;->asBitmap()Lcom/bumptech/glide/RequestBuilder;

    move-result-object v3

    .line 177
    invoke-virtual {v3, p1}, Lcom/bumptech/glide/RequestBuilder;->load(Landroid/net/Uri;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object p1

    .line 178
    invoke-virtual {p1, v0}, Lcom/bumptech/glide/RequestBuilder;->override(I)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object p1

    check-cast p1, Lcom/bumptech/glide/RequestBuilder;

    .line 179
    invoke-virtual {p1}, Lcom/bumptech/glide/RequestBuilder;->centerCrop()Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object p1

    check-cast p1, Lcom/bumptech/glide/RequestBuilder;

    sget-object v0, Lcom/bumptech/glide/load/engine/DiskCacheStrategy;->NONE:Lcom/bumptech/glide/load/engine/DiskCacheStrategy;

    .line 180
    invoke-virtual {p1, v0}, Lcom/bumptech/glide/RequestBuilder;->diskCacheStrategy(Lcom/bumptech/glide/load/engine/DiskCacheStrategy;)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object p1

    check-cast p1, Lcom/bumptech/glide/RequestBuilder;

    new-instance v0, Lcz/acrobits/softphone/media/crop/CropFragment$1;

    invoke-direct {v0, p0, v2, v1}, Lcz/acrobits/softphone/media/crop/CropFragment$1;-><init>(Lcz/acrobits/softphone/media/crop/CropFragment;Landroid/graphics/Rect;I)V

    .line 181
    invoke-virtual {p1, v0}, Lcom/bumptech/glide/RequestBuilder;->into(Lcom/bumptech/glide/request/target/Target;)Lcom/bumptech/glide/request/target/Target;

    goto :goto_0

    .line 213
    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$string;->cannot_load_image:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->shortToast(I)V

    .line 214
    invoke-direct {p0}, Lcz/acrobits/softphone/media/crop/CropFragment;->cancel()V

    :goto_0
    return-void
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

.method public synthetic lambda$onCreateView$0$cz-acrobits-softphone-media-crop-CropFragment(Landroid/view/View;)V
    .locals 0

    .line 76
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mCropImageView:Lcz/acrobits/softphone/media/crop/CropImageView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/media/crop/CropImageView;->reset()V

    return-void
.end method

.method public synthetic lambda$onCreateView$1$cz-acrobits-softphone-media-crop-CropFragment(Landroid/view/View;)V
    .locals 1

    .line 78
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mCropImageView:Lcz/acrobits/softphone/media/crop/CropImageView;

    const/16 v0, -0x5a

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/media/crop/CropImageView;->rotate(I)V

    return-void
.end method

.method public synthetic lambda$onCreateView$2$cz-acrobits-softphone-media-crop-CropFragment(Landroid/view/View;)V
    .locals 1

    .line 79
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mCropImageView:Lcz/acrobits/softphone/media/crop/CropImageView;

    const/16 v0, 0x5a

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/media/crop/CropImageView;->rotate(I)V

    return-void
.end method

.method public synthetic lambda$onCreateView$3$cz-acrobits-softphone-media-crop-CropFragment(Landroid/view/View;)V
    .locals 0

    .line 81
    invoke-direct {p0}, Lcz/acrobits/softphone/media/crop/CropFragment;->accept()V

    return-void
.end method

.method public synthetic lambda$onCreateView$4$cz-acrobits-softphone-media-crop-CropFragment(Landroid/view/View;)V
    .locals 0

    .line 82
    invoke-direct {p0}, Lcz/acrobits/softphone/media/crop/CropFragment;->cancel()V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    .line 64
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropFragment;->getArguments()Landroid/os/Bundle;

    move-result-object p3

    if-eqz p3, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropFragment;->getArguments()Landroid/os/Bundle;

    move-result-object p3

    const-string v0, "mediaUri"

    invoke-virtual {p3, v0}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p3

    if-eqz p3, :cond_0

    .line 67
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropFragment;->getArguments()Landroid/os/Bundle;

    move-result-object p3

    invoke-virtual {p3, v0}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p3

    invoke-static {p3}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p3

    iput-object p3, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mMediaUri:Landroid/net/Uri;

    .line 68
    invoke-static {p3}, Lcz/acrobits/softphone/util/MediaUtils;->getMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object p3

    invoke-static {p3}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object p3

    iput-object p3, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mMediaType:Lcz/acrobits/libsoftphone/internal/MediaType;

    .line 70
    sget p3, Lcz/acrobits/gui/softphone/R$layout;->fragment_crop:I

    const/4 v0, 0x0

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 72
    sget p2, Lcz/acrobits/gui/softphone/R$id;->cropView:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/media/crop/CropImageView;

    iput-object p2, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mCropImageView:Lcz/acrobits/softphone/media/crop/CropImageView;

    .line 73
    sget p2, Lcz/acrobits/gui/softphone/R$id;->loading:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    iput-object p2, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mLoadingView:Landroid/view/View;

    .line 74
    sget p2, Lcz/acrobits/gui/softphone/R$id;->crop_image_ok:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    iput-object p2, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mAcceptView:Landroid/view/View;

    .line 76
    sget p2, Lcz/acrobits/gui/softphone/R$id;->crop_reset:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    new-instance p3, Lcz/acrobits/softphone/media/crop/CropFragment$$ExternalSyntheticLambda0;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/media/crop/CropFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/media/crop/CropFragment;)V

    invoke-virtual {p2, p3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 78
    sget p2, Lcz/acrobits/gui/softphone/R$id;->crop_rotate_left:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    new-instance p3, Lcz/acrobits/softphone/media/crop/CropFragment$$ExternalSyntheticLambda1;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/media/crop/CropFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/media/crop/CropFragment;)V

    invoke-virtual {p2, p3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 79
    sget p2, Lcz/acrobits/gui/softphone/R$id;->crop_rotate_right:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    new-instance p3, Lcz/acrobits/softphone/media/crop/CropFragment$$ExternalSyntheticLambda2;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/media/crop/CropFragment$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/media/crop/CropFragment;)V

    invoke-virtual {p2, p3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 81
    sget p2, Lcz/acrobits/gui/softphone/R$id;->crop_image_ok:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    new-instance p3, Lcz/acrobits/softphone/media/crop/CropFragment$$ExternalSyntheticLambda3;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/media/crop/CropFragment$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/media/crop/CropFragment;)V

    invoke-virtual {p2, p3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 82
    sget p2, Lcz/acrobits/gui/softphone/R$id;->crop_image_cancel:I

    invoke-virtual {p1, p2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p2

    new-instance p3, Lcz/acrobits/softphone/media/crop/CropFragment$$ExternalSyntheticLambda4;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/media/crop/CropFragment$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/media/crop/CropFragment;)V

    invoke-virtual {p2, p3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-object p1

    .line 65
    :cond_0
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string p2, "Invalid usage of CropFragment. ARG_URI argument needed!"

    invoke-direct {p1, p2}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V
    .locals 2

    .line 92
    invoke-super {p0, p1, p2}, Lcz/acrobits/app/Fragment;->onViewCreated(Landroid/view/View;Landroid/os/Bundle;)V

    .line 94
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropFragment;->getSystemUIController()Lcz/acrobits/util/systemUIcontroller/SystemUIController;

    move-result-object p2

    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object v0

    invoke-virtual {p2, v0}, Lcz/acrobits/util/systemUIcontroller/SystemUIController;->hideSystemBars(Landroidx/lifecycle/LifecycleOwner;)Landroidx/lifecycle/LiveData;

    move-result-object p2

    .line 95
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropFragment;->getViewLifecycleOwner()Landroidx/lifecycle/LifecycleOwner;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/media/crop/CropFragment$$ExternalSyntheticLambda5;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/media/crop/CropFragment$$ExternalSyntheticLambda5;-><init>(Landroid/view/View;)V

    .line 94
    invoke-virtual {p2, v0, v1}, Landroidx/lifecycle/LiveData;->observe(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Observer;)V

    .line 98
    invoke-virtual {p0}, Lcz/acrobits/softphone/media/crop/CropFragment;->requireContext()Landroid/content/Context;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    .line 99
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropFragment;->mMediaUri:Landroid/net/Uri;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/media/crop/CropFragment;->startLoadBitmap(Landroid/net/Uri;)V

    return-void
.end method
