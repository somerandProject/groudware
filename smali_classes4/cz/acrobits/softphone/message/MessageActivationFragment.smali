.class public Lcz/acrobits/softphone/message/MessageActivationFragment;
.super Landroidx/fragment/app/DialogFragment;
.source "MessageActivationFragment.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/message/MessageActivationFragment$ActivationWebViewClient;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mWebView:Lcz/acrobits/widget/AcrobitsWebView;


# direct methods
.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/message/MessageActivationFragment;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 31
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/message/MessageActivationFragment;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/message/MessageActivationFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 28
    invoke-direct {p0}, Landroidx/fragment/app/DialogFragment;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onMessage$0$cz-acrobits-softphone-message-MessageActivationFragment()V
    .locals 0

    .line 74
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->startActivationAgent()V

    .line 75
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageActivationFragment;->dismiss()V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    .line 42
    new-instance p1, Lcz/acrobits/widget/AcrobitsWebView;

    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageActivationFragment;->requireContext()Landroid/content/Context;

    move-result-object p2

    invoke-direct {p1, p2}, Lcz/acrobits/widget/AcrobitsWebView;-><init>(Landroid/content/Context;)V

    iput-object p1, p0, Lcz/acrobits/softphone/message/MessageActivationFragment;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    .line 43
    invoke-virtual {p1}, Lcz/acrobits/widget/AcrobitsWebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object p1

    const/4 p2, 0x1

    .line 45
    invoke-virtual {p1, p2}, Landroid/webkit/WebSettings;->setJavaScriptEnabled(Z)V

    .line 48
    invoke-virtual {p1, p2}, Landroid/webkit/WebSettings;->setUseWideViewPort(Z)V

    .line 49
    invoke-virtual {p1, p2}, Landroid/webkit/WebSettings;->setLoadWithOverviewMode(Z)V

    .line 50
    invoke-virtual {p1, p2}, Landroid/webkit/WebSettings;->setBuiltInZoomControls(Z)V

    const/4 p2, 0x0

    .line 51
    invoke-virtual {p1, p2}, Landroid/webkit/WebSettings;->setDisplayZoomControls(Z)V

    .line 53
    invoke-virtual {p1, p2}, Landroid/webkit/WebSettings;->setMediaPlaybackRequiresUserGesture(Z)V

    .line 54
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageActivationFragment;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    new-instance p2, Lcz/acrobits/softphone/message/MessageActivationFragment$ActivationWebViewClient;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/message/MessageActivationFragment$ActivationWebViewClient;-><init>(Lcz/acrobits/softphone/message/MessageActivationFragment;)V

    invoke-virtual {p1, p2}, Lcz/acrobits/widget/AcrobitsWebView;->setWebViewClient(Landroid/webkit/WebViewClient;)V

    .line 55
    invoke-static {}, Lcz/acrobits/softphone/message/MessageUtil;->getActivationPageUrl()Ljava/lang/String;

    move-result-object p1

    .line 56
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p2

    if-eqz p2, :cond_0

    .line 57
    invoke-virtual {p0}, Lcz/acrobits/softphone/message/MessageActivationFragment;->dismiss()V

    .line 59
    :cond_0
    iget-object p2, p0, Lcz/acrobits/softphone/message/MessageActivationFragment;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-static {}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->instance()Lcz/acrobits/softphone/content/SoftphoneGuiContext;

    move-result-object p3

    .line 60
    invoke-static {}, Lcz/acrobits/libsoftphone/Instance$Registration;->getDefaultAccount()Lcz/acrobits/libsoftphone/account/AccountXml;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/account/AccountXml;->getXml()Lcz/acrobits/ali/Xml;

    move-result-object v0

    .line 59
    invoke-virtual {p3, p1, v0}, Lcz/acrobits/softphone/content/SoftphoneGuiContext;->replaceUrlParameters(Ljava/lang/String;Lcz/acrobits/ali/Xml;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/widget/AcrobitsWebView;->loadUrl(Ljava/lang/String;)V

    .line 61
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageActivationFragment;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    const-string p2, "AndroidInterface"

    invoke-virtual {p1, p0, p2}, Lcz/acrobits/widget/AcrobitsWebView;->addJavascriptInterface(Ljava/lang/Object;Ljava/lang/String;)V

    .line 62
    iget-object p1, p0, Lcz/acrobits/softphone/message/MessageActivationFragment;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    return-object p1
.end method

.method public onMessage(Ljava/lang/String;)V
    .locals 3
    .annotation runtime Landroid/webkit/JavascriptInterface;
    .end annotation

    .line 70
    sget-object v0, Lcz/acrobits/softphone/message/MessageActivationFragment;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const-string v2, "Got message from WebView: \"%s\""

    invoke-static {v2, v1}, Ljava/lang/String;->format(Ljava/lang/String;[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    const-string v0, "true"

    .line 71
    invoke-virtual {v0, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 73
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/softphone/message/MessageActivationFragment$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/message/MessageActivationFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/message/MessageActivationFragment;)V

    invoke-virtual {p1, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    :cond_0
    return-void
.end method
