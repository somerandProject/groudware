.class public abstract Lcz/acrobits/softphone/app/AvatarManipActivity;
.super Lcz/acrobits/app/Activity;
.source "AvatarManipActivity.java"


# instance fields
.field private mMediaLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Lcz/acrobits/softphone/media/MediaRequestContract$Params;",
            ">;"
        }
    .end annotation
.end field

.field protected mPhoto:Landroid/graphics/Bitmap;


# direct methods
.method public static synthetic $r8$lambda$WtC73DSEL_521IbxbZUwlxcpjJQ(Lcz/acrobits/softphone/app/AvatarManipActivity;Ljava/util/List;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/app/AvatarManipActivity;->onMediaResult(Ljava/util/List;)V

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 34
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    return-void
.end method

.method private onMediaResult(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "+",
            "Lcz/acrobits/softphone/message/data/GalleryItem;",
            ">;)V"
        }
    .end annotation

    .line 177
    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 179
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/AvatarManipActivity;->onCreateAvatarCancelled()V

    return-void

    .line 183
    :cond_0
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    .line 184
    invoke-interface {p1}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p1

    sget-object v0, Lcz/acrobits/softphone/app/AvatarManipActivity$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/softphone/app/AvatarManipActivity$$ExternalSyntheticLambda4;

    .line 185
    invoke-virtual {p1, v0}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object p1

    new-instance v0, Lcz/acrobits/softphone/app/AvatarManipActivity$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/app/AvatarManipActivity$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/app/AvatarManipActivity;)V

    .line 186
    invoke-virtual {p1, v0}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    return-void
.end method


# virtual methods
.method protected createAvatarFromCamera()V
    .locals 4

    .line 96
    iget-object v0, p0, Lcz/acrobits/softphone/app/AvatarManipActivity;->mMediaLauncher:Landroidx/activity/result/ActivityResultLauncher;

    new-instance v1, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;

    const/4 v2, 0x1

    const/4 v3, 0x0

    invoke-direct {v1, v2, v3, v2}, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Camera;-><init>(ZZZ)V

    invoke-virtual {v0, v1}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method protected createAvatarFromGallery()V
    .locals 8

    .line 83
    iget-object v0, p0, Lcz/acrobits/softphone/app/AvatarManipActivity;->mMediaLauncher:Landroidx/activity/result/ActivityResultLauncher;

    new-instance v7, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;

    const-string v2, ""

    const/4 v3, 0x1

    const/4 v4, 0x1

    const/4 v5, 0x0

    const/4 v6, 0x1

    move-object v1, v7

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/softphone/media/MediaRequestContract$Params$Gallery;-><init>(Ljava/lang/String;ZZZZ)V

    invoke-virtual {v0, v7}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return-void
.end method

.method protected createAvatarPhoto()V
    .locals 2

    .line 115
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/AvatarManipActivity;->getAvatarPhotoCallbacks()Ljava/util/List;

    move-result-object v0

    const v1, 0x1090009

    invoke-static {p0, v1, v0}, Lcz/acrobits/util/Dialog;->showAlertDialog(Landroid/content/Context;ILjava/util/List;)V

    return-void
.end method

.method protected createAvatarPhoto(Landroid/net/Uri;)V
    .locals 1

    .line 138
    invoke-static {p0}, Lcom/bumptech/glide/Glide;->with(Landroidx/fragment/app/FragmentActivity;)Lcom/bumptech/glide/RequestManager;

    move-result-object v0

    .line 139
    invoke-virtual {v0}, Lcom/bumptech/glide/RequestManager;->asBitmap()Lcom/bumptech/glide/RequestBuilder;

    move-result-object v0

    .line 140
    invoke-virtual {v0, p1}, Lcom/bumptech/glide/RequestBuilder;->load(Landroid/net/Uri;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object p1

    sget-object v0, Lcom/bumptech/glide/load/engine/DiskCacheStrategy;->NONE:Lcom/bumptech/glide/load/engine/DiskCacheStrategy;

    .line 141
    invoke-virtual {p1, v0}, Lcom/bumptech/glide/RequestBuilder;->diskCacheStrategy(Lcom/bumptech/glide/load/engine/DiskCacheStrategy;)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object p1

    check-cast p1, Lcom/bumptech/glide/RequestBuilder;

    new-instance v0, Lcz/acrobits/softphone/app/AvatarManipActivity$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/app/AvatarManipActivity$1;-><init>(Lcz/acrobits/softphone/app/AvatarManipActivity;)V

    .line 142
    invoke-virtual {p1, v0}, Lcom/bumptech/glide/RequestBuilder;->into(Lcom/bumptech/glide/request/target/Target;)Lcom/bumptech/glide/request/target/Target;

    return-void
.end method

.method protected getAvatarPhotoCallbacks()Ljava/util/List;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Landroid/util/Pair<",
            "Ljava/lang/String;",
            "Ljava/lang/Runnable;",
            ">;>;"
        }
    .end annotation

    .line 122
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 124
    new-instance v1, Landroid/util/Pair;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->lbl_camera:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/app/AvatarManipActivity;->getString(I)Ljava/lang/String;

    move-result-object v2

    new-instance v3, Lcz/acrobits/softphone/app/AvatarManipActivity$$ExternalSyntheticLambda1;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/app/AvatarManipActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/app/AvatarManipActivity;)V

    invoke-direct {v1, v2, v3}, Landroid/util/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 125
    new-instance v1, Landroid/util/Pair;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->gallery:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/app/AvatarManipActivity;->getString(I)Ljava/lang/String;

    move-result-object v2

    new-instance v3, Lcz/acrobits/softphone/app/AvatarManipActivity$$ExternalSyntheticLambda2;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/app/AvatarManipActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/app/AvatarManipActivity;)V

    invoke-direct {v1, v2, v3}, Landroid/util/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-object v0
.end method

.method protected hasPhoto()Z
    .locals 1

    .line 62
    iget-object v0, p0, Lcz/acrobits/softphone/app/AvatarManipActivity;->mPhoto:Landroid/graphics/Bitmap;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/graphics/Bitmap;->isRecycled()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 46
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 47
    new-instance p1, Lcz/acrobits/softphone/media/MediaRequestContract;

    invoke-direct {p1}, Lcz/acrobits/softphone/media/MediaRequestContract;-><init>()V

    new-instance v0, Lcz/acrobits/softphone/app/AvatarManipActivity$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/app/AvatarManipActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/app/AvatarManipActivity;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/app/AvatarManipActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/AvatarManipActivity;->mMediaLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method protected abstract onCreateAvatarCancelled()V
.end method

.method protected abstract onCreateAvatarSuccess()V
.end method

.method protected setPhoto(Landroid/graphics/Bitmap;)V
    .locals 0

    .line 55
    iput-object p1, p0, Lcz/acrobits/softphone/app/AvatarManipActivity;->mPhoto:Landroid/graphics/Bitmap;

    return-void
.end method
