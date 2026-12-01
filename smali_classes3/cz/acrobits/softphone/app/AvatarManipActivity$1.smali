.class Lcz/acrobits/softphone/app/AvatarManipActivity$1;
.super Lcom/bumptech/glide/request/target/CustomTarget;
.source "AvatarManipActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/app/AvatarManipActivity;->createAvatarPhoto(Landroid/net/Uri;)V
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
.field final synthetic this$0:Lcz/acrobits/softphone/app/AvatarManipActivity;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/app/AvatarManipActivity;)V
    .locals 0

    .line 143
    iput-object p1, p0, Lcz/acrobits/softphone/app/AvatarManipActivity$1;->this$0:Lcz/acrobits/softphone/app/AvatarManipActivity;

    invoke-direct {p0}, Lcom/bumptech/glide/request/target/CustomTarget;-><init>()V

    return-void
.end method


# virtual methods
.method public onLoadCleared(Landroid/graphics/drawable/Drawable;)V
    .locals 0

    .line 158
    iget-object p1, p0, Lcz/acrobits/softphone/app/AvatarManipActivity$1;->this$0:Lcz/acrobits/softphone/app/AvatarManipActivity;

    invoke-virtual {p1}, Lcz/acrobits/softphone/app/AvatarManipActivity;->onCreateAvatarCancelled()V

    return-void
.end method

.method public onLoadFailed(Landroid/graphics/drawable/Drawable;)V
    .locals 0

    .line 166
    invoke-super {p0, p1}, Lcom/bumptech/glide/request/target/CustomTarget;->onLoadFailed(Landroid/graphics/drawable/Drawable;)V

    .line 167
    iget-object p1, p0, Lcz/acrobits/softphone/app/AvatarManipActivity$1;->this$0:Lcz/acrobits/softphone/app/AvatarManipActivity;

    invoke-virtual {p1}, Lcz/acrobits/softphone/app/AvatarManipActivity;->onCreateAvatarCancelled()V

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

    .line 149
    iget-object p2, p0, Lcz/acrobits/softphone/app/AvatarManipActivity$1;->this$0:Lcz/acrobits/softphone/app/AvatarManipActivity;

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/app/AvatarManipActivity;->setPhoto(Landroid/graphics/Bitmap;)V

    .line 150
    iget-object p1, p0, Lcz/acrobits/softphone/app/AvatarManipActivity$1;->this$0:Lcz/acrobits/softphone/app/AvatarManipActivity;

    invoke-virtual {p1}, Lcz/acrobits/softphone/app/AvatarManipActivity;->onCreateAvatarSuccess()V

    return-void
.end method

.method public bridge synthetic onResourceReady(Ljava/lang/Object;Lcom/bumptech/glide/request/transition/Transition;)V
    .locals 0

    .line 143
    check-cast p1, Landroid/graphics/Bitmap;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/app/AvatarManipActivity$1;->onResourceReady(Landroid/graphics/Bitmap;Lcom/bumptech/glide/request/transition/Transition;)V

    return-void
.end method
