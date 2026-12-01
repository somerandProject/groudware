.class Lcz/acrobits/imageloader/ImageLoaderImpl$1;
.super Lcom/bumptech/glide/request/target/CustomTarget;
.source "ImageLoaderImpl.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/imageloader/ImageLoaderImpl;->loadImage(Landroid/net/Uri;Ljava/lang/Integer;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcom/bumptech/glide/request/target/CustomTarget<",
        "Landroid/graphics/Bitmap;",
        ">;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/imageloader/ImageLoaderImpl;

.field final synthetic val$imageLoadListener:Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;

.field final synthetic val$imageUri:Landroid/net/Uri;


# direct methods
.method constructor <init>(Lcz/acrobits/imageloader/ImageLoaderImpl;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;Landroid/net/Uri;)V
    .locals 0

    .line 260
    iput-object p1, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$1;->this$0:Lcz/acrobits/imageloader/ImageLoaderImpl;

    iput-object p2, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$1;->val$imageLoadListener:Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;

    iput-object p3, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$1;->val$imageUri:Landroid/net/Uri;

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

    .line 274
    invoke-static {}, Lcz/acrobits/imageloader/ImageLoaderImpl;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Failed to load image : "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$1;->val$imageUri:Landroid/net/Uri;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 275
    iget-object p1, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$1;->val$imageLoadListener:Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;

    const/4 v0, 0x0

    invoke-interface {p1, v0}, Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;->onBitmapLoadFinished(Landroid/graphics/Bitmap;)V

    return-void
.end method

.method public onResourceReady(Landroid/graphics/Bitmap;Lcom/bumptech/glide/request/transition/Transition;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/graphics/Bitmap;",
            "Lcom/bumptech/glide/request/transition/Transition<",
            "-",
            "Landroid/graphics/Bitmap;",
            ">;)V"
        }
    .end annotation

    .line 266
    iget-object p2, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$1;->val$imageLoadListener:Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;

    invoke-interface {p2, p1}, Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;->onBitmapLoadFinished(Landroid/graphics/Bitmap;)V

    return-void
.end method

.method public bridge synthetic onResourceReady(Ljava/lang/Object;Lcom/bumptech/glide/request/transition/Transition;)V
    .locals 0

    .line 260
    check-cast p1, Landroid/graphics/Bitmap;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/imageloader/ImageLoaderImpl$1;->onResourceReady(Landroid/graphics/Bitmap;Lcom/bumptech/glide/request/transition/Transition;)V

    return-void
.end method
