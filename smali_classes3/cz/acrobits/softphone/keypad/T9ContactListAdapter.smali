.class public Lcz/acrobits/softphone/keypad/T9ContactListAdapter;
.super Landroidx/recyclerview/widget/RecyclerView$Adapter;
.source "T9ContactListAdapter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;,
        Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/recyclerview/widget/RecyclerView$Adapter<",
        "Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;",
        ">;"
    }
.end annotation


# static fields
.field private static final CACHED_SPANNED_OBJECTS:I = 0xa

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final MAX_SEARCH_RESULTS:I = 0x28


# instance fields
.field private final mContacts:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;",
            ">;"
        }
    .end annotation
.end field

.field private final mForegroundColorSpans:[Landroid/text/style/ForegroundColorSpan;

.field private mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

.field mListener:Lcz/acrobits/softphone/keypad/T9ContactsControl$T9ContactsControlListener;

.field private mQueryString:Ljava/lang/String;

.field private final mStyleSpans:[Landroid/text/style/StyleSpan;

.field matchesMap:Ljava/util/HashMap;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/HashMap<",
            "Ljava/lang/String;",
            "Lcz/acrobits/libsoftphone/index/IndexMatch;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 42
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 5

    .line 59
    invoke-direct {p0}, Landroidx/recyclerview/widget/RecyclerView$Adapter;-><init>()V

    .line 46
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mContacts:Ljava/util/ArrayList;

    .line 49
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->matchesMap:Ljava/util/HashMap;

    const/16 v0, 0xa

    new-array v1, v0, [Landroid/text/style/ForegroundColorSpan;

    .line 60
    iput-object v1, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mForegroundColorSpans:[Landroid/text/style/ForegroundColorSpan;

    new-array v1, v0, [Landroid/text/style/StyleSpan;

    .line 61
    iput-object v1, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mStyleSpans:[Landroid/text/style/StyleSpan;

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_0

    .line 65
    iget-object v2, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mForegroundColorSpans:[Landroid/text/style/ForegroundColorSpan;

    new-instance v3, Landroid/text/style/ForegroundColorSpan;

    const v4, -0xffff01

    invoke-direct {v3, v4}, Landroid/text/style/ForegroundColorSpan;-><init>(I)V

    aput-object v3, v2, v1

    .line 66
    iget-object v2, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mStyleSpans:[Landroid/text/style/StyleSpan;

    new-instance v3, Landroid/text/style/StyleSpan;

    const/4 v4, 0x3

    invoke-direct {v3, v4}, Landroid/text/style/StyleSpan;-><init>(I)V

    aput-object v3, v2, v1

    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    :cond_0
    return-void
.end method

.method private addContact(Lcz/acrobits/contact/Contact;)V
    .locals 4

    .line 248
    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/contact/Contact$Entry;

    .line 250
    new-instance v2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;

    const/4 v3, 0x0

    invoke-direct {v2, v3}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;-><init>(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem-IA;)V

    .line 251
    iput-object p1, v2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;->mContact:Lcz/acrobits/contact/Contact;

    .line 252
    iget-object v3, v1, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    iput-object v3, v2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;->phoneNumber:Ljava/lang/String;

    .line 253
    iget-object v1, v1, Lcz/acrobits/contact/Contact$Entry;->entryId:Ljava/lang/String;

    iput-object v1, v2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;->entryId:Ljava/lang/String;

    .line 254
    iget-object v1, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mContacts:Ljava/util/ArrayList;

    invoke-virtual {v1, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    :cond_0
    return-void
.end method

.method private highlightMatches([Ljava/lang/Integer;Ljava/lang/String;Ljava/lang/String;)Landroid/text/SpannableStringBuilder;
    .locals 6

    .line 278
    new-instance v0, Landroid/text/SpannableStringBuilder;

    invoke-direct {v0, p2}, Landroid/text/SpannableStringBuilder;-><init>(Ljava/lang/CharSequence;)V

    const/4 p2, 0x0

    .line 279
    :goto_0
    array-length v1, p1

    if-ge p2, v1, :cond_0

    .line 281
    aget-object v1, p1, p2

    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    .line 282
    invoke-virtual {p3}, Ljava/lang/String;->length()I

    move-result v2

    add-int/2addr v2, v1

    .line 286
    :try_start_0
    iget-object v3, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mStyleSpans:[Landroid/text/style/StyleSpan;

    rem-int/lit8 v4, p2, 0xa

    aget-object v3, v3, v4

    const/16 v4, 0x21

    invoke-virtual {v0, v3, v1, v2, v4}, Landroid/text/SpannableStringBuilder;->setSpan(Ljava/lang/Object;III)V

    .line 292
    iget-object v3, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mForegroundColorSpans:[Landroid/text/style/ForegroundColorSpan;

    rem-int/lit8 v5, p2, 0xa

    aget-object v3, v3, v5

    invoke-virtual {v0, v3, v1, v2, v4}, Landroid/text/SpannableStringBuilder;->setSpan(Ljava/lang/Object;III)V
    :try_end_0
    .catch Ljava/lang/IndexOutOfBoundsException; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    add-int/lit8 p2, p2, 0x1

    goto :goto_0

    :cond_0
    return-object v0
.end method

.method static synthetic lambda$loadContactPhoto$0(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Landroid/widget/ImageView;Landroid/graphics/Bitmap;)V
    .locals 0

    .line 95
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object p1

    .line 94
    invoke-static {p3, p0, p1}, Lcz/acrobits/softphone/graphics/drawable/AvatarDrawable;->getDrawableFromBitmap(Landroid/graphics/Bitmap;Ljava/lang/String;Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p0

    .line 96
    invoke-virtual {p2, p0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    return-void
.end method

.method private loadContactPhoto(Lcz/acrobits/libsoftphone/contacts/ContactId;Landroid/widget/ImageView;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;)V
    .locals 3

    if-eqz p1, :cond_1

    .line 90
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    .line 92
    new-instance v2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$$ExternalSyntheticLambda1;

    invoke-direct {v2, p3, p4, p2}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$$ExternalSyntheticLambda1;-><init>(Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;Landroid/widget/ImageView;)V

    invoke-interface {v0, p1, v1, v2}, Lcz/acrobits/imageloader/ImageLoader;->loadContactAvatar(Lcz/acrobits/libsoftphone/contacts/ContactId;ZLcz/acrobits/imageloader/ImageLoader$BitmapLoadListener;)V

    :cond_1
    :goto_0
    return-void
.end method


# virtual methods
.method public getContacts()Ljava/util/ArrayList;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;",
            ">;"
        }
    .end annotation

    .line 161
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mContacts:Ljava/util/ArrayList;

    return-object v0
.end method

.method public getItem(I)Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;
    .locals 1

    .line 262
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mContacts:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;

    return-object p1
.end method

.method public getItemCount()I
    .locals 1

    .line 154
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mContacts:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    return v0
.end method

.method public synthetic lambda$onBindViewHolder$1$cz-acrobits-softphone-keypad-T9ContactListAdapter(Landroid/view/View;)V
    .locals 1

    .line 127
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mListener:Lcz/acrobits/softphone/keypad/T9ContactsControl$T9ContactsControlListener;

    if-eqz v0, :cond_0

    .line 128
    invoke-virtual {p1}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object p1

    .line 129
    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    .line 128
    invoke-interface {v0, p1}, Lcz/acrobits/softphone/keypad/T9ContactsControl$T9ContactsControlListener;->onNumberSelected(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public bridge synthetic onBindViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 39
    check-cast p1, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->onBindViewHolder(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;I)V

    return-void
.end method

.method public onBindViewHolder(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;I)V
    .locals 6

    .line 105
    invoke-virtual {p0, p2}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->getItem(I)Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;

    move-result-object p2

    .line 106
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->matchesMap:Ljava/util/HashMap;

    iget-object v1, p2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;->mContact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v1}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/libsoftphone/contacts/ContactId;->id:Ljava/lang/String;

    invoke-virtual {v0, v1}, Ljava/util/HashMap;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/index/IndexMatch;

    if-nez v0, :cond_0

    return-void

    .line 109
    :cond_0
    invoke-static {p1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->-$$Nest$fgetmContactNameView(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;)Landroid/widget/TextView;

    move-result-object v1

    iget-object v2, p2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;->mContact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v2}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 110
    invoke-static {p1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->-$$Nest$fgetmContactImage(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;)Landroid/widget/ImageView;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$drawable;->avatar:I

    invoke-virtual {v1, v2}, Landroid/widget/ImageView;->setImageResource(I)V

    .line 111
    invoke-static {p1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->-$$Nest$fgetmPhoneNumberView(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;)Landroid/widget/TextView;

    move-result-object v1

    iget-object v2, p2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;->phoneNumber:Ljava/lang/String;

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 113
    invoke-static {p1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->-$$Nest$fgetmContactNameView(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;)Landroid/widget/TextView;

    move-result-object v1

    const/4 v2, 0x0

    invoke-virtual {v1, v2}, Landroid/widget/TextView;->setVisibility(I)V

    .line 114
    invoke-static {p1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->-$$Nest$fgetmContactImage(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;)Landroid/widget/ImageView;

    move-result-object v1

    invoke-virtual {v1, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 115
    new-instance v1, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>()V

    .line 116
    iget-object v3, p2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;->mContact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v3}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v3

    invoke-virtual {v3, v2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/contact/Contact$Entry;

    iget-object v3, v3, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    invoke-virtual {v1, v3}, Lcz/acrobits/libsoftphone/event/StreamParty;->setCurrentTransportUri(Ljava/lang/String;)V

    .line 117
    iget-object v3, p2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;->mContact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v3}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v3

    if-eqz v3, :cond_1

    .line 118
    iget-object v3, p2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;->mContact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v3}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v3

    invoke-static {p1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->-$$Nest$fgetmContactImage(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;)Landroid/widget/ImageView;

    move-result-object v4

    iget-object v5, p2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;->mContact:Lcz/acrobits/contact/Contact;

    .line 119
    invoke-virtual {v5}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v5

    .line 118
    invoke-direct {p0, v3, v4, v5, v1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->loadContactPhoto(Lcz/acrobits/libsoftphone/contacts/ContactId;Landroid/widget/ImageView;Ljava/lang/String;Lcz/acrobits/libsoftphone/event/StreamParty;)V

    .line 121
    :cond_1
    iget-object v1, v0, Lcz/acrobits/libsoftphone/index/IndexMatch;->contactNameMatches:[Ljava/lang/Integer;

    if-eqz v1, :cond_2

    iget-object v1, v0, Lcz/acrobits/libsoftphone/index/IndexMatch;->contactNameMatches:[Ljava/lang/Integer;

    array-length v1, v1

    if-lez v1, :cond_2

    .line 122
    invoke-static {p1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->-$$Nest$fgetmContactNameView(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;)Landroid/widget/TextView;

    move-result-object v1

    iget-object v3, v0, Lcz/acrobits/libsoftphone/index/IndexMatch;->contactNameMatches:[Ljava/lang/Integer;

    iget-object v4, p2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;->mContact:Lcz/acrobits/contact/Contact;

    invoke-virtual {v4}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v4

    iget-object v5, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mQueryString:Ljava/lang/String;

    invoke-direct {p0, v3, v4, v5}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->highlightMatches([Ljava/lang/Integer;Ljava/lang/String;Ljava/lang/String;)Landroid/text/SpannableStringBuilder;

    move-result-object v3

    invoke-virtual {v1, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 124
    :cond_2
    invoke-static {p1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->-$$Nest$fgetmMainView(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;)Landroid/view/View;

    move-result-object v1

    iget-object v3, p2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;->phoneNumber:Ljava/lang/String;

    invoke-virtual {v1, v3}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    .line 125
    invoke-static {p1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->-$$Nest$fgetmMainView(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;)Landroid/view/View;

    move-result-object v1

    new-instance v3, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$$ExternalSyntheticLambda0;

    invoke-direct {v3, p0}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/keypad/T9ContactListAdapter;)V

    invoke-virtual {v1, v3}, Landroid/view/View;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 132
    iget-object v1, v0, Lcz/acrobits/libsoftphone/index/IndexMatch;->contactEntryMatches:Lcz/acrobits/ali/Json$Dict;

    if-eqz v1, :cond_4

    iget-object v1, p2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;->entryId:Ljava/lang/String;

    if-eqz v1, :cond_4

    .line 134
    iget-object v1, v0, Lcz/acrobits/libsoftphone/index/IndexMatch;->contactEntryMatches:Lcz/acrobits/ali/Json$Dict;

    iget-object v3, p2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;->entryId:Ljava/lang/String;

    invoke-virtual {v1, v3}, Lcz/acrobits/ali/Json$Dict;->containsKey(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_4

    .line 136
    iget-object v0, v0, Lcz/acrobits/libsoftphone/index/IndexMatch;->contactEntryMatches:Lcz/acrobits/ali/Json$Dict;

    iget-object v1, p2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;->entryId:Ljava/lang/String;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/ali/Json;->asArray()Lcz/acrobits/ali/Json$Array;

    move-result-object v0

    if-eqz v0, :cond_4

    .line 139
    invoke-virtual {v0}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v1

    new-array v1, v1, [Ljava/lang/Integer;

    .line 140
    :goto_0
    invoke-virtual {v0}, Lcz/acrobits/ali/Json$Array;->size()I

    move-result v3

    if-ge v2, v3, :cond_3

    .line 141
    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Json$Array;->get(I)Lcz/acrobits/ali/Json;

    move-result-object v3

    invoke-virtual {v3}, Lcz/acrobits/ali/Json;->asInt()Ljava/lang/Integer;

    move-result-object v3

    aput-object v3, v1, v2

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    .line 143
    :cond_3
    invoke-static {p1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;->-$$Nest$fgetmPhoneNumberView(Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;)Landroid/widget/TextView;

    move-result-object p1

    iget-object p2, p2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$ContactPhoneItem;->phoneNumber:Ljava/lang/String;

    iget-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mQueryString:Ljava/lang/String;

    invoke-direct {p0, v1, p2, v0}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->highlightMatches([Ljava/lang/Integer;Ljava/lang/String;Ljava/lang/String;)Landroid/text/SpannableStringBuilder;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    :cond_4
    return-void
.end method

.method public bridge synthetic onCreateViewHolder(Landroid/view/ViewGroup;I)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 39
    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;

    move-result-object p1

    return-object p1
.end method

.method public onCreateViewHolder(Landroid/view/ViewGroup;I)Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;
    .locals 2

    .line 77
    invoke-virtual {p1}, Landroid/view/ViewGroup;->getContext()Landroid/content/Context;

    move-result-object p2

    .line 76
    invoke-static {p2}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->t9_contact_list_item:I

    const/4 v1, 0x0

    .line 78
    invoke-virtual {p2, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 79
    new-instance p2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter$DataViewHolder;-><init>(Landroid/view/View;)V

    return-object p2
.end method

.method public setContactQuery(Ljava/lang/String;)V
    .locals 7

    .line 204
    iput-object p1, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mQueryString:Ljava/lang/String;

    .line 205
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->matchesMap:Ljava/util/HashMap;

    invoke-virtual {v0}, Ljava/util/HashMap;->clear()V

    .line 206
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mContacts:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->clear()V

    .line 207
    iget-object v0, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mQueryString:Ljava/lang/String;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 209
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->notifyDataSetChanged()V

    return-void

    .line 213
    :cond_0
    new-instance v0, Lcz/acrobits/libsoftphone/index/IndexQuery$Or;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/index/IndexQuery$Or;-><init>()V

    .line 214
    new-instance v1, Lcz/acrobits/libsoftphone/index/IndexQuery$Prefix;

    const-string v2, "t9"

    invoke-direct {v1, v2, p1}, Lcz/acrobits/libsoftphone/index/IndexQuery$Prefix;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/index/IndexQuery$Or;->add(Lcz/acrobits/libsoftphone/index/IndexQuery;)Lcz/acrobits/libsoftphone/index/IndexQuery$Operator;

    .line 215
    new-instance v1, Lcz/acrobits/libsoftphone/index/IndexQuery$Wildcard;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "*"

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    const-string v3, "contactEntries"

    invoke-direct {v1, v3, v2}, Lcz/acrobits/libsoftphone/index/IndexQuery$Wildcard;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/index/IndexQuery$Or;->add(Lcz/acrobits/libsoftphone/index/IndexQuery;)Lcz/acrobits/libsoftphone/index/IndexQuery$Operator;

    const/16 v1, 0x28

    const/4 v2, 0x1

    .line 217
    invoke-static {v0, v1, v2, p1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->search(Lcz/acrobits/libsoftphone/index/IndexQuery;IZLjava/lang/String;)[Lcz/acrobits/libsoftphone/index/IndexMatch;

    move-result-object p1

    .line 219
    array-length v0, p1

    if-lez v0, :cond_3

    .line 221
    array-length v0, p1

    const/4 v1, 0x0

    :goto_0
    if-ge v1, v0, :cond_3

    aget-object v2, p1, v1

    .line 223
    iget-object v3, v2, Lcz/acrobits/libsoftphone/index/IndexMatch;->document:Lcz/acrobits/libsoftphone/index/IndexDocument;

    iget-object v3, v3, Lcz/acrobits/libsoftphone/index/IndexDocument;->id:Ljava/lang/String;

    .line 224
    iget-object v4, v2, Lcz/acrobits/libsoftphone/index/IndexMatch;->document:Lcz/acrobits/libsoftphone/index/IndexDocument;

    iget-object v4, v4, Lcz/acrobits/libsoftphone/index/IndexDocument;->fields:Ljava/util/Map;

    const-string v5, "source"

    invoke-interface {v4, v5}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/libsoftphone/index/IndexDocument$Field;

    if-nez v4, :cond_1

    .line 228
    sget-object v2, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->LOG:Lcz/acrobits/ali/Log;

    const-string v3, "Got null source field in search results!"

    invoke-virtual {v2, v3}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    goto :goto_1

    .line 231
    :cond_1
    iget-object v4, v4, Lcz/acrobits/libsoftphone/index/IndexDocument$Field;->value:Ljava/lang/String;

    .line 233
    iget-object v5, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->matchesMap:Ljava/util/HashMap;

    iget-object v6, v2, Lcz/acrobits/libsoftphone/index/IndexMatch;->document:Lcz/acrobits/libsoftphone/index/IndexDocument;

    iget-object v6, v6, Lcz/acrobits/libsoftphone/index/IndexDocument;->id:Ljava/lang/String;

    invoke-virtual {v5, v6, v2}, Ljava/util/HashMap;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 235
    new-instance v2, Lcz/acrobits/libsoftphone/contacts/ContactId;

    invoke-static {v4}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->from(Ljava/lang/String;)Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v4

    invoke-direct {v2, v4, v3}, Lcz/acrobits/libsoftphone/contacts/ContactId;-><init>(Lcz/acrobits/libsoftphone/contacts/ContactSource;Ljava/lang/String;)V

    invoke-static {v2}, Lcz/acrobits/libsoftphone/Instance$Contacts;->get(Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/ali/Json$Dict;

    move-result-object v2

    if-eqz v2, :cond_2

    .line 237
    new-instance v3, Lcz/acrobits/contact/Contact;

    invoke-direct {v3, v2}, Lcz/acrobits/contact/Contact;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    invoke-direct {p0, v3}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->addContact(Lcz/acrobits/contact/Contact;)V

    :cond_2
    :goto_1
    add-int/lit8 v1, v1, 0x1

    goto :goto_0

    .line 241
    :cond_3
    invoke-virtual {p0}, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->notifyDataSetChanged()V

    return-void
.end method

.method public setImageLoader(Lcz/acrobits/imageloader/ImageLoader;)V
    .locals 0

    .line 175
    iput-object p1, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mImageLoader:Lcz/acrobits/imageloader/ImageLoader;

    return-void
.end method

.method public setListener(Lcz/acrobits/softphone/keypad/T9ContactsControl$T9ContactsControlListener;)V
    .locals 0

    .line 168
    iput-object p1, p0, Lcz/acrobits/softphone/keypad/T9ContactListAdapter;->mListener:Lcz/acrobits/softphone/keypad/T9ContactsControl$T9ContactsControlListener;

    return-void
.end method
