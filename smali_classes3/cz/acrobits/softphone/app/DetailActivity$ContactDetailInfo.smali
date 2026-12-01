.class public Lcz/acrobits/softphone/app/DetailActivity$ContactDetailInfo;
.super Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;
.source "DetailActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/app/DetailActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x4
    name = "ContactDetailInfo"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/app/DetailActivity<",
        "TAdapterType;>.DetailInfo;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/app/DetailActivity;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/app/DetailActivity;Lcz/acrobits/contact/Contact;)V
    .locals 0

    .line 382
    iput-object p1, p0, Lcz/acrobits/softphone/app/DetailActivity$ContactDetailInfo;->this$0:Lcz/acrobits/softphone/app/DetailActivity;

    .line 383
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;-><init>(Lcz/acrobits/softphone/app/DetailActivity;Lcz/acrobits/contact/Contact;)V

    .line 384
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity$ContactDetailInfo;->fetchAvatarBitmapInBackground()V

    return-void
.end method


# virtual methods
.method public fetchAvatarBitmapInBackground()V
    .locals 3

    .line 416
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity$ContactDetailInfo;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 417
    iget-object v0, p0, Lcz/acrobits/softphone/app/DetailActivity$ContactDetailInfo;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity$ContactDetailInfo;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v1

    const/4 v2, 0x1

    invoke-interface {v0, v1, v2, p0}, Lcz/acrobits/imageloader/ImageLoader;->loadContactAvatar(Lcz/acrobits/libsoftphone/contacts/ContactId;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    :cond_0
    return-void
.end method

.method public getDisplayName()Ljava/lang/String;
    .locals 1

    .line 399
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity$ContactDetailInfo;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method public getUri()Ljava/lang/String;
    .locals 1

    .line 407
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity$ContactDetailInfo;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getFirstPhone()Lcz/acrobits/contact/Contact$Entry;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 408
    iget-object v0, v0, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return-object v0
.end method

.method public hasAvatar()Z
    .locals 1

    .line 392
    invoke-virtual {p0}, Lcz/acrobits/softphone/app/DetailActivity$ContactDetailInfo;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getLargePhotoPath()Ljava/io/File;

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

    .line 425
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/DetailActivity$ContactDetailInfo;->adjustDrawable(Landroid/graphics/Bitmap;)V

    return-void
.end method
