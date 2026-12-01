.class public Lcz/acrobits/softphone/contact/ContactDetailActivity;
.super Lcz/acrobits/softphone/app/DetailActivity;
.source "ContactDetailActivity.java"


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/softphone/app/DetailActivity<",
        "Lcz/acrobits/softphone/contact/ContactDetailAdapter;",
        ">;"
    }
.end annotation


# static fields
.field public static final DIVIDER_PADDING:I

.field public static final LOG:Lcz/acrobits/ali/Log;

.field public static final RINGTONE_WIDGET_PADDING:I


# instance fields
.field private mEditContactLauncher:Landroidx/activity/result/ActivityResultLauncher;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/activity/result/ActivityResultLauncher<",
            "Lcz/acrobits/libsoftphone/contacts/ContactId;",
            ">;"
        }
    .end annotation
.end field

.field private mRingtoneWidget:Lcz/acrobits/forms/widget/RingtoneWidget;

.field private mStorage:Lcz/acrobits/forms/storage/ContactRingtoneStorage;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 56
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/contact/ContactDetailActivity;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    .line 58
    sget v0, Lcz/acrobits/gui/softphone/R$dimen;->contact_detail_label_start_padding:I

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getDimension(I)I

    move-result v0

    sput v0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->RINGTONE_WIDGET_PADDING:I

    const/high16 v0, 0x3f800000    # 1.0f

    .line 59
    invoke-static {v0}, Lcz/acrobits/util/Units;->dp(F)I

    move-result v0

    sput v0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->DIVIDER_PADDING:I

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 49
    invoke-direct {p0}, Lcz/acrobits/softphone/app/DetailActivity;-><init>()V

    return-void
.end method

