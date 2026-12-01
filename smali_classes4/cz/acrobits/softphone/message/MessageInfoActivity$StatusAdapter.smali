.class public Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "MessageInfoActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/message/MessageInfoActivity;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x1
    name = "StatusAdapter"
.end annotation

.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$HeaderViewHolder;,
        Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$FooterViewHolder;,
        Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$StatusViewHolder;,
        Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$ViewHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$ViewHolder;",
        ">;"
    }
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/message/MessageInfoActivity;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/message/MessageInfoActivity;)V
    .locals 0

    .line 346
    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;->this$0:Lcz/acrobits/softphone/message/MessageInfoActivity;

    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    return-void
.end method

.method static synthetic lambda$onBindViewHolder$0(Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$StatusViewHolder;Lcz/acrobits/contact/Contact;Landroid/graphics/Bitmap;)V
    .locals 0

    if-eqz p2, :cond_0

    .line 403
    iget-object p0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$StatusViewHolder;->mInfoItemView:Lcz/acrobits/softphone/message/MessageInfoItemView;

    invoke-static {p2}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDrawableFromBitmap(Landroid/graphics/Bitmap;)Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoItemView;->setIconDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void

    .line 408
    :cond_0
    invoke-static {p1}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->getDefaultAvatarForContact(Lcz/acrobits/contact/Contact;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    .line 409
    iget-object p0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$StatusViewHolder;->mInfoItemView:Lcz/acrobits/softphone/message/MessageInfoItemView;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/message/MessageInfoItemView;->setIconDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method


# virtual methods
.method public getItemCount()I
    .locals 1

    .line 428
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;->this$0:Lcz/acrobits/softphone/message/MessageInfoActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageInfoActivity;->-$$Nest$fgetmStatusItems(Lcz/acrobits/softphone/message/MessageInfoActivity;)Ljava/util/List;

    move-result-object v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;->this$0:Lcz/acrobits/softphone/message/MessageInfoActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageInfoActivity;->-$$Nest$fgetmStatusItems(Lcz/acrobits/softphone/message/MessageInfoActivity;)Ljava/util/List;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public getItemViewType(I)I
    .locals 0

    return p1
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 346
    check-cast p1, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$ViewHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;->onBindViewHolder(Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$ViewHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$ViewHolder;I)V
    .locals 8

    .line 382
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;->this$0:Lcz/acrobits/softphone/message/MessageInfoActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageInfoActivity;->-$$Nest$fgetmStatusItems(Lcz/acrobits/softphone/message/MessageInfoActivity;)Ljava/util/List;

    move-result-object v0

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;

    .line 383
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->getViewType()I

    move-result v1

    if-eqz v1, :cond_5

    .line 384
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->getViewType()I

    move-result v1

    const/4 v2, 0x1

    if-eq v1, v2, :cond_5

    .line 385
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->getViewType()I

    move-result v1

    const/4 v3, 0x2

    if-ne v1, v3, :cond_0

    goto/16 :goto_2

    .line 388
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->getRemoteUser()Lcz/acrobits/libsoftphone/event/RemoteUser;

    move-result-object v1

    .line 389
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v4

    .line 390
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getDisplayName()Ljava/lang/String;

    move-result-object v5

    .line 391
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getGenericUri()Ljava/lang/String;

    move-result-object v6

    .line 389
    invoke-static {v4, v5, v6}, Lcz/acrobits/contact/Contact;->create(Lcz/acrobits/libsoftphone/contacts/ContactId;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/contact/Contact;

    move-result-object v4

    .line 392
    iget-object v5, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;->this$0:Lcz/acrobits/softphone/message/MessageInfoActivity;

    .line 393
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->getViewType()I

    move-result v6

    const/4 v7, 0x4

    if-ne v6, v7, :cond_1

    .line 394
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTimeDelivered()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v1

    goto :goto_0

    .line 395
    :cond_1
    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/event/RemoteUser;->getTimeRead()Lcz/acrobits/libsoftphone/event/Timestamp;

    move-result-object v1

    .line 392
    :goto_0
    invoke-static {v5, v1}, Lcz/acrobits/softphone/message/MessageInfoActivity;->-$$Nest$mgetFormattedDateTime(Lcz/acrobits/softphone/message/MessageInfoActivity;Lcz/acrobits/libsoftphone/event/Timestamp;)Ljava/lang/String;

    move-result-object v1

    .line 396
    check-cast p1, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$StatusViewHolder;

    .line 397
    iget-object v5, p1, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$StatusViewHolder;->mInfoItemView:Lcz/acrobits/softphone/message/MessageInfoItemView;

    invoke-virtual {v4}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v5, v6}, Lcz/acrobits/softphone/message/MessageInfoItemView;->setInfo(Ljava/lang/String;)V

    .line 398
    iget-object v5, p1, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$StatusViewHolder;->mInfoItemView:Lcz/acrobits/softphone/message/MessageInfoItemView;

    invoke-virtual {v5, v1}, Lcz/acrobits/softphone/message/MessageInfoItemView;->setDate(Ljava/lang/String;)V

    .line 399
    iget-object v1, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;->this$0:Lcz/acrobits/softphone/message/MessageInfoActivity;

    invoke-static {v1}, Lcz/acrobits/softphone/message/MessageInfoActivity;->-$$Nest$fgetmImageLoader(Lcz/acrobits/softphone/message/MessageInfoActivity;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object v1

    invoke-virtual {v4}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v5

    new-instance v6, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v6, p1, v4}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$StatusViewHolder;Lcz/acrobits/contact/Contact;)V

    const/4 v4, 0x0

    invoke-interface {v1, v5, v4, v6}, Lcz/acrobits/imageloader/ImageLoader;->loadContactAvatar(Lcz/acrobits/libsoftphone/contacts/ContactId;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    add-int/lit8 v1, p2, 0x1

    .line 412
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;->getItemCount()I

    move-result v5

    sub-int/2addr v5, v2

    if-ge v1, v5, :cond_2

    .line 414
    iget-object v5, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;->this$0:Lcz/acrobits/softphone/message/MessageInfoActivity;

    invoke-static {v5}, Lcz/acrobits/softphone/message/MessageInfoActivity;->-$$Nest$fgetmStatusItems(Lcz/acrobits/softphone/message/MessageInfoActivity;)Ljava/util/List;

    move-result-object v5

    invoke-interface {v5, v1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;

    .line 415
    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->getViewType()I

    move-result v0

    const/4 v5, 0x3

    if-ne v0, v5, :cond_2

    .line 416
    invoke-virtual {v1}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->getViewType()I

    move-result v0

    if-eq v0, v5, :cond_2

    .line 417
    invoke-virtual {v1}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->getViewType()I

    move-result v0

    if-eq v0, v3, :cond_2

    move v0, v2

    goto :goto_1

    :cond_2
    move v0, v4

    .line 420
    :goto_1
    iget-object p1, p1, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$StatusViewHolder;->mInfoItemView:Lcz/acrobits/softphone/message/MessageInfoItemView;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;->getItemCount()I

    move-result v1

    sub-int/2addr v1, v2

    if-eq p2, v1, :cond_3

    if-eqz v0, :cond_4

    :cond_3
    const/16 v4, 0x8

    :cond_4
    invoke-virtual {p1, v4}, Lcz/acrobits/softphone/message/MessageInfoItemView;->setDividerVisibility(I)V

    :cond_5
    :goto_2
    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 346
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$ViewHolder;

    move-result-object p1

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$ViewHolder;
    .locals 3

    .line 355
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;->this$0:Lcz/acrobits/softphone/message/MessageInfoActivity;

    invoke-static {v0}, Lcz/acrobits/softphone/message/MessageInfoActivity;->-$$Nest$fgetmStatusItems(Lcz/acrobits/softphone/message/MessageInfoActivity;)Ljava/util/List;

    move-result-object v0

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;

    .line 356
    invoke-virtual {p2}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->getViewType()I

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_2

    .line 357
    invoke-virtual {p2}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->getViewType()I

    move-result v0

    const/4 v2, 0x1

    if-ne v0, v2, :cond_0

    goto :goto_0

    .line 364
    :cond_0
    invoke-virtual {p2}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->getViewType()I

    move-result v0

    const/4 v2, 0x2

    if-ne v0, v2, :cond_1

    .line 366
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;->this$0:Lcz/acrobits/softphone/message/MessageInfoActivity;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v0

    sget v2, Lcz/acrobits/gui/softphone/R$layout;->delivery_status_footer:I

    .line 367
    invoke-virtual {v0, v2, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 368
    new-instance v0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$FooterViewHolder;

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->getViewText()Ljava/lang/String;

    move-result-object p2

    invoke-direct {v0, p0, p1, p2}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$FooterViewHolder;-><init>(Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;Landroid/view/View;Ljava/lang/String;)V

    return-object v0

    .line 372
    :cond_1
    iget-object p2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;->this$0:Lcz/acrobits/softphone/message/MessageInfoActivity;

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->status_item:I

    invoke-virtual {p2, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 373
    new-instance p2, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$StatusViewHolder;

    invoke-direct {p2, p0, p1}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$StatusViewHolder;-><init>(Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;Landroid/view/View;)V

    return-object p2

    .line 359
    :cond_2
    :goto_0
    iget-object v0, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;->this$0:Lcz/acrobits/softphone/message/MessageInfoActivity;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/MessageInfoActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v0

    sget v2, Lcz/acrobits/gui/softphone/R$layout;->delivery_status_header:I

    .line 360
    invoke-virtual {v0, v2, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 361
    new-instance v0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$HeaderViewHolder;

    invoke-virtual {p2}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->getViewText()Ljava/lang/String;

    move-result-object v1

    .line 362
    invoke-virtual {p2}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusItem;->getViewType()I

    move-result p2

    if-nez p2, :cond_3

    iget-object p2, p0, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;->this$0:Lcz/acrobits/softphone/message/MessageInfoActivity;

    invoke-static {p2}, Lcz/acrobits/softphone/message/MessageInfoActivity;->-$$Nest$fgetmReadColor(Lcz/acrobits/softphone/message/MessageInfoActivity;)I

    move-result p2

    goto :goto_1

    :cond_3
    const/4 p2, -0x1

    :goto_1
    invoke-direct {v0, p0, p1, v1, p2}, Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter$HeaderViewHolder;-><init>(Lcz/acrobits/softphone/message/MessageInfoActivity$StatusAdapter;Landroid/view/View;Ljava/lang/String;I)V

    return-object v0
.end method
