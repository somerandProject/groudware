.class public Lcz/acrobits/imageloader/ImageLoaderImpl;
.super Ljava/lang/Object;
.source "ImageLoaderImpl.java"

# interfaces
.implements Lcz/acrobits/imageloader/ImageLoader;


# static fields
.field static final synthetic $assertionsDisabled:Z

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mContext:Landroid/content/Context;

.field private final mGlide:Lcom/bumptech/glide/RequestManager;

.field private final notificationDimensions:I


# direct methods
.method static bridge synthetic -$$Nest$fgetmContext(Lcz/acrobits/imageloader/ImageLoaderImpl;)Landroid/content/Context;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/imageloader/ImageLoaderImpl;->mContext:Landroid/content/Context;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmGlide(Lcz/acrobits/imageloader/ImageLoaderImpl;)Lcom/bumptech/glide/RequestManager;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/imageloader/ImageLoaderImpl;->mGlide:Lcom/bumptech/glide/RequestManager;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/imageloader/ImageLoaderImpl;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 54
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/imageloader/ImageLoaderImpl;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/imageloader/ImageLoaderImpl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcom/bumptech/glide/RequestManager;)V
    .locals 1

    .line 64
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/high16 v0, 0x42200000    # 40.0f

    .line 59
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    iput v0, p0, Lcz/acrobits/imageloader/ImageLoaderImpl;->notificationDimensions:I

    .line 65
    iput-object p1, p0, Lcz/acrobits/imageloader/ImageLoaderImpl;->mContext:Landroid/content/Context;

    .line 66
    iput-object p2, p0, Lcz/acrobits/imageloader/ImageLoaderImpl;->mGlide:Lcom/bumptech/glide/RequestManager;

    return-void
.end method