.method private chooseContactAndSendInvite()V
    .locals 6

    .line 280
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v0

    .line 281
    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v1

    const/4 v2, 0x0

    const/4 v3, 0x1

    const/4 v4, 0x0

    if-le v1, v3, :cond_0

    .line 283
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v0, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 284
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getLayoutInflater()Landroid/view/LayoutInflater;

    move-result-object v1

    .line 285
    sget v3, Lcz/acrobits/gui/softphone/R$layout;->contact_select:I

    invoke-virtual {v1, v3, v2}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    move-result-object v1

    .line 286
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setView(Landroid/view/View;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 287
    sget v2, Lcz/acrobits/gui/softphone/R$id;->phone_list:I

    invoke-virtual {v1, v2}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v2

    check-cast v2, Landroid/widget/ListView;

    .line 288
    sget v3, Lcz/acrobits/gui/softphone/R$id;->contact_name:I

    invoke-virtual {v1, v3}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v3

    check-cast v3, Landroid/widget/TextView;

    .line 289
    sget v5, Lcz/acrobits/gui/softphone/R$id;->contact_description:I

    invoke-virtual {v1, v5}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object v1

    check-cast v1, Landroid/widget/TextView;

    const/16 v5, 0x8

    .line 290
    invoke-virtual {v1, v5}, Landroid/widget/TextView;->setVisibility(I)V

    .line 291
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v3, v1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 292
    new-instance v1, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;

    .line 293
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v3

    invoke-direct {v1, p0, v3, v4, v4}, Lcz/acrobits/softphone/contact/PhoneNumberAdapter;-><init>(Lcz/acrobits/app/Activity;Lcz/acrobits/contact/Contact;ZZ)V

    .line 294
    invoke-virtual {v2, v1}, Landroid/widget/ListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 295
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 296
    new-instance v1, Lcz/acrobits/softphone/contact/ContactDetailActivity$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, v0}, Lcz/acrobits/softphone/contact/ContactDetailActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/contact/ContactDetailActivity;Landroidx/appcompat/app/AlertDialog;)V

    invoke-virtual {v2, v1}, Landroid/widget/ListView;->setOnItemClickListener(Landroid/widget/AdapterView$OnItemClickListener;)V

    .line 298
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 299
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    goto :goto_0

    .line 301
    :cond_0
    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v1

    if-ne v1, v3, :cond_1

    .line 302
    invoke-virtual {v0, v4}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/contact/Contact$Entry;

    iget-object v0, v0, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    invoke-direct {p0, v2, v0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->sendInvite(Landroidx/appcompat/app/AlertDialog;Ljava/lang/String;)V

    :cond_1
    :goto_0
    return-void
.end method

.method private from(Landroid/os/Bundle;)Lcz/acrobits/contact/Contact;
    .locals 4

    const/4 v0, 0x0

    if-nez p1, :cond_0

    .line 386
    sget-object p1, Lcz/acrobits/softphone/contact/ContactDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Bundle is null"

    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-object v0

    :cond_0
    const-string v1, "contact"

    .line 390
    invoke-virtual {p1, v1}, Landroid/os/Bundle;->containsKey(Ljava/lang/String;)Z

    move-result v2

    const-string v3, "uri"

    if-eqz v2, :cond_1

    .line 391
    invoke-virtual {p1, v1}, Landroid/os/Bundle;->getParcelable(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/contacts/ContactId;

    goto :goto_0

    .line 392
    :cond_1
    new-instance v1, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-virtual {p1, v3}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v2

    invoke-direct {v1, v2}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>(Ljava/lang/String;)V

    invoke-virtual {v1, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object v1

    iget-object v1, v1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    :goto_0
    if-nez v1, :cond_3

    const-string v1, "displayName"

    .line 396
    invoke-virtual {p1, v1}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v1

    if-nez v1, :cond_2

    .line 399
    sget-object p1, Lcz/acrobits/softphone/contact/ContactDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Missing display name"

    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return-object v0

    .line 402
    :cond_2
    new-instance v0, Lcz/acrobits/contact/Contact;

    invoke-virtual {p1, v3}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-direct {v0, v1, p1}, Lcz/acrobits/contact/Contact;-><init>(Ljava/lang/String;Ljava/lang/String;)V

    return-object v0

    .line 405
    :cond_3
    invoke-static {v1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->get(Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/ali/Json$Dict;

    move-result-object v1

    if-eqz v1, :cond_4

    .line 407
    new-instance p1, Lcz/acrobits/contact/Contact;

    invoke-direct {p1, v1}, Lcz/acrobits/contact/Contact;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    return-object p1

    .line 410
    :cond_4
    new-instance v1, Lcz/acrobits/libsoftphone/event/StreamParty;

    invoke-virtual {p1, v3}, Landroid/os/Bundle;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-direct {v1, p1}, Lcz/acrobits/libsoftphone/event/StreamParty;-><init>(Ljava/lang/String;)V

    invoke-virtual {v1, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->match(Ljava/lang/String;)Lcz/acrobits/libsoftphone/event/StreamParty;

    move-result-object p1

    .line 411
    iget-object v0, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    iget-object v1, p1, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    .line 413
    invoke-static {v1}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    move-object v2, v1

    check-cast v2, Ljava/lang/String;

    .line 414
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentTransportUri()Ljava/lang/String;

    move-result-object p1

    .line 411
    invoke-static {v0, v1, p1}, Lcz/acrobits/contact/Contact;->create(Lcz/acrobits/libsoftphone/contacts/ContactId;Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/contact/Contact;

    move-result-object p1

    return-object p1
.end method

.method private initializeDialActions(Landroid/view/View;)V
    .locals 10

    .line 191
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->size()I

    move-result v0

    const/4 v1, 0x1

    if-eq v0, v1, :cond_0

    .line 193
    sget v0, Lcz/acrobits/gui/softphone/R$id;->quick_actions:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    const/16 v0, 0x8

    invoke-virtual {p1, v0}, Landroid/view/View;->setVisibility(I)V

    return-void

    .line 196
    :cond_0
    sget v0, Lcz/acrobits/gui/softphone/R$id;->actions_container:I

    invoke-virtual {p1, v0}, Landroid/view/View;->findViewById(I)Landroid/view/View;

    move-result-object p1

    move-object v2, p1

    check-cast v2, Landroid/widget/LinearLayout;

    .line 198
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getFirstPhone()Lcz/acrobits/contact/Contact$Entry;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/contact/Contact$Entry;->cUri:Ljava/lang/String;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->find(Ljava/lang/String;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p1

    if-eqz p1, :cond_1

    goto :goto_0

    :cond_1
    const/4 v1, 0x0

    :goto_0
    move v4, v1

    if-eqz v4, :cond_2

    .line 200
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactDetailDialActionsSmart:Lcz/acrobits/libsoftphone/Preferences$Key;

    goto :goto_1

    .line 201
    :cond_2
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactDetailDialActions:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 202
    :goto_1
    invoke-static {p1}, Lcz/acrobits/softphone/util/Utils;->loadDialActions(Lcz/acrobits/libsoftphone/Preferences$Key;)Ljava/util/ArrayList;

    move-result-object v5

    .line 204
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/contact/Contact;->getFirstPhone()Lcz/acrobits/contact/Contact$Entry;

    move-result-object p1

    iget-object v3, p1, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    .line 207
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getInflater()Landroid/view/LayoutInflater;

    move-result-object v6

    sget v7, Lcz/acrobits/gui/softphone/R$layout;->contact_detail_action:I

    sget p1, Lcz/acrobits/gui/softphone/R$color;->contact_text_color:I

    .line 209
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result v8

    const-string v9, "contact_detail_header"

    .line 203
    invoke-static/range {v2 .. v9}, Lcz/acrobits/softphone/util/Utils;->addActionViews(Landroid/widget/LinearLayout;Ljava/lang/String;ZLjava/util/List;Landroid/view/LayoutInflater;IILjava/lang/String;)V

    return-void
.end method

.method private initializeRingtoneWidget(Landroid/view/ViewGroup;)V
    .locals 4

    .line 342
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->mRingtoneWidget:Lcz/acrobits/forms/widget/RingtoneWidget;

    if-nez v0, :cond_0

    .line 344
    new-instance v0, Lcz/acrobits/ali/Json$Dict;

    invoke-direct {v0}, Lcz/acrobits/ali/Json$Dict;-><init>()V

    const-string v1, "key"

    const-string v2, "X-Android-Ringtone"

    .line 345
    invoke-virtual {v0, v1, v2}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    .line 346
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$string;->ringtone:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    const-string v2, "title"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/ali/Json;

    const/4 v1, 0x1

    const-string v2, "global"

    .line 347
    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Json$Dict;->put(Ljava/lang/String;Z)Lcz/acrobits/ali/Json;

    .line 349
    new-instance v1, Lcz/acrobits/forms/widget/RingtoneWidget;

    invoke-direct {v1, v0}, Lcz/acrobits/forms/widget/RingtoneWidget;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    iput-object v1, p0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->mRingtoneWidget:Lcz/acrobits/forms/widget/RingtoneWidget;

    .line 350
    new-instance v0, Landroid/view/View;

    invoke-direct {v0, p0}, Landroid/view/View;-><init>(Landroid/content/Context;)V

    .line 351
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/softphone/R$color;->contact_item_divider_color:I

    invoke-virtual {v1, v2}, Landroid/content/res/Resources;->getColor(I)I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/view/View;->setBackgroundColor(I)V

    .line 352
    iget-object v1, p0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->mRingtoneWidget:Lcz/acrobits/forms/widget/RingtoneWidget;

    invoke-virtual {v1, p0}, Lcz/acrobits/forms/widget/RingtoneWidget;->getView(Lcz/acrobits/app/Activity;)Landroid/view/View;

    move-result-object v1

    .line 353
    sget v2, Lcz/acrobits/softphone/contact/ContactDetailActivity;->RINGTONE_WIDGET_PADDING:I

    const/4 v3, 0x0

    invoke-virtual {v1, v2, v3, v2, v3}, Landroid/view/View;->setPadding(IIII)V

    .line 354
    invoke-virtual {p1, v1}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 355
    new-instance v1, Landroid/widget/LinearLayout$LayoutParams;

    const/4 v2, -0x1

    sget v3, Lcz/acrobits/softphone/contact/ContactDetailActivity;->DIVIDER_PADDING:I

    invoke-direct {v1, v2, v3}, Landroid/widget/LinearLayout$LayoutParams;-><init>(II)V

    invoke-virtual {p1, v0, v1}, Landroid/view/ViewGroup;->addView(Landroid/view/View;Landroid/view/ViewGroup$LayoutParams;)V

    :cond_0
    return-void
.end method

.method private loadRingtone()V
    .locals 2

    .line 363
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->mRingtoneWidget:Lcz/acrobits/forms/widget/RingtoneWidget;

    iget-object v1, p0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->mStorage:Lcz/acrobits/forms/storage/ContactRingtoneStorage;

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/RingtoneWidget;->load(Lcz/acrobits/forms/storage/Storage;)V

    return-void
.end method

.method private resolveContact(Landroid/content/Intent;)Lcz/acrobits/contact/Contact;
    .locals 0

    .line 377
    invoke-virtual {p1}, Landroid/content/Intent;->getExtras()Landroid/os/Bundle;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->from(Landroid/os/Bundle;)Lcz/acrobits/contact/Contact;

    move-result-object p1

    return-object p1
.end method

.method private save()V
    .locals 2

    .line 370
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->mRingtoneWidget:Lcz/acrobits/forms/widget/RingtoneWidget;

    iget-object v1, p0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->mStorage:Lcz/acrobits/forms/storage/ContactRingtoneStorage;

    invoke-virtual {v0, v1}, Lcz/acrobits/forms/widget/RingtoneWidget;->save(Lcz/acrobits/forms/storage/Storage;)V

    return-void
.end method

.method private sendInvite(Landroidx/appcompat/app/AlertDialog;Ljava/lang/String;)V
    .locals 0

    if-eqz p1, :cond_0

    .line 310
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    .line 311
    :cond_0
    invoke-static {p2}, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->startInviteActivity(Ljava/lang/String;)V

    return-void
.end method

.method public static startContactDetailActivity(Lcz/acrobits/libsoftphone/contacts/ContactId;)V
    .locals 5

    .line 245
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 246
    instance-of v1, v0, Landroid/app/Activity;

    if-eqz v1, :cond_1

    .line 248
    invoke-static {p0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->get(Lcz/acrobits/libsoftphone/contacts/ContactId;)Lcz/acrobits/ali/Json$Dict;

    move-result-object p0

    if-eqz p0, :cond_2

    .line 251
    new-instance v1, Lcz/acrobits/contact/Contact;

    invoke-direct {v1, p0}, Lcz/acrobits/contact/Contact;-><init>(Lcz/acrobits/ali/Json$Dict;)V

    .line 252
    invoke-virtual {v1}, Lcz/acrobits/contact/Contact;->getFirstPhone()Lcz/acrobits/contact/Contact$Entry;

    move-result-object p0

    if-eqz p0, :cond_0

    invoke-virtual {v1}, Lcz/acrobits/contact/Contact;->getFirstPhone()Lcz/acrobits/contact/Contact$Entry;

    move-result-object p0

    iget-object p0, p0, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    .line 253
    :goto_0
    new-instance v2, Landroid/content/Intent;

    const-class v3, Lcz/acrobits/softphone/contact/ContactDetailActivity;

    invoke-direct {v2, v0, v3}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    .line 254
    invoke-virtual {v1}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v3

    const-string v4, "contact"

    invoke-virtual {v2, v4, v3}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Landroid/os/Parcelable;)Landroid/content/Intent;

    move-result-object v2

    .line 255
    invoke-virtual {v1}, Lcz/acrobits/contact/Contact;->getDisplayName()Ljava/lang/String;

    move-result-object v1

    const-string v3, "displayName"

    invoke-virtual {v2, v3, v1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object v1

    const-string v2, "uri"

    .line 256
    invoke-virtual {v1, v2, p0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p0

    .line 253
    invoke-virtual {v0, p0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    goto :goto_1

    .line 261
    :cond_1
    sget-object p0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Starting contact detail without an activity?"

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :cond_2
    :goto_1
    return-void
.end method

.method public static startContactDetailActivity(Lcz/acrobits/libsoftphone/event/StreamParty;)V
    .locals 3

    const/4 v0, 0x0

    .line 231
    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/event/StreamParty;->resolveContactPriority(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    invoke-virtual {v0}, Ljava/lang/String;->hashCode()I

    move-result v1

    const/4 v2, -0x1

    sparse-switch v1, :sswitch_data_0

    goto :goto_0

    :sswitch_0
    const-string v1, "qd"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v2, 0x2

    goto :goto_0

    :sswitch_1
    const-string v1, "contacts"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    goto :goto_0

    :cond_1
    const/4 v2, 0x1

    goto :goto_0

    :sswitch_2
    const-string v1, "smartContacts"

    invoke-virtual {v0, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_2

    goto :goto_0

    :cond_2
    const/4 v2, 0x0

    :goto_0
    packed-switch v2, :pswitch_data_0

    .line 237
    iget-object v0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->displayName:Ljava/lang/String;

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/event/StreamParty;->getCurrentOriginalTransportUri()Ljava/lang/String;

    move-result-object p0

    invoke-static {v0, p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->startContactDetailActivity(Ljava/lang/String;Ljava/lang/String;)V

    goto :goto_1

    .line 233
    :pswitch_0
    iget-object p0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->quickDialRecordId:Ljava/lang/String;

    invoke-static {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->startContactDetailActivity(Ljava/lang/String;)V

    goto :goto_1

    .line 235
    :pswitch_1
    iget-object p0, p0, Lcz/acrobits/libsoftphone/event/StreamParty;->contactId:Lcz/acrobits/libsoftphone/contacts/ContactId;

    invoke-static {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->startContactDetailActivity(Lcz/acrobits/libsoftphone/contacts/ContactId;)V

    :goto_1
    return-void

    :sswitch_data_0
    .sparse-switch
        -0x501a7ec4 -> :sswitch_2
        -0x21d29fad -> :sswitch_1
        0xe13 -> :sswitch_0
    .end sparse-switch

    :pswitch_data_0
    .packed-switch 0x0
        :pswitch_1
        :pswitch_1
        :pswitch_0
    .end packed-switch
.end method

.method public static startContactDetailActivity(Ljava/lang/String;)V
    .locals 3

    .line 268
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 269
    instance-of v1, v0, Landroid/app/Activity;

    if-eqz v1, :cond_0

    .line 270
    new-instance v1, Landroid/content/Intent;

    const-class v2, Lcz/acrobits/softphone/contact/ContactDetailActivity;

    invoke-direct {v1, v0, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v2, "quickdial"

    .line 271
    invoke-virtual {v1, v2, p0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p0

    .line 270
    invoke-virtual {v0, p0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    goto :goto_0

    .line 273
    :cond_0
    sget-object p0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Starting contact detail without an activity?"

    invoke-virtual {p0, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method private static startContactDetailActivity(Ljava/lang/String;Ljava/lang/String;)V
    .locals 3

    .line 218
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 219
    instance-of v1, v0, Landroid/app/Activity;

    if-eqz v1, :cond_0

    .line 220
    new-instance v1, Landroid/content/Intent;

    const-class v2, Lcz/acrobits/softphone/contact/ContactDetailActivity;

    invoke-direct {v1, v0, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v2, "displayName"

    .line 221
    invoke-virtual {v1, v2, p0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p0

    const-string v1, "uri"

    .line 222
    invoke-virtual {p0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    move-result-object p0

    .line 220
    invoke-virtual {v0, p0}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    goto :goto_0

    .line 224
    :cond_0
    sget-object p0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string p1, "Starting contact detail without an activity?"

    invoke-virtual {p0, p1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method


# virtual methods
.method protected bridge synthetic createAdapter()Lcz/acrobits/softphone/app/DetailActivityAdapter;
    .locals 1

    .line 49
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->createAdapter()Lcz/acrobits/softphone/contact/ContactDetailAdapter;

    move-result-object v0

    return-object v0
.end method

.method protected createAdapter()Lcz/acrobits/softphone/contact/ContactDetailAdapter;
    .locals 2

    .line 116
    new-instance v0, Lcz/acrobits/softphone/contact/ContactDetailAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v1

    invoke-direct {v0, p0, v1}, Lcz/acrobits/softphone/contact/ContactDetailAdapter;-><init>(Landroid/content/Context;Lcz/acrobits/contact/Contact;)V

    return-object v0
.end method

.method protected initializeHeader(Landroid/view/ViewGroup;)V
    .locals 0

    .line 182
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/DetailActivity;->initializeHeader(Landroid/view/ViewGroup;)V

    .line 183
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->initializeDialActions(Landroid/view/View;)V

    .line 184
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->initializeRingtoneWidget(Landroid/view/ViewGroup;)V

    return-void
.end method

.method protected initializeMenu()V
    .locals 6

    .line 144
    invoke-super {p0}, Lcz/acrobits/softphone/app/DetailActivity;->initializeMenu()V

    .line 146
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->isEnabled()Z

    move-result v0

    const-string v1, ""

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-eqz v0, :cond_3

    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->isInvitationCreatedServiceConfigured()Z

    move-result v0

    if-eqz v0, :cond_3

    .line 149
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object v0

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    move v4, v2

    :cond_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/contact/Contact$Entry;

    .line 151
    iget-object v4, v4, Lcz/acrobits/contact/Contact$Entry;->cUri:Ljava/lang/String;

    invoke-static {v4}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->find(Ljava/lang/String;)Lcz/acrobits/ali/Json$Dict;

    move-result-object v4

    if-eqz v4, :cond_1

    move v4, v2

    goto :goto_0

    :cond_1
    move v4, v3

    :goto_0
    if-eqz v4, :cond_0

    :cond_2
    if-nez v4, :cond_3

    .line 158
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getToolbar()Landroidx/appcompat/widget/Toolbar;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/appcompat/widget/Toolbar;->getMenu()Landroid/view/Menu;

    move-result-object v0

    const/4 v4, 0x3

    invoke-interface {v0, v3, v4, v3, v1}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    move-result-object v0

    const-string v4, "@contact_invite"

    .line 159
    invoke-static {v4}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v4

    invoke-interface {v0, v4}, Landroid/view/MenuItem;->setIcon(Landroid/graphics/drawable/Drawable;)Landroid/view/MenuItem;

    .line 160
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getResources()Landroid/content/res/Resources;

    move-result-object v4

    sget v5, Lcz/acrobits/gui/softphone/R$string;->contact_invite:I

    invoke-virtual {v4, v5}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v4

    invoke-interface {v0, v4}, Landroid/view/MenuItem;->setTitle(Ljava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 161
    invoke-interface {v0, v2}, Landroid/view/MenuItem;->setShowAsAction(I)V

    .line 165
    :cond_3
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v0

    if-eqz v0, :cond_4

    .line 166
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/libsoftphone/contacts/ContactId;->source:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    sget-object v4, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-virtual {v0, v4}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_4

    .line 168
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getToolbar()Landroidx/appcompat/widget/Toolbar;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/appcompat/widget/Toolbar;->getMenu()Landroid/view/Menu;

    move-result-object v0

    invoke-interface {v0, v3, v3, v3, v1}, Landroid/view/Menu;->add(IIILjava/lang/CharSequence;)Landroid/view/MenuItem;

    move-result-object v0

    const-string v1, "@contact_edit"

    .line 169
    invoke-static {v1}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object v1

    invoke-interface {v0, v1}, Landroid/view/MenuItem;->setIcon(Landroid/graphics/drawable/Drawable;)Landroid/view/MenuItem;

    .line 170
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getResources()Landroid/content/res/Resources;

    move-result-object v1

    sget v4, Lcz/acrobits/gui/softphone/R$string;->contact_edit:I

    invoke-virtual {v1, v4}, Landroid/content/res/Resources;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-interface {v0, v1}, Landroid/view/MenuItem;->setTitle(Ljava/lang/CharSequence;)Landroid/view/MenuItem;

    .line 171
    invoke-interface {v0, v2}, Landroid/view/MenuItem;->setShowAsAction(I)V

    .line 174
    :cond_4
    sget-object v0, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getToolbar()Landroidx/appcompat/widget/Toolbar;

    move-result-object v1

    invoke-virtual {v1}, Landroidx/appcompat/widget/Toolbar;->getMenu()Landroid/view/Menu;

    move-result-object v1

    invoke-virtual {v0, v1, v3}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    return-void
.end method

.method public synthetic lambda$chooseContactAndSendInvite$1$cz-acrobits-softphone-contact-ContactDetailActivity(Landroidx/appcompat/app/AlertDialog;Landroid/widget/AdapterView;Landroid/view/View;IJ)V
    .locals 0

    .line 297
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/contact/Contact;->getPhones()Ljava/util/ArrayList;

    move-result-object p2

    invoke-virtual {p2, p4}, Ljava/util/ArrayList;->get(I)Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Lcz/acrobits/contact/Contact$Entry;

    iget-object p2, p2, Lcz/acrobits/contact/Contact$Entry;->uri:Ljava/lang/String;

    .line 296
    invoke-direct {p0, p1, p2}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->sendInvite(Landroidx/appcompat/app/AlertDialog;Ljava/lang/String;)V

    return-void
.end method

.method public synthetic lambda$onCreate$0$cz-acrobits-softphone-contact-ContactDetailActivity(Ljava/lang/Boolean;)V
    .locals 0

    .line 78
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->finish()V

    return-void
.end method

.method protected loadDetailInfo()Lcz/acrobits/softphone/app/DetailActivity$DetailInfo;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/softphone/app/DetailActivity<",
            "Lcz/acrobits/softphone/contact/ContactDetailAdapter;",
            ">.DetailInfo;"
        }
    .end annotation

    .line 86
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "quickdial"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const/4 v2, 0x0

    if-eqz v0, :cond_1

    .line 88
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 89
    invoke-static {}, Lcz/acrobits/softphone/quickdial/QuickDialUtil;->getStorage()Lcz/acrobits/softphone/quickdial/QuickDialStorage;

    move-result-object v1

    invoke-virtual {v1, v0}, Lcz/acrobits/softphone/quickdial/QuickDialStorage;->getItem(Ljava/lang/String;)Lcz/acrobits/softphone/quickdial/QuickDialItem;

    move-result-object v0

    if-nez v0, :cond_0

    .line 92
    sget-object v0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Extras contain invalid QuickDial id?"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 93
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->finish()V

    return-object v2

    .line 96
    :cond_0
    new-instance v1, Lcz/acrobits/softphone/app/DetailActivity$QuickdialDetailInfo;

    invoke-direct {v1, p0, v0}, Lcz/acrobits/softphone/app/DetailActivity$QuickdialDetailInfo;-><init>(Lcz/acrobits/softphone/app/DetailActivity;Lcz/acrobits/softphone/quickdial/QuickDialItem;)V

    return-object v1

    .line 100
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->resolveContact(Landroid/content/Intent;)Lcz/acrobits/contact/Contact;

    move-result-object v0

    if-nez v0, :cond_2

    .line 103
    sget-object v0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Extras contain invalid contact?"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    .line 104
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->finish()V

    return-object v2

    .line 107
    :cond_2
    new-instance v1, Lcz/acrobits/softphone/app/DetailActivity$ContactDetailInfo;

    invoke-direct {v1, p0, v0}, Lcz/acrobits/softphone/app/DetailActivity$ContactDetailInfo;-><init>(Lcz/acrobits/softphone/app/DetailActivity;Lcz/acrobits/contact/Contact;)V

    return-object v1
.end method

.method public onBackPressed()V
    .locals 0

    .line 334
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->save()V

    .line 335
    invoke-super {p0}, Lcz/acrobits/softphone/app/DetailActivity;->onBackPressed()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 1

    .line 69
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/DetailActivity;->onCreate(Landroid/os/Bundle;)V

    .line 70
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->isFinishing()Z

    move-result p1

    if-nez p1, :cond_0

    .line 72
    new-instance p1, Lcz/acrobits/forms/storage/ContactRingtoneStorage;

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v0

    invoke-direct {p1, v0}, Lcz/acrobits/forms/storage/ContactRingtoneStorage;-><init>(Lcz/acrobits/contact/Contact;)V

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->mStorage:Lcz/acrobits/forms/storage/ContactRingtoneStorage;

    .line 73
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->loadRingtone()V

    .line 76
    :cond_0
    new-instance p1, Lcz/acrobits/softphone/contact/ContactContract$EditContact;

    invoke-direct {p1}, Lcz/acrobits/softphone/contact/ContactContract$EditContact;-><init>()V

    new-instance v0, Lcz/acrobits/softphone/contact/ContactDetailActivity$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/contact/ContactDetailActivity;)V

    invoke-virtual {p0, p1, v0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->registerForActivityResult(Landroidx/activity/result/contract/ActivityResultContract;Landroidx/activity/result/ActivityResultCallback;)Landroidx/activity/result/ActivityResultLauncher;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->mEditContactLauncher:Landroidx/activity/result/ActivityResultLauncher;

    return-void
.end method

.method public onMenuItemClick(Landroid/view/MenuItem;)Z
    .locals 3

    .line 123
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_1

    const/4 v2, 0x3

    if-eq v0, v2, :cond_0

    .line 136
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/DetailActivity;->onMenuItemClick(Landroid/view/MenuItem;)Z

    move-result p1

    return p1

    .line 133
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->chooseContactAndSendInvite()V

    return v1

    .line 126
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactDetailActivity;->mEditContactLauncher:Landroidx/activity/result/ActivityResultLauncher;

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->getContact()Lcz/acrobits/contact/Contact;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroidx/activity/result/ActivityResultLauncher;->launch(Ljava/lang/Object;)V

    return v1
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 320
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-ne v0, v1, :cond_0

    .line 323
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->onBackPressed()V

    const/4 p1, 0x1

    return p1

    .line 326
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/DetailActivity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method
