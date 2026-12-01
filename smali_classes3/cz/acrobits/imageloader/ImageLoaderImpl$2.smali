.class Lcz/acrobits/imageloader/ImageLoaderImpl$2;
.super Lcom/bumptech/glide/request/target/CustomTarget;
.source "ImageLoaderImpl.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/imageloader/ImageLoaderImpl;->loadPreviewInternal(Ljava/lang/Object;Landroid/graphics/drawable/Drawable;Landroid/widget/ImageView;Landroid/util/Size;Lcz/acrobits/imageloader/transform/Transform;Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcom/bumptech/glide/request/target/CustomTarget<",
        "Lcom/bumptech/glide/load/resource/gif/GifDrawable;",
        ">;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/imageloader/ImageLoaderImpl;

.field final synthetic val$imageSource:Ljava/lang/Object;

.field final synthetic val$imageView:Landroid/widget/ImageView;

.field final synthetic val$imageViewLoadListener:Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;


# direct methods
.method constructor <init>(Lcz/acrobits/imageloader/ImageLoaderImpl;Landroid/widget/ImageView;Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;Ljava/lang/Object;)V
    .locals 0

    .line 384
    iput-object p1, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$2;->this$0:Lcz/acrobits/imageloader/ImageLoaderImpl;

    iput-object p2, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$2;->val$imageView:Landroid/widget/ImageView;

    iput-object p3, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$2;->val$imageViewLoadListener:Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;

    iput-object p4, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$2;->val$imageSource:Ljava/lang/Object;

    invoke-direct {p0}, Lcom/bumptech/glide/request/target/CustomTarget;-><init>()V

    return-void
.end method


# virtual methods
.method public onLoadCleared(Landroid/graphics/drawable/Drawable;)V
    .locals 0

    return-void
.end method

.method public onLoadFailed(Landroid/graphics/drawable/Drawable;)V
    .locals 2

    .line 402
    invoke-static {}, Lcz/acrobits/imageloader/ImageLoaderImpl;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Failed to load preview for resource  : "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$2;->val$imageSource:Ljava/lang/Object;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 403
    iget-object p1, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$2;->val$imageViewLoadListener:Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;

    iget-object v0, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$2;->val$imageView:Landroid/widget/ImageView;

    const/4 v1, 0x0

    invoke-interface {p1, v0, v1}, Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;->onImageViewLoadFinished(Landroid/widget/ImageView;Z)V

    return-void
.end method

.method public onResourceReady(Lcom/bumptech/glide/load/resource/gif/GifDrawable;Lcom/bumptech/glide/request/transition/Transition;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/bumptech/glide/load/resource/gif/GifDrawable;",
            "Lcom/bumptech/glide/request/transition/Transition<",
            "-",
            "Lcom/bumptech/glide/load/resource/gif/GifDrawable;",
            ">;)V"
        }
    .end annotation

    .line 390
    iget-object p2, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$2;->this$0:Lcz/acrobits/imageloader/ImageLoaderImpl;

    invoke-static {p2}, Lcz/acrobits/imageloader/ImageLoaderImpl;->-$$Nest$fgetmGlide(Lcz/acrobits/imageloader/ImageLoaderImpl;)Lcom/bumptech/glide/RequestManager;

    move-result-object p2

    iget-object v0, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$2;->val$imageView:Landroid/widget/ImageView;

    invoke-virtual {p2, v0}, Lcom/bumptech/glide/RequestManager;->clear(Landroid/view/View;)V

    .line 391
    invoke-virtual {p1}, Lcom/bumptech/glide/load/resource/gif/GifDrawable;->stop()V

    .line 392
    iget-object p2, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$2;->val$imageView:Landroid/widget/ImageView;

    invoke-virtual {p2, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 393
    invoke-virtual {p1}, Lcom/bumptech/glide/load/resource/gif/GifDrawable;->start()V

    .line 394
    iget-object p1, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$2;->val$imageViewLoadListener:Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;

    iget-object p2, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$2;->val$imageView:Landroid/widget/ImageView;

    const/4 v0, 0x1

    invoke-interface {p1, p2, v0}, Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;->onImageViewLoadFinished(Landroid/widget/ImageView;Z)V

    return-void
.end method

.method public bridge synthetic onResourceReady(Ljava/lang/Object;Lcom/bumptech/glide/request/transition/Transition;)V
    .locals 0

    .line 384
    check-cast p1, Lcom/bumptech/glide/load/resource/gif/GifDrawable;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/imageloader/ImageLoaderImpl$2;->onResourceReady(Lcom/bumptech/glide/load/resource/gif/GifDrawable;Lcom/bumptech/glide/request/transition/Transition;)V

    return-void
.end method
