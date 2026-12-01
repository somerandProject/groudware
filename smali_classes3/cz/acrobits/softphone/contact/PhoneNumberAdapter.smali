.class public Lcz/acrobits/softphone/contact/PhoneNumberAdapter;
.super Landroid/widget/BaseAdapter;
.source "PhoneNumberAdapter.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/contact/PhoneNumberAdapter$ContactEntry;,
        Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;
    }
.end annotation


# instance fields
.field private final mContactData:Lcz/acrobits/contact/Contact;

.field private mCurrentNumber:Ljava/lang/String;

.field private final mInflater:Landroid/view/LayoutInflater;

.field private mPhoneEntries:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/softphone/contact/PhoneNumberAdapter$ContactEntry;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lcz/acrobits/app/Activity;Lcz/acrobits/contact/Contact;)V
    .locals 1

    const/4 v0, 0x1

    .line 37
    invoke-direct {p0, p1, p2, v0, v0}, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;-><init>(Lcz/acrobits/app/Activity;Lcz/acrobits/contact/Contact;ZZ)V

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/app/Activity;Lcz/acrobits/contact/Contact;Ljava/lang/String;)V
    .locals 0

    .line 44
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;-><init>(Lcz/acrobits/app/Activity;Lcz/acrobits/contact/Contact;)V

    .line 45
    iput-object p3, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->mCurrentNumber:Ljava/lang/String;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/app/Activity;Lcz/acrobits/contact/Contact;ZZ)V
    .locals 0

    .line 52
    invoke-direct {p0}, Landroid/widget/BaseAdapter;-><init>()V

    .line 53
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->mInflater:Landroid/view/LayoutInflater;

    .line 54
    iput-object p2, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->mContactData:Lcz/acrobits/contact/Contact;

    .line 55
    invoke-direct {p0, p3, p4}, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->setContactData(ZZ)V

    return-void
.end method

