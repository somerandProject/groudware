.class public Lcz/acrobits/softphone/contact/ContactAdapter;
.super Landroid/widget/BaseAdapter;
.source "ContactAdapter.java"

# interfaces
.implements Landroid/widget/SectionIndexer;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;,
        Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;,
        Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mBlfEnabled:Z

.field private final mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

.field private final mGestureDetector:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;

.field private final mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private final mInflater:Landroid/view/LayoutInflater;

.field private mItemDialActions:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ">;"
        }
    .end annotation
.end field

.field private final mLifecycle:Landroidx/lifecycle/Lifecycle;

.field private mOnContactClicked:Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;

.field private mShowActions:Z

.field private mShowContactsPhotoList:Z

.field private mSmartItemDialActions:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static bridge synthetic -$$Nest$fgetmOnContactClicked(Lcz/acrobits/softphone/contact/ContactAdapter;)Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mOnContactClicked:Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mgetContact(Lcz/acrobits/softphone/contact/ContactAdapter;I)Lcz/acrobits/contact/Contact;
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactAdapter;->getContact(I)Lcz/acrobits/contact/Contact;

    move-result-object p0

    return-object p0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 50
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/contact/ContactAdapter;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/contact/ContactAdapter;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroidx/lifecycle/Lifecycle;Lcz/acrobits/imageloader/ImageLoader;Lcz/acrobits/softphone/contact/ContactLoader;)V
    .locals 1

    .line 246
    invoke-direct {p0}, Landroid/widget/BaseAdapter;-><init>()V

    const/4 v0, 0x0

    .line 55
    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mOnContactClicked:Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;

    const/4 v0, 0x1

    .line 59
    iput-boolean v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mShowActions:Z

    .line 247
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mInflater:Landroid/view/LayoutInflater;

    .line 248
    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    .line 249
    iput-object p4, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    .line 250
    iput-object p2, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mLifecycle:Landroidx/lifecycle/Lifecycle;

    .line 251
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showContactsPhotoList:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    iput-boolean p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mShowContactsPhotoList:Z

    .line 252
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->enableBlf:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    iput-boolean p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mBlfEnabled:Z

    .line 253
    new-instance p1, Lcz/acrobits/softphone/contact/ContactAdapter$1;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/contact/ContactAdapter$1;-><init>(Lcz/acrobits/softphone/contact/ContactAdapter;)V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mGestureDetector:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;

    .line 290
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactListDialActions:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-static {p1}, Lcz/acrobits/softphone/util/Utils;->loadDialActions(Lcz/acrobits/libsoftphone/Preferences$Key;)Ljava/util/ArrayList;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mItemDialActions:Ljava/util/ArrayList;

    .line 291
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactListDialActionsSmart:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-static {p1}, Lcz/acrobits/softphone/util/Utils;->loadDialActions(Lcz/acrobits/libsoftphone/Preferences$Key;)Ljava/util/ArrayList;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mSmartItemDialActions:Ljava/util/ArrayList;

    return-void
.end method

.method private addPhoneEntries(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;Z)V
    .locals 1

    if-eqz p2, :cond_0

    .line 411
    iget-object p2, p1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->iconView:Lcz/acrobits/softphone/widget/ContactCircleView;

    const/4 v0, 0x1

    invoke-virtual {p2, v0}, Lcz/acrobits/softphone/widget/ContactCircleView;->setSmartContact(Z)V

    const-string p2, "@contact_smart"

    .line 412
    invoke-static {p2}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result p2

    .line 413
    iget-object p1, p1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->titleView:Landroid/widget/TextView;

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setTextColor(I)V

    goto :goto_0

    .line 417
    :cond_0
    iget-object p1, p1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->titleView:Landroid/widget/TextView;

    sget p2, Lcz/acrobits/gui/softphone/R$color;->contact_text_color:I

    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setTextColor(I)V

    :goto_0
    return-void
.end method

.method private getContact(I)Lcz/acrobits/contact/Contact;
    .locals 1

    .line 502
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/contact/ContactLoader;->getItem(I)Lcz/acrobits/softphone/contact/ContactLoader$Item;

    move-result-object p1

    .line 503
    iget-object p1, p1, Lcz/acrobits/softphone/contact/ContactLoader$Item;->contact:Lcz/acrobits/contact/Contact;

    return-object p1
