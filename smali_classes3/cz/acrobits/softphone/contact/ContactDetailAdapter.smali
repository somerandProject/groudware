.class public Lcz/acrobits/softphone/contact/ContactDetailAdapter;
.super Lcz/acrobits/softphone/app/DetailActivityAdapter;
.source "ContactDetailAdapter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;,
        Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/app/DetailActivityAdapter<",
        "Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;",
        ">;"
    }
.end annotation


# static fields
.field public static final TYPE_ADDRESS:I = 0x5

.field public static final TYPE_BIRTHDAY:I = 0x6

.field public static final TYPE_COMPANY:I = 0x4

.field public static final TYPE_EMAIL:I = 0x1

.field public static final TYPE_NICK_NAME:I = 0x8

.field public static final TYPE_NOTES:I = 0x7

.field public static final TYPE_PHONE:I = 0x2

.field public static final TYPE_URL:I = 0x3


# instance fields
.field private final mColorCode:I

.field private final mContactData:Lcz/acrobits/contact/Contact;

.field private final mEntries:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;",
            ">;"
        }
    .end annotation
.end field

.field private final mItemDialActions:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ">;"
        }
    .end annotation
.end field

.field private final mSmartItemDialActions:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/data/DialAction;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static bridge synthetic -$$Nest$mperformAction(Lcz/acrobits/softphone/contact/ContactDetailAdapter;Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->performAction(Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Lcz/acrobits/contact/Contact;)V
    .locals 7

    .line 59
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/app/DetailActivityAdapter;-><init>(Landroid/content/Context;)V

    .line 60
    iput-object p2, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mContactData:Lcz/acrobits/contact/Contact;

    .line 61
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mEntries:Ljava/util/ArrayList;

    const-string p1, "@contact_detail_number_color"

    .line 62
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getColor(Ljava/lang/String;)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    iput p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mColorCode:I

    .line 64
    invoke-virtual {p2}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object p1

    invoke-virtual {p1}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    const/4 v1, 0x2

    if-eqz v0, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/contact/Contact$Entry;

    .line 65
    iget-object v2, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mEntries:Ljava/util/ArrayList;

    new-instance v3, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;

    iget-object v4, v0, Lcz/acrobits/contact/Contact$Entry;->cUri:Ljava/lang/String;

    iget-object v5, v0, Lcz/acrobits/contact/Contact$Entry;->label:Ljava/lang/String;

    new-instance v6, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;

    iget-object v0, v0, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    invoke-direct {v6, v0}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;-><init>(Ljava/lang/String;)V

    invoke-virtual {v6}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->getHumanReadable()Ljava/lang/String;

    move-result-object v0

    invoke-direct {v3, v1, v4, v5, v0}, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;-><init>(ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v2, v3}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_0

    .line 67
    :cond_0
    invoke-virtual {p2}, Lcz/acrobits/contact/Contact;->getEmails()Ljava/util/ArrayList;

    move-result-object p1

    invoke-virtual {p1}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/contact/Contact$Entry;

    .line 68
    iget-object v2, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mEntries:Ljava/util/ArrayList;

    new-instance v3, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;

    const/4 v4, 0x1

    iget-object v5, v0, Lcz/acrobits/contact/Contact$Entry;->cUri:Ljava/lang/String;

    iget-object v0, v0, Lcz/acrobits/contact/Contact$Entry;->label:Ljava/lang/String;

    invoke-direct {v3, v4, v5, v0}, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;-><init>(ILjava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v2, v3}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_1

    .line 70
    :cond_1
    invoke-virtual {p2}, Lcz/acrobits/contact/Contact;->getUrls()Ljava/util/ArrayList;

    move-result-object p1

    invoke-virtual {p1}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_2
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_2

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/contact/Contact$Entry;

    .line 71
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mEntries:Ljava/util/ArrayList;

    new-instance v2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;

    const/4 v3, 0x3

    iget-object v4, p2, Lcz/acrobits/contact/Contact$Entry;->cUri:Ljava/lang/String;

    iget-object p2, p2, Lcz/acrobits/contact/Contact$Entry;->label:Ljava/lang/String;

    invoke-direct {v2, v3, v4, p2}, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;-><init>(ILjava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v0, v2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_2

    .line 74
    :cond_2
    new-instance p1, Ljava/util/ArrayList;

    invoke-direct {p1}, Ljava/util/ArrayList;-><init>()V

    .line 75
    new-instance p2, Ljava/util/ArrayList;

    invoke-direct {p2, v1}, Ljava/util/ArrayList;-><init>(I)V

    .line 76
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mContactData:Lcz/acrobits/contact/Contact;

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getCompany()Ljava/lang/String;

    move-result-object v0

    .line 77
    iget-object v1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mContactData:Lcz/acrobits/contact/Contact;

    invoke-virtual {v1}, Lcz/acrobits/contact/Contact;->getJobTitle()Ljava/lang/String;

    move-result-object v1

    .line 78
    iget-object v2, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mContactData:Lcz/acrobits/contact/Contact;

    invoke-virtual {v2}, Lcz/acrobits/contact/Contact;->getNickName()Ljava/lang/String;

    move-result-object v2

    .line 79
    iget-object v3, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mContactData:Lcz/acrobits/contact/Contact;

    invoke-virtual {v3}, Lcz/acrobits/contact/Contact;->getDepartment()Ljava/lang/String;

    move-result-object v3

    .line 80
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v4

    if-nez v4, :cond_3

    iget-object v4, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mContactData:Lcz/acrobits/contact/Contact;

    .line 81
    invoke-virtual {v4}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v4

    invoke-static {v0, v4}, Landroid/text/TextUtils;->equals(Ljava/lang/CharSequence;Ljava/lang/CharSequence;)Z

    move-result v4

    if-nez v4, :cond_3

    .line 82
    invoke-interface {p1, v0}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 83
    :cond_3
    invoke-static {v1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_4

    .line 84
    invoke-interface {p1, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 85
    :cond_4
    invoke-static {v3}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_5

    .line 86
    invoke-interface {p1, v3}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 88
    :cond_5
    invoke-static {v2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_6

    .line 89
    invoke-interface {p2, v2}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    .line 90
    :cond_6
    invoke-interface {p2}, Ljava/util/List;->isEmpty()Z

    move-result v0

    const-string v1, "\n"

    const/4 v2, 0x0

    if-nez v0, :cond_7

    .line 92
    invoke-static {v1, p2}, Landroid/text/TextUtils;->join(Ljava/lang/CharSequence;Ljava/lang/Iterable;)Ljava/lang/String;

    move-result-object p2

    .line 93
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mEntries:Ljava/util/ArrayList;

    new-instance v3, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;

    const/16 v4, 0x8

    invoke-direct {v3, v4, p2, v2}, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;-><init>(ILjava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v0, v3}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 95
    :cond_7
    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result p2

    if-nez p2, :cond_8

    .line 97
    invoke-static {v1, p1}, Landroid/text/TextUtils;->join(Ljava/lang/CharSequence;Ljava/lang/Iterable;)Ljava/lang/String;

    move-result-object p1

    .line 98
    iget-object p2, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mEntries:Ljava/util/ArrayList;

    new-instance v0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;

    const/4 v1, 0x4

    invoke-direct {v0, v1, p1, v2}, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;-><init>(ILjava/lang/String;Ljava/lang/String;)V

    invoke-virtual {p2, v0}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 101
    :cond_8
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mContactData:Lcz/acrobits/contact/Contact;

    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getBirthday()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-nez p1, :cond_9

    .line 102
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mEntries:Ljava/util/ArrayList;

    new-instance p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;

    const/4 v0, 0x6

    iget-object v1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mContactData:Lcz/acrobits/contact/Contact;

    invoke-virtual {v1}, Lcz/acrobits/contact/Contact;->getBirthday()Ljava/lang/String;

    move-result-object v1

    invoke-direct {p2, v0, v1, v2}, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;-><init>(ILjava/lang/String;Ljava/lang/String;)V

    invoke-virtual {p1, p2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 104
    :cond_9
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mContactData:Lcz/acrobits/contact/Contact;

    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getAddress()Ljava/util/ArrayList;

    move-result-object p1

    invoke-virtual {p1}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_3
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result p2

    if-eqz p2, :cond_a

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/contact/Contact$AddressEntry;

    .line 105
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mEntries:Ljava/util/ArrayList;

    new-instance v1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;

    const/4 v3, 0x5

    iget-object v4, p2, Lcz/acrobits/contact/Contact$AddressEntry;->address:Ljava/lang/String;

    iget-object p2, p2, Lcz/acrobits/contact/Contact$AddressEntry;->label:Ljava/lang/String;

    invoke-direct {v1, v3, v4, p2}, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;-><init>(ILjava/lang/String;Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_3

    .line 107
    :cond_a
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mContactData:Lcz/acrobits/contact/Contact;

    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getNotes()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-nez p1, :cond_b

    .line 108
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mEntries:Ljava/util/ArrayList;

    new-instance p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;

    const/4 v0, 0x7

    iget-object v1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mContactData:Lcz/acrobits/contact/Contact;

    invoke-virtual {v1}, Lcz/acrobits/contact/Contact;->getNotes()Ljava/lang/String;

    move-result-object v1

    invoke-direct {p2, v0, v1, v2}, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;-><init>(ILjava/lang/String;Ljava/lang/String;)V

    invoke-virtual {p1, p2}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    .line 110
    :cond_b
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactDetailDialActions:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-static {p1}, Lcz/acrobits/softphone/util/Utils;->loadDialActions(Lcz/acrobits/libsoftphone/Preferences$Key;)Ljava/util/ArrayList;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mItemDialActions:Ljava/util/ArrayList;

    .line 111
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactDetailDialActionsSmart:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-static {p1}, Lcz/acrobits/softphone/util/Utils;->loadDialActions(Lcz/acrobits/libsoftphone/Preferences$Key;)Ljava/util/ArrayList;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mSmartItemDialActions:Ljava/util/ArrayList;

    return-void
.end method

.method private addSingleActionView(Landroid/widget/LinearLayout;ILandroid/view/View$OnClickListener;)V
    .locals 2

    .line 206
    invoke-virtual {p1}, Landroid/widget/LinearLayout;->getChildCount()I

    move-result v0

    if-nez v0, :cond_0

    .line 207
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mInflater:Landroid/view/LayoutInflater;

    sget v1, Lcz/acrobits/gui/softphone/R$layout;->contact_detail_list_action:I

    invoke-virtual {v0, v1, p1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    :cond_0
    const/4 v0, 0x0

    .line 208
    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/ImageView;

    .line 209
    invoke-virtual {v1, v0}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 210
    invoke-static {p2}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object p2

    .line 211
    invoke-virtual {v1, p2}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 212
    iget v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mColorCode:I

    invoke-static {p2, v0}, Lcz/acrobits/softphone/graphics/drawable/DrawableUtil;->setDrawableColor(Landroid/graphics/drawable/Drawable;I)V

    .line 213
    invoke-virtual {v1, p3}, Landroid/widget/ImageView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    const/4 p2, 0x1

    .line 214
    :goto_0
    invoke-virtual {p1}, Landroid/widget/LinearLayout;->getChildCount()I

    move-result p3

    if-ge p2, p3, :cond_1

    .line 215
    invoke-virtual {p1, p2}, Landroid/widget/LinearLayout;->getChildAt(I)Landroid/view/View;

    move-result-object p3

    const/16 v0, 0x8

    invoke-virtual {p3, v0}, Landroid/view/View;->setVisibility(I)V

    add-int/lit8 p2, p2, 0x1

    goto :goto_0

    :cond_1
    return-void
.end method

.method private bindMiscHolder(Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;)V
    .locals 4

    .line 118
    iget-object v0, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->phoneNumber:Landroid/widget/TextView;

    iget-object v1, p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->data:Ljava/lang/String;

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 119
    iget-object v0, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->actionsView:Landroid/widget/LinearLayout;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 120
    iget-object v0, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->flagView:Landroid/widget/ImageView;

    const/4 v1, 0x4

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 121
    iget-object v0, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->itemView:Landroid/view/View;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/view/View;->setClickable(Z)V

    .line 123
    iget v0, p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->type:I

    packed-switch v0, :pswitch_data_0

    goto :goto_0

    .line 138
    :pswitch_0
    iget-object p1, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->phoneLabel:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$string;->nickname:I

    invoke-virtual {p2, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 132
    :pswitch_1
    iget-object p1, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->phoneLabel:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$string;->contact_notes:I

    invoke-virtual {p2, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 126
    :pswitch_2
    iget-object p1, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->phoneLabel:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$string;->contact_birthday:I

    invoke-virtual {p2, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 129
    :pswitch_3
    iget-object p2, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->phoneLabel:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v0

    sget v2, Lcz/acrobits/gui/softphone/R$string;->contact_address:I

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->-$$Nest$fgetlabel(Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;)Ljava/lang/String;

    move-result-object p1

    aput-object p1, v3, v1

    invoke-virtual {v0, v2, v3}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 135
    :pswitch_4
    iget-object p1, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->phoneLabel:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p2

    sget v0, Lcz/acrobits/gui/softphone/R$string;->contact_company:I

    invoke-virtual {p2, v0}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object p2

    invoke-virtual {p1, p2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    :goto_0
    return-void

    nop

    :pswitch_data_0
    .packed-switch 0x4
        :pswitch_4
        :pswitch_3
        :pswitch_2
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method private bindUriHolder(Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;)V
    .locals 11

    .line 147
    iget-object v0, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->itemView:Landroid/view/View;

    const/4 v1, 0x1

    invoke-virtual {v0, v1}, Landroid/view/View;->setClickable(Z)V

    .line 148
    iget-object v0, p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->data:Ljava/lang/String;

    .line 149
    iget v2, p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->type:I

    const/4 v3, 0x4

    if-eq v2, v1, :cond_7

    const/4 v4, 0x2

    if-eq v2, v4, :cond_1

    const/4 p1, 0x3

    if-eq v2, p1, :cond_0

    goto/16 :goto_4

    .line 192
    :cond_0
    iget-object p1, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->phoneNumber:Landroid/widget/TextView;

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 193
    iget-object p1, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->phoneLabel:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->cd_website:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 194
    iget-object p1, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->flagView:Landroid/widget/ImageView;

    invoke-virtual {p1, v3}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 195
    new-instance p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$$ExternalSyntheticLambda1;

    invoke-direct {p1, p0, v0}, Lcz/acrobits/softphone/contact/ContactDetailAdapter$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/contact/ContactDetailAdapter;Ljava/lang/String;)V

    .line 196
    iget-object p2, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->actionsView:Landroid/widget/LinearLayout;

    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->web:I

    invoke-direct {p0, p2, v0, p1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->addSingleActionView(Landroid/widget/LinearLayout;ILandroid/view/View$OnClickListener;)V

    goto/16 :goto_4

    .line 152
    :cond_1
    iget-object v2, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->phoneNumber:Landroid/widget/TextView;

    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->-$$Nest$fgeturi(Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;)Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2, v3}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 153
    iget-object v2, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->phoneLabel:Landroid/widget/TextView;

    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->-$$Nest$fgetlabel(Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v2, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 154
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->find(Ljava/lang/String;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    const/4 v10, 0x0

    if-eqz p1, :cond_2

    goto :goto_0

    :cond_2
    move v1, v10

    :goto_0
    const-string p1, "@contact_smart"

    if-eqz v1, :cond_3

    .line 156
    iget-object v2, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->phoneNumber:Landroid/widget/TextView;

    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v3

    invoke-virtual {v2, v3}, Landroid/widget/TextView;->setTextColor(I)V

    .line 158
    :cond_3
    iget-object v2, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mContactData:Lcz/acrobits/contact/Contact;

    invoke-virtual {v2}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v2

    invoke-virtual {v2}, Ljava/util/ArrayList;->size()I

    move-result v2

    if-ge v2, v4, :cond_4

    .line 159
    iget-object p1, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->actionsView:Landroid/widget/LinearLayout;

    const/16 v1, 0x8

    invoke-virtual {p1, v1}, Landroid/widget/LinearLayout;->setVisibility(I)V

    goto :goto_3

    .line 162
    :cond_4
    iget-object v2, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->actionsView:Landroid/widget/LinearLayout;

    if-eqz v1, :cond_5

    .line 165
    iget-object v3, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mSmartItemDialActions:Ljava/util/ArrayList;

    goto :goto_1

    :cond_5
    iget-object v3, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mItemDialActions:Ljava/util/ArrayList;

    :goto_1
    move-object v5, v3

    iget-object v6, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mInflater:Landroid/view/LayoutInflater;

    sget v7, Lcz/acrobits/gui/softphone/R$layout;->contact_detail_list_action:I

    if-eqz v1, :cond_6

    .line 168
    invoke-static {p1}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result p1

    goto :goto_2

    :cond_6
    iget p1, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mColorCode:I

    :goto_2
    move v8, p1

    const-string v9, "contact_detail_list"

    move-object v3, v0

    move v4, v1

    .line 162
    invoke-static/range {v2 .. v9}, Lcz/acrobits/softphone/util/Utils;->addActionViews(Landroid/widget/LinearLayout;Ljava/lang/String;ZLjava/util/List;Landroid/view/LayoutInflater;IILjava/lang/String;)V

    .line 172
    :goto_3
    new-instance p1, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;

    invoke-direct {p1, v0}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;-><init>(Ljava/lang/String;)V

    .line 173
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->isCountryResolved()Z

    move-result v0

    if-eqz v0, :cond_8

    .line 175
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/ResolvedPeerAddress;->getCountryOlympicCode()Ljava/lang/String;

    move-result-object p1

    .line 176
    invoke-static {p1}, Lcz/acrobits/softphone/util/Utils;->getSmartContactDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p1

    if-eqz p1, :cond_8

    .line 179
    iget-object v0, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->flagView:Landroid/widget/ImageView;

    invoke-virtual {v0, p1}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 180
    iget-object p1, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->flagView:Landroid/widget/ImageView;

    invoke-virtual {p1, v10}, Landroid/widget/ImageView;->setVisibility(I)V

    goto :goto_4

    .line 185
    :cond_7
    iget-object p1, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->phoneNumber:Landroid/widget/TextView;

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 186
    iget-object p1, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->phoneLabel:Landroid/widget/TextView;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->email:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 187
    iget-object p1, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->flagView:Landroid/widget/ImageView;

    invoke-virtual {p1, v3}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 188
    new-instance p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$$ExternalSyntheticLambda0;

    invoke-direct {p1, p0, v0}, Lcz/acrobits/softphone/contact/ContactDetailAdapter$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/contact/ContactDetailAdapter;Ljava/lang/String;)V

    .line 189
    iget-object p2, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->actionsView:Landroid/widget/LinearLayout;

    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_email_white_24px:I

    invoke-direct {p0, p2, v0, p1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->addSingleActionView(Landroid/widget/LinearLayout;ILandroid/view/View$OnClickListener;)V

    :cond_8
    :goto_4
    return-void
.end method

.method private isUriType(Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;)Z
    .locals 2

    .line 341
    iget p1, p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->type:I

    const/4 v0, 0x1

    if-eq p1, v0, :cond_0

    const/4 v1, 0x2

    if-eq p1, v1, :cond_0

    const/4 v1, 0x3

    if-eq p1, v1, :cond_0

    const/4 p1, 0x0

    return p1

    :cond_0
    return v0
.end method

.method private performAction(Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;Lcz/acrobits/libsoftphone/data/DialActionSet;)V
    .locals 2

    if-nez p1, :cond_0

    return-void

    .line 226
    :cond_0
    iget v0, p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->type:I

    const/4 v1, 0x1

    if-eq v0, v1, :cond_4

    const/4 v1, 0x2

    if-eq v0, v1, :cond_3

    const/4 p2, 0x3

    if-eq v0, p2, :cond_2

    const/4 p2, 0x5

    if-eq v0, p2, :cond_1

    goto :goto_0

    .line 238
    :cond_1
    iget-object p1, p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->data:Ljava/lang/String;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->openAddress(Ljava/lang/String;)V

    goto :goto_0

    .line 232
    :cond_2
    iget-object p1, p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->data:Ljava/lang/String;

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->openUrl(Ljava/lang/String;)V

    goto :goto_0

    .line 229
    :cond_3
    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->-$$Nest$fgeturi(Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;)Ljava/lang/String;

    move-result-object p1

    const/4 v0, 0x0

    const-string v1, "contact_detail"

    invoke-static {p1, p2, v1, v0}, Lcz/acrobits/softphone/util/Utils;->performCallAction(Ljava/lang/String;Lcz/acrobits/libsoftphone/data/DialActionSet;Ljava/lang/String;Lcz/acrobits/ali/Json$Dict;)Z

    goto :goto_0

    .line 235
    :cond_4
    iget-object p1, p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->data:Ljava/lang/String;

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->sendEmail(Ljava/lang/String;)V

    :goto_0
    return-void
.end method

.method private performCallActionForNumber(Lcz/acrobits/libsoftphone/data/DialAction;Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;)V
    .locals 1

    if-eqz p2, :cond_1

    .line 247
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->isUriType(Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;)Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 249
    :cond_0
    invoke-static {p1}, Lcz/acrobits/libsoftphone/data/DialActionSet;->dialActionSetForDialAction(Lcz/acrobits/libsoftphone/data/DialAction;)Lcz/acrobits/libsoftphone/data/DialActionSet;

    move-result-object p1

    invoke-direct {p0, p2, p1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->performAction(Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;Lcz/acrobits/libsoftphone/data/DialActionSet;)V

    :cond_1
    :goto_0
    return-void
.end method

.method private sendEmail(Ljava/lang/String;)V
    .locals 3

    if-nez p1, :cond_0

    return-void

    .line 259
    :cond_0
    new-instance v0, Landroid/content/Intent;

    const-string v1, "android.intent.action.SENDTO"

    invoke-direct {v0, v1}, Landroid/content/Intent;-><init>(Ljava/lang/String;)V

    const-string v1, "mailto:"

    .line 260
    invoke-static {v1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/content/Intent;->setData(Landroid/net/Uri;)Landroid/content/Intent;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/String;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const-string p1, "android.intent.extra.EMAIL"

    .line 261
    invoke-virtual {v0, p1, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;[Ljava/lang/String;)Landroid/content/Intent;

    .line 263
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p1

    .line 265
    invoke-virtual {p1}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/content/Intent;->resolveActivity(Landroid/content/pm/PackageManager;)Landroid/content/ComponentName;

    move-result-object v1

    if-eqz v1, :cond_1

    .line 266
    invoke-virtual {p1, v0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    :cond_1
    return-void
.end method


# virtual methods
.method protected getEntriesCount()I
    .locals 1

    .line 334
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mEntries:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    return v0
.end method

.method public synthetic lambda$bindUriHolder$0$cz-acrobits-softphone-contact-ContactDetailAdapter(Ljava/lang/String;Landroid/view/View;)V
    .locals 0

    .line 188
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->sendEmail(Ljava/lang/String;)V

    return-void
.end method

.method public synthetic lambda$bindUriHolder$1$cz-acrobits-softphone-contact-ContactDetailAdapter(Ljava/lang/String;Landroid/view/View;)V
    .locals 0

    .line 195
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->openUrl(Ljava/lang/String;)V

    return-void
.end method

.method protected bridge synthetic onBindEntryViewHolder(Landroidx/recyclerview/widget/RecyclerView$ViewHolder;I)V
    .locals 0

    .line 34
    check-cast p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;

    invoke-virtual {p0, p1, p2}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->onBindEntryViewHolder(Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;I)V

    return-void
.end method

.method protected onBindEntryViewHolder(Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;I)V
    .locals 5

    .line 316
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mEntries:Ljava/util/ArrayList;

    invoke-virtual {v0, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;

    .line 317
    iput-object v0, p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->entry:Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;

    .line 318
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->isUriType(Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;)Z

    move-result v1

    if-eqz v1, :cond_0

    .line 319
    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->bindUriHolder(Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;)V

    goto :goto_0

    .line 321
    :cond_0
    invoke-direct {p0, v0, p1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->bindMiscHolder(Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;)V

    :goto_0
    const/4 v1, 0x1

    const/4 v2, 0x0

    if-lez p2, :cond_1

    .line 322
    iget-object v3, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mEntries:Ljava/util/ArrayList;

    invoke-virtual {v3}, Ljava/util/ArrayList;->size()I

    move-result v3

    add-int/lit8 v3, v3, -0x2

    if-ge p2, v3, :cond_1

    iget-object v3, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mEntries:Ljava/util/ArrayList;

    add-int/lit8 v4, p2, 0x1

    .line 323
    invoke-virtual {v3, v4}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;

    iget v3, v3, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->type:I

    iget v4, v0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->type:I

    if-eq v3, v4, :cond_1

    move v3, v1

    goto :goto_1

    :cond_1
    move v3, v2

    :goto_1
    if-eqz p2, :cond_3

    .line 324
    iget-object v4, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mEntries:Ljava/util/ArrayList;

    sub-int/2addr p2, v1

    invoke-virtual {v4, p2}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;

    iget p2, p2, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->type:I

    iget v0, v0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$ContactEntry;->type:I

    if-eq p2, v0, :cond_2

    goto :goto_2

    :cond_2
    move v1, v2

    .line 325
    :cond_3
    :goto_2
    iget-object p2, p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->topDivider:Landroid/view/View;

    const/16 v0, 0x8

    if-eqz v1, :cond_4

    move v1, v2

    goto :goto_3

    :cond_4
    move v1, v0

    :goto_3
    invoke-virtual {p2, v1}, Landroid/view/View;->setVisibility(I)V

    .line 326
    iget-object p1, p1, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;->bottomDivider:Landroid/view/View;

    if-eqz v3, :cond_5

    goto :goto_4

    :cond_5
    move v2, v0

    :goto_4
    invoke-virtual {p1, v2}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method

.method public bridge synthetic onCreateEntryViewHolder(Landroid/view/ViewGroup;)Landroidx/recyclerview/widget/RecyclerView$ViewHolder;
    .locals 0

    .line 34
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->onCreateEntryViewHolder(Landroid/view/ViewGroup;)Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;

    move-result-object p1

    return-object p1
.end method

.method public onCreateEntryViewHolder(Landroid/view/ViewGroup;)Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;
    .locals 3

    .line 307
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;->mInflater:Landroid/view/LayoutInflater;

    sget v1, Lcz/acrobits/gui/softphone/R$layout;->contact_detail_row:I

    const/4 v2, 0x0

    invoke-virtual {v0, v1, p1, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    .line 308
    new-instance v0, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter$EntryHolder;-><init>(Lcz/acrobits/softphone/contact/ContactDetailAdapter;Landroid/view/View;)V

    return-object v0
.end method

.method public openAddress(Ljava/lang/String;)V
    .locals 2

    if-nez p1, :cond_0

    return-void

    .line 293
    :cond_0
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "geo:0,0?q="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    .line 295
    new-instance v0, Landroid/content/Intent;

    invoke-static {p1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    const-string v1, "android.intent.action.VIEW"

    invoke-direct {v0, v1, p1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    .line 297
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p1

    .line 298
    invoke-virtual {p1}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/content/Intent;->resolveActivity(Landroid/content/pm/PackageManager;)Landroid/content/ComponentName;

    move-result-object v1

    if-eqz v1, :cond_1

    .line 299
    invoke-virtual {p1, v0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    :cond_1
    return-void
.end method

.method public openUrl(Ljava/lang/String;)V
    .locals 2

    if-nez p1, :cond_0

    return-void

    :cond_0
    const/16 v0, 0x3a

    .line 276
    invoke-virtual {p1, v0}, Ljava/lang/String;->indexOf(I)I

    move-result v0

    if-gez v0, :cond_1

    .line 277
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "http://"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    .line 279
    :cond_1
    new-instance v0, Landroid/content/Intent;

    invoke-static {p1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    const-string v1, "android.intent.action.VIEW"

    invoke-direct {v0, v1, p1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    .line 281
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object p1

    .line 282
    invoke-virtual {p1}, Landroid/content/Context;->getPackageManager()Landroid/content/pm/PackageManager;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroid/content/Intent;->resolveActivity(Landroid/content/pm/PackageManager;)Landroid/content/ComponentName;

    move-result-object v1

    if-eqz v1, :cond_2

    .line 283
    invoke-virtual {p1, v0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    :cond_2
    return-void
.end method
