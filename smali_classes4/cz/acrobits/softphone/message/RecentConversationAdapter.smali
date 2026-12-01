.class public Lcz/acrobits/softphone/message/RecentConversationAdapter;
.super Landroid/widget/BaseAdapter;
.source "RecentConversationAdapter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/RecentConversationAdapter$Listener;,
        Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;
    }
.end annotation


# static fields
.field private static final PREFETCH_SIZE:I = 0xa


# instance fields
.field private final mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

.field private final mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private final mInflater:Landroid/view/LayoutInflater;

.field private final mItemsToSend:Ljava/util/HashSet;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashSet<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation
.end field

.field private final mListener:Lcz/acrobits/softphone/message/RecentConversationAdapter$Listener;

.field private mNonContactItems:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/message/data/RCItem;",
            ">;"
        }
    .end annotation
.end field

.field private mRCItemList:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/message/data/RCItem;",
            ">;"
        }
    .end annotation
.end field

.field private mSearchString:Ljava/lang/String;


# direct methods
.method public constructor <init>(Ljava/util/ArrayList;Landroid/view/LayoutInflater;Lcz/acrobits/imageloader/ImageLoader;Lcz/acrobits/softphone/contact/ContactLoader;Lcz/acrobits/softphone/message/RecentConversationAdapter$Listener;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/message/data/RCItem;",
            ">;",
            "Landroid/view/LayoutInflater;",
            "Lcz/acrobits/imageloader/ImageLoader;",
            "Lcz/acrobits/softphone/contact/ContactLoader;",
            "Lcz/acrobits/softphone/message/RecentConversationAdapter$Listener;",
            ")V"
        }
    .end annotation

    .line 54
    invoke-direct {p0}, Landroid/widget/BaseAdapter;-><init>()V

    .line 45
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mItemsToSend:Ljava/util/HashSet;

    .line 55
    iput-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mRCItemList:Ljava/util/ArrayList;

    .line 56
    iput-object p2, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mInflater:Landroid/view/LayoutInflater;

    .line 57
    iput-object p3, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    .line 58
    iput-object p4, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    .line 59
    iput-object p5, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mListener:Lcz/acrobits/softphone/message/RecentConversationAdapter$Listener;

    return-void
.end method

.method private getNonContactItemsSize()I
    .locals 1

    .line 102
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mNonContactItems:Ljava/util/ArrayList;

    if-nez v0, :cond_0

    const/4 v0, 0x0

    goto :goto_0

    :cond_0
    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    :goto_0
    return v0
.end method

