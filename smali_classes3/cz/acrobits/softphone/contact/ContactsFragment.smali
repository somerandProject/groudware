.class public Lcz/acrobits/softphone/contact/ContactsFragment;
.super Lcz/acrobits/softphone/app/HomeFragment;
.source "ContactsFragment.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnContactsChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceStateChanged;
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnContactSourceLoginStateChanged;
.implements Lcz/acrobits/content/GuiContext$OnKeyChanged;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mAdapter:Lcz/acrobits/softphone/contact/ContactAdapter;

.field private mContactFilterView:Landroid/widget/TextView;

.field private mContactListView:Lcz/acrobits/softphone/contact/ContactListView;

.field private mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

.field private mLoginBtnView:Landroid/widget/TextView;

.field private mLoginDescView:Landroid/widget/TextView;

.field private mLoginStatusView:Landroid/widget/RelativeLayout;

.field private mLoginTextFrameView:Landroid/widget/FrameLayout;

.field private mLogoutBtnView:Landroid/widget/TextView;

.field private mLogoutStatusView:Landroid/widget/FrameLayout;

.field private mNeedContactPermission:Z

.field private mNewContact:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

.field private mProgressBarFrameView:Landroid/widget/LinearLayout;

.field private mProgressBarTextView:Landroid/widget/TextView;

.field private mQueryString:Ljava/lang/String;


