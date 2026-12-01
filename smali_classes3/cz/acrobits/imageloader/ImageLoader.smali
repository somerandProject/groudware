.class public interface abstract Lcz/acrobits/imageloader/ImageLoader;
.super Ljava/lang/Object;
.source "ImageLoader.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/imageloader/ImageLoader$DrawablesLoadListener;,
        Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;,
        Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;
    }
.end annotation


# virtual methods
.method public abstract asBitmap()Lcom/bumptech/glide/RequestBuilder;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcom/bumptech/glide/RequestBuilder<",
            "Landroid/graphics/Bitmap;",
            ">;"
        }
    .end annotation
.end method

.method public abstract load(Ljava/io/File;)Lcom/bumptech/glide/RequestBuilder;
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
.end method

.method public abstract load(Ljava/lang/String;)Lcom/bumptech/glide/RequestBuilder;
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
.end method

.method public abstract loadContactAvatar(Lcz/acrobits/contact/Contact;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
.end method

.method public abstract loadContactAvatar(Lcz/acrobits/contact/Contact;ZLjava/lang/Integer;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
.end method

.method public abstract loadContactAvatar(Lcz/acrobits/libsoftphone/contacts/ContactId;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
.end method

.method public abstract loadContactAvatar(Lcz/acrobits/libsoftphone/contacts/ContactId;ZLjava/lang/Integer;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
.end method

.method public abstract loadEventStreamDrawables(Lcz/acrobits/libsoftphone/event/EventStream;Lcz/acrobits/imageloader/ImageLoader$DrawablesLoadListener;)V
.end method

.method public abstract loadImage(Landroid/net/Uri;Ljava/lang/Integer;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
.end method

.method public abstract loadImageInWorker(Landroid/net/Uri;Landroid/util/Size;)Landroid/graphics/Bitmap;
.end method

.method public abstract loadNotificationAvatar(Lcz/acrobits/libsoftphone/event/StreamParty;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
.end method

.method public abstract loadPreview(Landroid/net/Uri;Landroid/graphics/drawable/Drawable;Landroid/widget/ImageView;Landroid/util/Size;Lcz/acrobits/imageloader/transform/Transform;Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;)V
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
.end method

.method public abstract loadPreview(Ljava/io/File;Landroid/graphics/drawable/Drawable;Landroid/widget/ImageView;Landroid/util/Size;Lcz/acrobits/imageloader/transform/Transform;Lcz/acrobits/imageloader/ImageLoader$ImageViewLoadListener;)V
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
.end method

.method public abstract loadQuickDialAvatar(Lcz/acrobits/softphone/quickdial/QuickDialItem;ILcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
.end method

.method public abstract loadQuickDialAvatar(Lcz/acrobits/softphone/quickdial/QuickDialItem;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
.end method

.method public abstract loadQuickDialAvatar(Ljava/lang/String;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
.end method

.method public abstract loadStreamPartyAvatar(Lcz/acrobits/libsoftphone/event/StreamParty;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
.end method

.method public abstract loadStreamPartyAvatar(Lcz/acrobits/libsoftphone/event/StreamParty;ZLjava/lang/Integer;Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V
.end method