.method private setContact(Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;Lcz/acrobits/softphone/message/data/RCItem;)V
    .locals 3

    .line 209
    iget-object v0, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->iconView:Lcz/acrobits/softphone/widget/ContactCircleView;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/ContactCircleView;->setVisibility(I)V

    .line 210
    iget-object v0, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->contactImageView:Lcz/acrobits/softphone/widget/MultiImageView;

    const/16 v2, 0x8

    invoke-virtual {v0, v2}, Lcz/acrobits/softphone/widget/MultiImageView;->setVisibility(I)V

    .line 211
    invoke-virtual {p2}, Lcz/acrobits/softphone/message/data/RCItem;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object p2

    if-nez p2, :cond_0

    return-void

    .line 215
    :cond_0
    iget-object v0, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->itemView:Landroid/widget/RelativeLayout;

    invoke-virtual {v0, v1}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    .line 216
    iget-object v0, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->headerView:Landroid/widget/TextView;

    invoke-virtual {v0, v2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 218
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mSearchString:Ljava/lang/String;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 221
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mSearchString:Ljava/lang/String;

    .line 222
    invoke-virtual {p2}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v1

    invoke-static {v0, v1}, Lcz/acrobits/softphone/util/Utils;->highlightSearchString(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/CharSequence;

    move-result-object v0

    .line 223
    iget-object v1, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->contactName:Landroid/widget/TextView;

    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 226
    :cond_1
    iget-object v0, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->contactName:Landroid/widget/TextView;

    invoke-virtual {p2}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 228
    :goto_0
    iget-object v0, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->messageText:Landroid/widget/TextView;

    invoke-virtual {v0, v2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 230
    invoke-direct {p0, p2, p1}, Lcz/acrobits/softphone/message/RecentConversationAdapter;->setDefaultDrawable(Lcz/acrobits/contact/Contact;Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;)V

    .line 232
    invoke-virtual {p2}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v0

    if-nez v0, :cond_2

    return-void

    .line 235
    :cond_2
    invoke-virtual {p2}, Lcz/acrobits/contact/Contact;->getPhotoPath()Ljava/io/File;

    move-result-object p2

    if-eqz p2, :cond_3

    .line 238
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    invoke-interface {v0}, Lcz/acrobits/imageloader/ImageLoader;->asBitmap()Lcom/bumptech/glide/RequestBuilder;

    move-result-object v0

    invoke-virtual {v0, p2}, Lcom/bumptech/glide/RequestBuilder;->load(Ljava/io/File;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object p2

    invoke-virtual {p2, p1}, Lcom/bumptech/glide/RequestBuilder;->into(Lcom/bumptech/glide/request/target/Target;)Lcom/bumptech/glide/request/target/Target;

    :cond_3
    return-void
.end method

.method private setDefaultDrawable(Lcz/acrobits/contact/Contact;Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;)V
    .locals 0

    .line 246
    invoke-static {p1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getDefaultAvatarForContact(Lcz/acrobits/contact/Contact;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    invoke-static {p2, p1}, Lcz/acrobits/softphone/message/RecentConversationAdapter;->setIconDrawable(Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method private static setIconDrawable(Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;Landroid/graphics/drawable/Drawable;)V
    .locals 1

    .line 253
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->iconView:Lcz/acrobits/softphone/widget/ContactCircleView;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/widget/ContactCircleView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 254
    iget-object p0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->iconView:Lcz/acrobits/softphone/widget/ContactCircleView;

    const/4 p1, 0x0

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/widget/ContactCircleView;->setVisibility(I)V

    return-void
.end method

.method private setMessageEvent(Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;Lcz/acrobits/softphone/message/data/RCItem;)V
    .locals 4

    .line 262
    invoke-virtual {p2}, Lcz/acrobits/softphone/message/data/RCItem;->getMessageItem()Lcz/acrobits/softphone/message/data/MessageItem;

    move-result-object p2

    invoke-static {p2}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v0, p2

    check-cast v0, Lcz/acrobits/softphone/message/data/MessageItem;

    .line 263
    invoke-virtual {p2}, Lcz/acrobits/softphone/message/data/MessageItem;->getMessageEvent()Lcz/acrobits/libsoftphone/event/MessageEvent;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/message/RecentConversationAdapter$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/softphone/message/RecentConversationAdapter$$ExternalSyntheticLambda3;

    .line 264
    invoke-virtual {v0, v1}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v0

    const-string v1, ""

    .line 265
    invoke-virtual {v0, v1}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    .line 267
    iget-object v1, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->iconView:Lcz/acrobits/softphone/widget/ContactCircleView;

    const/16 v2, 0x8

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/ContactCircleView;->setVisibility(I)V

    .line 268
    iget-object v1, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->contactImageView:Lcz/acrobits/softphone/widget/MultiImageView;

    const/4 v3, 0x0

    invoke-virtual {v1, v3}, Lcz/acrobits/softphone/widget/MultiImageView;->setVisibility(I)V

    .line 270
    iget-object v1, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->itemView:Landroid/widget/RelativeLayout;

    invoke-virtual {v1, v3}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    .line 271
    iget-object v1, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->headerView:Landroid/widget/TextView;

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 272
    iget-object v1, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->messageText:Landroid/widget/TextView;

    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 273
    invoke-virtual {p2}, Lcz/acrobits/softphone/message/data/MessageItem;->getEventStream()Lcz/acrobits/libsoftphone/event/EventStream;

    move-result-object p2

    .line 274
    invoke-static {p2}, Lcz/acrobits/softphone/message/MessageUtil;->getChatName(Lcz/acrobits/libsoftphone/event/EventStream;)Ljava/lang/String;

    move-result-object v0

    .line 275
    iget-object v1, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->contactName:Landroid/widget/TextView;

    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 276
    invoke-static {p2}, Lcz/acrobits/softphone/message/MessageUtil;->isGroup(Lcz/acrobits/libsoftphone/event/EventStream;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 278
    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/EventStream;->getAvatarPath()Ljava/lang/String;

    move-result-object p2

    invoke-interface {v1, p2}, Lcz/acrobits/imageloader/ImageLoader;->load(Ljava/lang/String;)Lcom/bumptech/glide/RequestBuilder;

    move-result-object p2

    sget-object v1, Lcom/bumptech/glide/load/engine/DiskCacheStrategy;->NONE:Lcom/bumptech/glide/load/engine/DiskCacheStrategy;

    .line 279
    invoke-virtual {p2, v1}, Lcom/bumptech/glide/RequestBuilder;->diskCacheStrategy(Lcom/bumptech/glide/load/engine/DiskCacheStrategy;)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object p2

    check-cast p2, Lcom/bumptech/glide/RequestBuilder;

    .line 280
    invoke-virtual {p2}, Lcom/bumptech/glide/RequestBuilder;->centerCrop()Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object p2

    check-cast p2, Lcom/bumptech/glide/RequestBuilder;

    .line 281
    invoke-static {v0, v0}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDefaultGroupImage(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    move-result-object v0

    invoke-virtual {p2, v0}, Lcom/bumptech/glide/RequestBuilder;->placeholder(Landroid/graphics/drawable/Drawable;)Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object p2

    check-cast p2, Lcom/bumptech/glide/RequestBuilder;

    .line 282
    invoke-virtual {p2}, Lcom/bumptech/glide/RequestBuilder;->circleCrop()Lcom/bumptech/glide/request/BaseRequestOptions;

    move-result-object p2

    check-cast p2, Lcom/bumptech/glide/RequestBuilder;

    iget-object p1, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->contactImageView:Lcz/acrobits/softphone/widget/MultiImageView;

    .line 283
    invoke-virtual {p2, p1}, Lcom/bumptech/glide/RequestBuilder;->into(Landroid/widget/ImageView;)Lcom/bumptech/glide/request/target/ViewTarget;

    goto :goto_0

    .line 288
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    iget-object p1, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->contactImageView:Lcz/acrobits/softphone/widget/MultiImageView;

    invoke-interface {v0, p2, p1}, Lcz/acrobits/imageloader/ImageLoader;->loadEventStreamDrawables(Lcz/acrobits/libsoftphone/event/EventStream;Lcz/acrobits/imageloader/ImageLoader$DrawablesLoadListener;)V

    :goto_0
    return-void
.end method

.method private setNonContactItems(Ljava/util/ArrayList;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/message/data/RCItem;",
            ">;)V"
        }
    .end annotation

    if-eqz p1, :cond_3

    .line 75
    invoke-virtual {p1}, Ljava/util/ArrayList;->isEmpty()Z

    move-result p1

    if-eqz p1, :cond_0

    goto :goto_1

    .line 78
    :cond_0
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mNonContactItems:Ljava/util/ArrayList;

    const/4 p1, 0x0

    .line 79
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mRCItemList:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    if-ge p1, v0, :cond_3

    .line 81
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mRCItemList:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/data/RCItem;

    .line 82
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/RCItem;->getRCItemType()I

    move-result v0

    const/4 v1, 0x3

    if-eq v0, v1, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mRCItemList:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/data/RCItem;

    .line 83
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/RCItem;->getRCItemType()I

    move-result v0

    const/4 v1, 0x1

    if-ne v0, v1, :cond_2

    .line 84
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mNonContactItems:Ljava/util/ArrayList;

    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mRCItemList:Ljava/util/ArrayList;

    invoke-virtual {v1, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/data/RCItem;

    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :cond_2
    add-int/lit8 p1, p1, 0x1

    goto :goto_0

    :cond_3
    :goto_1
    return-void
.end method


# virtual methods
.method public getCount()I
    .locals 2

    .line 94
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {v0}, Lcz/acrobits/softphone/contact/ContactLoader;->getCount()I

    move-result v0

    invoke-direct {p0}, Lcz/acrobits/softphone/message/RecentConversationAdapter;->getNonContactItemsSize()I

    move-result v1

    add-int/2addr v0, v1

    return v0
.end method

.method public getItem(I)Lcz/acrobits/softphone/message/data/RCItem;
    .locals 2

    .line 119
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mRCItemList:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    .line 120
    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mRCItemList:Ljava/util/ArrayList;

    invoke-virtual {v1}, Ljava/util/ArrayList;->size()I

    move-result v1

    if-lt p1, v1, :cond_0

    .line 122
    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    sub-int/2addr p1, v0

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/contact/ContactLoader;->getItem(I)Lcz/acrobits/softphone/contact/ContactLoader$Item;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/contact/ContactLoader$Item;->contact:Lcz/acrobits/contact/Contact;

    .line 123
    new-instance v0, Lcz/acrobits/softphone/message/data/RCItem;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/message/data/RCItem;-><init>(Lcz/acrobits/contact/Contact;)V

    return-object v0

    .line 126
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mRCItemList:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/data/RCItem;

    return-object p1
.end method

.method public bridge synthetic getItem(I)Ljava/lang/Object;
    .locals 0

    .line 37
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/RecentConversationAdapter;->getItem(I)Lcz/acrobits/softphone/message/data/RCItem;

    move-result-object p1

    return-object p1
.end method

.method public getItemId(I)J
    .locals 2

    const-wide/16 v0, 0x0

    return-wide v0
.end method

.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 5

    if-nez p2, :cond_0

    .line 145
    new-instance p2, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;

    iget-object p3, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mInflater:Landroid/view/LayoutInflater;

    invoke-direct {p2, p3}, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;-><init>(Landroid/view/LayoutInflater;)V

    .line 146
    iget-object p3, p2, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->rootView:Landroid/view/View;

    goto :goto_0

    .line 149
    :cond_0
    invoke-virtual {p2}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p3

    check-cast p3, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;

    move-object v4, p3

    move-object p3, p2

    move-object p2, v4

    .line 151
    :goto_0
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/RecentConversationAdapter;->getItem(I)Lcz/acrobits/softphone/message/data/RCItem;

    move-result-object v0

    .line 153
    iput p1, p2, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->position:I

    if-nez v0, :cond_1

    return-object p3

    .line 158
    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/RCItem;->getRCItemType()I

    move-result v1

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-eq v1, v2, :cond_4

    const/4 v2, 0x2

    if-eq v1, v2, :cond_3

    const/4 v2, 0x3

    if-eq v1, v2, :cond_2

    goto :goto_1

    .line 161
    :cond_2
    iget-object v1, p2, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->itemView:Landroid/widget/RelativeLayout;

    const/16 v2, 0x8

    invoke-virtual {v1, v2}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    .line 162
    iget-object v1, p2, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->headerView:Landroid/widget/TextView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/data/RCItem;->getHeaderText()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 163
    iget-object v1, p2, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->headerView:Landroid/widget/TextView;

    invoke-virtual {v1, v3}, Landroid/widget/TextView;->setVisibility(I)V

    goto :goto_1

    .line 175
    :cond_3
    invoke-direct {p0, p2, v0}, Lcz/acrobits/softphone/message/RecentConversationAdapter;->setContact(Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;Lcz/acrobits/softphone/message/data/RCItem;)V

    .line 176
    iget-object v1, p2, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->itemView:Landroid/widget/RelativeLayout;

    new-instance v2, Lcz/acrobits/softphone/message/RecentConversationAdapter$$ExternalSyntheticLambda1;

    invoke-direct {v2, p0, v0, p3, p1}, Lcz/acrobits/softphone/message/RecentConversationAdapter$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/message/RecentConversationAdapter;Lcz/acrobits/softphone/message/data/RCItem;Landroid/view/View;I)V

    invoke-virtual {v1, v2}, Landroid/widget/RelativeLayout;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    goto :goto_1

    .line 166
    :cond_4
    invoke-direct {p0, p2, v0}, Lcz/acrobits/softphone/message/RecentConversationAdapter;->setMessageEvent(Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;Lcz/acrobits/softphone/message/data/RCItem;)V

    .line 167
    iget-object v1, p2, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->itemView:Landroid/widget/RelativeLayout;

    new-instance v2, Lcz/acrobits/softphone/message/RecentConversationAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0, v0, p3, p1}, Lcz/acrobits/softphone/message/RecentConversationAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/RecentConversationAdapter;Lcz/acrobits/softphone/message/data/RCItem;Landroid/view/View;I)V

    invoke-virtual {v1, v2}, Landroid/widget/RelativeLayout;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 185
    :goto_1
    iget-object v1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mItemsToSend:Ljava/util/HashSet;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/util/HashSet;->contains(Ljava/lang/Object;)Z

    move-result v1

    const/4 v2, 0x4

    if-eqz v1, :cond_5

    .line 187
    iget-object v1, p2, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->checkIcon:Landroid/widget/ImageView;

    invoke-virtual {v1, v3}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 188
    iget-object v1, p2, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->contactImageView:Lcz/acrobits/softphone/widget/MultiImageView;

    invoke-virtual {v1, v2}, Lcz/acrobits/softphone/widget/MultiImageView;->setVisibility(I)V

    goto :goto_2

    .line 192
    :cond_5
    iget-object v1, p2, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->checkIcon:Landroid/widget/ImageView;

    invoke-virtual {v1, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 193
    iget-object v1, p2, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->contactImageView:Lcz/acrobits/softphone/widget/MultiImageView;

    invoke-virtual {v1, v3}, Lcz/acrobits/softphone/widget/MultiImageView;->setVisibility(I)V

    .line 195
    :goto_2
    iget-object p2, p2, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->userPhotoContainer:Landroid/view/View;

    .line 197
    new-instance v1, Lcz/acrobits/softphone/message/RecentConversationAdapter$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0, v0, p3, p1}, Lcz/acrobits/softphone/message/RecentConversationAdapter$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/message/RecentConversationAdapter;Lcz/acrobits/softphone/message/data/RCItem;Landroid/view/View;I)V

    invoke-virtual {p2, v1}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-object p3
.end method

.method public handleCheckStateChanged(Landroid/view/View;)V
    .locals 0

    .line 297
    invoke-virtual {p1}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/RecentConversationAdapter;->handleCheckStateChanged(Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;)V

    return-void
.end method

.method public handleCheckStateChanged(Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;)V
    .locals 3

    .line 305
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mItemsToSend:Ljava/util/HashSet;

    iget v1, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->position:I

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v0, v1}, Ljava/util/HashSet;->contains(Ljava/lang/Object;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 307
    iget-object v0, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->checkIcon:Landroid/widget/ImageView;

    const/16 v2, 0x8

    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 308
    iget-object v0, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->contactImageView:Lcz/acrobits/softphone/widget/MultiImageView;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/MultiImageView;->setVisibility(I)V

    .line 309
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mItemsToSend:Ljava/util/HashSet;

    iget p1, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->position:I

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/util/HashSet;->remove(Ljava/lang/Object;)Z

    goto :goto_0

    .line 313
    :cond_0
    iget-object v0, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->checkIcon:Landroid/widget/ImageView;

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 314
    iget-object v0, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->contactImageView:Lcz/acrobits/softphone/widget/MultiImageView;

    const/4 v1, 0x4

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/widget/MultiImageView;->setVisibility(I)V

    .line 315
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mItemsToSend:Ljava/util/HashSet;

    iget p1, p1, Lcz/acrobits/softphone/message/RecentConversationAdapter$RCItemViewHolder;->position:I

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    :goto_0
    return-void
.end method

.method public synthetic lambda$getView$0$cz-acrobits-softphone-message-RecentConversationAdapter(Lcz/acrobits/softphone/message/data/RCItem;Landroid/view/View;ILandroid/view/View;)V
    .locals 0

    .line 168
    iget-object p4, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mListener:Lcz/acrobits/softphone/message/RecentConversationAdapter$Listener;

    if-eqz p4, :cond_0

    .line 170
    invoke-interface {p4, p1, p2, p3}, Lcz/acrobits/softphone/message/RecentConversationAdapter$Listener;->onRCItemClicked(Lcz/acrobits/softphone/message/data/RCItem;Landroid/view/View;I)V

    :cond_0
    return-void
.end method

.method public synthetic lambda$getView$1$cz-acrobits-softphone-message-RecentConversationAdapter(Lcz/acrobits/softphone/message/data/RCItem;Landroid/view/View;ILandroid/view/View;)V
    .locals 0

    .line 177
    iget-object p4, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mListener:Lcz/acrobits/softphone/message/RecentConversationAdapter$Listener;

    if-eqz p4, :cond_0

    .line 179
    invoke-interface {p4, p1, p2, p3}, Lcz/acrobits/softphone/message/RecentConversationAdapter$Listener;->onRCItemClicked(Lcz/acrobits/softphone/message/data/RCItem;Landroid/view/View;I)V

    :cond_0
    return-void
.end method

.method public synthetic lambda$getView$2$cz-acrobits-softphone-message-RecentConversationAdapter(Lcz/acrobits/softphone/message/data/RCItem;Landroid/view/View;ILandroid/view/View;)V
    .locals 0

    .line 198
    iget-object p4, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mListener:Lcz/acrobits/softphone/message/RecentConversationAdapter$Listener;

    if-eqz p4, :cond_0

    .line 199
    invoke-interface {p4, p1, p2, p3}, Lcz/acrobits/softphone/message/RecentConversationAdapter$Listener;->onRCItemClicked(Lcz/acrobits/softphone/message/data/RCItem;Landroid/view/View;I)V

    :cond_0
    return-void
.end method

.method public searchContacts(Ljava/lang/String;Ljava/lang/Integer;)V
    .locals 1

    .line 110
    iget-object v0, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/softphone/contact/ContactLoader;->searchContacts(Ljava/lang/String;Ljava/lang/Integer;)V

    .line 111
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/RecentConversationAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method public setItems(Ljava/util/ArrayList;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/message/data/RCItem;",
            ">;)V"
        }
    .end annotation

    .line 66
    iput-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mRCItemList:Ljava/util/ArrayList;

    .line 67
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/RecentConversationAdapter;->setNonContactItems(Ljava/util/ArrayList;)V

    .line 68
    iget-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/ContactLoader;->reloadContacts()V

    return-void
.end method

.method public setRCItemList(Ljava/util/ArrayList;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/message/data/RCItem;",
            ">;)V"
        }
    .end annotation

    .line 323
    iput-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mRCItemList:Ljava/util/ArrayList;

    return-void
.end method

.method public setSearchString(Ljava/lang/String;)V
    .locals 0

    .line 330
    iput-object p1, p0, Lcz/acrobits/softphone/message/RecentConversationAdapter;->mSearchString:Ljava/lang/String;

    return-void
.end method
