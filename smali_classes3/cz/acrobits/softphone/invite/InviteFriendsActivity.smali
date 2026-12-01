.class public Lcz/acrobits/softphone/invite/InviteFriendsActivity;
.super Lcz/acrobits/softphone/app/SoftphoneActivity;
.source "InviteFriendsActivity.java"

# interfaces
.implements Lcz/acrobits/softphone/message/mvxview/AddressViewMvx$Listener;
.implements Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvx$Listener;
.implements Lcz/acrobits/libsoftphone/callback/InviteCallback;


# static fields
.field public static final PHONE_NUMBER:Ljava/lang/String; = "phone_number"


# instance fields
.field private mAddressView:Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

.field private mMessageTextView:Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvx;

.field private mProgressDialog:Landroid/app/ProgressDialog;


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 35
    invoke-direct {p0}, Lcz/acrobits/softphone/app/SoftphoneActivity;-><init>()V

    return-void
.end method

.method private openSmsWindow(Ljava/lang/String;)V
    .locals 2

    .line 138
    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->canSendSms()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 140
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "smsto:"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p1

    .line 141
    new-instance v0, Landroid/content/Intent;

    const-string v1, "android.intent.action.SENDTO"

    invoke-direct {v0, v1, p1}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;)V

    .line 142
    iget-object p1, p0, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->mMessageTextView:Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvx;

    invoke-interface {p1}, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvx;->getTextInputText()Ljava/lang/String;

    move-result-object p1

    const-string v1, "sms_body"

    invoke-virtual {v0, v1, p1}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 143
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->startActivity(Landroid/content/Intent;)V

    goto :goto_0

    .line 146
    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$string;->device_donot_support_sms:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->getString(I)Ljava/lang/String;

    move-result-object p1

    const/4 v0, 0x1

    invoke-static {p0, p1, v0}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    :goto_0
    return-void
.end method

