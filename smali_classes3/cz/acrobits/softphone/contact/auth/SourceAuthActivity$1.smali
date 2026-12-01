.class Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$1;
.super Landroid/webkit/WebViewClient;
.source "SourceAuthActivity.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->onCreate(Landroid/os/Bundle;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;

.field final synthetic val$redirectUrl:Landroid/net/Uri;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;Landroid/net/Uri;)V
    .locals 0

    .line 75
    iput-object p1, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$1;->this$0:Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;

    iput-object p2, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$1;->val$redirectUrl:Landroid/net/Uri;

    invoke-direct {p0}, Landroid/webkit/WebViewClient;-><init>()V

    return-void
.end method


# virtual methods
.method public onPageFinished(Landroid/webkit/WebView;Ljava/lang/String;)V
    .locals 0

    .line 113
    invoke-super {p0, p1, p2}, Landroid/webkit/WebViewClient;->onPageFinished(Landroid/webkit/WebView;Ljava/lang/String;)V

    .line 114
    iget-object p1, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$1;->this$0:Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;

    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->hideProgressbar()V

    return-void
.end method

.method public onPageStarted(Landroid/webkit/WebView;Ljava/lang/String;Landroid/graphics/Bitmap;)V
    .locals 0

    .line 81
    invoke-super {p0, p1, p2, p3}, Landroid/webkit/WebViewClient;->onPageStarted(Landroid/webkit/WebView;Ljava/lang/String;Landroid/graphics/Bitmap;)V

    .line 82
    iget-object p1, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$1;->this$0:Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;

    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->displayProgressbar()V

    return-void
.end method

.method public shouldOverrideUrlLoading(Landroid/webkit/WebView;Ljava/lang/String;)Z
    .locals 3

    .line 90
    invoke-static {p2}, Lcz/acrobits/softphone/contact/auth/OAuthSourceAuthParser;->parse(Ljava/lang/String;)Lcz/acrobits/softphone/contact/auth/SourceAuthParser;

    move-result-object v0

    .line 91
    iget-object v1, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$1;->val$redirectUrl:Landroid/net/Uri;

    invoke-virtual {v1}, Landroid/net/Uri;->getScheme()Ljava/lang/String;

    move-result-object v1

    invoke-interface {v0}, Lcz/acrobits/softphone/contact/auth/SourceAuthParser;->getUri()Landroid/net/Uri;

    move-result-object v2

    invoke-virtual {v2}, Landroid/net/Uri;->getScheme()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/String;->equalsIgnoreCase(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_1

    .line 93
    iget-object p1, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$1;->this$0:Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;

    invoke-static {p1}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->-$$Nest$mclearData(Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;)V

    .line 94
    invoke-interface {v0}, Lcz/acrobits/softphone/contact/auth/SourceAuthParser;->hasAuthorizationCode()Z

    move-result p1

    const/4 p2, 0x1

    if-eqz p1, :cond_0

    .line 96
    iget-object p1, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$1;->this$0:Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;

    invoke-static {p1, p2}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->-$$Nest$fputmAuthorized(Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;Z)V

    .line 97
    iget-object p1, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$1;->this$0:Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;

    invoke-interface {v0}, Lcz/acrobits/softphone/contact/auth/SourceAuthParser;->getAuthorizationCode()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->setAuthorizationCode(Ljava/lang/String;)V

    goto :goto_0

    .line 100
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$1;->this$0:Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;

    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->getContactSource()Lcz/acrobits/libsoftphone/contacts/ContactSource;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/ContactsUtil;->logOut(Lcz/acrobits/libsoftphone/contacts/ContactSource;)V

    .line 102
    :goto_0
    iget-object p1, p0, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity$1;->this$0:Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;

    invoke-virtual {p1}, Lcz/acrobits/softphone/contact/auth/SourceAuthActivity;->finish()V

    return p2

    .line 105
    :cond_1
    invoke-super {p0, p1, p2}, Landroid/webkit/WebViewClient;->shouldOverrideUrlLoading(Landroid/webkit/WebView;Ljava/lang/String;)Z

    move-result p1

    return p1
.end method
