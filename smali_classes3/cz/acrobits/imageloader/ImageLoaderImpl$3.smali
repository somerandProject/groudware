.class Lcz/acrobits/imageloader/ImageLoaderImpl$3;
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
        "Landroid/graphics/Bitmap;",
        ">;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/imageloader/ImageLoaderImpl;

.field final synthetic val$imageSource:Ljava/lang/Object;

.field final synthetic val$imageView:Landroid/widget/ImageView;

.field final synthetic val$imageViewLoadListener:Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;

.field final synthetic val$isVideo:Z


# direct methods
.method constructor <init>(Lcz/acrobits/imageloader/ImageLoaderImpl;Landroid/widget/ImageView;ZLcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;Ljava/lang/Object;)V
    .locals 0

    .line 419
    iput-object p1, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->this$0:Lcz/acrobits/imageloader/ImageLoaderImpl;

    iput-object p2, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->val$imageView:Landroid/widget/ImageView;

    iput-boolean p3, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->val$isVideo:Z

    iput-object p4, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->val$imageViewLoadListener:Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;

    iput-object p5, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->val$imageSource:Ljava/lang/Object;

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

    .line 445
    invoke-static {}, Lcz/acrobits/imageloader/ImageLoaderImpl;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "Failed to load preview for resource  : "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    iget-object v1, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->val$imageSource:Ljava/lang/Object;

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 446
    iget-object p1, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->val$imageViewLoadListener:Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;

    iget-object v0, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->val$imageView:Landroid/widget/ImageView;

    const/4 v1, 0x0

    invoke-interface {p1, v0, v1}, Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;->onImageViewLoadFinished(Landroid/widget/ImageView;Z)V

    return-void
.end method

.method public onResourceReady(Landroid/graphics/Bitmap;Lcom/bumptech/glide/request/transition/Transition;)V
    .locals 7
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

    .line 425
    iget-object p2, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->this$0:Lcz/acrobits/imageloader/ImageLoaderImpl;

    invoke-static {p2}, Lcz/acrobits/imageloader/ImageLoaderImpl;->-$$Nest$fgetmGlide(Lcz/acrobits/imageloader/ImageLoaderImpl;)Lcom/bumptech/glide/RequestManager;

    move-result-object p2

    iget-object v0, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->val$imageView:Landroid/widget/ImageView;

    invoke-virtual {p2, v0}, Lcom/bumptech/glide/RequestManager;->clear(Landroid/view/View;)V

    .line 427
    iget-boolean p2, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->val$isVideo:Z

    const/4 v0, 0x1

    if-eqz p2, :cond_0

    .line 429
    iget-object p2, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->this$0:Lcz/acrobits/imageloader/ImageLoaderImpl;

    invoke-static {p2}, Lcz/acrobits/imageloader/ImageLoaderImpl;->-$$Nest$fgetmContext(Lcz/acrobits/imageloader/ImageLoaderImpl;)Landroid/content/Context;

    move-result-object p2

    sget v1, Lcz/acrobits/gui/softphone/R$drawable;->ic_play_arrow_24px:I

    invoke-virtual {p2, v1}, Landroid/content/Context;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p2

    invoke-static {p2}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->drawableToBitmap(Landroid/graphics/drawable/Drawable;)Landroid/graphics/Bitmap;

    move-result-object p2

    .line 430
    iget-object v1, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->this$0:Lcz/acrobits/imageloader/ImageLoaderImpl;

    invoke-static {v1}, Lcz/acrobits/imageloader/ImageLoaderImpl;->-$$Nest$fgetmContext(Lcz/acrobits/imageloader/ImageLoaderImpl;)Landroid/content/Context;

    move-result-object v1

    .line 431
    invoke-virtual {v1}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$color;->play_video_btn_bg_color:I

    const/4 v3, 0x0

    invoke-virtual {v1, v2, v3}, Landroid/content/res/Resources;->getColor(ILandroid/content/res/Resources$Theme;)I

    move-result v1

    invoke-virtual {p2}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v2

    int-to-float v2, v2

    const v3, 0x3f8ccccd    # 1.1f

    mul-float/2addr v2, v3

    float-to-int v2, v2

    invoke-static {v1, v2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getColorBitmap(II)Landroid/graphics/Bitmap;

    move-result-object v1

    .line 430
    invoke-static {v1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getCircleCropBitmap(Landroid/graphics/Bitmap;)Landroid/graphics/Bitmap;

    move-result-object v1

    .line 432
    iget-object v2, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->val$imageView:Landroid/widget/ImageView;

    new-instance v3, Landroid/graphics/drawable/BitmapDrawable;

    iget-object v4, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->this$0:Lcz/acrobits/imageloader/ImageLoaderImpl;

    invoke-static {v4}, Lcz/acrobits/imageloader/ImageLoaderImpl;->-$$Nest$fgetmContext(Lcz/acrobits/imageloader/ImageLoaderImpl;)Landroid/content/Context;

    move-result-object v4

    invoke-virtual {v4}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v4

    const/4 v5, 0x2

    new-array v5, v5, [Landroid/graphics/Bitmap;

    const/4 v6, 0x0

    aput-object v1, v5, v6

    aput-object p2, v5, v0

    invoke-static {p1, v5}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->mergeOverlayImage(Landroid/graphics/Bitmap;[Landroid/graphics/Bitmap;)Landroid/graphics/Bitmap;

    move-result-object p1

    invoke-direct {v3, v4, p1}, Landroid/graphics/drawable/BitmapDrawable;-><init>(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)V

    invoke-virtual {v2, v3}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    goto :goto_0

    .line 435
    :cond_0
    iget-object p2, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->val$imageView:Landroid/widget/ImageView;

    new-instance v1, Landroid/graphics/drawable/BitmapDrawable;

    iget-object v2, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->this$0:Lcz/acrobits/imageloader/ImageLoaderImpl;

    invoke-static {v2}, Lcz/acrobits/imageloader/ImageLoaderImpl;->-$$Nest$fgetmContext(Lcz/acrobits/imageloader/ImageLoaderImpl;)Landroid/content/Context;

    move-result-object v2

    invoke-virtual {v2}, Landroid/content/Context;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    invoke-direct {v1, v2, p1}, Landroid/graphics/drawable/BitmapDrawable;-><init>(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)V

    invoke-virtual {p2, v1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 437
    :goto_0
    iget-object p1, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->val$imageViewLoadListener:Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;

    iget-object p2, p0, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->val$imageView:Landroid/widget/ImageView;

    invoke-interface {p1, p2, v0}, Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;->onImageViewLoadFinished(Landroid/widget/ImageView;Z)V

    return-void
.end method

.method public bridge synthetic onResourceReady(Ljava/lang/Object;Lcom/bumptech/glide/request/transition/Transition;)V
    .locals 0

    .line 419
    check-cast p1, Landroid/graphics/Bitmap;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/imageloader/ImageLoaderImpl$3;->onResourceReady(Landroid/graphics/Bitmap;Lcom/bumptech/glide/request/transition/Transition;)V

    return-void
.end method