.method private loadPreviewInternal(Ljava/lang/Object;Landroid/graphics/drawable/Drawable;Landroid/widget/ImageView;Landroid/util/Size;Lcz/acrobits/imageloader/transform/Transform;Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;)V
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/Object;",
            "Landroid/graphics/drawable/Drawable;",
            "Landroid/widget/ImageView;",
            "Landroid/util/Size;",
            "Lcz/acrobits/imageloader/transform/Transform<",
            "Landroid/graphics/Bitmap;",
            ">;",
            "Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;",
            ")V"
        }
    .end annotation

    .line 351
    iget-object v0, p0, Lcz/acrobits/imageloader/ImageLoaderImpl;->mGlide:Lcom/bumptech/glide/RequestManager;

    invoke-virtual {v0, p3}, Lcom/bumptech/glide/RequestManager;->clear(Landroid/view/View;)V

    if-eqz p2, :cond_1

    if-eqz p5, :cond_0

    .line 354
    invoke-static {p2, p5}, Lcz/acrobits/imageloader/ImageUtil;->applyTransform(Landroid/graphics/drawable/Drawable;Lcz/acrobits/imageloader/transform/Transform;)Landroid/graphics/drawable/Drawable;

    move-result-object p2

    :cond_0
    invoke-virtual {p3, p2}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 356
    :cond_1
    instance-of p2, p1, Ljava/io/File;

    const/4 v0, 0x0

    if-nez p2, :cond_2

    instance-of v1, p1, Landroid/net/Uri;

    if-nez v1, :cond_2

    .line 358
    sget-object p2, Lcz/acrobits/imageloader/ImageLoaderImpl;->LOG:Lcz/acrobits/ali/Log;

    new-instance p4, Ljava/lang/StringBuilder;

    invoke-direct {p4}, Ljava/lang/StringBuilder;-><init>()V

    const-string p5, "Can\'t load preview for resource  : "

    invoke-virtual {p4, p5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p4, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {p4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 359
    invoke-interface {p6, p3, v0}, Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;->onImageViewLoadFinished(Landroid/widget/ImageView;Z)V

    return-void

    :cond_2
    const-string v1, ".gif"

    if-eqz p2, :cond_3

    .line 363
    move-object v2, p1

    check-cast v2, Ljava/io/File;

    invoke-virtual {v2}, Ljava/io/File;->getName()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v2, v1}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v1

    goto :goto_0

    .line 364
    :cond_3
    iget-object v2, p0, Lcz/acrobits/imageloader/ImageLoaderImpl;->mContext:Landroid/content/Context;

    move-object v3, p1

    check-cast v3, Landroid/net/Uri;

    invoke-static {v2, v3}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->getFileNameFromUri(Landroid/content/Context;Landroid/net/Uri;)Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v2, v1}, Ljava/lang/String;->endsWith(Ljava/lang/String;)Z

    move-result v1

    :goto_0
    if-eqz p2, :cond_4

    .line 367
    move-object p2, p1

    check-cast p2, Ljava/io/File;

    invoke-static {p2}, Lcz/acrobits/softphone/util/MediaUtils;->getMimeType(Ljava/io/File;)Ljava/lang/String;

    move-result-object p2

    goto :goto_1

    .line 368
    :cond_4
    move-object p2, p1

    check-cast p2, Landroid/net/Uri;

    invoke-static {p2}, Lcz/acrobits/softphone/util/MediaUtils;->getMimeType(Landroid/net/Uri;)Ljava/lang/String;

    move-result-object p2

    .line 366
    :goto_1
    invoke-static {p2}, Lcz/acrobits/libsoftphone/internal/MediaType;->fromMimeType(Ljava/lang/String;)Lcz/acrobits/libsoftphone/internal/MediaType;

    move-result-object p2

    sget-object v2, Lcz/acrobits/libsoftphone/internal/MediaType;->VIDEO:Lcz/acrobits/libsoftphone/internal/MediaType;

    if-ne p2, v2, :cond_5

    const/4 v0, 0x1

    :cond_5
    move v5, v0

    .line 371
    new-instance p2, Lcom/bumptech/glide/request/RequestOptions;

    invoke-direct {p2}, Lcom/bumptech/glide/request/RequestOptions;-><init>()V

    sget-object v0, Lcom/bumptech/glide/load/engine/DiskCacheStrategy;->ALL:Lcom/bumptech/glide/load/engine/DiskCacheStrategy;

    invoke-virtual {p2, v0}, Lcom/bumptech/glide/request/RequestOptions;->diskCacheStrategy(Lcom/bumptech/glide/load/engine/DiskCacheStrategy;)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object p2

    check-cast p2, Lcom/bumptech/glide/request/RequestOptions;

    if-eqz p5, :cond_6

    .line 375
    invoke-interface {p5}, Lcz/acrobits/imageloader/transform/Transform;->getArray()[Lcom/bumptech/glide/load/Transformation;

    move-result-object p5

    invoke-virtual {p2, p5}, Lcom/bumptech/glide/request/RequestOptions;->transform([Lcom/bumptech/glide/load/Transformation;)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object p2

    check-cast p2, Lcom/bumptech/glide/request/RequestOptions;

    :cond_6
    if-eqz p4, :cond_7

    .line 378
    invoke-virtual {p4}, Landroid/util/Size;->getWidth()I

    move-result p5

    invoke-virtual {p4}, Landroid/util/Size;->getHeight()I

    move-result p4

    invoke-virtual {p2, p5, p4}, Lcom/bumptech/glide/request/RequestOptions;->override(II)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object p2

    check-cast p2, Lcom/bumptech/glide/request/RequestOptions;

    :cond_7
    if-eqz v1, :cond_8

    .line 382
    iget-object p4, p0, Lcz/acrobits/imageloader/ImageLoaderImpl;->mGlide:Lcom/bumptech/glide/RequestManager;

    invoke-virtual {p4}, Lcom/bumptech/glide/RequestManager;->asGif()Lcom/bumptech/glide/RequestBuilder;

    move-result-object p4

    invoke-virtual {p4, p2}, Lcom/bumptech/glide/RequestBuilder;->apply(Lcom/bumptech/glide/request/BaseRequestOptions;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object p2

    invoke-virtual {p2, p1}, Lcom/bumptech/glide/RequestBuilder;->load(Ljava/lang/Object;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object p2

    new-instance p4, Lcz/acrobits/imageloader/ImageLoaderImpl$2;

    invoke-direct {p4, p0, p3, p6, p1}, Lcz/acrobits/imageloader/ImageLoaderImpl$2;-><init>(Lcz/acrobits/imageloader/ImageLoaderImpl;Landroid/widget/ImageView;Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;Ljava/lang/Object;)V

    invoke-virtual {p2, p4}, Lcom/bumptech/glide/RequestBuilder;->into(Lcom/bumptech/glide/request/target/Target;)Lcom/bumptech/glide/request/target/Target;

    goto :goto_2

    .line 417
    :cond_8
    iget-object p4, p0, Lcz/acrobits/imageloader/ImageLoaderImpl;->mGlide:Lcom/bumptech/glide/RequestManager;

    invoke-virtual {p4}, Lcom/bumptech/glide/RequestManager;->asBitmap()Lcom/bumptech/glide/RequestBuilder;

    move-result-object p4

    invoke-virtual {p4, p2}, Lcom/bumptech/glide/RequestBuilder;->apply(Lcom/bumptech/glide/request/BaseRequestOptions;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object p2

    invoke-virtual {p2, p1}, Lcom/bumptech/glide/RequestBuilder;->load(Ljava/lang/Object;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object p2

    new-instance p4, Lcz/acrobits/imageloader/ImageLoaderImpl$3;

    move-object v2, p4

    move-object v3, p0

    move-object v4, p3

    move-object v6, p6

    move-object v7, p1

    invoke-direct/range {v2 .. v7}, Lcz/acrobits/imageloader/ImageLoaderImpl$3;-><init>(Lcz/acrobits/imageloader/ImageLoaderImpl;Landroid/widget/ImageView;ZLcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;Ljava/lang/Object;)V

    invoke-virtual {p2, p4}, Lcom/bumptech/glide/RequestBuilder;->into(Lcom/bumptech/glide/request/target/Target;)Lcom/bumptech/glide/request/target/Target;

    :goto_2
    return-void
.end method


# virtual methods
.method public asBitmap()Lcom/bumptech/glide/RequestBuilder;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcom/bumptech/glide/RequestBuilder<",
            "Landroid/graphics/Bitmap;",
            ">;"
        }
    .end annotation

    .line 481
    iget-object v0, p0, Lcz/acrobits/imageloader/ImageLoaderImpl;->mGlide:Lcom/bumptech/glide/RequestManager;

    invoke-virtual {v0}, Lcom/bumptech/glide/RequestManager;->asBitmap()Lcom/bumptech/glide/RequestBuilder;

    move-result-object v0

    return-object v0
.end method

.method public load(Ljava/io/File;)Lcom/bumptech/glide/RequestBuilder;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/io/File;",
            ")",
            "Lcom/bumptech/glide/RequestBuilder<",
            "Landroid/graphics/drawable/Drawable;",
            ">;"
        }
    .end annotation

    .line 473
    iget-object v0, p0, Lcz/acrobits/imageloader/ImageLoaderImpl;->mGlide:Lcom/bumptech/glide/RequestManager;

    invoke-virtual {v0, p1}, Lcom/bumptech/glide/RequestManager;->load(Ljava/io/File;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object p1

    return-object p1
.end method

.method public load(Ljava/lang/String;)Lcom/bumptech/glide/RequestBuilder;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/lang/String;",
            ")",
            "Lcom/bumptech/glide/RequestBuilder<",
            "Landroid/graphics/drawable/Drawable;",
            ">;"
        }
    .end annotation

    .line 465
    iget-object v0, p0, Lcz/acrobits/imageloader/ImageLoaderImpl;->mGlide:Lcom/bumptech/glide/RequestManager;

    invoke-virtual {v0, p1}, Lcom/bumptech/glide/RequestManager;->load(Ljava/lang/String;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object p1

    return-object p1
.end method

.method public loadContactAvatar(Lcz/acrobits/contact/Contact;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
    .locals 1

    const/4 v0, 0x0

    .line 182
    invoke-virtual {p0, p1, p2, v0, p3}, Lcz/acrobits/imageloader/ImageLoaderImpl;->loadContactAvatar(Lcz/acrobits/contact/Contact;ZLjava/lang/Integer;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    return-void
.end method

.method public loadContactAvatar(Lcz/acrobits/contact/Contact;ZLjava/lang/Integer;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
    .locals 0

    if-eqz p2, :cond_0

    .line 195
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getLargePhotoPath()Ljava/io/File;

    move-result-object p1

    goto :goto_0

    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhotoPath()Ljava/io/File;

    move-result-object p1

    .line 196
    :goto_0
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object p2

    invoke-interface {p2, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p1

    invoke-virtual {p0, p1, p3, p4}, Lcz/acrobits/imageloader/ImageLoaderImpl;->loadImage(Landroid/net/Uri;Ljava/lang/Integer;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    return-void
.end method

.method public loadContactAvatar(Lcz/acrobits/libsoftphone/contacts/ContactId;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
    .locals 1

    const/4 v0, 0x0

    .line 143
    invoke-virtual {p0, p1, p2, v0, p3}, Lcz/acrobits/imageloader/ImageLoaderImpl;->loadContactAvatar(Lcz/acrobits/libsoftphone/contacts/ContactId;ZLjava/lang/Integer;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    return-void
.end method

.method public loadContactAvatar(Lcz/acrobits/libsoftphone/contacts/ContactId;ZLjava/lang/Integer;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
    .locals 2

    const/4 v0, 0x0

    if-eqz p1, :cond_0

    .line 165
    iget-object v1, p1, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-static {v1}, Lcz/acrobits/contact/ContactFilterHelper;->isValidContactSource(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 166
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->get(Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    goto :goto_0

    :cond_0
    move-object p1, v0

    :goto_0
    if-eqz p1, :cond_1

    .line 168
    new-instance v0, Lcz/acrobits/contact/Contact;

    invoke-direct {v0, p1}, Lcz/acrobits/contact/Contact;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    invoke-virtual {p0, v0, p2, p3, p4}, Lcz/acrobits/imageloader/ImageLoaderImpl;->loadContactAvatar(Lcz/acrobits/contact/Contact;ZLjava/lang/Integer;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    goto :goto_1

    .line 170
    :cond_1
    invoke-interface {p4, v0}, Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;->onBitmapLoadFinished(Landroid/graphics/Bitmap;)V

    :goto_1
    return-void
.end method

.method public loadEventStreamDrawables(Lcz/acrobits/libsoftphone/event/EventStream;Lcz/acrobits/imageloader/ImageLoader$DrawablesLoadListener;)V
    .locals 1

    .line 74
    new-instance v0, Lcz/acrobits/imageloader/EventStreamDrawableLoader;

    invoke-direct {v0, p1, p0, p2}, Lcz/acrobits/imageloader/EventStreamDrawableLoader;-><init>(Lcz/acrobits/libsoftphone/event/EventStream;Lcz/acrobits/imageloader/ImageLoader;Lcz/acrobits/imageloader/ImageLoader$DrawablesLoadListener;)V

    invoke-virtual {v0}, Lcz/acrobits/imageloader/EventStreamDrawableLoader;->load()V

    return-void
.end method

.method public loadImage(Landroid/net/Uri;Ljava/lang/Integer;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
    .locals 2

    if-nez p1, :cond_0

    const/4 p1, 0x0

    .line 251
    invoke-interface {p3, p1}, Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;->onBitmapLoadFinished(Landroid/graphics/Bitmap;)V

    return-void

    .line 255
    :cond_0
    iget-object v0, p0, Lcz/acrobits/imageloader/ImageLoaderImpl;->mGlide:Lcom/bumptech/glide/RequestManager;

    invoke-virtual {v0}, Lcom/bumptech/glide/RequestManager;->asBitmap()Lcom/bumptech/glide/RequestBuilder;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcom/bumptech/glide/RequestBuilder;->load(Landroid/net/Uri;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object v0

    sget-object v1, Lcom/bumptech/glide/load/engine/DiskCacheStrategy;->NONE:Lcom/bumptech/glide/load/engine/DiskCacheStrategy;

    invoke-virtual {v0, v1}, Lcom/bumptech/glide/RequestBuilder;->diskCacheStrategy(Lcom/bumptech/glide/load/engine/DiskCacheStrategy;)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object v0

    check-cast v0, Lcom/bumptech/glide/RequestBuilder;

    if-eqz p2, :cond_1

    .line 257
    invoke-virtual {p2}, Ljava/lang/Integer;->intValue()I

    move-result p2

    invoke-virtual {v0, p2}, Lcom/bumptech/glide/RequestBuilder;->override(I)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object p2

    move-object v0, p2

    check-cast v0, Lcom/bumptech/glide/RequestBuilder;

    .line 259
    :cond_1
    new-instance p2, Lcz/acrobits/imageloader/ImageLoaderImpl$1;

    invoke-direct {p2, p0, p3, p1}, Lcz/acrobits/imageloader/ImageLoaderImpl$1;-><init>(Lcz/acrobits/imageloader/ImageLoaderImpl;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;Landroid/net/Uri;)V

    invoke-virtual {v0, p2}, Lcom/bumptech/glide/RequestBuilder;->into(Lcom/bumptech/glide/request/target/Target;)Lcom/bumptech/glide/request/target/Target;

    return-void
.end method

.method public loadImageInWorker(Landroid/net/Uri;Landroid/util/Size;)Landroid/graphics/Bitmap;
    .locals 3

    .line 296
    invoke-static {}, Ljava/lang/Thread;->currentThread()Ljava/lang/Thread;

    move-result-object v0

    invoke-static {}, Landroid/os/Looper;->getMainLooper()Landroid/os/Looper;

    move-result-object v1

    invoke-virtual {v1}, Landroid/os/Looper;->getThread()Ljava/lang/Thread;

    move-result-object v1

    const/4 v2, 0x0

    if-ne v0, v1, :cond_0

    return-object v2

    .line 302
    :cond_0
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/imageloader/ImageLoaderImpl;->mGlide:Lcom/bumptech/glide/RequestManager;

    invoke-virtual {v0}, Lcom/bumptech/glide/RequestManager;->asBitmap()Lcom/bumptech/glide/RequestBuilder;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcom/bumptech/glide/RequestBuilder;->load(Landroid/net/Uri;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object v0

    invoke-virtual {p2}, Landroid/util/Size;->getWidth()I

    move-result v1

    invoke-virtual {p2}, Landroid/util/Size;->getHeight()I

    move-result p2

    invoke-virtual {v0, v1, p2}, Lcom/bumptech/glide/RequestBuilder;->submit(II)Lcom/bumptech/glide/request/FutureTarget;

    move-result-object p2

    invoke-interface {p2}, Lcom/bumptech/glide/request/FutureTarget;->get()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Landroid/graphics/Bitmap;
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    move-object v2, p2

    goto :goto_0

    .line 306
    :catch_0
    sget-object p2, Lcz/acrobits/imageloader/ImageLoaderImpl;->LOG:Lcz/acrobits/ali/Log;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Failed to load image : "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    :goto_0
    return-object v2
.end method

.method public loadNotificationAvatar(Lcz/acrobits/libsoftphone/event/StreamParty;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
    .locals 1

    .line 151
    iget v0, p0, Lcz/acrobits/imageloader/ImageLoaderImpl;->notificationDimensions:I

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {p0, p1, p2, v0, p3}, Lcz/acrobits/imageloader/ImageLoaderImpl;->loadStreamPartyAvatar(Lcz/acrobits/libsoftphone/event/StreamParty;ZLjava/lang/Integer;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    return-void
.end method

.method public loadPreview(Landroid/net/Uri;Landroid/graphics/drawable/Drawable;Landroid/widget/ImageView;Landroid/util/Size;Lcz/acrobits/imageloader/transform/Transform;Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/net/Uri;",
            "Landroid/graphics/drawable/Drawable;",
            "Landroid/widget/ImageView;",
            "Landroid/util/Size;",
            "Lcz/acrobits/imageloader/transform/Transform<",
            "Landroid/graphics/Bitmap;",
            ">;",
            "Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;",
            ")V"
        }
    .end annotation

    .line 339
    invoke-direct/range {p0 .. p6}, Lcz/acrobits/imageloader/ImageLoaderImpl;->loadPreviewInternal(Ljava/lang/Object;Landroid/graphics/drawable/Drawable;Landroid/widget/ImageView;Landroid/util/Size;Lcz/acrobits/imageloader/transform/Transform;Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;)V

    return-void
.end method

.method public loadPreview(Ljava/io/File;Landroid/graphics/drawable/Drawable;Landroid/widget/ImageView;Landroid/util/Size;Lcz/acrobits/imageloader/transform/Transform;Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/io/File;",
            "Landroid/graphics/drawable/Drawable;",
            "Landroid/widget/ImageView;",
            "Landroid/util/Size;",
            "Lcz/acrobits/imageloader/transform/Transform<",
            "Landroid/graphics/Bitmap;",
            ">;",
            "Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;",
            ")V"
        }
    .end annotation

    .line 324
    invoke-direct/range {p0 .. p6}, Lcz/acrobits/imageloader/ImageLoaderImpl;->loadPreviewInternal(Ljava/lang/Object;Landroid/graphics/drawable/Drawable;Landroid/widget/ImageView;Landroid/util/Size;Lcz/acrobits/imageloader/transform/Transform;Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;)V

    return-void
.end method

.method public loadQuickDialAvatar(Lcz/acrobits/softphone/quickdial/QuickDialItem;ILcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
    .locals 2

    .line 234
    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getFileId()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 p1, 0x0

    .line 236
    invoke-interface {p3, p1}, Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;->onBitmapLoadFinished(Landroid/graphics/Bitmap;)V

    return-void

    .line 240
    :cond_0
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getFileId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getFileExt()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, v1, p1}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->pathFromId(Ljava/lang/String;Ljava/lang/String;)Ljava/io/File;

    move-result-object p1

    .line 241
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v0

    invoke-interface {v0, p1}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object p1

    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/imageloader/ImageLoaderImpl;->loadImage(Landroid/net/Uri;Ljava/lang/Integer;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    return-void
.end method

.method public loadQuickDialAvatar(Lcz/acrobits/softphone/quickdial/QuickDialItem;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
    .locals 1

    if-eqz p2, :cond_0

    .line 217
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result p2

    goto :goto_0

    .line 218
    :cond_0
    iget-object p2, p0, Lcz/acrobits/imageloader/ImageLoaderImpl;->mContext:Landroid/content/Context;

    invoke-virtual {p2}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$dimen;->dimen_qd_icon:I

    invoke-virtual {p2, v0}, Landroid/content/res/Resources;->getDimension(I)F

    move-result p2

    float-to-int p2, p2

    :goto_0
    if-eqz p1, :cond_1

    .line 221
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/imageloader/ImageLoaderImpl;->loadQuickDialAvatar(Lcz/acrobits/softphone/quickdial/QuickDialItem;ILcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    goto :goto_1

    :cond_1
    const/4 p1, 0x0

    .line 223
    invoke-interface {p3, p1}, Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;->onBitmapLoadFinished(Landroid/graphics/Bitmap;)V

    :goto_1
    return-void
.end method

.method public loadQuickDialAvatar(Ljava/lang/String;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
    .locals 1

    .line 204
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItem(Ljava/lang/String;)Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object p1

    .line 205
    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/imageloader/ImageLoaderImpl;->loadQuickDialAvatar(Lcz/acrobits/softphone/quickdial/QuickDialItem;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    return-void
.end method

.method public loadStreamPartyAvatar(Lcz/acrobits/libsoftphone/event/StreamParty;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
    .locals 4

    const/4 v0, 0x0

    .line 118
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->resolveContactPriority(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v2

    const/4 v3, -0x1

    sparse-switch v2, :sswitch_data_0

    goto :goto_0

    :sswitch_0
    const-string v2, "qd"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v3, 0x2

    goto :goto_0

    :sswitch_1
    const-string v2, "contacts"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_1

    goto :goto_0

    :cond_1
    const/4 v3, 0x1

    goto :goto_0

    :sswitch_2
    const-string v2, "smartContacts"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    goto :goto_0

    :cond_2
    const/4 v3, 0x0

    :goto_0
    packed-switch v3, :pswitch_data_0

    .line 130
    invoke-interface {p3, v0}, Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;->onBitmapLoadFinished(Landroid/graphics/Bitmap;)V

    goto :goto_1

    .line 122
    :pswitch_0
    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->quickDialRecordId:Ljava/lang/String;

    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/imageloader/ImageLoaderImpl;->loadQuickDialAvatar(Ljava/lang/String;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    goto :goto_1

    .line 127
    :pswitch_1
    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    invoke-virtual {p0, p1, p2, p3}, Lcz/acrobits/imageloader/ImageLoaderImpl;->loadContactAvatar(Lcz/acrobits/libsoftphone/contacts/ContactId;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    :goto_1
    return-void

    :sswitch_data_0
    .sparse-switch
        -0x501a7ec4 -> :sswitch_2
        -0x21d29fad -> :sswitch_1
        0xe13 -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_1
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public loadStreamPartyAvatar(Lcz/acrobits/libsoftphone/event/StreamParty;ZLjava/lang/Integer;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
    .locals 5

    const/4 v0, 0x0

    .line 85
    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->resolveContactPriority(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    invoke-virtual {v1}, Ljava/lang/String;->hashCode()I

    move-result v2

    const/4 v3, 0x0

    const/4 v4, -0x1

    sparse-switch v2, :sswitch_data_0

    goto :goto_0

    :sswitch_0
    const-string v2, "qd"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_0

    goto :goto_0

    :cond_0
    const/4 v4, 0x2

    goto :goto_0

    :sswitch_1
    const-string v2, "contacts"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_1

    goto :goto_0

    :cond_1
    const/4 v4, 0x1

    goto :goto_0

    :sswitch_2
    const-string v2, "smartContacts"

    invoke-virtual {v1, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_2

    goto :goto_0

    :cond_2
    move v4, v3

    :goto_0
    packed-switch v4, :pswitch_data_0

    .line 106
    invoke-interface {p4, v0}, Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;->onBitmapLoadFinished(Landroid/graphics/Bitmap;)V

    goto :goto_1

    .line 89
    :pswitch_0
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object p2

    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->quickDialRecordId:Ljava/lang/String;

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItem(Ljava/lang/String;)Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object p1

    if-eqz p1, :cond_4

    if-eqz p3, :cond_3

    .line 93
    invoke-virtual {p3}, Ljava/lang/Integer;->intValue()I

    move-result p2

    invoke-virtual {p0, p1, p2, p4}, Lcz/acrobits/imageloader/ImageLoaderImpl;->loadQuickDialAvatar(Lcz/acrobits/softphone/quickdial/QuickDialItem;ILcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    goto :goto_1

    .line 95
    :cond_3
    invoke-virtual {p0, p1, v3, p4}, Lcz/acrobits/imageloader/ImageLoaderImpl;->loadQuickDialAvatar(Lcz/acrobits/softphone/quickdial/QuickDialItem;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    goto :goto_1

    .line 98
    :cond_4
    invoke-interface {p4, v0}, Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;->onBitmapLoadFinished(Landroid/graphics/Bitmap;)V

    goto :goto_1

    .line 103
    :pswitch_1
    iget-object p1, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    invoke-virtual {p0, p1, p2, p3, p4}, Lcz/acrobits/imageloader/ImageLoaderImpl;->loadContactAvatar(Lcz/acrobits/libsoftphone/contacts/ContactId;ZLjava/lang/Integer;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    :goto_1
    return-void

    nop

    :sswitch_data_0
    .sparse-switch
        -0x501a7ec4 -> :sswitch_2
        -0x21d29fad -> :sswitch_1
        0xe13 -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_1
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method
