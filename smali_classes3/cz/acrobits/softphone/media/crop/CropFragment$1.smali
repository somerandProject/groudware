.class Lcz/acrobits/softphone/media/crop/CropFragment$1;
.super Lcom/bumptech/glide/request/target/CustomTarget;
.source "CropFragment.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/media/crop/CropFragment;->startLoadBitmap(Landroid/net/Uri;)V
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
.field final synthetic this$0:Lcz/acrobits/softphone/media/crop/CropFragment;

.field final synthetic val$originalbounds:Landroid/graphics/Rect;

.field final synthetic val$oritentation:I


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/media/crop/CropFragment;Landroid/graphics/Rect;I)V
    .locals 0

    .line 182
    iput-object p1, p0, Lcz/acrobits/softphone/media/crop/CropFragment$1;->this$0:Lcz/acrobits/softphone/media/crop/CropFragment;

    iput-object p2, p0, Lcz/acrobits/softphone/media/crop/CropFragment$1;->val$originalbounds:Landroid/graphics/Rect;

    iput p3, p0, Lcz/acrobits/softphone/media/crop/CropFragment$1;->val$oritentation:I

    invoke-direct {p0}, Lcom/bumptech/glide/request/target/CustomTarget;-><init>()V

    return-void
.end method


# virtual methods
.method public onLoadCleared(Landroid/graphics/drawable/Drawable;)V
    .locals 0

    return-void
.end method

.method public onLoadFailed(Landroid/graphics/drawable/Drawable;)V
    .locals 0

    .line 205
    invoke-super {p0, p1}, Lcom/bumptech/glide/request/target/CustomTarget;->onLoadFailed(Landroid/graphics/drawable/Drawable;)V

    .line 206
    sget p1, Lcz/acrobits/gui/softphone/R$string;->cannot_load_image:I

    invoke-static {p1}, Lcz/acrobits/util/ToastUtil;->shortToast(I)V

    .line 207
    iget-object p1, p0, Lcz/acrobits/softphone/media/crop/CropFragment$1;->this$0:Lcz/acrobits/softphone/media/crop/CropFragment;

    invoke-static {p1}, Lcz/acrobits/softphone/media/crop/CropFragment;->-$$Nest$mcancel(Lcz/acrobits/softphone/media/crop/CropFragment;)V

    return-void
.end method

.method public onResourceReady(Landroid/graphics/Bitmap;Lcom/bumptech/glide/request/transition/Transition;)V
    .locals 2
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

    .line 188
    iget-object p2, p0, Lcz/acrobits/softphone/media/crop/CropFragment$1;->this$0:Lcz/acrobits/softphone/media/crop/CropFragment;

    new-instance v0, Landroid/graphics/RectF;

    iget-object v1, p0, Lcz/acrobits/softphone/media/crop/CropFragment$1;->val$originalbounds:Landroid/graphics/Rect;

    invoke-direct {v0, v1}, Landroid/graphics/RectF;-><init>(Landroid/graphics/Rect;)V

    iget v1, p0, Lcz/acrobits/softphone/media/crop/CropFragment$1;->val$oritentation:I

    invoke-static {p2, p1, v0, v1}, Lcz/acrobits/softphone/media/crop/CropFragment;->-$$Nest$mdoneLoadBitmap(Lcz/acrobits/softphone/media/crop/CropFragment;Landroid/graphics/Bitmap;Landroid/graphics/RectF;I)V

    return-void
.end method

.method public bridge synthetic onResourceReady(Ljava/lang/Object;Lcom/bumptech/glide/request/transition/Transition;)V
    .locals 0

    .line 182
    check-cast p1, Landroid/graphics/Bitmap;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/media/crop/CropFragment$1;->onResourceReady(Landroid/graphics/Bitmap;Lcom/bumptech/glide/request/transition/Transition;)V

    return-void
.end method
