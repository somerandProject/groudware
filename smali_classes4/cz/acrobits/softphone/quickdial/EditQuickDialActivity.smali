.class public Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;
.super Lcz/acrobits/softphone/app/AvatarManipActivity;
.source "EditQuickDialActivity.java"

# interfaces
.implements Lcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$ColorAdapter;
    }
.end annotation


# static fields
.field public static final EXTRA_ID:Ljava/lang/String; = "id"

.field public static final EXTRA_NEW_ITEM:Ljava/lang/String; = "new_item"

.field public static final LOG:Lcz/acrobits/ali/Log;

.field public static final QD_MENU_ADD_CONTACT:I = 0x2

.field public static final QD_MENU_CAMERA:I = 0x1

.field public static final QD_MENU_DELETE:I = 0x3

.field public static final QD_MENU_DONE:I = 0x0

.field private static final sColorList:Landroid/content/res/TypedArray;

.field private static final sSelectedPosition:I = -0x1


# instance fields
.field private final mAccountData:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/widget/StringMappingItem<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation
.end field

.field private mBlfSelect:Landroid/widget/TextView;

.field private mBlfSwitch:Landroidx/appcompat/widget/SwitchCompat;

.field private mBusyLampLayout:Landroid/view/View;

.field private mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

.field private final mContactPicker:Lcz/acrobits/softphone/contact/ContactPicker;

.field private mHeaderColor:I

.field private mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

.field private mNameField:Landroid/widget/EditText;

.field private mNumberTextField:Landroid/widget/EditText;

.field private final mOnMenuItemClickListener:Landroidx/appcompat/widget/Toolbar$OnMenuItemClickListener;

.field private mPhotoView:Landroid/widget/ImageView;

.field private mSelectedBlfSubscription:Ljava/lang/String;

.field private mToolbar:Landroidx/appcompat/widget/Toolbar;


