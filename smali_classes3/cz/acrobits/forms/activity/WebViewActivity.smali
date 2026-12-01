.class public Lcz/acrobits/forms/activity/WebViewActivity;
.super Lcz/acrobits/forms/activity/Activity;
.source "WebViewActivity.java"


# static fields
.field public static final EXTRA_URL:Ljava/lang/String; = "extra_url"


# direct methods
.method public constructor <init>()V
    .locals 0

    .line 22
    invoke-direct {p0}, Lcz/acrobits/forms/activity/Activity;-><init>()V

    return-void
.end method


# virtual methods
.method protected onCreate(Landroid/os/Bundle;)V
    .locals 2

    .line 32
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onCreate(Landroid/os/Bundle;)V

    .line 34
    sget p1, Lcz/acrobits/gui/R$layout;->web_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/WebViewActivity;->setContentView(I)V

    .line 36
    sget p1, Lcz/acrobits/gui/R$id;->web_view:I

    invoke-virtual {p0, p1}, Lcz/acrobits/forms/activity/WebViewActivity;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Landroid/webkit/WebView;

    .line 37
    invoke-virtual {p1}, Landroid/webkit/WebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object v0

    const/4 v1, 0x1

    .line 38
    invoke-virtual {v0, v1}, Landroid/webkit/WebSettings;->setJavaScriptEnabled(Z)V

    .line 39
    invoke-virtual {v0, v1}, Landroid/webkit/WebSettings;->setJavaScriptCanOpenWindowsAutomatically(Z)V

    .line 40
    invoke-virtual {v0, v1}, Landroid/webkit/WebSettings;->setSupportMultipleWindows(Z)V

    .line 42
    sget v0, Lcz/acrobits/gui/R$id;->progress_bar:I

    invoke-virtual {p0, v0}, Lcz/acrobits/forms/activity/WebViewActivity;->findViewById(I)Landroid/view/View;

    move-result-object v0

    check-cast v0, Landroid/widget/ProgressBar;

    .line 44
    new-instance v1, Lcz/acrobits/forms/activity/WebViewActivity$1;

    invoke-direct {v1, p0, v0}, Lcz/acrobits/forms/activity/WebViewActivity$1;-><init>(Lcz/acrobits/forms/activity/WebViewActivity;Landroid/widget/ProgressBar;)V

    invoke-virtual {p1, v1}, Landroid/webkit/WebView;->setWebViewClient(Landroid/webkit/WebViewClient;)V

    .line 59
    new-instance v0, Lcz/acrobits/forms/activity/WebViewActivity$2;

    invoke-direct {v0, p0}, Lcz/acrobits/forms/activity/WebViewActivity$2;-><init>(Lcz/acrobits/forms/activity/WebViewActivity;)V

    invoke-virtual {p1, v0}, Landroid/webkit/WebView;->setWebChromeClient(Landroid/webkit/WebChromeClient;)V

    .line 73
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/WebViewActivity;->getIntent()Landroid/content/Intent;

    move-result-object v0

    const-string v1, "extra_url"

    invoke-virtual {v0, v1}, Landroid/content/Intent;->getStringExtra(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {p1, v0}, Landroid/webkit/WebView;->loadUrl(Ljava/lang/String;)V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 82
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    const v1, 0x102002c

    if-ne v0, v1, :cond_0

    .line 84
    invoke-virtual {p0}, Lcz/acrobits/forms/activity/WebViewActivity;->finish()V

    const/4 p1, 0x1

    return p1

    .line 87
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/forms/activity/Activity;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method
