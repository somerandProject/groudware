.class public Lcz/acrobits/softphone/app/DetailActivity$QuickdialDetailInfo;
.super Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;
.source "DetailActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/app/DetailActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4
    name = "QuickdialDetailInfo"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/app/DetailActivity<",
        "TAdapterType;>.DetailInfo;"
    }
.end annotation


# instance fields
.field private final mQuickDialItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

.field final synthetic this$0:Lcz/acrobits/softphone/app/DetailActivity;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/app/DetailActivity;Lcz/acrobits/softphone/quickdial/QuickDialItem;)V
    .locals 3

    .line 439
    iput-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity$QuickdialDetailInfo;->this$0:Lcz/acrobits/softphone/app/DetailActivity;

    .line 440
    invoke-virtual {p2}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getDisplayName()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p2}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getUri()Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    invoke-static {v2, v0, v1}, Lcz/acrobits/contact/Contact;->create(Lcz/acrobits/libsoftphone/contacts/ContactId;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/contact/Contact;

    move-result-object v0

    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;-><init>(Lcz/acrobits/softphone/app/DetailActivity;Lcz/acrobits/contact/Contact;)V

    .line 441
    iput-object p2, p0, Lcz/acrobits/softphone/app/DetailActivity$QuickdialDetailInfo;->mQuickDialItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    .line 442
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity$QuickdialDetailInfo;->fetchAvatarBitmapInBackground()V

    return-void
.end method


# virtual methods
.method public fetchAvatarBitmapInBackground()V
    .locals 3

    .line 474
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity$QuickdialDetailInfo;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    iget-object v1, p0, Lcz/acrobits/softphone/app/DetailActivity$QuickdialDetailInfo;->mQuickDialItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    const/4 v2, 0x1

    invoke-interface {v0, v1, v2, p0}, Lcz/acrobits/imageloader/ImageLoader;->loadQuickDialAvatar(Lcz/acrobits/softphone/quickdial/QuickDialItem;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    return-void
.end method

.method public getDisplayName()Ljava/lang/String;
    .locals 1

    .line 458
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity$QuickdialDetailInfo;->mQuickDialItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getDisplayName()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getUri()Ljava/lang/String;
    .locals 1

    .line 466
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity$QuickdialDetailInfo;->mQuickDialItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getUri()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public hasAvatar()Z
    .locals 1

    .line 450
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity$QuickdialDetailInfo;->mQuickDialItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getFileId()Ljava/lang/String;

    move-result-object v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public onBitmapLoadFinished(Landroid/graphics/Bitmap;)V
    .locals 0

    .line 482
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/DetailActivity$QuickdialDetailInfo;->adjustDrawable(Landroid/graphics/Bitmap;)V

    return-void
.end method