# direct methods
.method static bridge synthetic -$$Nest$msyncSelectedContactSource(Lcz/acrobits/softphone/contact/ContactsFragment;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->syncSelectedContactSource()V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 59
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/contact/ContactsFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/contact/ContactsFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 50
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeFragment;-><init>()V

    const/4 v0, 0x1

    .line 62
    iput-boolean v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mNeedContactPermission:Z

    const-string v0, ""

    .line 64
    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mQueryString:Ljava/lang/String;

    return-void
.end method

.method private confirmLogout()V
    .locals 3

    .line 289
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->getCurrentContactFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/contact/ContactFilter;->getUnderlyingContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    .line 290
    new-instance v1, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v2

    invoke-direct {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v2, Lcz/acrobits/gui/R$string;->source_sign_out:I

    .line 291
    invoke-virtual {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v1

    sget v2, Lcz/acrobits/gui/R$string;->source_sign_out_msg:I

    .line 292
    invoke-virtual {v1, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v1

    new-instance v2, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda0;

    invoke-direct {v2, v0}, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    const v0, 0x104000a

    .line 293
    invoke-virtual {v1, v0, v2}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda1;

    const/high16 v2, 0x1040000

    .line 297
    invoke-virtual {v0, v2, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 298
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object v0

    .line 299
    invoke-static {v0}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 300
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->show()V

    return-void
.end method

.method private disableLoginStatus()V
    .locals 2

    .line 213
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginBtnView:Landroid/widget/TextView;

    const/4 v1, 0x0

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/contact/ContactsFragment;->setLoginButtonState(Landroid/widget/TextView;Z)V

    .line 214
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginTextFrameView:Landroid/widget/FrameLayout;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/FrameLayout;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method private disableLogoutStatus()V
    .locals 2

    .line 196
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLogoutBtnView:Landroid/widget/TextView;

    const/4 v1, 0x0

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/contact/ContactsFragment;->setLoginButtonState(Landroid/widget/TextView;Z)V

    .line 197
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLogoutStatusView:Landroid/widget/FrameLayout;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/FrameLayout;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method private enableLoginStatus()V
    .locals 2

    .line 204
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginBtnView:Landroid/widget/TextView;

    const/4 v1, 0x1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/contact/ContactsFragment;->setLoginButtonState(Landroid/widget/TextView;Z)V

    .line 205
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginTextFrameView:Landroid/widget/FrameLayout;

    new-instance v1, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/contact/ContactsFragment;)V

    invoke-virtual {v0, v1}, Landroid/widget/FrameLayout;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method private enableLogoutStatus()V
    .locals 2

    .line 188
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLogoutBtnView:Landroid/widget/TextView;

    const/4 v1, 0x1

    invoke-direct {p0, v0, v1}, Lcz/acrobits/softphone/contact/ContactsFragment;->setLoginButtonState(Landroid/widget/TextView;Z)V

    .line 189
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLogoutStatusView:Landroid/widget/FrameLayout;

    new-instance v1, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda3;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/contact/ContactsFragment;)V

    invoke-virtual {v0, v1}, Landroid/widget/FrameLayout;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    return-void
.end method

.method private getDeniedAction()Ljava/lang/Runnable;
    .locals 2

    .line 579
    iget-boolean v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mNeedContactPermission:Z

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return-object v0

    .line 582
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v0

    if-eqz v0, :cond_1

    const-string v1, "android.permission.READ_CONTACTS"

    .line 583
    invoke-static {v1, v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->shouldShowPermissionRationale(Ljava/lang/String;Landroid/app/Activity;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 584
    new-instance v0, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda9;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda9;-><init>(Lcz/acrobits/softphone/contact/ContactsFragment;)V

    return-object v0

    .line 586
    :cond_1
    sget-object v0, Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/softphone/app/HomeActivity$$ExternalSyntheticLambda7;

    return-object v0
.end method

.method private getLoginButtonBackgroundColor(Z)I
    .locals 0

    if-eqz p1, :cond_0

    .line 231
    sget p1, Lcz/acrobits/gui/softphone/R$color;->contacts_source_login_btn_color:I

    goto :goto_0

    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$color;->contacts_source_login_btn_disabled_color:I

    :goto_0
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p1

    return p1
.end method

.method private getLoginButtonTextColor(Z)I
    .locals 0

    if-eqz p1, :cond_0

    .line 238
    sget p1, Lcz/acrobits/gui/softphone/R$color;->contacts_source_login_text_color:I

    goto :goto_0

    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$color;->contacts_source_login_text_disabled_color:I

    :goto_0
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->getColor(I)I

    move-result p1

    return p1
.end method

.method private hideLoginLogoutStatus()V
    .locals 2

    .line 180
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginStatusView:Landroid/widget/RelativeLayout;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    .line 181
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLogoutStatusView:Landroid/widget/FrameLayout;

    invoke-virtual {v0, v1}, Landroid/widget/FrameLayout;->setVisibility(I)V

    return-void
.end method

.method private hideProgressBar()V
    .locals 2

    .line 268
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mProgressBarFrameView:Landroid/widget/LinearLayout;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/LinearLayout;->setVisibility(I)V

    return-void
.end method

.method static synthetic lambda$confirmLogout$3(Lcz/acrobits/libsoftphone/contacts/ContactSource;Landroid/content/DialogInterface;I)V
    .locals 0

    .line 295
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->logOut(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    .line 296
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method static synthetic lambda$confirmLogout$4(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 297
    invoke-interface {p0}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method static synthetic lambda$onCreate$0(Lcz/acrobits/contact/Contact;Lcz/acrobits/softphone/contact/ContactAdapter$ClickType;)V
    .locals 0

    .line 105
    invoke-virtual {p0}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object p1

    if-nez p1, :cond_0

    return-void

    .line 107
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/contact/Contact;->getContactId()Lcz/acrobits/libsoftphone/contacts/ContactId;

    move-result-object p0

    invoke-static {p0}, Lcz/acrobits/softphone/contact/ContactDetailActivity;->startContactDetailActivity(Lcz/acrobits/libsoftphone/contacts/ContactId;)V

    return-void
.end method

.method private onAddNewContactClicked()V
    .locals 1

    .line 611
    invoke-static {}, Lcz/acrobits/softphone/contact/ContactIntentHelper;->getAddContactIntent()Landroid/content/Intent;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/contact/ContactsFragment;->startActivity(Landroid/content/Intent;)V

    return-void
.end method

.method private onLoginClicked()V
    .locals 1

    .line 275
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->getCurrentContactFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/contact/ContactFilter;->getUnderlyingContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/contact/ContactsFragment;->onLoginClicked(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    return-void
.end method

.method private onLoginClicked(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 0

    .line 282
    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->logIn(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    return-void
.end method

.method private setLoginButtonState(Landroid/widget/TextView;Z)V
    .locals 2

    .line 221
    invoke-virtual {p1}, Landroid/widget/TextView;->getParent()Landroid/view/ViewParent;

    move-result-object v0

    check-cast v0, Landroid/widget/FrameLayout;

    invoke-direct {p0, p2}, Lcz/acrobits/softphone/contact/ContactsFragment;->getLoginButtonBackgroundColor(Z)I

    move-result v1

    invoke-virtual {v0, v1}, Landroid/widget/FrameLayout;->setBackgroundColor(I)V

    .line 222
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/contact/ContactsFragment;->getLoginButtonBackgroundColor(Z)I

    move-result v0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setBackgroundColor(I)V

    .line 223
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/contact/ContactsFragment;->getLoginButtonTextColor(Z)I

    move-result v0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setTextColor(I)V

    .line 224
    invoke-direct {p0, p2}, Lcz/acrobits/softphone/contact/ContactsFragment;->getLoginButtonTextColor(Z)I

    move-result p2

    const-string v0, "@ic_logout"

    invoke-direct {p0, p1, v0, p2}, Lcz/acrobits/softphone/contact/ContactsFragment;->updateViewDrawable(Landroid/widget/TextView;Ljava/lang/String;I)V

    return-void
.end method

.method private setUpContactSource()V
    .locals 2

    .line 307
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->getHomeActionBarAdapter()Lcz/acrobits/softphone/widget/HomeActionBarAdapter;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 310
    :cond_0
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->getCurrentContactFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    .line 311
    invoke-virtual {v0}, Lcz/acrobits/contact/ContactFilter;->getUnderlyingContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v1

    invoke-direct {p0, v1}, Lcz/acrobits/softphone/contact/ContactsFragment;->updateLoginStatus(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    .line 312
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/contact/ContactsFragment;->updateNewContactButton(Lcz/acrobits/contact/ContactFilter;)V

    .line 313
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/contact/ContactsFragment;->onContactFilterSelection(Lcz/acrobits/contact/ContactFilter;)V

    return-void
.end method

.method private setupContactFilterView()V
    .locals 2

    .line 320
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->getHomeActionBarAdapter()Lcz/acrobits/softphone/widget/HomeActionBarAdapter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/widget/HomeActionBarAdapter;->getContactFilter()Landroid/widget/TextView;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactFilterView:Landroid/widget/TextView;

    if-nez v0, :cond_0

    return-void

    .line 324
    :cond_0
    new-instance v1, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda5;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/contact/ContactsFragment;)V

    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 348
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->getCurrentContactFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/contact/ContactsFragment;->updateContactFilterView(Lcz/acrobits/contact/ContactFilter;)V

    return-void
.end method

.method private showContactsList(Z)V
    .locals 1

    .line 253
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactListView:Lcz/acrobits/softphone/contact/ContactListView;

    if-eqz p1, :cond_0

    const/4 p1, 0x0

    goto :goto_0

    :cond_0
    const/16 p1, 0x8

    :goto_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/contact/ContactListView;->setVisibility(I)V

    return-void
.end method

.method private showLoggingInStatus(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 4

    .line 169
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLogoutStatusView:Landroid/widget/FrameLayout;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 171
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginStatusView:Landroid/widget/RelativeLayout;

    const/4 v2, 0x0

    invoke-virtual {v0, v2}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    .line 172
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginTextFrameView:Landroid/widget/FrameLayout;

    invoke-virtual {v0, v1}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 173
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginDescView:Landroid/widget/TextView;

    sget v1, Lcz/acrobits/gui/softphone/R$string;->source_signing_in_msg:I

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->getLabel()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v3, v2

    invoke-virtual {p0, v1, v3}, Lcz/acrobits/softphone/contact/ContactsFragment;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method private showLoginStatus(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 4

    .line 158
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLogoutStatusView:Landroid/widget/FrameLayout;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 160
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginStatusView:Landroid/widget/RelativeLayout;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    .line 161
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginTextFrameView:Landroid/widget/FrameLayout;

    invoke-virtual {v0, v1}, Landroid/widget/FrameLayout;->setVisibility(I)V

    .line 162
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginDescView:Landroid/widget/TextView;

    sget v2, Lcz/acrobits/gui/softphone/R$string;->source_sign_in_desc:I

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/contacts/ContactSource;->getLabel()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v3, v1

    invoke-virtual {p0, v2, v3}, Lcz/acrobits/softphone/contact/ContactsFragment;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method private showLogoutStatus()V
    .locals 2

    .line 245
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginStatusView:Landroid/widget/RelativeLayout;

    const/16 v1, 0x8

    invoke-virtual {v0, v1}, Landroid/widget/RelativeLayout;->setVisibility(I)V

    .line 246
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLogoutStatusView:Landroid/widget/FrameLayout;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/FrameLayout;->setVisibility(I)V

    return-void
.end method

.method private showProgressBar(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 1

    .line 260
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mProgressBarFrameView:Landroid/widget/LinearLayout;

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Landroid/widget/LinearLayout;->setVisibility(I)V

    .line 261
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mProgressBarTextView:Landroid/widget/TextView;

    sget v0, Lcz/acrobits/gui/softphone/R$string;->loading:I

    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/contact/ContactsFragment;->getString(I)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    return-void
.end method

.method private syncSelectedContactSource()V
    .locals 3

    .line 636
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->getCurrentContactFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    if-nez v0, :cond_0

    .line 639
    sget-object v0, Lcz/acrobits/softphone/contact/ContactsFragment;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Cannot sync null source!"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 642
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/contact/ContactFilter;->getUnderlyingContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    if-eqz v0, :cond_1

    .line 643
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->getContactSourceState(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Lcz/acrobits/libsoftphone/contacts/ContactSourceState;

    move-result-object v1

    sget-object v2, Lcz/acrobits/libsoftphone/contacts/ContactSourceState;->QueryPending:Lcz/acrobits/libsoftphone/contacts/ContactSourceState;

    if-eq v1, v2, :cond_1

    .line 644
    invoke-static {v0}, Lcz/acrobits/libsoftphone/Instance$Contacts;->ensureValidState(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    :cond_1
    return-void
.end method

.method private updateContactFilterView(Lcz/acrobits/contact/ContactFilter;)V
    .locals 3

    .line 355
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactFilterView:Landroid/widget/TextView;

    if-nez v0, :cond_0

    return-void

    .line 358
    :cond_0
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isMultipleContactSources()Z

    move-result v0

    const/16 v1, 0x8

    if-eqz v0, :cond_2

    .line 360
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactFilterView:Landroid/widget/TextView;

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->isSelected()Z

    move-result v2

    if-eqz v2, :cond_1

    const/4 v1, 0x0

    :cond_1
    invoke-virtual {v0, v1}, Landroid/widget/TextView;->setVisibility(I)V

    .line 361
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactFilterView:Landroid/widget/TextView;

    invoke-virtual {p1}, Lcz/acrobits/contact/ContactFilter;->getLabel()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    goto :goto_0

    .line 364
    :cond_2
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactFilterView:Landroid/widget/TextView;

    invoke-virtual {p1, v1}, Landroid/widget/TextView;->setVisibility(I)V

    :goto_0
    return-void
.end method

.method private updateLoginStatus()V
    .locals 1

    .line 134
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->getCurrentContactFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/contact/ContactFilter;->getUnderlyingContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/contact/ContactsFragment;->updateLoginStatus(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    return-void
.end method

.method private updateLoginStatus(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 3

    if-eqz p1, :cond_0

    .line 141
    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->getLoginState(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Lcz/acrobits/libsoftphone/contacts/LoginState;

    move-result-object v0

    goto :goto_0

    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/contacts/LoginState;->Undetermined:Lcz/acrobits/libsoftphone/contacts/LoginState;

    .line 143
    :goto_0
    sget-object v1, Lcz/acrobits/libsoftphone/contacts/LoginState;->LoggedIn:Lcz/acrobits/libsoftphone/contacts/LoginState;

    const/4 v2, 0x1

    if-eq v0, v1, :cond_2

    sget-object v1, Lcz/acrobits/libsoftphone/contacts/LoginState;->Undetermined:Lcz/acrobits/libsoftphone/contacts/LoginState;

    if-ne v0, v1, :cond_1

    goto :goto_1

    :cond_1
    const/4 v1, 0x0

    goto :goto_2

    :cond_2
    :goto_1
    move v1, v2

    :goto_2
    invoke-direct {p0, v1}, Lcz/acrobits/softphone/contact/ContactsFragment;->showContactsList(Z)V

    .line 145
    sget-object v1, Lcz/acrobits/softphone/contact/ContactsFragment$2;->$SwitchMap$cz$acrobits$libsoftphone$contacts$LoginState:[I

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/contacts/LoginState;->ordinal()I

    move-result v0

    aget v0, v1, v0

    if-eq v0, v2, :cond_5

    const/4 v1, 0x2

    if-eq v0, v1, :cond_4

    const/4 p1, 0x3

    if-eq v0, p1, :cond_3

    .line 150
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->hideLoginLogoutStatus()V

    goto :goto_3

    .line 149
    :cond_3
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->showLogoutStatus()V

    goto :goto_3

    .line 148
    :cond_4
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactsFragment;->showLoggingInStatus(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    goto :goto_3

    .line 147
    :cond_5
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactsFragment;->showLoginStatus(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    :goto_3
    return-void
.end method

.method private updateNewContactButton(Lcz/acrobits/contact/ContactFilter;)V
    .locals 1

    .line 474
    sget-object v0, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isAddressBookEnabled()Z

    move-result v0

    if-eqz v0, :cond_0

    sget-object v0, Lcz/acrobits/contact/ContactFilter;->ADDRESS_BOOK:Lcz/acrobits/contact/ContactFilter;

    if-ne p1, v0, :cond_0

    .line 475
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mNewContact:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {p1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->show()V

    goto :goto_0

    .line 477
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mNewContact:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {p1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->hide()V

    :goto_0
    return-void
.end method

.method private updateViewDrawable(Landroid/widget/TextView;Ljava/lang/String;I)V
    .locals 0

    .line 125
    invoke-static {p2}, Lcz/acrobits/theme/Theme;->getDrawable(Ljava/lang/String;)Landroid/graphics/drawable/Drawable;

    move-result-object p2

    .line 126
    invoke-static {p2, p3}, Landroidx/core/graphics/drawable/DrawableCompat;->setTint(Landroid/graphics/drawable/Drawable;I)V

    const/4 p3, 0x0

    .line 127
    invoke-virtual {p1, p2, p3, p3, p3}, Landroid/widget/TextView;->setCompoundDrawablesWithIntrinsicBounds(Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;Landroid/graphics/drawable/Drawable;)V

    return-void
.end method


# virtual methods
.method protected getNeededPermissions()Ljava/util/List;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/libsoftphone/permission/Permission;",
            ">;"
        }
    .end annotation

    .line 567
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 569
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isAddressBookEnabled()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->getCurrentContactFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object v1

    sget-object v2, Lcz/acrobits/contact/ContactFilter;->ADDRESS_BOOK:Lcz/acrobits/contact/ContactFilter;

    if-ne v1, v2, :cond_0

    .line 570
    sget-object v1, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_0
    return-object v0
.end method

.method protected getSoftInputMode()I
    .locals 1

    const/16 v0, 0x10

    return v0
.end method

.method public synthetic lambda$enableLoginStatus$2$cz-acrobits-softphone-contact-ContactsFragment(Landroid/view/View;)V
    .locals 0

    .line 205
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->onLoginClicked()V

    return-void
.end method

.method public synthetic lambda$enableLogoutStatus$1$cz-acrobits-softphone-contact-ContactsFragment(Landroid/view/View;)V
    .locals 0

    .line 189
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->confirmLogout()V

    return-void
.end method

.method public synthetic lambda$getDeniedAction$8$cz-acrobits-softphone-contact-ContactsFragment()V
    .locals 1

    .line 584
    sget-object v0, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0, p0}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    return-void
.end method

.method public synthetic lambda$onCreateView$7$cz-acrobits-softphone-contact-ContactsFragment(Landroid/view/View;)V
    .locals 0

    .line 407
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->onAddNewContactClicked()V

    return-void
.end method

.method public synthetic lambda$setupContactFilterView$5$cz-acrobits-softphone-contact-ContactsFragment(Landroid/view/MenuItem;)Z
    .locals 2

    .line 337
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    invoke-static {v0}, Lcz/acrobits/contact/ContactFilterHelper;->filterFromMenuItemId(I)Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    .line 338
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/contact/ContactsFragment;->onContactFilterSelection(Lcz/acrobits/contact/ContactFilter;)V

    .line 340
    iget-object v1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactFilterView:Landroid/widget/TextView;

    invoke-virtual {p1}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Landroid/widget/TextView;->setText(Ljava/lang/CharSequence;)V

    .line 341
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/contact/ContactsFragment;->updateNewContactButton(Lcz/acrobits/contact/ContactFilter;)V

    .line 342
    invoke-virtual {v0}, Lcz/acrobits/contact/ContactFilter;->getUnderlyingContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactsFragment;->updateLoginStatus(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    const/4 p1, 0x1

    return p1
.end method

.method public synthetic lambda$setupContactFilterView$6$cz-acrobits-softphone-contact-ContactsFragment(Landroid/view/View;)V
    .locals 3

    .line 326
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isMultipleContactSources()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 329
    :cond_0
    new-instance v0, Landroid/widget/PopupMenu;

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->getActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object v1

    invoke-direct {v0, v1, p1}, Landroid/widget/PopupMenu;-><init>(Landroid/content/Context;Landroid/view/View;)V

    .line 330
    invoke-virtual {v0}, Landroid/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/contact/ContactFilterHelper;->populateMenu(Landroid/view/Menu;)V

    .line 332
    sget-object p1, Lcz/acrobits/util/ViewUtil;->API:Lcz/acrobits/util/ViewUtil$Api23;

    invoke-virtual {v0}, Landroid/widget/PopupMenu;->getMenu()Landroid/view/Menu;

    move-result-object v1

    const/4 v2, 0x1

    invoke-virtual {p1, v1, v2}, Lcz/acrobits/util/ViewUtil$Api23;->applyFontToMenu(Landroid/view/Menu;Z)V

    .line 334
    new-instance p1, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda6;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/contact/ContactsFragment;)V

    invoke-virtual {v0, p1}, Landroid/widget/PopupMenu;->setOnMenuItemClickListener(Landroid/widget/PopupMenu$OnMenuItemClickListener;)V

    .line 345
    invoke-virtual {v0}, Landroid/widget/PopupMenu;->show()V

    return-void
.end method

.method public onContactFilterSelection(Lcz/acrobits/contact/ContactFilter;)V
    .locals 1

    .line 601
    invoke-static {p1}, Lcz/acrobits/contact/ContactFilterHelper;->setCurrentContactFilter(Lcz/acrobits/contact/ContactFilter;)V

    .line 602
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/contact/ContactLoader;->setGuiFilter(Lcz/acrobits/contact/ContactFilter;)V

    .line 603
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactsFragment;->updateContactFilterView(Lcz/acrobits/contact/ContactFilter;)V

    .line 604
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->handlePermissionState()V

    return-void
.end method

.method public onContactSourceLoginStateChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 0

    .line 467
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactsFragment;->updateLoginStatus(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    return-void
.end method

.method public onContactSourceStateChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 2

    .line 485
    sget-object v0, Lcz/acrobits/softphone/contact/ContactsFragment$2;->$SwitchMap$cz$acrobits$libsoftphone$contacts$ContactSourceState:[I

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->getContactSourceState(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Lcz/acrobits/libsoftphone/contacts/ContactSourceState;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/contacts/ContactSourceState;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/4 v1, 0x1

    if-eq v0, v1, :cond_1

    const/4 p1, 0x2

    if-eq v0, p1, :cond_0

    const/4 p1, 0x3

    if-eq v0, p1, :cond_0

    goto :goto_0

    .line 493
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->hideProgressBar()V

    .line 494
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->enableLogoutStatus()V

    goto :goto_0

    .line 488
    :cond_1
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/contact/ContactsFragment;->showProgressBar(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    .line 489
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->disableLogoutStatus()V

    :goto_0
    return-void
.end method

.method public onContactsChanged(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V
    .locals 0

    .line 458
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactListView:Lcz/acrobits/softphone/contact/ContactListView;

    if-eqz p1, :cond_0

    .line 459
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/ContactLoader;->reloadContacts()V

    :cond_0
    return-void
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 5

    .line 83
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/HomeFragment;->onCreate(Landroid/os/Bundle;)V

    .line 85
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p1

    const/4 v0, 0x6

    new-array v0, v0, [Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 86
    iget-object v1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactSortOrder:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v2, 0x0

    aput-object v1, v0, v2

    iget-object v1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showContactsWithoutNumber:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v3, 0x1

    aput-object v1, v0, v3

    iget-object v1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showContactsPhotoList:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v4, 0x2

    aput-object v1, v0, v4

    iget-object v1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactSources:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v4, 0x3

    aput-object v1, v0, v4

    iget-object v1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactListDialActions:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v4, 0x4

    aput-object v1, v0, v4

    iget-object v1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactListDialActionsSmart:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v4, 0x5

    aput-object v1, v0, v4

    invoke-virtual {p1, p0, v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->register(Lcz/acrobits/content/GuiContext$OnKeyChanged;[Lcz/acrobits/libsoftphone/Preferences$Key;)V

    .line 94
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isAddressBookEnabled()Z

    move-result v0

    if-eqz v0, :cond_0

    sget-object v0, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v0

    if-nez v0, :cond_0

    move v0, v3

    goto :goto_0

    :cond_0
    move v0, v2

    :goto_0
    iput-boolean v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mNeedContactPermission:Z

    .line 95
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->requireContext()Landroid/content/Context;

    move-result-object v0

    .line 97
    iget-object p1, p1, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showContactsWithoutNumber:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 98
    new-instance p1, Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->getCurrentContactFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object v1

    new-array v2, v2, [Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    invoke-direct {p1, v1, v2}, Lcz/acrobits/softphone/contact/ContactLoader;-><init>(Lcz/acrobits/contact/ContactFilter;[Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;)V

    goto :goto_1

    .line 99
    :cond_1
    new-instance p1, Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->getCurrentContactFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object v1

    new-array v3, v3, [Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    sget-object v4, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->HasPhoneNumber:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    aput-object v4, v3, v2

    invoke-direct {p1, v1, v3}, Lcz/acrobits/softphone/contact/ContactLoader;-><init>(Lcz/acrobits/contact/ContactFilter;[Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;)V

    :goto_1
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    .line 101
    invoke-static {v0}, Lcz/acrobits/imageloader/ImageLoader$-CC;->create(Landroid/content/Context;)Lcz/acrobits/imageloader/ImageLoader;

    move-result-object p1

    .line 102
    new-instance v1, Lcz/acrobits/softphone/contact/ContactAdapter;

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object v2

    iget-object v3, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-direct {v1, v0, v2, p1, v3}, Lcz/acrobits/softphone/contact/ContactAdapter;-><init>(Landroid/content/Context;Landroidx/lifecycle/Lifecycle;Lcz/acrobits/imageloader/ImageLoader;Lcz/acrobits/softphone/contact/ContactLoader;)V

    iput-object v1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mAdapter:Lcz/acrobits/softphone/contact/ContactAdapter;

    .line 103
    sget-object p1, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda7;

    invoke-virtual {v1, p1}, Lcz/acrobits/softphone/contact/ContactAdapter;->setOnContactClicked(Lcz/acrobits/softphone/contact/ContactAdapter$OnContactClicked;)V

    .line 109
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mAdapter:Lcz/acrobits/softphone/contact/ContactAdapter;

    invoke-static {v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;)Ljava/lang/Object;

    new-instance v1, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda8;

    invoke-direct {v1, v0}, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda8;-><init>(Lcz/acrobits/softphone/contact/ContactAdapter;)V

    invoke-virtual {p1, v1}, Lcz/acrobits/softphone/contact/ContactLoader;->setListener(Lcz/acrobits/softphone/contact/ContactLoader$Listener;)V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 2

    .line 385
    sget p3, Lcz/acrobits/gui/softphone/R$layout;->fragment_contacts:I

    const/4 v0, 0x0

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p2

    check-cast p2, Landroid/widget/FrameLayout;

    .line 386
    sget p3, Lcz/acrobits/gui/softphone/R$id;->contactListView:I

    invoke-virtual {p2, p3}, Landroid/widget/FrameLayout;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Lcz/acrobits/softphone/contact/ContactListView;

    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactListView:Lcz/acrobits/softphone/contact/ContactListView;

    .line 387
    sget p3, Lcz/acrobits/gui/softphone/R$id;->action_button:I

    invoke-virtual {p2, p3}, Landroid/widget/FrameLayout;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mNewContact:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    .line 388
    sget p3, Lcz/acrobits/gui/softphone/R$id;->contacts_progress_bar:I

    invoke-virtual {p2, p3}, Landroid/widget/FrameLayout;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Landroid/widget/LinearLayout;

    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mProgressBarFrameView:Landroid/widget/LinearLayout;

    .line 389
    sget p3, Lcz/acrobits/gui/softphone/R$id;->contacts_progress_bar_msg:I

    invoke-virtual {p2, p3}, Landroid/widget/FrameLayout;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Landroid/widget/TextView;

    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mProgressBarTextView:Landroid/widget/TextView;

    .line 391
    sget p3, Lcz/acrobits/gui/softphone/R$layout;->contact_login_status:I

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p3

    check-cast p3, Landroid/widget/RelativeLayout;

    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginStatusView:Landroid/widget/RelativeLayout;

    .line 392
    sget v1, Lcz/acrobits/gui/softphone/R$id;->login_text_frame:I

    invoke-virtual {p3, v1}, Landroid/widget/RelativeLayout;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Landroid/widget/FrameLayout;

    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginTextFrameView:Landroid/widget/FrameLayout;

    .line 393
    iget-object p3, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginStatusView:Landroid/widget/RelativeLayout;

    sget v1, Lcz/acrobits/gui/softphone/R$id;->login_desc:I

    invoke-virtual {p3, v1}, Landroid/widget/RelativeLayout;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Landroid/widget/TextView;

    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginDescView:Landroid/widget/TextView;

    .line 394
    iget-object p3, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginStatusView:Landroid/widget/RelativeLayout;

    sget v1, Lcz/acrobits/gui/softphone/R$id;->login_text:I

    invoke-virtual {p3, v1}, Landroid/widget/RelativeLayout;->findViewById(I)Landroid/view/View;

    move-result-object p3

    check-cast p3, Landroid/widget/TextView;

    iput-object p3, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginBtnView:Landroid/widget/TextView;

    .line 396
    sget p3, Lcz/acrobits/gui/softphone/R$layout;->contact_logout_status:I

    iget-object v1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactListView:Lcz/acrobits/softphone/contact/ContactListView;

    invoke-virtual {v1}, Lcz/acrobits/softphone/contact/ContactListView;->getContactListView()Landroid/widget/ListView;

    move-result-object v1

    invoke-virtual {p1, p3, v1, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/FrameLayout;

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLogoutStatusView:Landroid/widget/FrameLayout;

    .line 397
    sget p3, Lcz/acrobits/gui/softphone/R$id;->logout_text:I

    invoke-virtual {p1, p3}, Landroid/widget/FrameLayout;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/TextView;

    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLogoutBtnView:Landroid/widget/TextView;

    .line 399
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLoginStatusView:Landroid/widget/RelativeLayout;

    invoke-virtual {p2, p1}, Landroid/widget/FrameLayout;->addView(Landroid/view/View;)V

    .line 400
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactListView:Lcz/acrobits/softphone/contact/ContactListView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/ContactListView;->getContactListView()Landroid/widget/ListView;

    move-result-object p1

    iget-object p3, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mLogoutStatusView:Landroid/widget/FrameLayout;

    invoke-virtual {p1, p3}, Landroid/widget/ListView;->addFooterView(Landroid/view/View;)V

    .line 402
    sget-object p1, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isAddressBookEnabled()Z

    move-result p1

    if-eqz p1, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->requireContext()Landroid/content/Context;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/contact/ContactIntentHelper;->canAddNewContact(Landroid/content/Context;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 403
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mNewContact:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {p1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->show()V

    goto :goto_0

    .line 405
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mNewContact:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    invoke-virtual {p1}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->hide()V

    .line 407
    :goto_0
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mNewContact:Lcom/google/android/material/floatingactionbutton/FloatingActionButton;

    new-instance p3, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda4;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/contact/ContactsFragment$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/softphone/contact/ContactsFragment;)V

    invoke-virtual {p1, p3}, Lcom/google/android/material/floatingactionbutton/FloatingActionButton;->setOnClickListener(Landroid/view/View$OnClickListener;)V

    .line 409
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactListView:Lcz/acrobits/softphone/contact/ContactListView;

    iget-object p3, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mAdapter:Lcz/acrobits/softphone/contact/ContactAdapter;

    invoke-virtual {p1, p3}, Lcz/acrobits/softphone/contact/ContactListView;->setAdapter(Landroid/widget/ListAdapter;)V

    .line 410
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactListView:Lcz/acrobits/softphone/contact/ContactListView;

    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/ContactListView;->enableSwipeRefresh()V

    .line 411
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactListView:Lcz/acrobits/softphone/contact/ContactListView;

    new-instance p3, Lcz/acrobits/softphone/contact/ContactsFragment$1;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/contact/ContactsFragment$1;-><init>(Lcz/acrobits/softphone/contact/ContactsFragment;)V

    invoke-virtual {p1, p3}, Lcz/acrobits/softphone/contact/ContactListView;->setListener(Lcz/acrobits/softphone/contact/ContactListView$Listener;)V

    .line 429
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->enableLoginStatus()V

    .line 430
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->enableLogoutStatus()V

    .line 432
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->setupContactFilterView()V

    return-object p2
.end method

.method public onDestroy()V
    .locals 1

    .line 372
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-eqz v0, :cond_0

    .line 373
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/content/GuiContext;->unregister(Lcz/acrobits/content/GuiContext$OnKeyChanged;)V

    .line 374
    :cond_0
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onDestroy()V

    return-void
.end method

.method public onKeyChanged(Lcz/acrobits/libsoftphone/Preferences$Key;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/Preferences$Key<",
            "*>;)V"
        }
    .end annotation

    .line 507
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    .line 508
    iget-object v1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactSources:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v1

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-eqz v1, :cond_1

    .line 510
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isAddressBookEnabled()Z

    move-result v1

    if-eqz v1, :cond_0

    sget-object v1, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    .line 511
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v1

    if-nez v1, :cond_0

    move v1, v2

    goto :goto_0

    :cond_0
    move v1, v3

    :goto_0
    iput-boolean v1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mNeedContactPermission:Z

    .line 512
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->setUpContactSource()V

    .line 514
    :cond_1
    iget-object v1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showContactsWithoutNumber:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_3

    .line 516
    iget-object p1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showContactsWithoutNumber:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-eqz p1, :cond_2

    new-array p1, v3, [Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    goto :goto_1

    :cond_2
    new-array p1, v2, [Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    .line 518
    sget-object v0, Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;->HasPhoneNumber:Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;

    aput-object v0, p1, v3

    .line 520
    :goto_1
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/contact/ContactLoader;->setContentFilter([Lcz/acrobits/softphone/contact/ContactLoader$ContentFilter;)V

    goto :goto_2

    .line 522
    :cond_3
    iget-object v1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showContactsPhotoList:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_4

    .line 524
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mAdapter:Lcz/acrobits/softphone/contact/ContactAdapter;

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->showContactsPhotoList:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/contact/ContactAdapter;->setShowContactsPhotoList(Z)V

    return-void

    .line 527
    :cond_4
    iget-object v1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->enableBlf:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_5

    .line 529
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mAdapter:Lcz/acrobits/softphone/contact/ContactAdapter;

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->enableBlf:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/contact/ContactAdapter;->setBlfEnabled(Z)V

    goto :goto_2

    .line 531
    :cond_5
    iget-object v1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactSortOrder:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_6

    goto :goto_2

    .line 535
    :cond_6
    iget-object v1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactSources:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_7

    .line 537
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactFilterView:Landroid/widget/TextView;

    if-eqz p1, :cond_9

    .line 539
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->setUpContactSource()V

    return-void

    .line 544
    :cond_7
    iget-object v1, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactListDialActions:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-nez v1, :cond_8

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->contactDetailDialActionsSmart:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_9

    .line 546
    :cond_8
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mAdapter:Lcz/acrobits/softphone/contact/ContactAdapter;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/contact/ContactAdapter;->onKeyChanged(Lcz/acrobits/libsoftphone/Preferences$Key;)V

    .line 549
    :cond_9
    :goto_2
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/ContactLoader;->reloadContacts()V

    return-void
.end method

.method public onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 2

    .line 619
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/HomeFragment;->onPermission(Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V

    .line 621
    sget-object v0, Lcz/acrobits/util/Permissions;->CONTACT:Lcz/acrobits/libsoftphone/permission/Permission;

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/permission/Permission;->isGranted()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->isAddressBookEnabled()Z

    move-result v0

    if-nez v0, :cond_0

    goto :goto_0

    .line 624
    :cond_0
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 626
    sget-object p1, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/Instance$Contacts;->ensureValidState(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    .line 627
    iget-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactListView:Lcz/acrobits/softphone/contact/ContactListView;

    sget-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->ADDRESS_BOOK:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    const/4 v1, 0x1

    invoke-virtual {p1, v1, v1, v0}, Lcz/acrobits/softphone/contact/ContactListView;->refreshViews(ZZLcz/acrobits/libsoftphone/contacts/ContactSource;)V

    const/4 p1, 0x0

    .line 628
    iput-boolean p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mNeedContactPermission:Z

    :cond_1
    :goto_0
    return-void
.end method

.method public onResume()V
    .locals 0

    .line 117
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onResume()V

    .line 118
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->updateLoginStatus()V

    return-void
.end method

.method public onSelected()V
    .locals 0

    .line 557
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onSelected()V

    .line 559
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/ContactsFragment;->setUpContactSource()V

    return-void
.end method

.method public updateQueryString(Ljava/lang/String;)V
    .locals 2

    .line 441
    invoke-static {}, Lcz/acrobits/contact/ContactFilterHelper;->getCurrentContactFilter()Lcz/acrobits/contact/ContactFilter;

    move-result-object v0

    .line 442
    sget-object v1, Lcz/acrobits/contact/ContactFilter;->ADDRESS_BOOK:Lcz/acrobits/contact/ContactFilter;

    if-ne v0, v1, :cond_0

    iget-boolean v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mNeedContactPermission:Z

    if-eqz v0, :cond_0

    return-void

    .line 446
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactListView:Lcz/acrobits/softphone/contact/ContactListView;

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mQueryString:Ljava/lang/String;

    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 448
    iget-object v0, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mContactLoader:Lcz/acrobits/softphone/contact/ContactLoader;

    const/16 v1, 0x64

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/softphone/contact/ContactLoader;->searchContacts(Ljava/lang/String;Ljava/lang/Integer;)V

    .line 449
    iput-object p1, p0, Lcz/acrobits/softphone/contact/ContactsFragment;->mQueryString:Ljava/lang/String;

    :cond_1
    return-void
.end method