# direct methods
.method public static synthetic $r8$lambda$QU8REqtUM6cd6glHFvnQ-k1JYJM(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->deletePhoto()V

    return-void
.end method

.method public static synthetic $r8$lambda$S6YdJuHYLBBSwpDFQUyqc-mftU4(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->setHeaderBackground()V

    return-void
.end method

.method public static synthetic $r8$lambda$XDar0I3z4VVZJ3dr-_b7bEW1Xno(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->createAvatarFroDownloadedImage()V

    return-void
.end method

.method public static synthetic $r8$lambda$kowqLSssLM8dLrR7hwa8Suy8umM(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;Lcz/acrobits/widget/StringMappingItem;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->onBusyLampAccountSelected(Lcz/acrobits/widget/StringMappingItem;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 72
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->LOG:Lcz/acrobits/ali/Log;

    .line 82
    sget v0, Lcz/acrobits/gui/softphone/R$array;->color_list_500:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getTypedArray(I)Landroid/content/res/TypedArray;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->sColorList:Landroid/content/res/TypedArray;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 67
    invoke-direct {p0}, Lcz/acrobits/softphone/app/AvatarManipActivity;-><init>()V

    const/4 v0, -0x1

    .line 89
    iput v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mHeaderColor:I

    .line 91
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mAccountData:Ljava/util/List;

    .line 96
    new-instance v0, Lcz/acrobits/softphone/contact/ContactPicker;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/contact/ContactPicker;-><init>(Landroidx/activity/result/ActivityResultCaller;)V

    iput-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mContactPicker:Lcz/acrobits/softphone/contact/ContactPicker;

    .line 474
    new-instance v0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda10;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda10;-><init>(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V

    iput-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mOnMenuItemClickListener:Landroidx/appcompat/widget/Toolbar$OnMenuItemClickListener;

    return-void
.end method

.method private calculateHeaderColor()V
    .locals 3

    .line 323
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNumberTextField:Landroid/widget/EditText;

    invoke-virtual {v0}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    .line 324
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 326
    new-instance v0, Ljava/util/Random;

    invoke-direct {v0}, Ljava/util/Random;-><init>()V

    sget-object v1, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->sColorList:Landroid/content/res/TypedArray;

    invoke-virtual {v1}, Landroid/content/res/TypedArray;->length()I

    move-result v2

    invoke-virtual {v0, v2}, Ljava/util/Random;->nextInt(I)I

    move-result v0

    const/4 v2, 0x0

    .line 327
    invoke-virtual {v1, v0, v2}, Landroid/content/res/TypedArray;->getColor(II)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mHeaderColor:I

    goto :goto_0

    .line 331
    :cond_0
    new-instance v1, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-direct {v1, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>(Ljava/lang/String;)V

    .line 332
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 333
    invoke-static {v1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->pickColor(Lcz/acrobits/libsoftphone/event/StreamParty;)I

    move-result v0

    iput v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mHeaderColor:I

    :goto_0
    return-void
.end method

.method private clearBlfSubscription(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V
    .locals 3

    .line 405
    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getUri()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getBusyLampFieldAccount()Ljava/lang/String;

    move-result-object p1

    const-string v2, "qd"

    .line 404
    invoke-static {v0, v2, v1, p1}, Lcz/acrobits/blf/BlfHelpers;->removeBlfUri(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method private clearEntry()V
    .locals 2

    .line 625
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->clearBlfSubscription(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    .line 626
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->deleteItem(Ljava/lang/String;)Lcz/acrobits/softphone/quickdial/QuickDialItem;

    .line 627
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->onStorageChanged()V

    .line 628
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->finish()V

    return-void
.end method

.method private createAvatarFroDownloadedImage()V
    .locals 3

    .line 658
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getDownloadedPortrait()Ljava/lang/String;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v2}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getDownloadedPortraitExt()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->pathFromId(Ljava/lang/String;Ljava/lang/String;)Ljava/io/File;

    move-result-object v0

    .line 659
    invoke-static {}, Lcz/acrobits/libsoftphone/filestorage/FileStorageManager;->getInstance()Lcz/acrobits/libsoftphone/filestorage/FileStorage;

    move-result-object v1

    invoke-interface {v1, v0}, Lcz/acrobits/libsoftphone/filestorage/FileStorage;->getUri(Ljava/io/File;)Landroid/net/Uri;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 661
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->createAvatarPhoto(Landroid/net/Uri;)V

    :cond_0
    return-void
.end method

.method private createBlfSubscription(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V
    .locals 3

    .line 413
    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getUri()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getId()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getBusyLampFieldAccount()Ljava/lang/String;

    move-result-object p1

    const-string v2, "qd"

    .line 412
    invoke-static {v0, v2, v1, p1}, Lcz/acrobits/blf/BlfHelpers;->addBlfUri(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method private deletePhoto()V
    .locals 1

    const/4 v0, 0x0

    .line 668
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->onBitmapLoadFinished(Landroid/graphics/Bitmap;)V

    return-void
.end method

.method private exit()V
    .locals 1

    const/4 v0, -0x1

    .line 357
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->setResult(I)V

    .line 358
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->finish()V

    return-void
.end method

.method private getBlfAccountIndex(Ljava/lang/String;)I
    .locals 2

    const/4 v0, 0x0

    .line 302
    :goto_0
    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mAccountData:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->size()I

    move-result v1

    if-ge v0, v1, :cond_1

    .line 304
    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mAccountData:Ljava/util/List;

    invoke-interface {v1, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/widget/StringMappingItem;

    invoke-virtual {v1, p1}, Lcz/acrobits/widget/StringMappingItem;->hasValue(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    return v0

    :cond_0
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_1
    const/4 p1, -0x1

    return p1
.end method

.method private getSelectedBlfAccountIndex()I
    .locals 1

    .line 295
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mSelectedBlfSubscription:Ljava/lang/String;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->getBlfAccountIndex(Ljava/lang/String;)I

    move-result v0

    return v0
.end method

.method private getSelectedBlfSubscription(Lcz/acrobits/softphone/quickdial/QuickDialItem;)Ljava/lang/String;
    .locals 3

    .line 263
    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->isBusyLampFieldEnabled()Z

    move-result p1

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return-object v0

    .line 266
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getBusyLampFieldAccount()Ljava/lang/String;

    move-result-object p1

    .line 267
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_1

    return-object v0

    .line 270
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mAccountData:Ljava/util/List;

    invoke-static {v1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda4;

    invoke-direct {v2, p1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda4;-><init>(Ljava/lang/String;)V

    invoke-interface {v1, v2}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v1

    if-nez v1, :cond_2

    return-object v0

    :cond_2
    return-object p1
.end method

.method private highlightErrors()V
    .locals 2

    .line 420
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNameField:Landroid/widget/EditText;

    invoke-virtual {v0}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-interface {v0}, Landroid/text/Editable;->length()I

    move-result v0

    if-nez v0, :cond_0

    .line 421
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNameField:Landroid/widget/EditText;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->invalid_name:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/EditText;->setError(Ljava/lang/CharSequence;)V

    .line 423
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNumberTextField:Landroid/widget/EditText;

    invoke-virtual {v0}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-interface {v0}, Landroid/text/Editable;->length()I

    move-result v0

    if-nez v0, :cond_1

    .line 424
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNumberTextField:Landroid/widget/EditText;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->invalid_number:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/EditText;->setError(Ljava/lang/CharSequence;)V

    :cond_1
    return-void
.end method

.method private isInputValid()Z
    .locals 1

    .line 617
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNameField:Landroid/widget/EditText;

    invoke-virtual {v0}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-interface {v0}, Landroid/text/Editable;->length()I

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNumberTextField:Landroid/widget/EditText;

    .line 618
    invoke-virtual {v0}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v0

    invoke-interface {v0}, Landroid/text/Editable;->length()I

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method static synthetic lambda$getSelectedBlfSubscription$7(Ljava/lang/String;Lcz/acrobits/widget/StringMappingItem;)Z
    .locals 0

    .line 270
    invoke-virtual {p1, p0}, Lcz/acrobits/widget/StringMappingItem;->hasValue(Ljava/lang/Object;)Z

    move-result p0

    return p0
.end method

.method private onAddContact(Lcz/acrobits/softphone/message/data/Participant;)V
    .locals 3

    if-nez p1, :cond_0

    return-void

    .line 516
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/Participant;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v0

    if-eqz v0, :cond_2

    .line 517
    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v1

    invoke-virtual {v1}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_1

    goto :goto_0

    .line 520
    :cond_1
    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNameField:Landroid/widget/EditText;

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    .line 522
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/data/Participant;->getNumberPosition()I

    move-result p1

    const/4 v1, 0x0

    invoke-static {p1, v1}, Ljava/lang/Math;->max(II)I

    move-result p1

    .line 523
    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNumberTextField:Landroid/widget/EditText;

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v2

    invoke-virtual {v2, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/contact/Contact$Entry;

    iget-object p1, p1, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    invoke-virtual {v1, p1}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    .line 524
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v0

    const/4 v1, 0x1

    invoke-interface {p1, v0, v1, p0}, Lcz/acrobits/imageloader/ImageLoader;->loadContactAvatar(Lcz/acrobits/libsoftphone/contacts/ContactId;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    .line 525
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->setHeaderBackground()V

    :cond_2
    :goto_0
    return-void
.end method

.method private onBusyLampAccountSelected(Lcz/acrobits/widget/StringMappingItem;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/widget/StringMappingItem<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    .line 315
    invoke-virtual {p1}, Lcz/acrobits/widget/StringMappingItem;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    iput-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mSelectedBlfSubscription:Ljava/lang/String;

    .line 316
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mBlfSelect:Landroid/widget/TextView;

    invoke-virtual {p1}, Lcz/acrobits/widget/StringMappingItem;->getName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method private saveQuickDial()Z
    .locals 7

    .line 365
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->isInputValid()Z

    move-result v0

    if-nez v0, :cond_0

    .line 367
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->highlightErrors()V

    const/4 v0, 0x0

    return v0

    .line 371
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->clone()Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object v0

    .line 373
    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNameField:Landroid/widget/EditText;

    invoke-virtual {v1}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v1

    .line 374
    iget-object v2, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNumberTextField:Landroid/widget/EditText;

    invoke-virtual {v2}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object v2

    invoke-virtual {v2}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v2

    .line 375
    iget-object v3, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mSelectedBlfSubscription:Ljava/lang/String;

    const-string v4, ""

    if-eqz v3, :cond_1

    goto :goto_0

    :cond_1
    move-object v3, v4

    .line 377
    :goto_0
    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v5

    const-string v6, "displayName"

    invoke-virtual {v0, v6, v1, v5}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    .line 378
    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v1

    const-string v5, "uri"

    invoke-virtual {v0, v5, v2, v1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    .line 380
    invoke-static {v0}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->removePhoto(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    const-string v1, "portrait"

    .line 381
    invoke-virtual {v0, v1, v4}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->mergeValue(Ljava/lang/String;Ljava/lang/String;)V

    .line 382
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->hasPhoto()Z

    move-result v1

    if-eqz v1, :cond_2

    .line 383
    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mPhoto:Landroid/graphics/Bitmap;

    invoke-static {p0, v1, v0}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->savePhoto(Landroid/content/Context;Landroid/graphics/Bitmap;Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    .line 385
    :cond_2
    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-direct {p0, v1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->clearBlfSubscription(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    .line 386
    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v1

    const-string v2, "busyLampAccount"

    invoke-virtual {v0, v2, v3, v1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->mergeValue(Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    .line 387
    invoke-virtual {v3}, Ljava/lang/String;->isEmpty()Z

    move-result v1

    if-nez v1, :cond_3

    .line 388
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->createBlfSubscription(Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    .line 390
    :cond_3
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v1

    .line 391
    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->mergeItem(Lcz/acrobits/softphone/quickdial/QuickDialItem;)Z

    .line 392
    invoke-virtual {v1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->save()V

    .line 393
    invoke-virtual {v1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->onStorageChanged()V

    .line 395
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->updateAll()V

    const/4 v0, 0x1

    return v0
.end method

.method private setHeaderBackground()V
    .locals 6

    .line 431
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->calculateHeaderColor()V

    .line 432
    new-instance v0, Landroid/graphics/drawable/ColorDrawable;

    iget v1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mHeaderColor:I

    invoke-direct {v0, v1}, Landroid/graphics/drawable/ColorDrawable;-><init>(I)V

    .line 433
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->hasPhoto()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 435
    new-instance v1, Landroid/graphics/drawable/BitmapDrawable;

    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->getResources()Landroid/content/res/Resources;

    move-result-object v2

    iget-object v3, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mPhoto:Landroid/graphics/Bitmap;

    invoke-direct {v1, v2, v3}, Landroid/graphics/drawable/BitmapDrawable;-><init>(Landroid/content/res/Resources;Landroid/graphics/Bitmap;)V

    const/16 v2, 0x4c

    .line 436
    invoke-virtual {v1, v2}, Landroid/graphics/drawable/BitmapDrawable;->setAlpha(I)V

    .line 437
    iget-object v2, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mPhotoView:Landroid/widget/ImageView;

    new-instance v3, Landroid/graphics/drawable/LayerDrawable;

    const/4 v4, 0x2

    new-array v4, v4, [Landroid/graphics/drawable/Drawable;

    const/4 v5, 0x0

    aput-object v0, v4, v5

    const/4 v0, 0x1

    aput-object v1, v4, v0

    invoke-direct {v3, v4}, Landroid/graphics/drawable/LayerDrawable;-><init>([Landroid/graphics/drawable/Drawable;)V

    invoke-virtual {v2, v3}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    goto :goto_0

    .line 442
    :cond_0
    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mPhotoView:Landroid/widget/ImageView;

    invoke-virtual {v1, v0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 445
    :goto_0
    iget v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mHeaderColor:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->setStatusBarColor(I)V

    .line 446
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    iget v1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mHeaderColor:I

    invoke-virtual {v0, v1}, Lcom/google/android/material/appbar/CollapsingToolbarLayout;->setContentScrimColor(I)V

    return-void
.end method

.method private setupBusyLampFieldViews()V
    .locals 5

    .line 224
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->enableBlf:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 228
    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mAccountData:Ljava/util/List;

    new-instance v2, Lcz/acrobits/widget/StringMappingItem;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v3

    sget v4, Lcz/acrobits/gui/softphone/R$string;->off:I

    invoke-virtual {v3, v4}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v3

    const/4 v4, 0x0

    invoke-direct {v2, v3, v4}, Lcz/acrobits/widget/StringMappingItem;-><init>(Ljava/lang/String;Ljava/lang/Object;)V

    invoke-interface {v1, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 229
    sget-object v1, Lcz/acrobits/util/AccountExt$AccountFilter;->Enabled:Lcz/acrobits/util/AccountExt$AccountFilter;

    invoke-static {v1}, Lcz/acrobits/util/AccountExt;->filterAccounts(Lcz/acrobits/util/AccountExt$AccountFilter;)Lj$/util/stream/Stream;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda3;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V

    invoke-interface {v1, v2}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    :cond_0
    const/16 v1, 0x8

    if-eqz v0, :cond_4

    .line 233
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mAccountData:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    const/4 v2, 0x1

    if-gt v0, v2, :cond_1

    goto :goto_2

    .line 239
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mBusyLampLayout:Landroid/view/View;

    const/4 v3, 0x0

    invoke-virtual {v0, v3}, Landroid/view/View;->setVisibility(I)V

    .line 241
    sget v0, Lcz/acrobits/gui/softphone/R$id;->busy_lamp_select:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/TextView;

    iput-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mBlfSelect:Landroid/widget/TextView;

    .line 243
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->getSelectedBlfSubscription(Lcz/acrobits/softphone/quickdial/QuickDialItem;)Ljava/lang/String;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mSelectedBlfSubscription:Ljava/lang/String;

    .line 245
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mAccountData:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    const/4 v4, 0x2

    if-ne v0, v4, :cond_3

    .line 247
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mBlfSelect:Landroid/widget/TextView;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 248
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mBlfSwitch:Landroidx/appcompat/widget/SwitchCompat;

    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mSelectedBlfSubscription:Ljava/lang/String;

    if-eqz v1, :cond_2

    goto :goto_0

    :cond_2
    move v2, v3

    :goto_0
    invoke-virtual {v0, v2}, Landroidx/appcompat/widget/SwitchCompat;->setChecked(Z)V

    .line 249
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mBlfSwitch:Landroidx/appcompat/widget/SwitchCompat;

    new-instance v1, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda8;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V

    invoke-virtual {v0, v1}, Landroidx/appcompat/widget/SwitchCompat;->setOnCheckedChangeListener(Landroid/widget/CompoundButton$OnCheckedChangeListener;)V

    goto :goto_1

    .line 253
    :cond_3
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mBlfSwitch:Landroidx/appcompat/widget/SwitchCompat;

    invoke-virtual {v0, v1}, Landroidx/appcompat/widget/SwitchCompat;->setVisibility(I)V

    .line 254
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mBlfSelect:Landroid/widget/TextView;

    iget-object v1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mAccountData:Ljava/util/List;

    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->getSelectedBlfAccountIndex()I

    move-result v2

    invoke-interface {v1, v2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/widget/StringMappingItem;

    invoke-virtual {v1}, Lcz/acrobits/widget/StringMappingItem;->getName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 255
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mBusyLampLayout:Landroid/view/View;

    new-instance v1, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda7;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda7;-><init>(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V

    invoke-virtual {v0, v1}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    :goto_1
    return-void

    .line 235
    :cond_4
    :goto_2
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mBusyLampLayout:Landroid/view/View;

    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method private showOptionsDialog()V
    .locals 7

    .line 280
    new-instance v6, Lcz/acrobits/widget/MappingSelectDialog;

    iget-object v2, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mAccountData:Ljava/util/List;

    .line 283
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->getSelectedBlfAccountIndex()I

    move-result v0

    invoke-interface {v2, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    move-object v3, v0

    check-cast v3, Lcz/acrobits/widget/StringMappingItem;

    sget v4, Lcz/acrobits/gui/softphone/R$string;->select_busy_lamp_field_account:I

    new-instance v5, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda13;

    invoke-direct {v5, p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda13;-><init>(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V

    move-object v0, v6

    move-object v1, p0

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/widget/MappingSelectDialog;-><init>(Landroid/content/Context;Ljava/util/List;Lcz/acrobits/widget/StringMappingItem;ILcz/acrobits/widget/MappingSelectDialog$OnOptionSelected;)V

    .line 288
    invoke-virtual {v6}, Lcz/acrobits/widget/MappingSelectDialog;->show()V

    return-void
.end method

.method private tintMenuItemIcon(Landroid/view/MenuItem;II)V
    .locals 0

    .line 675
    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p2

    .line 676
    invoke-static {p2, p3}, Landroidx/core/graphics/drawable/DrawableCompat;->setTint(Landroid/graphics/drawable/Drawable;I)V

    .line 677
    invoke-interface {p1, p2}, Landroid/view/MenuItem;->setIcon(Landroid/graphics/drawable/Drawable;)Landroid/view/MenuItem;

    return-void
.end method


# virtual methods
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

    .line 636
    invoke-super {p0}, Lcz/acrobits/softphone/app/AvatarManipActivity;->getAvatarPhotoCallbacks()Ljava/util/List;

    move-result-object v0

    .line 638
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->hasDownloadedPhoto()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 639
    new-instance v1, Landroid/util/Pair;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->lbl_downloaded_image:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->getString(I)Ljava/lang/String;

    move-result-object v2

    new-instance v3, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda2;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V

    invoke-direct {v1, v2, v3}, Landroid/util/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 641
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->hasPhoto()Z

    move-result v1

    if-eqz v1, :cond_1

    .line 642
    new-instance v1, Landroid/util/Pair;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->lbl_delete_image:I

    invoke-virtual {p0, v2}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->getString(I)Ljava/lang/String;

    move-result-object v2

    new-instance v3, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda14;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda14;-><init>(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V

    invoke-direct {v1, v2, v3}, Landroid/util/Pair;-><init>(Ljava/lang/Object;Ljava/lang/Object;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_1
    return-object v0
.end method

.method protected hasDownloadedPhoto()Z
    .locals 1

    .line 651
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getDownloadedPortrait()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getDownloadedPortraitExt()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public synthetic lambda$new$10$cz-acrobits-softphone-quickdial-EditQuickDialActivity(Landroid/view/MenuItem;)Z
    .locals 5

    .line 476
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result p1

    const/4 v0, 0x1

    if-eqz p1, :cond_3

    if-eq p1, v0, :cond_2

    const/4 v1, 0x2

    const/4 v2, 0x0

    if-eq p1, v1, :cond_1

    const/4 v1, 0x3

    if-eq p1, v1, :cond_0

    return v2

    .line 496
    :cond_0
    new-instance p1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {p1, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v1, Lcz/acrobits/gui/softphone/R$string;->quickdial_delete_title:I

    .line 497
    invoke-virtual {p1, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    sget v1, Lcz/acrobits/gui/softphone/R$string;->quickdial_delete_message:I

    .line 498
    invoke-virtual {p1, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    const/high16 v1, 0x1040000

    const/4 v2, 0x0

    .line 499
    invoke-virtual {p1, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    sget v1, Lcz/acrobits/gui/softphone/R$string;->delete:I

    new-instance v2, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V

    .line 500
    invoke-virtual {p1, v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 501
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 502
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 503
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return v0

    .line 486
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mContactPicker:Lcz/acrobits/softphone/contact/ContactPicker;

    new-instance v1, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    invoke-direct {v1}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;-><init>()V

    new-array v3, v0, [Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    sget-object v4, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->HasPhoneNumber:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    aput-object v4, v3, v2

    .line 488
    invoke-virtual {v1, v3}, Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;->withContentFilters([Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;)Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda5;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V

    .line 486
    invoke-virtual {p1, v1, v2}, Lcz/acrobits/softphone/contact/ContactPicker;->pickContact(Lcz/acrobits/softphone/contact/ContactPicker$ContactPickerConfig;Lkotlin/jvm/functions/Function1;)V

    return v0

    .line 479
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->createAvatarPhoto()V

    return v0

    .line 482
    :cond_3
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->saveQuickDial()Z

    move-result p1

    if-eqz p1, :cond_4

    .line 483
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->exit()V

    :cond_4
    return v0
.end method

.method public synthetic lambda$new$8$cz-acrobits-softphone-quickdial-EditQuickDialActivity(Lcz/acrobits/softphone/message/data/Participant;)Lkotlin/Unit;
    .locals 0

    .line 491
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->onAddContact(Lcz/acrobits/softphone/message/data/Participant;)V

    .line 492
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public synthetic lambda$new$9$cz-acrobits-softphone-quickdial-EditQuickDialActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 500
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->clearEntry()V

    return-void
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-softphone-quickdial-EditQuickDialActivity(Landroid/view/View;)V
    .locals 0

    .line 140
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->finish()V

    return-void
.end method

.method public synthetic lambda$onCreate$1$cz-acrobits-softphone-quickdial-EditQuickDialActivity(Ljava/lang/String;)V
    .locals 3

    .line 157
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNumberTextField:Landroid/widget/EditText;

    invoke-virtual {p1}, Ljava/lang/String;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_0

    sget v1, Lcz/acrobits/gui/softphone/R$string;->invalid_number:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->getString(I)Ljava/lang/String;

    move-result-object v1

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    :goto_0
    invoke-virtual {v0, v1}, Landroid/widget/EditText;->setError(Ljava/lang/CharSequence;)V

    .line 159
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mBusyLampLayout:Landroid/view/View;

    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/content/GuiContext;->enableBlf:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Boolean;

    invoke-virtual {v1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-static {p1}, Lcz/acrobits/blf/BlfHelpers;->isReadOnly(Ljava/lang/String;)Z

    move-result v1

    if-nez v1, :cond_1

    const/4 v1, 0x0

    goto :goto_1

    :cond_1
    const/16 v1, 0x8

    :goto_1
    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    .line 162
    invoke-virtual {p1}, Ljava/lang/String;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_2

    return-void

    .line 165
    :cond_2
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V

    invoke-virtual {p1, v0}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 166
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V

    const-wide/16 v1, 0xc8

    invoke-virtual {p1, v0, v1, v2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method public synthetic lambda$onCreate$2$cz-acrobits-softphone-quickdial-EditQuickDialActivity(Landroid/widget/TextView;ILandroid/view/KeyEvent;)Z
    .locals 0

    const/4 p1, 0x6

    if-ne p2, p1, :cond_0

    .line 173
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->setHeaderBackground()V

    const/4 p1, 0x1

    return p1

    :cond_0
    const/4 p1, 0x0

    return p1
.end method

.method public synthetic lambda$onCreate$3$cz-acrobits-softphone-quickdial-EditQuickDialActivity(Ljava/lang/String;)V
    .locals 1

    .line 180
    invoke-virtual {p1}, Ljava/lang/String;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_0

    .line 182
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    invoke-virtual {v0, p1}, Lcom/google/android/material/appbar/CollapsingToolbarLayout;->setTitle(Ljava/lang/CharSequence;)V

    .line 183
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNameField:Landroid/widget/EditText;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Landroid/widget/EditText;->setError(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 187
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    sget v0, Lcz/acrobits/gui/softphone/R$string;->qd_new_quickdial:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcom/google/android/material/appbar/CollapsingToolbarLayout;->setTitle(Ljava/lang/CharSequence;)V

    .line 188
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNameField:Landroid/widget/EditText;

    sget v0, Lcz/acrobits/gui/softphone/R$string;->invalid_name:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/EditText;->setError(Ljava/lang/CharSequence;)V

    :goto_0
    return-void
.end method

.method public synthetic lambda$setupBusyLampFieldViews$4$cz-acrobits-softphone-quickdial-EditQuickDialActivity(Lcz/acrobits/util/AccountExt$AccountInfo;)V
    .locals 4

    .line 230
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mAccountData:Ljava/util/List;

    new-instance v1, Lcz/acrobits/widget/StringMappingItem;

    const-string v2, "title"

    invoke-virtual {p1, v2}, Lcz/acrobits/util/AccountExt$AccountInfo;->getStringProp(Ljava/lang/String;)Lj$/util/Optional;

    move-result-object v2

    const/4 v3, 0x0

    invoke-virtual {v2, v3}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/String;

    invoke-virtual {p1}, Lcz/acrobits/util/AccountExt$AccountInfo;->getId()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v1, v2, p1}, Lcz/acrobits/widget/StringMappingItem;-><init>(Ljava/lang/String;Ljava/lang/Object;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public synthetic lambda$setupBusyLampFieldViews$5$cz-acrobits-softphone-quickdial-EditQuickDialActivity(Landroid/widget/CompoundButton;Z)V
    .locals 0

    if-eqz p2, :cond_0

    .line 249
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccountId()Ljava/lang/String;

    move-result-object p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mSelectedBlfSubscription:Ljava/lang/String;

    return-void
.end method

.method public synthetic lambda$setupBusyLampFieldViews$6$cz-acrobits-softphone-quickdial-EditQuickDialActivity(Landroid/view/View;)V
    .locals 0

    .line 255
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->showOptionsDialog()V

    return-void
.end method

.method public onBitmapLoadFinished(Landroid/graphics/Bitmap;)V
    .locals 0

    .line 533
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->setPhoto(Landroid/graphics/Bitmap;)V

    .line 534
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->setHeaderBackground()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 8

    .line 103
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/AvatarManipActivity;->onCreate(Landroid/os/Bundle;)V

    .line 104
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "id"

    invoke-virtual {p1, v0}, Landroid/content/Intent;->hasExtra(Ljava/lang/String;)Z

    move-result p1

    const/4 v1, -0x1

    if-eqz p1, :cond_1

    .line 106
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    invoke-virtual {p1, v0, v1}, Landroid/content/Intent;->getIntExtra(Ljava/lang/String;I)I

    move-result p1

    if-eq p1, v1, :cond_2

    .line 109
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v0

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItem(I)Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object p1

    if-nez p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    .line 110
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->clone()Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object p1

    :goto_0
    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    goto :goto_1

    .line 113
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "new_item"

    invoke-virtual {p1, v0}, Landroid/content/Intent;->hasExtra(Ljava/lang/String;)Z

    move-result p1

    if-eqz p1, :cond_2

    .line 114
    new-instance p1, Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-static {}, Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;->gui()Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;

    move-result-object v0

    invoke-direct {p1, v0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;-><init>(Lcz/acrobits/libsoftphone/mergeable/MergeableNodeAttributes;)V

    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    .line 116
    :cond_2
    :goto_1
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    if-nez p1, :cond_3

    .line 118
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->finish()V

    return-void

    .line 121
    :cond_3
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->edit_quick_dial:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->setContentView(I)V

    .line 123
    sget p1, Lcz/acrobits/gui/softphone/R$id;->qd_action_toolbar:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/appcompat/widget/Toolbar;

    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    .line 124
    sget p1, Lcz/acrobits/gui/softphone/R$id;->qd_title:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/EditText;

    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNameField:Landroid/widget/EditText;

    .line 125
    sget p1, Lcz/acrobits/gui/softphone/R$id;->qd_number:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/EditText;

    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNumberTextField:Landroid/widget/EditText;

    .line 126
    sget p1, Lcz/acrobits/gui/softphone/R$id;->qd_photo:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ImageView;

    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mPhotoView:Landroid/widget/ImageView;

    .line 127
    sget p1, Lcz/acrobits/gui/softphone/R$id;->collapsing_toolbar:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    .line 128
    sget p1, Lcz/acrobits/gui/softphone/R$id;->busy_lamp_layout:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mBusyLampLayout:Landroid/view/View;

    .line 129
    sget p1, Lcz/acrobits/gui/softphone/R$id;->busy_lamp_switch:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/appcompat/widget/SwitchCompat;

    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mBlfSwitch:Landroidx/appcompat/widget/SwitchCompat;

    .line 130
    sget p1, Lcz/acrobits/gui/softphone/R$id;->busy_lamp_select:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mBlfSelect:Landroid/widget/TextView;

    .line 132
    sget-object p1, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {p1}, Lcz/acrobits/util/ViewUtil$Api23;->isRtl()Z

    move-result p1

    if-eqz p1, :cond_4

    .line 134
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    const v0, 0x800055

    invoke-virtual {p1, v0}, Lcom/google/android/material/appbar/CollapsingToolbarLayout;->setExpandedTitleGravity(I)V

    .line 135
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    const v0, 0x800035

    invoke-virtual {p1, v0}, Lcom/google/android/material/appbar/CollapsingToolbarLayout;->setCollapsedTitleGravity(I)V

    .line 138
    :cond_4
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_close_24dp:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/appcompat/widget/Toolbar;->setNavigationIcon(Landroid/graphics/drawable/Drawable;)V

    .line 139
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v2, Lcz/acrobits/gui/softphone/R$string;->close:I

    invoke-virtual {v0, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/appcompat/widget/Toolbar;->setNavigationContentDescription(Ljava/lang/CharSequence;)V

    .line 140
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    new-instance v0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda6;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V

    invoke-virtual {p1, v0}, Landroidx/appcompat/widget/Toolbar;->setNavigationOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 141
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mOnMenuItemClickListener:Landroidx/appcompat/widget/Toolbar$OnMenuItemClickListener;

    invoke-virtual {p1, v0}, Landroidx/appcompat/widget/Toolbar;->setOnMenuItemClickListener(Landroidx/appcompat/widget/Toolbar$OnMenuItemClickListener;)V

    .line 142
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-static {p1}, Lcz/acrobits/softphone/util/Utils;->setupTooltipForCloseIcon(Landroidx/appcompat/widget/Toolbar;)V

    .line 143
    invoke-static {p0}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    .line 144
    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    const/4 v2, 0x1

    invoke-interface {p1, v0, v2, p0}, Lcz/acrobits/imageloader/ImageLoader;->loadQuickDialAvatar(Lcz/acrobits/softphone/quickdial/QuickDialItem;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    .line 145
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNameField:Landroid/widget/EditText;

    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getDisplayName()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    .line 146
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v0}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getDisplayName()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcom/google/android/material/appbar/CollapsingToolbarLayout;->setTitle(Ljava/lang/CharSequence;)V

    .line 147
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getUri()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    const-string v0, ""

    if-eqz p1, :cond_5

    move-object p1, v0

    goto :goto_2

    :cond_5
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {p1}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getUri()Ljava/lang/String;

    move-result-object p1

    .line 148
    :goto_2
    iget-object v3, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNumberTextField:Landroid/widget/EditText;

    invoke-virtual {v3, p1}, Landroid/widget/EditText;->setText(Ljava/lang/CharSequence;)V

    .line 150
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->setupBusyLampFieldViews()V

    .line 151
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->setHeaderBackground()V

    .line 153
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v3

    invoke-virtual {v3}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object v3

    invoke-virtual {p1, v3}, Lcom/google/android/material/appbar/CollapsingToolbarLayout;->setExpandedTitleTypeface(Landroid/graphics/Typeface;)V

    .line 154
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mCollapsingToolbarLayout:Lcom/google/android/material/appbar/CollapsingToolbarLayout;

    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v3

    invoke-virtual {v3}, Lcz/acrobits/app/Application;->getDefaultFont()Landroid/graphics/Typeface;

    move-result-object v3

    invoke-virtual {p1, v3}, Lcom/google/android/material/appbar/CollapsingToolbarLayout;->setCollapsedTitleTypeface(Landroid/graphics/Typeface;)V

    .line 155
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNumberTextField:Landroid/widget/EditText;

    new-instance v3, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda11;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda11;-><init>(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V

    invoke-virtual {p1, v3}, Landroid/widget/EditText;->addTextChangedListener(Landroid/text/TextWatcher;)V

    .line 169
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNumberTextField:Landroid/widget/EditText;

    new-instance v3, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda9;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda9;-><init>(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V

    invoke-virtual {p1, v3}, Landroid/widget/EditText;->setOnEditorActionListener(Landroid/widget/TextView$OnEditorActionListener;)V

    .line 179
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNameField:Landroid/widget/EditText;

    new-instance v3, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda12;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity$$ExternalSyntheticLambda12;-><init>(Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;)V

    invoke-virtual {p1, v3}, Landroid/widget/EditText;->addTextChangedListener(Landroid/text/TextWatcher;)V

    .line 192
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-virtual {p1}, Landroidx/appcompat/widget/Toolbar;->getMenu()Landroid/view/Menu;

    move-result-object p1

    const/4 v3, 0x0

    invoke-interface {p1, v3, v2, v3, v0}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    move-result-object p1

    .line 193
    iget-object v4, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-virtual {v4}, Landroidx/appcompat/widget/Toolbar;->getMenu()Landroid/view/Menu;

    move-result-object v4

    const/4 v5, 0x2

    invoke-interface {v4, v3, v5, v3, v0}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    move-result-object v4

    .line 195
    iget-object v5, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mItem:Lcz/acrobits/softphone/quickdial/QuickDialItem;

    invoke-virtual {v5}, Lcz/acrobits/softphone/quickdial/QuickDialItem;->getUri()Ljava/lang/String;

    move-result-object v5

    invoke-static {v5}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v5

    if-nez v5, :cond_6

    .line 197
    iget-object v5, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-virtual {v5}, Landroidx/appcompat/widget/Toolbar;->getMenu()Landroid/view/Menu;

    move-result-object v5

    const/4 v6, 0x3

    invoke-interface {v5, v3, v6, v3, v0}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    move-result-object v5

    .line 198
    sget v6, Lcz/acrobits/gui/softphone/R$drawable;->ic_delete_24dp:I

    invoke-direct {p0, v5, v6, v1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->tintMenuItemIcon(Landroid/view/MenuItem;II)V

    .line 199
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v6

    sget v7, Lcz/acrobits/gui/softphone/R$string;->delete:I

    invoke-virtual {v6, v7}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v6

    invoke-interface {v5, v6}, Landroid/view/MenuItem;->setTitle(Ljava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 200
    invoke-interface {v5, v2}, Landroid/view/MenuItem;->setShowAsAction(I)V

    .line 203
    :cond_6
    iget-object v5, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-virtual {v5}, Landroidx/appcompat/widget/Toolbar;->getMenu()Landroid/view/Menu;

    move-result-object v5

    invoke-interface {v5, v3, v3, v3, v0}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    move-result-object v0

    .line 205
    sget v5, Lcz/acrobits/gui/softphone/R$drawable;->ic_done_24dp:I

    invoke-direct {p0, v0, v5, v1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->tintMenuItemIcon(Landroid/view/MenuItem;II)V

    .line 206
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v5

    sget v6, Lcz/acrobits/gui/softphone/R$string;->save:I

    invoke-virtual {v5, v6}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v5

    invoke-interface {v0, v5}, Landroid/view/MenuItem;->setTitle(Ljava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 207
    invoke-interface {v0, v2}, Landroid/view/MenuItem;->setShowAsAction(I)V

    .line 209
    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->attachment_camera:I

    invoke-direct {p0, p1, v0, v1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->tintMenuItemIcon(Landroid/view/MenuItem;II)V

    .line 210
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v5, Lcz/acrobits/gui/softphone/R$string;->qd_photo:I

    invoke-virtual {v0, v5}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-interface {p1, v0}, Landroid/view/MenuItem;->setTitle(Ljava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 211
    invoke-interface {p1, v2}, Landroid/view/MenuItem;->setShowAsAction(I)V

    .line 213
    sget p1, Lcz/acrobits/gui/softphone/R$drawable;->ic_add_contact_24dp:I

    invoke-direct {p0, v4, p1, v1}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->tintMenuItemIcon(Landroid/view/MenuItem;II)V

    .line 214
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->qd_import_contact:I

    invoke-virtual {p1, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-interface {v4, p1}, Landroid/view/MenuItem;->setTitle(Ljava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 215
    invoke-interface {v4, v2}, Landroid/view/MenuItem;->setShowAsAction(I)V

    .line 217
    sget-object p1, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    iget-object v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mToolbar:Landroidx/appcompat/widget/Toolbar;

    invoke-virtual {v0}, Landroidx/appcompat/widget/Toolbar;->getMenu()Landroid/view/Menu;

    move-result-object v0

    invoke-virtual {p1, v0, v3}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    return-void
.end method

.method protected onCreateAvatarCancelled()V
    .locals 0

    return-void
.end method

.method protected onCreateAvatarSuccess()V
    .locals 0

    .line 465
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->setHeaderBackground()V

    return-void
.end method

.method public onKeyUp(ILandroid/view/KeyEvent;)Z
    .locals 1

    const/4 v0, 0x4

    if-ne p1, v0, :cond_2

    .line 344
    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNameField:Landroid/widget/EditText;

    invoke-virtual {p1}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object p1

    invoke-interface {p1}, Landroid/text/Editable;->length()I

    move-result p1

    if-nez p1, :cond_0

    iget-object p1, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mNumberTextField:Landroid/widget/EditText;

    invoke-virtual {p1}, Landroid/widget/EditText;->getText()Landroid/text/Editable;

    move-result-object p1

    invoke-interface {p1}, Landroid/text/Editable;->length()I

    move-result p1

    if-nez p1, :cond_0

    .line 345
    invoke-virtual {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->finish()V

    goto :goto_0

    .line 346
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->saveQuickDial()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 347
    invoke-direct {p0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->exit()V

    :cond_1
    :goto_0
    const/4 p1, 0x1

    return p1

    .line 350
    :cond_2
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/app/AvatarManipActivity;->onKeyDown(ILandroid/view/KeyEvent;)Z

    move-result p1

    return p1
.end method

.method public setDefaultSystemBarColors()V
    .locals 2

    .line 454
    iget v0, p0, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->mHeaderColor:I

    const/4 v1, -0x1

    if-eq v0, v1, :cond_0

    .line 455
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/quickdial/EditQuickDialActivity;->setStatusBarColor(I)V

    goto :goto_0

    .line 457
    :cond_0
    invoke-super {p0}, Lcz/acrobits/softphone/app/AvatarManipActivity;->setDefaultSystemBarColors()V

    :goto_0
    return-void
.end method