.method public static startInviteActivity(Ljava/lang/String;)V
    .locals 3

    .line 153
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    .line 154
    new-instance v1, Landroid/content/Intent;

    const-class v2, Lcz/acrobits/softphone/invite/InviteFriendsActivity;

    invoke-direct {v1, v0, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    const-string v2, "phone_number"

    .line 155
    invoke-virtual {v1, v2, p0}, Landroid/content/Intent;->putExtra(Ljava/lang/String;Ljava/lang/String;)Landroid/content/Intent;

    .line 156
    invoke-virtual {v0, v1}, Landroid/content/Context;->startActivity(Landroid/content/Intent;)V

    return-void
.end method


# virtual methods
.method public onBackClick()V
    .locals 0

    .line 164
    invoke-virtual {p0}, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->finish()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 8

    .line 49
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/SoftphoneActivity;->onCreate(Landroid/os/Bundle;)V

    .line 51
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->invite_friends:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->setContentView(I)V

    .line 53
    new-instance v4, Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->getCurrentContactFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object p1

    const/4 v6, 0x1

    new-array v0, v6, [Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    sget-object v1, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->HasPhoneNumber:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    const/4 v7, 0x0

    aput-object v1, v0, v7

    invoke-direct {v4, p1, v0}, Lcz/acrobits/softphone/contact/ContactLoader;-><init>(Lcz/acrobits/contact/ContactFilter;[Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;)V

    .line 54
    invoke-static {p0}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object v5

    .line 55
    new-instance p1, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    invoke-virtual {p0}, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object v2

    sget v0, Lcz/acrobits/gui/softphone/R$id;->addressView:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    move-object v3, v0

    check-cast v3, Landroid/view/ViewGroup;

    move-object v0, p1

    move-object v1, p0

    invoke-direct/range {v0 .. v5}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;-><init>(Landroid/content/Context;Landroidx/lifecycle/Lifecycle;Landroid/view/ViewGroup;Lcz/acrobits/softphone/contact/ContactLoader;Lcz/acrobits/imageloader/ImageLoader;)V

    iput-object p1, p0, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->mAddressView:Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    .line 56
    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->registerListener(Ljava/lang/Object;)V

    .line 57
    iget-object p1, p0, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->mAddressView:Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    invoke-virtual {p0}, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "phone_number"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->addNumberToRecipientsList(Ljava/lang/String;)V

    .line 59
    new-instance p1, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvxImpl;

    sget v0, Lcz/acrobits/gui/softphone/R$id;->bottom_container:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/view/ViewGroup;

    invoke-direct {p1, p0, v0}, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvxImpl;-><init>(Landroid/content/Context;Landroid/view/ViewGroup;)V

    iput-object p1, p0, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->mMessageTextView:Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvx;

    .line 60
    invoke-interface {p1, p0}, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvx;->registerListener(Ljava/lang/Object;)V

    .line 62
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->invitationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    const-string v0, "none"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 64
    iget-object p1, p0, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->mMessageTextView:Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvx;

    const/16 v0, 0x8

    invoke-interface {p1, v0}, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvx;->setTextInputVisibility(I)V

    .line 65
    iget-object p1, p0, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->mAddressView:Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    sget v0, Lcz/acrobits/gui/softphone/R$id;->address_input:I

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->setNextFocusDown(I)V

    goto :goto_0

    .line 68
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->mAddressView:Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    sget v0, Lcz/acrobits/gui/softphone/R$id;->invite_message_text:I

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->setNextFocusDown(I)V

    .line 70
    :goto_0
    new-instance p1, Landroid/app/ProgressDialog;

    invoke-direct {p1, p0}, Landroid/app/ProgressDialog;-><init>(Landroid/content/Context;)V

    iput-object p1, p0, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    .line 71
    sget v0, Lcz/acrobits/gui/softphone/R$string;->sending_invite:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/app/ProgressDialog;->setTitle(Ljava/lang/CharSequence;)V

    .line 72
    iget-object p1, p0, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1, v6}, Landroid/app/ProgressDialog;->setIndeterminate(Z)V

    .line 73
    iget-object p1, p0, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1, v7}, Landroid/app/ProgressDialog;->setCancelable(Z)V

    return-void
.end method

.method public onInviteButtonClicked()V
    .locals 3

    .line 80
    iget-object v0, p0, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->mAddressView:Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->getRecipientsList()Lcz/acrobits/util/InternalLiveData;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    .line 81
    sget v0, Lcz/acrobits/gui/softphone/R$string;->add_invite_contacts:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-static {p0, v0, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object v0

    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    goto :goto_0

    .line 82
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->mMessageTextView:Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvx;

    invoke-interface {v0}, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvx;->getTextInputText()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 83
    sget v0, Lcz/acrobits/gui/softphone/R$string;->enter_invite_message:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-static {p0, v0, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object v0

    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    goto :goto_0

    .line 84
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Network;->get()Lcz/acrobits/libsoftphone/network/Network;

    move-result-object v0

    sget-object v2, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-ne v0, v2, :cond_2

    .line 85
    sget v0, Lcz/acrobits/gui/softphone/R$string;->no_connectivity_message:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-static {p0, v0, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object v0

    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    goto :goto_0

    .line 88
    :cond_2
    iget-object v0, p0, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->show()V

    .line 89
    iget-object v0, p0, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->mAddressView:Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;

    invoke-virtual {v0}, Lcz/acrobits/softphone/message/mvxview/AddressViewMvxImpl;->getRecipientsList()Lcz/acrobits/util/InternalLiveData;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/util/InternalLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    const/4 v1, 0x0

    new-array v1, v1, [Ljava/lang/String;

    .line 92
    invoke-interface {v0, v1}, Ljava/util/List;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Ljava/lang/String;

    iget-object v1, p0, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->mMessageTextView:Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvx;

    .line 93
    invoke-interface {v1}, Lcz/acrobits/softphone/invite/mvxview/InviteFriendsBottomViewMvx;->getTextInputText()Ljava/lang/String;

    move-result-object v1

    .line 91
    invoke-static {v0, v1, p0}, Lcz/acrobits/libsoftphone/Instance$Contacts$Smart;->invite([Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/callback/InviteCallback;)Lcz/acrobits/ali/Handle;

    move-result-object v0

    if-nez v0, :cond_3

    .line 97
    iget-object v0, p0, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {v0}, Landroid/app/ProgressDialog;->hide()V

    :cond_3
    :goto_0
    return-void
.end method

.method public onInviteResponse(Ljava/lang/String;Lcz/acrobits/ali/Json$Array;)V
    .locals 4

    .line 106
    iget-object p1, p0, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->mProgressDialog:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->hide()V

    .line 108
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->invitationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    const-string v0, "sms"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    const/4 v0, 0x1

    if-eqz p1, :cond_3

    .line 110
    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    .line 111
    invoke-virtual {p2}, Lcz/acrobits/ali/Json$Array;->iterator()Lcz/acrobits/ali/Json$Array$Iterator;

    move-result-object p2

    :cond_0
    :goto_0
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_2

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/ali/Json;

    .line 113
    invoke-virtual {v1}, Lcz/acrobits/ali/Json;->asDict()Lcz/acrobits/ali/Json$Dict;

    move-result-object v1

    const-string v2, "status"

    .line 114
    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v2

    invoke-virtual {v2}, Lcz/acrobits/ali/Json;->asString()Ljava/lang/String;

    move-result-object v2

    const-string v3, "WAITING_FOR_SENDING"

    .line 116
    invoke-virtual {v2, v3}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v3

    if-nez v3, :cond_1

    const-string v3, "SENT"

    .line 117
    invoke-virtual {v2, v3}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v3

    if-nez v3, :cond_1

    const-string v3, "SENT_JUST_VIA_MOBILE"

    .line 118
    invoke-virtual {v2, v3}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v2

    if-eqz v2, :cond_0

    :cond_1
    const-string v2, "invitee"

    .line 119
    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Json$Dict;->get(Ljava/lang/Object;)Lcz/acrobits/ali/Json;

    move-result-object v1

    invoke-virtual {p1, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v1, ","

    invoke-virtual {p1, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    goto :goto_0

    .line 122
    :cond_2
    invoke-virtual {p1}, Ljava/lang/StringBuilder;->length()I

    move-result p2

    if-le p2, v0, :cond_4

    .line 124
    invoke-virtual {p1}, Ljava/lang/StringBuilder;->length()I

    move-result p2

    sub-int/2addr p2, v0

    invoke-virtual {p1}, Ljava/lang/StringBuilder;->length()I

    move-result v0

    invoke-virtual {p1, p2, v0}, Ljava/lang/StringBuilder;->delete(II)Ljava/lang/StringBuilder;

    .line 125
    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->openSmsWindow(Ljava/lang/String;)V

    goto :goto_1

    .line 129
    :cond_3
    sget p1, Lcz/acrobits/gui/softphone/R$string;->invitation_sent:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-static {p0, p1, v0}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    .line 131
    :cond_4
    :goto_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/invite/InviteFriendsActivity;->finish()V

    return-void
.end method

.method public onRecipientViewsChanged()V
    .locals 0

    return-void
.end method