.end method

.method private getCurrentSearchString()Ljava/lang/String;
    .locals 1

    .line 511
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {v0}, Lcz/acrobits/softphone/contact/ContactLoader;->getSearchString()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method private isAnySmart(Ljava/util/ArrayList;)Z
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/contact/Contact$Entry;",
            ">;)Z"
        }
    .end annotation

    const/4 v0, 0x0

    if-nez p1, :cond_0

    return v0

    .line 456
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->isEnabled()Z

    move-result v1

    if-nez v1, :cond_1

    return v0

    .line 458
    :cond_1
    invoke-virtual {p1}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_2
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_3

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/contact/Contact$Entry;

    .line 459
    iget-object v1, v1, Lcz/acrobits/contact/Contact$Entry;->cUri:Ljava/lang/String;

    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->find(Ljava/lang/String;)Lcz/acrobits/ali/Json$Dict;

    move-result-object v1

    if-eqz v1, :cond_2

    const/4 p1, 0x1

    return p1

    :cond_3
    return v0
.end method

.method static synthetic lambda$loadContactImage$0(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;Landroid/graphics/Bitmap;)V
    .locals 0

    if-eqz p1, :cond_0

    .line 493
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->setIconBitmap(Landroid/graphics/Bitmap;)V

    :cond_0
    return-void
.end method

