.class public abstract Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;
.super Ljava/lang/Object;
.source "DetailActivity.java"

# interfaces
.implements Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/app/DetailActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x404
    name = "DetailInfo"
.end annotation


# instance fields
.field private mAdjustedDrawable:Landroid/graphics/drawable/Drawable;

.field private final mContact:Lcz/acrobits/contact/Contact;

.field protected mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field final synthetic this$0:Lcz/acrobits/softphone/app/DetailActivity;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/app/DetailActivity;Lcz/acrobits/contact/Contact;)V
    .locals 0

    .line 323
    iput-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->this$0:Lcz/acrobits/softphone/app/DetailActivity;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 318
    invoke-static {p1}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    .line 324
    iput-object p2, p0, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->mContact:Lcz/acrobits/contact/Contact;

    return-void
.end method

.method private getDefaultPhotoDrawable()Landroid/graphics/drawable/Drawable;
    .locals 1

    .line 356
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->this$0:Lcz/acrobits/softphone/app/DetailActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/app/DetailActivity;->-$$Nest$fgetmDetailInfo(Lcz/acrobits/softphone/app/DetailActivity;)Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getDefaultAvatarForContact(Lcz/acrobits/contact/Contact;)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    return-object v0
.end method


# virtual methods
.method protected adjustDrawable(Landroid/graphics/Bitmap;)V
    .locals 2

    if-nez p1, :cond_0

    return-void

    .line 343
    :cond_0
    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getWidth()I

    move-result v0

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getScreenWidth()I

    move-result v1

    if-le v0, v1, :cond_2

    invoke-virtual {p1}, Landroid/graphics/Bitmap;->getHeight()I

    move-result v0

    sget v1, Lcz/acrobits/gui/softphone/R$dimen;->detail_activity_avatar_height:I

    invoke-static {v1}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v1

    if-gt v0, v1, :cond_1

    goto :goto_0

    .line 347
    :cond_1
    new-instance v0, Landroid/graphics/drawable/BitmapDrawable;

    iget-object v1, p0, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->this$0:Lcz/acrobits/softphone/app/DetailActivity;

    invoke-virtual {v1}, Lcz/acrobits/softphone/app/DetailActivity;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    invoke-direct {v0, v1, p1}, Landroid/graphics/drawable/BitmapDrawable;-><init>(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)V

    iput-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->mAdjustedDrawable:Landroid/graphics/drawable/Drawable;

    goto :goto_1

    .line 345
    :cond_2
    :goto_0
    invoke-static {p1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDrawableFromBitmap(Landroid/graphics/Bitmap;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->mAdjustedDrawable:Landroid/graphics/drawable/Drawable;

    .line 349
    :goto_1
    iget-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->this$0:Lcz/acrobits/softphone/app/DetailActivity;

    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->mAdjustedDrawable:Landroid/graphics/drawable/Drawable;

    invoke-static {p1, v0}, Lcz/acrobits/softphone/app/DetailActivity;->-$$Nest$monContactImageLoaded(Lcz/acrobits/softphone/app/DetailActivity;Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method public abstract fetchAvatarBitmapInBackground()V
.end method

.method public getContact()Lcz/acrobits/contact/Contact;
    .locals 1

    .line 371
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->mContact:Lcz/acrobits/contact/Contact;

    return-object v0
.end method

.method public abstract getDisplayName()Ljava/lang/String;
.end method

.method public getPhotoDrawable()Landroid/graphics/drawable/Drawable;
    .locals 1

    .line 331
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->hasAvatar()Z

    move-result v0

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->mAdjustedDrawable:Landroid/graphics/drawable/Drawable;

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    return-object v0

    .line 332
    :cond_1
    :goto_0
    invoke-direct {p0}, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;->getDefaultPhotoDrawable()Landroid/graphics/drawable/Drawable;

    move-result-object v0

    return-object v0
.end method

.method public abstract getUri()Ljava/lang/String;
.end method

.method public abstract hasAvatar()Z
.end method
