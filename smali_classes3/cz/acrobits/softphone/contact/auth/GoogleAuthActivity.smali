.class public Lcz/acrobits/softphone/contact/auth/GoogleAuthActivity;
.super Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;
.source "GoogleAuthActivity.java"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 11
    invoke-direct {p0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;-><init>()V

    return-void
.end method


# virtual methods
.method protected cancelAuth()V
    .locals 2

    .line 36
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->googleAskForLogin:Lcz/acrobits/libsoftphone/Preferences$Key;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method

.method protected getContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;
    .locals 1

    .line 52
    sget-object v0, Lcz/acrobits/libsoftphone/contacts/ContactSource;->GOOGLE:Lcz/acrobits/libsoftphone/contacts/ContactSource;

    return-object v0
.end method

.method protected getErrorMessage()I
    .locals 1

    .line 44
    sget v0, Lcz/acrobits/gui/softphone/R$string;->google_auth_url_error:I

    return v0
.end method

.method protected getUserAgent()Ljava/lang/String;
    .locals 1

    const-string v0, "Acrobits Web Service Request"

    return-object v0
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 0

    .line 19
    invoke-super {p0, p1}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->onCreate(Landroid/os/Bundle;)V

    .line 20
    sget p1, Lcz/acrobits/gui/softphone/R$string;->google_authentication_confirmation:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/contact/auth/GoogleAuthActivity;->showConfirmationDialog(I)V

    return-void
.end method

.method protected setAuthorizationCode(Ljava/lang/String;)V
    .locals 1

    .line 28
    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->googleAuthorizationCode:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/Preferences$Key;->set(Ljava/lang/Object;)V

    return-void
.end method