.method private bindView(Landroid/view/View;Lcz/acrobits/softphone/contact/PhoneNumberAdapter$ContactEntry;)V
    .locals 3

    .line 129
    invoke-static {p1}, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->getViewHolder(Landroid/view/View;)Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;

    move-result-object p1

    .line 130
    iget-object v0, p2, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$ContactEntry;->cUri:Ljava/lang/String;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->find(Ljava/lang/String;)Lcz/acrobits/ali/Json$Dict;

    move-result-object v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 132
    iget-object v0, p1, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->messagePhone:Landroid/widget/ImageView;

    const-string v2, "@contact_smart_icon"

    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v2

    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 133
    iget-object v0, p1, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->messagePhone:Landroid/widget/ImageView;

    invoke-virtual {v0, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 134
    iget-object v0, p1, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->phoneNumber:Landroid/widget/TextView;

    const-string v2, "@contact_smart"

    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v2

    invoke-virtual {v0, v2}, Landroid/widget/TextView;->setTextColor(I)V

    goto :goto_0

    .line 138
    :cond_0
    iget-object v0, p1, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->messagePhone:Landroid/widget/ImageView;

    const/16 v2, 0x8

    invoke-virtual {v0, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    .line 139
    iget-object v0, p1, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->phoneNumber:Landroid/widget/TextView;

    const-string v2, "@contact_text_color"

    invoke-static {v2}, Lcz/acrobits/theme/Theme;->getColorInt(Ljava/lang/String;)I

    move-result v2

    invoke-virtual {v0, v2}, Landroid/widget/TextView;->setTextColor(I)V

    .line 141
    :goto_0
    iget-object v0, p1, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->phoneNumber:Landroid/widget/TextView;

    iget-object v2, p2, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$ContactEntry;->uri:Ljava/lang/String;

    invoke-virtual {v0, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 142
    iget-object v0, p1, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->phoneLabel:Landroid/widget/TextView;

    iget-object v2, p2, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$ContactEntry;->label:Ljava/lang/String;

    invoke-virtual {v0, v2}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 143
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->mCurrentNumber:Ljava/lang/String;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v2, 0x4

    if-nez v0, :cond_2

    .line 145
    iget-object p2, p2, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$ContactEntry;->uri:Ljava/lang/String;

    iget-object v0, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->mCurrentNumber:Ljava/lang/String;

    invoke-static {p2, v0}, Landroid/telephony/PhoneNumberUtils;->compare(Ljava/lang/String;Ljava/lang/String;)Z

    move-result p2

    if-eqz p2, :cond_1

    .line 147
    iget-object p2, p1, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->callPhone:Landroid/widget/ImageView;

    sget v0, Lcz/acrobits/gui/softphone/R$drawable;->ic_done_black_18px:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDrawable(I)Landroid/graphics/drawable/Drawable;

    move-result-object v0

    invoke-virtual {p2, v0}, Landroid/widget/ImageView;->setImageDrawable(Landroid/graphics/drawable/Drawable;)V

    .line 148
    iget-object p1, p1, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->callPhone:Landroid/widget/ImageView;

    invoke-virtual {p1, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    goto :goto_2

    .line 151
    :cond_1
    iget-object p1, p1, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->callPhone:Landroid/widget/ImageView;

    invoke-virtual {p1, v2}, Landroid/widget/ImageView;->setVisibility(I)V

    goto :goto_2

    .line 154
    :cond_2
    iget-object p1, p1, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->callPhone:Landroid/widget/ImageView;

    iget-boolean p2, p2, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$ContactEntry;->first:Z

    if-eqz p2, :cond_3

    goto :goto_1

    :cond_3
    move v1, v2

    :goto_1
    invoke-virtual {p1, v1}, Landroid/widget/ImageView;->setVisibility(I)V

    :goto_2
    return-void
.end method

.method private static getViewHolder(Landroid/view/View;)Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;
    .locals 1

    .line 161
    invoke-virtual {p0}, Landroid/view/View;->getTag()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;

    if-nez v0, :cond_0

    .line 164
    new-instance v0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;-><init>(Landroid/view/View;)V

    .line 165
    invoke-virtual {p0, v0}, Landroid/view/View;->setTag(Ljava/lang/Object;)V

    :cond_0
    return-object v0
.end method

.method private newView(Landroid/view/ViewGroup;Lcz/acrobits/softphone/contact/PhoneNumberAdapter$ContactEntry;)Landroid/view/View;
    .locals 2

    .line 121
    iget-object p2, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->mInflater:Landroid/view/LayoutInflater;

    sget v0, Lcz/acrobits/gui/softphone/R$layout;->phone_number_adapter_row:I

    const/4 v1, 0x0

    invoke-virtual {p2, v0, p1, v1}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    return-object p1
.end method

.method private setContactData(ZZ)V
    .locals 5

    .line 62
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->mPhoneEntries:Ljava/util/ArrayList;

    .line 65
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->mContactData:Lcz/acrobits/contact/Contact;

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_3

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/contact/Contact$Entry;

    .line 67
    iget-object v2, v1, Lcz/acrobits/contact/Contact$Entry;->cUri:Ljava/lang/String;

    invoke-static {v2}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->find(Ljava/lang/String;)Lcz/acrobits/ali/Json$Dict;

    move-result-object v2

    const/4 v3, 0x0

    if-eqz v2, :cond_1

    const/4 v2, 0x1

    goto :goto_1

    :cond_1
    move v2, v3

    :goto_1
    if-eqz v2, :cond_2

    if-eqz p1, :cond_0

    .line 70
    :cond_2
    iget-object v2, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->mPhoneEntries:Ljava/util/ArrayList;

    new-instance v4, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$ContactEntry;

    invoke-direct {v4, v1, v3, p2}, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$ContactEntry;-><init>(Lcz/acrobits/contact/Contact$Entry;IZ)V

    invoke-virtual {v2, v4}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    move p2, v3

    goto :goto_0

    :cond_3
    return-void
.end method


# virtual methods
.method public getCount()I
    .locals 1

    .line 82
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->mPhoneEntries:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    return v0
.end method

.method public getItem(I)Ljava/lang/Object;
    .locals 1

    .line 90
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->mPhoneEntries:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public getItemId(I)J
    .locals 2

    const-wide/16 v0, 0x0

    return-wide v0
.end method

.method public getView(ILandroid/view/View;Landroid/view/ViewGroup;)Landroid/view/View;
    .locals 1

    .line 106
    iget-object v0, p0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->mPhoneEntries:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$ContactEntry;

    if-nez p2, :cond_0

    .line 109
    invoke-direct {p0, p3, v0}, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->newView(Landroid/view/ViewGroup;Lcz/acrobits/softphone/contact/PhoneNumberAdapter$ContactEntry;)Landroid/view/View;

    move-result-object p2

    .line 110
    :cond_0
    invoke-direct {p0, p2, v0}, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->bindView(Landroid/view/View;Lcz/acrobits/softphone/contact/PhoneNumberAdapter$ContactEntry;)V

    .line 112
    invoke-static {p2}, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->getViewHolder(Landroid/view/View;)Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;

    move-result-object p3

    .line 113
    iget-object p3, p3, Lcz/acrobits/softphone/contact/PhoneNumberAdapter$PhoneNumberViewHolder;->mBottomDivder:Landroid/view/View;

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;->getCount()I

    move-result v0

    add-int/lit8 v0, v0, -0x1

    if-ne v0, p1, :cond_1

    const/16 p1, 0x8

    goto :goto_0

    :cond_1
    const/4 p1, 0x0

    :goto_0
    invoke-virtual {p3, p1}, Landroid/view/View;->setVisibility(I)V

    return-object p2
.end method
