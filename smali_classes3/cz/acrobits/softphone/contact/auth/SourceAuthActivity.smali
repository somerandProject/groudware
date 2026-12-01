.class public abstract Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;
.super Lcz/acrobits/app/Activity;
.source "SourceAuthActivity.java"


# static fields
.field public static final EXTRA_SHOW_ALERT:Ljava/lang/String; = "extra_show_alert"

.field public static final EXTRA_URL_TO_LOAD:Ljava/lang/String; = "extra_url_to_load"


# instance fields
.field private mAuthorized:Z

.field private mProgressBar:Landroid/widget/ProgressBar;

.field private mUrlToLoad:Ljava/lang/String;

.field private mWebView:Lcz/acrobits/widget/AcrobitsWebView;


# direct methods
.method static bridge synthetic -$$Nest$fputmAuthorized(Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;Z)V
    .locals 0

    iput-boolean p1, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->mAuthorized:Z

    return-void
.end method

.method static bridge synthetic -$$Nest$mclearData(Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->clearData()V

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 29
    invoke-direct {p0}, Lcz/acrobits/app/Activity;-><init>()V

    return-void
.end method

.method private clearData()V
    .locals 2

    .line 203
    invoke-static {}, Landroid/webkit/CookieManager;->getInstance()Landroid/webkit/CookieManager;

    move-result-object v0

    .line 204
    sget-object v1, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$$ExternalSyntheticLambda3;

    invoke-virtual {v0, v1}, Landroid/webkit/CookieManager;->removeAllCookies(Landroid/webkit/ValueCallback;)V

    return-void
.end method

.method private getUrlToLoad()Ljava/lang/String;
    .locals 1

    .line 211
    iget-object v0, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->mUrlToLoad:Ljava/lang/String;

    return-object v0
.end method

.method static synthetic lambda$clearData$3(Ljava/lang/Boolean;)V
    .locals 0

    .line 204
    invoke-static {}, Landroid/webkit/WebStorage;->getInstance()Landroid/webkit/WebStorage;

    move-result-object p0

    invoke-virtual {p0}, Landroid/webkit/WebStorage;->deleteAllData()V

    return-void
.end method


# virtual methods
.method protected abstract cancelAuth()V
.end method

.method protected continueAuth()V
    .locals 2

    .line 196
    iget-object v0, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-direct {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->getUrlToLoad()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/widget/AcrobitsWebView;->loadUrl(Ljava/lang/String;)V

    return-void
.end method

.method protected displayProgressbar()V
    .locals 2

    .line 232
    iget-object v0, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->mProgressBar:Landroid/widget/ProgressBar;

    if-nez v0, :cond_0

    return-void

    :cond_0
    const/4 v1, 0x1

    .line 235
    invoke-virtual {v0, v1}, Landroid/widget/ProgressBar;->setIndeterminate(Z)V

    .line 236
    iget-object v0, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->mProgressBar:Landroid/widget/ProgressBar;

    const/4 v1, 0x0

    invoke-virtual {v0, v1}, Landroid/widget/ProgressBar;->setVisibility(I)V

    return-void
.end method

.method protected abstract getContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;
.end method

.method protected abstract getErrorMessage()I
.end method

.method protected getUserAgent()Ljava/lang/String;
    .locals 1

    .line 225
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->webUserAgent:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method

.method protected hideProgressbar()V
    .locals 2

    .line 243
    iget-object v0, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->mProgressBar:Landroid/widget/ProgressBar;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/widget/ProgressBar;->getVisibility()I

    move-result v0

    if-nez v0, :cond_0

    .line 244
    iget-object v0, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->mProgressBar:Landroid/widget/ProgressBar;

    const/4 v1, 0x4

    invoke-virtual {v0, v1}, Landroid/widget/ProgressBar;->setVisibility(I)V

    :cond_0
    return-void
.end method

.method protected isAuthorized()Z
    .locals 1

    .line 218
    iget-boolean v0, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->mAuthorized:Z

    return v0
.end method

.method public synthetic lambda$showConfirmationDialog$0$cz-acrobits-softphone-contact-auth-SourceAuthActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 176
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->continueAuth()V

    .line 177
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    return-void
.end method

.method public synthetic lambda$showConfirmationDialog$1$cz-acrobits-softphone-contact-auth-SourceAuthActivity(Landroid/content/DialogInterface;I)V
    .locals 0

    .line 180
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->cancelAuth()V

    .line 181
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    .line 182
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->finish()V

    return-void
.end method

.method public synthetic lambda$showConfirmationDialog$2$cz-acrobits-softphone-contact-auth-SourceAuthActivity(Landroid/content/DialogInterface;)V
    .locals 0

    .line 185
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->cancelAuth()V

    return-void
.end method

.method protected onCreate(Landroid/os/Bundle;)V
    .locals 2

    .line 45
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 46
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->getIntent()Landroid/content/Intent;

    move-result-object p1

    const-string v0, "extra_url_to_load"

    invoke-virtual {p1, v0}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->mUrlToLoad:Ljava/lang/String;

    .line 48
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 50
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->showErrorAndFinish()V

    return-void

    .line 54
    :cond_0
    sget p1, Lcz/acrobits/gui/softphone/R$layout;->activity_auth:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->setContentView(I)V

    .line 55
    sget p1, Lcz/acrobits/gui/softphone/R$id;->toolbar:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroidx/appcompat/widget/Toolbar;

    .line 56
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->setSupportActionBar(Landroidx/appcompat/widget/Toolbar;)V

    .line 57
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->getSupportActionBar()Landroidx/appcompat/app/ActionBar;

    move-result-object p1

    const/4 v0, 0x1

    invoke-virtual {p1, v0}, Landroidx/appcompat/app/ActionBar;->setDisplayHomeAsUpEnabled(Z)V

    .line 58
    sget p1, Lcz/acrobits/gui/softphone/R$id;->progress_bar:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/widget/ProgressBar;

    iput-object p1, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->mProgressBar:Landroid/widget/ProgressBar;

    .line 59
    sget p1, Lcz/acrobits/gui/softphone/R$id;->web_view_auth:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/widget/AcrobitsWebView;

    iput-object p1, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    .line 60
    invoke-virtual {p1}, Lcz/acrobits/widget/AcrobitsWebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object p1

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Landroid/webkit/WebSettings;->setDisplayZoomControls(Z)V

    .line 61
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->getUserAgent()Ljava/lang/String;

    move-result-object p1

    .line 62
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 63
    iget-object v0, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-virtual {v0}, Lcz/acrobits/widget/AcrobitsWebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/webkit/WebSettings;->setUserAgentString(Ljava/lang/String;)V

    .line 64
    :cond_1
    iget-object p1, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->mUrlToLoad:Ljava/lang/String;

    invoke-static {p1}, Lcz/acrobits/softphone/contact/auth/OAuthSourceAuthParser;->parse(Ljava/lang/String;)Lcz/acrobits/softphone/contact/auth/SourceAuthParser;

    move-result-object p1

    .line 65
    invoke-interface {p1}, Lcz/acrobits/softphone/contact/auth/SourceAuthParser;->hasRedirectUri()Z

    move-result v0

    if-nez v0, :cond_2

    .line 67
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->showErrorAndFinish()V

    return-void

    .line 71
    :cond_2
    invoke-interface {p1}, Lcz/acrobits/softphone/contact/auth/SourceAuthParser;->getRedirectUri()Landroid/net/Uri;

    move-result-object p1

    .line 72
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->clearData()V

    .line 74
    iget-object v0, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    new-instance v1, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$1;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$1;-><init>(Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;Landroid/net/Uri;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/widget/AcrobitsWebView;->setWebViewClient(Landroid/webkit/WebViewClient;)V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 125
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-ne v0, v1, :cond_0

    .line 127
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->finish()V

    const/4 p1, 0x1

    return p1

    .line 130
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/app/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method protected onStop()V
    .locals 1

    .line 138
    invoke-super {p0}, Lcz/acrobits/app/Activity;->onStop()V

    .line 140
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->isFinishing()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->isChangingConfigurations()Z

    move-result v0

    if-nez v0, :cond_0

    .line 141
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->signOutIfNotAuthorized()V

    :cond_0
    return-void
.end method

.method protected abstract setAuthorizationCode(Ljava/lang/String;)V
.end method

.method protected showConfirmationDialog(I)V
    .locals 3

    .line 168
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "extra_show_alert"

    const/4 v2, 0x1

    invoke-virtual {v0, v1, v2}, Landroid/content/Intent;->getBooleanExtra(Ljava/lang/String;Z)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 171
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-direct {v0, p0}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    sget v1, Lcz/acrobits/gui/softphone/R$string;->confirmation:I

    .line 172
    invoke-virtual {v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object v0

    .line 173
    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(I)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    sget v0, Lcz/acrobits/gui/softphone/R$string;->continue_lbl:I

    new-instance v1, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;)V

    .line 174
    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    const/high16 v0, 0x1040000

    new-instance v1, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;)V

    .line 178
    invoke-virtual {p1, v0, v1}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    move-result-object p1

    .line 183
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    .line 184
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 185
    new-instance v0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;)V

    invoke-virtual {p1, v0}, Landroidx/appcompat/app/AlertDialog;->setOnCancelListener(Landroid/content/DialogInterface$OnCancelListener;)V

    .line 186
    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    goto :goto_0

    .line 189
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->continueAuth()V

    :goto_0
    return-void
.end method

.method protected showErrorAndFinish()V
    .locals 2

    .line 160
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->getErrorMessage()I

    move-result v0

    const/4 v1, 0x0

    invoke-static {p0, v0, v1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;II)Landroid/widget/Toast;

    move-result-object v0

    invoke-virtual {v0}, Landroid/widget/Toast;->show()V

    .line 161
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->finish()V

    return-void
.end method

.method protected signOutIfNotAuthorized()V
    .locals 3

    .line 148
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->isAuthorized()Z

    move-result v0

    if-nez v0, :cond_0

    .line 150
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->getContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object v0

    .line 151
    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->isContactSourceConfigured(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->getLoginState(Lcz/acrobits/libsoftphone/contacts/ContactSource;)Lcz/acrobits/libsoftphone/contacts/LoginState;

    move-result-object v1

    sget-object v2, Lcz/acrobits/libsoftphone/contacts/LoginState;->LoggedOut:Lcz/acrobits/libsoftphone/contacts/LoginState;

    if-eq v1, v2, :cond_0

    .line 152
    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->logOut(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    :cond_0
    return-void
.end method
