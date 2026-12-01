.class public Lcz/acrobits/softphone/message/PeopleOptionsAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "PeopleOptionsAdapter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;",
        ">;"
    }
.end annotation


# instance fields
.field private final mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field private final mInflater:Landroid/view/LayoutInflater;

.field private final mStreamParties:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/event/StreamParty;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Landroid/view/LayoutInflater;Lcz/acrobits/imageloader/ImageLoader;)V
    .locals 1

    .line 38
    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    .line 31
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->mStreamParties:Ljava/util/List;

    .line 39
    iput-object p1, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->mInflater:Landroid/view/LayoutInflater;

    .line 40
    iput-object p2, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    return-void
.end method

.method private isSmart(Lcz/acrobits/libsoftphone/event/StreamParty;)Z
    .locals 2

    .line 132
    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    if-nez v0, :cond_0

    .line 133
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->isSmart(Ljava/lang/String;)Z

    move-result p1

    return p1

    .line 134
    :cond_0
    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v1, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    .line 135
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object p1

    invoke-static {v0, v1, p1}, Lcz/acrobits/contact/Contact;->create(Lcz/acrobits/libsoftphone/contacts/ContactId;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/contact/Contact;

    move-result-object p1

    .line 137
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object p1

    if-eqz p1, :cond_2

    .line 138
    invoke-virtual {p1}, Ljava/util/ArrayList;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_2

    .line 139
    invoke-virtual {p1}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :cond_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/contact/Contact$Entry;

    .line 140
    iget-object v0, v0, Lcz/acrobits/contact/Contact$Entry;->cUri:Ljava/lang/String;

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->isSmart(Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    const/4 p1, 0x1

    return p1

    :cond_2
    const/4 p1, 0x0

    return p1
.end method

.method private isSmart(Ljava/lang/String;)Z
    .locals 0

    .line 150
    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->find(Ljava/lang/String;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    if-eqz p1, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method static synthetic lambda$onBindViewHolder$0(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;Landroid/graphics/Bitmap;)V
    .locals 0

    .line 98
    invoke-static {p0, p2}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->applyAvatarFunctions(Lcz/acrobits/libsoftphone/event/StreamParty;Landroid/graphics/Bitmap;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    .line 99
    iget-object p1, p1, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;->contactIcon:Landroid/widget/ImageView;

    invoke-virtual {p1, p0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method private viewContactDetail(I)V
    .locals 1

    .line 114
    iget-object v0, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->mStreamParties:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/event/StreamParty;

    if-nez p1, :cond_0

    return-void

    .line 117
    :cond_0
    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->startContactDetailActivity(Lcz/acrobits/libsoftphone/event/StreamParty;)V

    return-void
.end method


# virtual methods
.method public getItemCount()I
    .locals 1

    .line 125
    iget-object v0, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->mStreamParties:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v0

    return v0
.end method

.method public synthetic lambda$onBindViewHolder$1$cz-acrobits-softphone-message-PeopleOptionsAdapter(Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;Landroid/view/View;)V
    .locals 0

    .line 107
    invoke-virtual {p1}, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;->getAdapterPosition()I

    move-result p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->viewContactDetail(I)V

    return-void
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 27
    check-cast p1, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->onBindViewHolder(Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;I)V
    .locals 4

    .line 90
    iget-object v0, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->mStreamParties:Ljava/util/List;

    invoke-interface {v0, p2}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 91
    new-instance v0, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object v1

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;-><init>(Ljava/lang/String;)V

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->getHumanReadable()Ljava/lang/String;

    move-result-object v0

    .line 92
    invoke-static {p1}, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;->-$$Nest$fgetmAdminView(Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;)Landroid/widget/TextView;

    move-result-object v1

    invoke-static {p2}, Lcz/acrobits/softphone/message/MessageUtil;->isAdminOfGroup(Lcz/acrobits/libsoftphone/event/StreamParty;)Z

    move-result v2

    const/4 v3, 0x0

    if-eqz v2, :cond_0

    move v2, v3

    goto :goto_0

    :cond_0
    const/16 v2, 0x8

    :goto_0
    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 94
    iget-object v1, p1, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;->contactPhoneNumber:Landroid/widget/TextView;

    invoke-virtual {v1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 95
    iget-object v0, p1, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;->contactName:Landroid/widget/TextView;

    iget-object v1, p2, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 96
    iget-object v0, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    new-instance v1, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$$ExternalSyntheticLambda1;

    invoke-direct {v1, p2, p1}, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/event/StreamParty;Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;)V

    invoke-interface {v0, p2, v3, v1}, Lcz/acrobits/imageloader/ImageLoader;->loadStreamPartyAvatar(Lcz/acrobits/libsoftphone/event/StreamParty;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    .line 102
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->isSmart(Lcz/acrobits/libsoftphone/event/StreamParty;)Z

    move-result p2

    if-eqz p2, :cond_1

    .line 103
    iget-object p2, p1, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;->contactName:Landroid/widget/TextView;

    const-string v0, "@contact_smart"

    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v0

    invoke-virtual {p2, v0}, Landroid/widget/TextView;->setTextColor(I)V

    goto :goto_1

    .line 105
    :cond_1
    iget-object p2, p1, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;->contactName:Landroid/widget/TextView;

    sget v0, Lcz/acrobits/gui/softphone/R$color;->contact_text_color:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v0

    invoke-virtual {p2, v0}, Landroid/widget/TextView;->setTextColor(I)V

    .line 107
    :goto_1
    iget-object p2, p1, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;->contactRow:Landroid/widget/RelativeLayout;

    new-instance v0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/PeopleOptionsAdapter;Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;)V

    invoke-virtual {p2, v0}, Landroid/widget/RelativeLayout;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 27
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;

    move-result-object p1

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;
    .locals 3

    .line 82
    new-instance p2, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;

    iget-object v0, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->mInflater:Landroid/view/LayoutInflater;

    sget v1, Lcz/acrobits/gui/softphone/R$layout;->people_options_row:I

    const/4 v2, 0x0

    invoke-virtual {v0, v1, p1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/message/PeopleOptionsAdapter$ContactViewHolder;-><init>(Landroid/view/View;)V

    return-object p2
.end method

.method public setStreamParties(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/event/StreamParty;",
            ">;)V"
        }
    .end annotation

    .line 48
    iget-object v0, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->mStreamParties:Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->clear()V

    .line 49
    iget-object v0, p0, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->mStreamParties:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->addAll(Ljava/util/Collection;)Z

    .line 50
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/PeopleOptionsAdapter;->notifyDataSetChanged()V

    return-void
.end method