.method private loadContactImage(Lcz/acrobits/contact/Contact;Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)V
    .locals 2

    .line 490
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    new-instance v1, Lcz/acrobits/softphone/contact/ContactAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v1, p2}, Lcz/acrobits/softphone/contact/ContactAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)V

    const/4 p2, 0x0

    invoke-interface {v0, p1, p2, v1}, Lcz/acrobits/imageloader/ImageLoader;->loadContactAvatar(Lcz/acrobits/contact/Contact;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    return-void
.end method

.method private setDefaultDrawable(Lcz/acrobits/contact/Contact;Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)V
    .locals 0

    .line 469
    invoke-static {p1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getDefaultAvatarForContact(Lcz/acrobits/contact/Contact;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->setIconDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method


# virtual methods
.method protected checkContactIcon(Lcz/acrobits/contact/Contact;Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)V
    .locals 1

    .line 477
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v0

    if-eqz v0, :cond_1

    iget-boolean v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mShowContactsPhotoList:Z

    if-nez v0, :cond_0

    goto :goto_0

    .line 482
    :cond_0
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/contact/ContactAdapter;->setDefaultDrawable(Lcz/acrobits/contact/Contact;Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)V

    .line 483
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/contact/ContactAdapter;->loadContactImage(Lcz/acrobits/contact/Contact;Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)V

    return-void

    .line 479
    :cond_1
    :goto_0
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/contact/ContactAdapter;->setDefaultDrawable(Lcz/acrobits/contact/Contact;Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)V

    return-void
.end method

.method public getCount()I
    .locals 1

    .line 299
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {v0}, Lcz/acrobits/softphone/contact/ContactLoader;->getCount()I

    move-result v0

    return v0
.end method

.method public getItem(I)Lcz/acrobits/softphone/contact/ContactLoader$Item;
    .locals 1

    .line 307
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/contact/ContactLoader;->getItem(I)Lcz/acrobits/softphone/contact/ContactLoader$Item;

    move-result-object p1

    return-object p1
.end method

.method public bridge synthetic getItem(I)Ljava/lang/Object;
    .locals 0

    .line 45
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/ContactAdapter;->getItem(I)Lcz/acrobits/softphone/contact/ContactLoader$Item;

    move-result-object p1

    return-object p1
.end method

.method public getItemId(I)J
    .locals 2

    const-wide/16 v0, 0x0

    return-wide v0
.end method

.method public getItemViewType(I)I
    .locals 1

    .line 103
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/contact/ContactLoader;->isItemHeader(I)Z

    move-result p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    return p1

    :cond_0
    const/4 p1, 0x0

    return p1
.end method

.method public getPositionForSection(I)I
    .locals 1

    .line 79
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/contact/ContactLoader;->getPositionForSection(I)I

    move-result p1

    return p1
.end method

.method public getSectionForPosition(I)I
    .locals 1

    .line 87
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/contact/ContactLoader;->getSectionForPosition(I)I

    move-result p1

    return p1
.end method

.method public getSections()[Ljava/lang/Object;
    .locals 1

    .line 71
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {v0}, Lcz/acrobits/softphone/contact/ContactLoader;->getSections()[Ljava/lang/Object;

    move-result-object v0

    return-object v0
.end method

.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 17

    move-object/from16 v0, p0

    if-nez p2, :cond_0

    .line 328
    new-instance v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;

    iget-object v2, v0, Lcz/acrobits/softphone/contact/ContactAdapter;->mInflater:Landroid/view/LayoutInflater;

    iget-object v3, v0, Lcz/acrobits/softphone/contact/ContactAdapter;->mGestureDetector:Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;

    iget-object v4, v0, Lcz/acrobits/softphone/contact/ContactAdapter;->mLifecycle:Landroidx/lifecycle/Lifecycle;

    invoke-direct {v1, v2, v3, v4}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;-><init>(Landroid/view/LayoutInflater;Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder$Listener;Landroidx/lifecycle/Lifecycle;)V

    .line 329
    iget-object v2, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->rootView:Landroid/view/View;

    move/from16 v3, p1

    goto :goto_0

    .line 332
    :cond_0
    invoke-virtual/range {p2 .. p2}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;

    move/from16 v3, p1

    move-object/from16 v2, p2

    .line 334
    :goto_0
    invoke-static {v1, v3}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->-$$Nest$fputposition(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;I)V

    .line 336
    invoke-virtual/range {p0 .. p1}, Lcz/acrobits/softphone/contact/ContactAdapter;->getItem(I)Lcz/acrobits/softphone/contact/ContactLoader$Item;

    move-result-object v3

    .line 338
    iget-boolean v4, v3, Lcz/acrobits/softphone/contact/ContactLoader$Item;->isHeader:Z

    const/4 v5, 0x0

    const/16 v6, 0x8

    if-nez v4, :cond_8

    .line 340
    iget-object v4, v3, Lcz/acrobits/softphone/contact/ContactLoader$Item;->contact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v4}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v4

    invoke-static {v1, v4}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->-$$Nest$fputcontactId(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;Lcz/acrobits/libsoftphone/contacts/ContactId;)V

    .line 341
    iget-object v4, v3, Lcz/acrobits/softphone/contact/ContactLoader$Item;->contact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v0, v4, v1}, Lcz/acrobits/softphone/contact/ContactAdapter;->checkContactIcon(Lcz/acrobits/contact/Contact;Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;)V

    .line 342
    iget-object v4, v3, Lcz/acrobits/softphone/contact/ContactLoader$Item;->contact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v4}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v4

    .line 343
    iget-object v7, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->titleView:Landroid/widget/TextView;

    iget-object v8, v3, Lcz/acrobits/softphone/contact/ContactLoader$Item;->contact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v8}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v7, v8}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 344
    iget-object v7, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->headerTitleView:Landroid/widget/TextView;

    invoke-virtual {v7, v6}, Landroid/widget/TextView;->setVisibility(I)V

    .line 345
    invoke-direct {v0, v4}, Lcz/acrobits/softphone/contact/ContactAdapter;->isAnySmart(Ljava/util/ArrayList;)Z

    move-result v4

    .line 346
    invoke-direct {v0, v1, v4}, Lcz/acrobits/softphone/contact/ContactAdapter;->addPhoneEntries(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;Z)V

    .line 347
    iget-object v7, v3, Lcz/acrobits/softphone/contact/ContactLoader$Item;->contact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v7}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v7

    invoke-virtual {v7}, Ljava/util/ArrayList;->size()I

    move-result v7

    const/4 v8, 0x1

    if-ne v7, v8, :cond_2

    iget-boolean v7, v0, Lcz/acrobits/softphone/contact/ContactAdapter;->mShowActions:Z

    if-eqz v7, :cond_2

    .line 349
    iget-object v6, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->actionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v6, v5}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 350
    iget-object v5, v3, Lcz/acrobits/softphone/contact/ContactLoader$Item;->contact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v5}, Lcz/acrobits/contact/Contact;->getFirstPhone()Lcz/acrobits/contact/Contact$Entry;

    move-result-object v5

    iget-object v9, v5, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    .line 351
    iget-object v8, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->actionsView:Landroid/widget/LinearLayout;

    if-eqz v4, :cond_1

    .line 354
    iget-object v5, v0, Lcz/acrobits/softphone/contact/ContactAdapter;->mSmartItemDialActions:Ljava/util/ArrayList;

    goto :goto_1

    :cond_1
    iget-object v5, v0, Lcz/acrobits/softphone/contact/ContactAdapter;->mItemDialActions:Ljava/util/ArrayList;

    :goto_1
    move-object v11, v5

    iget-object v12, v0, Lcz/acrobits/softphone/contact/ContactAdapter;->mInflater:Landroid/view/LayoutInflater;

    sget v13, Lcz/acrobits/gui/softphone/R$layout;->contact_detail_list_action:I

    sget v5, Lcz/acrobits/gui/softphone/R$color;->contact_detail_number_color:I

    .line 357
    invoke-static {v5}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v14

    const-string v15, "contact_list"

    move v10, v4

    move-object/from16 v16, p3

    .line 351
    invoke-static/range {v8 .. v16}, Lcz/acrobits/softphone/util/Utils;->addActionViews(Landroid/widget/LinearLayout;Ljava/lang/String;ZLjava/util/List;Landroid/view/LayoutInflater;IILjava/lang/String;Landroid/view/ViewGroup;)V

    goto :goto_3

    .line 362
    :cond_2
    :goto_2
    iget-object v7, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->actionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v7}, Landroid/widget/LinearLayout;->getChildCount()I

    move-result v7

    if-ge v5, v7, :cond_3

    .line 363
    iget-object v7, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->actionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v7, v5}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v7

    invoke-virtual {v7, v6}, Landroid/view/View;->setVisibility(I)V

    add-int/lit8 v5, v5, 0x1

    goto :goto_2

    .line 364
    :cond_3
    iget-object v5, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->actionsView:Landroid/widget/LinearLayout;

    const/4 v6, 0x4

    invoke-virtual {v5, v6}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 367
    :goto_3
    iget-object v5, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->iconView:Lcz/acrobits/softphone/widget/ContactCircleView;

    invoke-virtual {v5, v4}, Lcz/acrobits/softphone/widget/ContactCircleView;->setSmartContact(Z)V

    .line 369
    iget-boolean v5, v0, Lcz/acrobits/softphone/contact/ContactAdapter;->mBlfEnabled:Z

    if-eqz v5, :cond_5

    .line 371
    iget-object v5, v3, Lcz/acrobits/softphone/contact/ContactLoader$Item;->contact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v5}, Lcz/acrobits/contact/Contact;->isFake()Z

    move-result v5

    if-nez v5, :cond_4

    iget-object v5, v3, Lcz/acrobits/softphone/contact/ContactLoader$Item;->contact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v5}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v5

    invoke-static {v5}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->getBlf(Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/libsoftphone/data/BusyLampField;

    move-result-object v5

    iget-object v5, v5, Lcz/acrobits/libsoftphone/data/BusyLampField;->state:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    goto :goto_4

    :cond_4
    sget-object v5, Lcz/acrobits/libsoftphone/data/BusyLampField$State;->Unknown:Lcz/acrobits/libsoftphone/data/BusyLampField$State;

    .line 372
    :goto_4
    iget-object v6, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->iconView:Lcz/acrobits/softphone/widget/ContactCircleView;

    invoke-virtual {v6, v5}, Lcz/acrobits/softphone/widget/ContactCircleView;->setStatus(Lcz/acrobits/libsoftphone/data/BusyLampField$State;)V

    :cond_5
    if-eqz v4, :cond_6

    const-string v4, "@contact_smart"

    .line 378
    invoke-static {v4}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v4

    .line 379
    iget-object v5, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->titleView:Landroid/widget/TextView;

    invoke-virtual {v5, v4}, Landroid/widget/TextView;->setTextColor(I)V

    goto :goto_5

    .line 382
    :cond_6
    iget-object v4, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->titleView:Landroid/widget/TextView;

    sget v5, Lcz/acrobits/gui/softphone/R$color;->contact_text_color:I

    invoke-static {v5}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v5

    invoke-virtual {v4, v5}, Landroid/widget/TextView;->setTextColor(I)V

    .line 385
    :goto_5
    invoke-direct/range {p0 .. p0}, Lcz/acrobits/softphone/contact/ContactAdapter;->getCurrentSearchString()Ljava/lang/String;

    move-result-object v4

    .line 384
    invoke-static {v4}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v4

    if-nez v4, :cond_7

    .line 388
    invoke-direct/range {p0 .. p0}, Lcz/acrobits/softphone/contact/ContactAdapter;->getCurrentSearchString()Ljava/lang/String;

    move-result-object v4

    iget-object v3, v3, Lcz/acrobits/softphone/contact/ContactLoader$Item;->contact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v3}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v3

    .line 387
    invoke-static {v4, v3}, Lcz/acrobits/softphone/util/Utils;->highlightSearchString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/CharSequence;

    move-result-object v3

    .line 389
    iget-object v1, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->titleView:Landroid/widget/TextView;

    invoke-virtual {v1, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_6

    .line 392
    :cond_7
    iget-object v1, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->titleView:Landroid/widget/TextView;

    iget-object v3, v3, Lcz/acrobits/softphone/contact/ContactLoader$Item;->contact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v3}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v1, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_6

    :cond_8
    const/4 v4, 0x0

    .line 396
    invoke-static {v1, v4}, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->-$$Nest$fputcontactId(Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;Lcz/acrobits/libsoftphone/contacts/ContactId;)V

    .line 397
    iget-object v4, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->actionsView:Landroid/widget/LinearLayout;

    invoke-virtual {v4, v6}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 398
    iget-object v4, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->headerTitleView:Landroid/widget/TextView;

    iget-object v3, v3, Lcz/acrobits/softphone/contact/ContactLoader$Item;->text:Ljava/lang/String;

    invoke-virtual {v4, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 399
    iget-object v3, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->headerTitleView:Landroid/widget/TextView;

    invoke-virtual {v3, v5}, Landroid/widget/TextView;->setVisibility(I)V

    .line 400
    iget-object v1, v1, Lcz/acrobits/softphone/contact/ContactAdapter$ContactHolder;->itemView:Landroid/view/View;

    invoke-virtual {v1, v6}, Landroid/view/View;->setVisibility(I)V

    :goto_6
    return-object v2
.end method

.method public getViewTypeCount()I
    .locals 1

    const/4 v0, 0x2

    return v0
.end method

.method public onKeyChanged(Lcz/acrobits/libsoftphone/Preferences$Key;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "*>;)V"
        }
    .end annotation

    .line 113
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactListDialActions:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 114
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactListDialActions:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-static {p1}, Lcz/acrobits/softphone/util/Utils;->loadDialActions(Lcz/acrobits/libsoftphone/Preferences$Key;)Ljava/util/ArrayList;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mItemDialActions:Ljava/util/ArrayList;

    goto :goto_0

    .line 115
    :cond_0
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactListDialActionsSmart:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_1

    .line 116
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactListDialActionsSmart:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-static {p1}, Lcz/acrobits/softphone/util/Utils;->loadDialActions(Lcz/acrobits/libsoftphone/Preferences$Key;)Ljava/util/ArrayList;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mSmartItemDialActions:Ljava/util/ArrayList;

    :cond_1
    :goto_0
    return-void
.end method

.method public setBlfEnabled(Z)V
    .locals 0

    .line 440
    iput-boolean p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mBlfEnabled:Z

    return-void
.end method

.method public setOnContactClicked(Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;)V
    .locals 0

    .line 426
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mOnContactClicked:Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;

    return-void
.end method

.method public setShowActions(Z)V
    .locals 0

    .line 447
    iput-boolean p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mShowActions:Z

    return-void
.end method

.method public setShowContactsPhotoList(Z)V
    .locals 0

    .line 433
    iput-boolean p1, p0, Lcz/acrobits/softphone/contact/ContactAdapter;->mShowContactsPhotoList:Z

    return-void
.end method
