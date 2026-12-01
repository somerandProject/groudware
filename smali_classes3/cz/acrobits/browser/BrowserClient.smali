.class public Lcz/acrobits/browser/BrowserClient;
.super Landroid/webkit/WebViewClient;
.source "BrowserClient.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/browser/BrowserClient$SSLErrorHandler;,
        Lcz/acrobits/browser/BrowserClient$OnPageChangeListener;
    }
.end annotation


# static fields
.field public static final ERROR_CUSTOM_MESSAGE:Ljava/lang/String; = "%@"

.field public static final ERROR_LOCAL_FORMATS:[Ljava/lang/String;

.field public static final ERROR_PAGE_STARTS_WITH:Ljava/lang/String; = "data:text/html;"

.field public static final LOCAL_ERROR_FILENAME:Ljava/lang/String; = "browser_tab_web_error"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final PATH_ERROR_LOCAL:Ljava/io/File;

.field public static final URL_ERROR_LOCAL_SSL:Ljava/lang/String; = "file:///android_asset/defaults/sslErrorPage.html"

.field public static sIsBrowserVisible:Z


# instance fields
.field private final mContext:Landroid/content/Context;

.field private mErrorDelay:Landroid/os/Handler;

.field private mIsPageLoadedSuccessfully:Z

.field private mLoading:Landroid/app/ProgressDialog;

.field private mOnPageChangeListener:Lcz/acrobits/browser/BrowserClient$OnPageChangeListener;

.field private mSslErrorHandler:Lcz/acrobits/browser/BrowserClient$SSLErrorHandler;

.field private final mUrlCommandService:Lcz/acrobits/browser/UrlCommandService;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 36
    const-class v0, Lcz/acrobits/browser/BrowserClient;

    invoke-static {v0}, Lcz/acrobits/browser/WebViewLogProvider;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/browser/BrowserClient;->LOG:Lcz/acrobits/ali/Log;

    .line 39
    new-instance v0, Ljava/io/File;

    const-string v1, "html"

    invoke-direct {v0, v1}, Ljava/io/File;-><init>(Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/browser/BrowserClient;->PATH_ERROR_LOCAL:Ljava/io/File;

    const-string v0, "htm"

    .line 40
    filled-new-array {v0, v1}, [Ljava/lang/String;

    move-result-object v0

    sput-object v0, Lcz/acrobits/browser/BrowserClient;->ERROR_LOCAL_FORMATS:[Ljava/lang/String;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    .line 58
    invoke-direct {p0}, Landroid/webkit/WebViewClient;-><init>()V

    .line 52
    const-class v0, Lcz/acrobits/browser/UrlCommandService;

    invoke-static {v0}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/browser/UrlCommandService;

    iput-object v0, p0, Lcz/acrobits/browser/BrowserClient;->mUrlCommandService:Lcz/acrobits/browser/UrlCommandService;

    const-string v0, "context must not be null"

    .line 59
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 61
    iput-object p1, p0, Lcz/acrobits/browser/BrowserClient;->mContext:Landroid/content/Context;

    return-void
.end method

.method static synthetic lambda$loadErrorPage$0()Ljava/lang/String;
    .locals 1

    const-string v0, "@login_registration_error_message"

    .line 194
    invoke-static {v0}, Lcz/acrobits/theme/Theme;->getString(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$loadErrorPage$1(Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    .line 194
    sget-object v0, Lcz/acrobits/browser/BrowserClient$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/browser/BrowserClient$$ExternalSyntheticLambda2;

    const-string v1, "%@"

    invoke-static {p0, v1, v0}, Lcz/acrobits/browser/BrowserUtil;->replaceCustomErrorMessageInHTML(Ljava/lang/String;Ljava/lang/String;Lj$/util/function/Supplier;)Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$loadErrorPage$2(Landroid/webkit/WebView;Ljava/lang/String;)V
    .locals 2

    .line 195
    invoke-virtual {p1}, Ljava/lang/String;->getBytes()[B

    move-result-object p1

    const/4 v0, 0x1

    invoke-static {p1, v0}, Landroid/util/Base64;->encodeToString([BI)Ljava/lang/String;

    move-result-object p1

    const-string v0, "text/html"

    const-string v1, "base64"

    invoke-virtual {p0, p1, v0, v1}, Landroid/webkit/WebView;->loadData(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method private loadErrorPage(Landroid/webkit/WebView;)V
    .locals 3

    .line 191
    invoke-virtual {p1}, Landroid/webkit/WebView;->stopLoading()V

    .line 193
    sget-object v0, Lcz/acrobits/browser/BrowserClient;->PATH_ERROR_LOCAL:Ljava/io/File;

    sget-object v1, Lcz/acrobits/browser/BrowserClient;->ERROR_LOCAL_FORMATS:[Ljava/lang/String;

    const-string v2, "browser_tab_web_error"

    invoke-static {v0, v2, v1}, Lcz/acrobits/browser/BrowserUtil;->getLocalHTML(Ljava/io/File;Ljava/lang/String;[Ljava/lang/String;)Lj$/util/Optional;

    move-result-object v0

    sget-object v1, Lcz/acrobits/browser/BrowserClient$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/browser/BrowserClient$$ExternalSyntheticLambda1;

    .line 194
    invoke-virtual {v0, v1}, Lj$/util/Optional;->map(Lj$/util/function/Function;)Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Lcz/acrobits/browser/BrowserClient$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1}, Lcz/acrobits/browser/BrowserClient$$ExternalSyntheticLambda0;-><init>(Landroid/webkit/WebView;)V

    .line 195
    invoke-virtual {v0, v1}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    const/4 p1, 0x0

    .line 197
    iput-boolean p1, p0, Lcz/acrobits/browser/BrowserClient;->mIsPageLoadedSuccessfully:Z

    .line 198
    iget-object v0, p0, Lcz/acrobits/browser/BrowserClient;->mContext:Landroid/content/Context;

    sget v1, Lcz/acrobits/gui/R$string;->error_loading_page:I

    invoke-virtual {v0, v1}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object v1

    invoke-static {v0, v1, p1}, Landroid/widget/Toast;->makeText(Landroid/content/Context;Ljava/lang/CharSequence;I)Landroid/widget/Toast;

    move-result-object p1

    invoke-virtual {p1}, Landroid/widget/Toast;->show()V

    return-void
.end method

.method private shouldIgnorePageError(Landroid/webkit/WebView;Ljava/lang/String;)Z
    .locals 2

    .line 123
    invoke-static {p2}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    return v1

    :cond_0
    const-string v0, "net::ERR_CACHE_MISS"

    .line 125
    invoke-virtual {p2, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-eqz p2, :cond_1

    if-eqz p1, :cond_1

    .line 126
    invoke-virtual {p1}, Landroid/webkit/WebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object p1

    invoke-virtual {p1}, Landroid/webkit/WebSettings;->getCacheMode()I

    move-result p1

    const/4 p2, -0x1

    if-ne p1, p2, :cond_1

    const/4 p1, 0x1

    return p1

    :cond_1
    return v1
.end method


# virtual methods
.method public onPageFinished(Landroid/webkit/WebView;Ljava/lang/String;)V
    .locals 1

    .line 165
    iget-boolean v0, p0, Lcz/acrobits/browser/BrowserClient;->mIsPageLoadedSuccessfully:Z

    if-nez v0, :cond_0

    .line 166
    invoke-virtual {p1}, Landroid/webkit/WebView;->clearHistory()V

    :cond_0
    const-string p1, "data:text/html;"

    .line 167
    invoke-virtual {p2, p1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    iput-boolean p1, p0, Lcz/acrobits/browser/BrowserClient;->mIsPageLoadedSuccessfully:Z

    .line 168
    iget-object p1, p0, Lcz/acrobits/browser/BrowserClient;->mOnPageChangeListener:Lcz/acrobits/browser/BrowserClient$OnPageChangeListener;

    if-eqz p1, :cond_1

    .line 169
    invoke-interface {p1}, Lcz/acrobits/browser/BrowserClient$OnPageChangeListener;->onPageFinished()V

    .line 173
    :cond_1
    :try_start_0
    iget-object p1, p0, Lcz/acrobits/browser/BrowserClient;->mLoading:Landroid/app/ProgressDialog;

    if-eqz p1, :cond_2

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->isShowing()Z

    move-result p1

    if-eqz p1, :cond_2

    .line 175
    iget-object p1, p0, Lcz/acrobits/browser/BrowserClient;->mLoading:Landroid/app/ProgressDialog;

    invoke-virtual {p1}, Landroid/app/ProgressDialog;->dismiss()V

    const/4 p1, 0x0

    .line 176
    iput-object p1, p0, Lcz/acrobits/browser/BrowserClient;->mLoading:Landroid/app/ProgressDialog;
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception p1

    .line 181
    invoke-virtual {p1}, Ljava/lang/Exception;->printStackTrace()V

    .line 184
    :cond_2
    :goto_0
    invoke-static {}, Landroid/webkit/CookieManager;->getInstance()Landroid/webkit/CookieManager;

    move-result-object p1

    invoke-virtual {p1}, Landroid/webkit/CookieManager;->flush()V

    return-void
.end method

.method public onPageStarted(Landroid/webkit/WebView;Ljava/lang/String;Landroid/graphics/Bitmap;)V
    .locals 1

    .line 149
    iget-object p1, p0, Lcz/acrobits/browser/BrowserClient;->mOnPageChangeListener:Lcz/acrobits/browser/BrowserClient$OnPageChangeListener;

    if-eqz p1, :cond_0

    .line 150
    invoke-interface {p1}, Lcz/acrobits/browser/BrowserClient$OnPageChangeListener;->onPageStarted()V

    .line 152
    :cond_0
    iget-object p1, p0, Lcz/acrobits/browser/BrowserClient;->mLoading:Landroid/app/ProgressDialog;

    if-nez p1, :cond_1

    sget-boolean p1, Lcz/acrobits/browser/BrowserClient;->sIsBrowserVisible:Z

    if-eqz p1, :cond_1

    .line 154
    iget-object p1, p0, Lcz/acrobits/browser/BrowserClient;->mContext:Landroid/content/Context;

    const/4 p2, 0x0

    sget p3, Lcz/acrobits/gui/R$string;->loading:I

    .line 155
    invoke-virtual {p1, p3}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p3

    invoke-static {p3}, Lcz/acrobits/util/Util;->getFontSpannableString(Ljava/lang/String;)Landroid/text/SpannableString;

    move-result-object p3

    const/4 v0, 0x1

    .line 154
    invoke-static {p1, p2, p3, v0, v0}, Landroid/app/ProgressDialog;->show(Landroid/content/Context;Ljava/lang/CharSequence;Ljava/lang/CharSequence;ZZ)Landroid/app/ProgressDialog;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/browser/BrowserClient;->mLoading:Landroid/app/ProgressDialog;

    :cond_1
    return-void
.end method

.method public onReceivedError(Landroid/webkit/WebView;Landroid/webkit/WebResourceRequest;Landroid/webkit/WebResourceError;)V
    .locals 2

    .line 106
    invoke-super {p0, p1, p2, p3}, Landroid/webkit/WebViewClient;->onReceivedError(Landroid/webkit/WebView;Landroid/webkit/WebResourceRequest;Landroid/webkit/WebResourceError;)V

    .line 107
    invoke-virtual {p3}, Landroid/webkit/WebResourceError;->getDescription()Ljava/lang/CharSequence;

    move-result-object p3

    if-eqz p3, :cond_0

    .line 109
    invoke-interface {p3}, Ljava/lang/CharSequence;->toString()Ljava/lang/String;

    move-result-object p3

    goto :goto_0

    :cond_0
    const/4 p3, 0x0

    .line 111
    :goto_0
    invoke-interface {p2}, Landroid/webkit/WebResourceRequest;->isForMainFrame()Z

    move-result v0

    if-eqz v0, :cond_2

    invoke-static {p3}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    invoke-direct {p0, p1, p3}, Lcz/acrobits/browser/BrowserClient;->shouldIgnorePageError(Landroid/webkit/WebView;Ljava/lang/String;)Z

    move-result v0

    if-eqz v0, :cond_1

    goto :goto_1

    .line 116
    :cond_1
    invoke-direct {p0, p1}, Lcz/acrobits/browser/BrowserClient;->loadErrorPage(Landroid/webkit/WebView;)V

    return-void

    .line 113
    :cond_2
    :goto_1
    sget-object p1, Lcz/acrobits/browser/BrowserClient;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x2

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v1, 0x0

    aput-object p3, v0, v1

    const/4 p3, 0x1

    invoke-interface {p2}, Landroid/webkit/WebResourceRequest;->getUrl()Landroid/net/Uri;

    move-result-object p2

    aput-object p2, v0, p3

    const-string p2, "Ignoring error \"%s\" while loading %s"

    invoke-virtual {p1, p2, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public onReceivedSslError(Landroid/webkit/WebView;Landroid/webkit/SslErrorHandler;Landroid/net/http/SslError;)V
    .locals 1

    .line 94
    iget-object v0, p0, Lcz/acrobits/browser/BrowserClient;->mSslErrorHandler:Lcz/acrobits/browser/BrowserClient$SSLErrorHandler;

    if-eqz v0, :cond_0

    invoke-interface {v0, p2, p3}, Lcz/acrobits/browser/BrowserClient$SSLErrorHandler;->onSslErrorReceived(Landroid/webkit/SslErrorHandler;Landroid/net/http/SslError;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 96
    :cond_0
    invoke-super {p0, p1, p2, p3}, Landroid/webkit/WebViewClient;->onReceivedSslError(Landroid/webkit/WebView;Landroid/webkit/SslErrorHandler;Landroid/net/http/SslError;)V

    return-void
.end method

.method public setOnPageChangeListener(Lcz/acrobits/browser/BrowserClient$OnPageChangeListener;)V
    .locals 0

    .line 212
    iput-object p1, p0, Lcz/acrobits/browser/BrowserClient;->mOnPageChangeListener:Lcz/acrobits/browser/BrowserClient$OnPageChangeListener;

    return-void
.end method

.method public setSslErrorHandler(Lcz/acrobits/browser/BrowserClient$SSLErrorHandler;)V
    .locals 0

    .line 205
    iput-object p1, p0, Lcz/acrobits/browser/BrowserClient;->mSslErrorHandler:Lcz/acrobits/browser/BrowserClient$SSLErrorHandler;

    return-void
.end method

.method public shouldOverrideUrlLoading(Landroid/webkit/WebView;Landroid/webkit/WebResourceRequest;)Z
    .locals 5

    .line 69
    invoke-interface {p2}, Landroid/webkit/WebResourceRequest;->getUrl()Landroid/net/Uri;

    move-result-object v0

    .line 71
    invoke-static {v0}, Lcz/acrobits/browser/UrlCommandService$URLCommand;->fromUri(Landroid/net/Uri;)Lcz/acrobits/browser/UrlCommandService$URLCommand;

    move-result-object v1

    const/4 v2, 0x1

    if-eqz v1, :cond_0

    .line 74
    iget-object v3, p0, Lcz/acrobits/browser/BrowserClient;->mUrlCommandService:Lcz/acrobits/browser/UrlCommandService;

    iget-object v4, p0, Lcz/acrobits/browser/BrowserClient;->mContext:Landroid/content/Context;

    invoke-interface {v3, v4, v1}, Lcz/acrobits/browser/UrlCommandService;->tryHandleCommand(Landroid/content/Context;Lcz/acrobits/browser/UrlCommandService$URLCommand;)Z

    move-result v1

    if-eqz v1, :cond_0

    return v2

    .line 79
    :cond_0
    invoke-virtual {v0}, Landroid/net/Uri;->getScheme()Ljava/lang/String;

    move-result-object v1

    const-string v3, "http"

    .line 80
    invoke-virtual {v3, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v3

    if-nez v3, :cond_2

    const-string v3, "https"

    invoke-virtual {v3, v1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_1

    goto :goto_0

    .line 83
    :cond_1
    iget-object p1, p0, Lcz/acrobits/browser/BrowserClient;->mContext:Landroid/content/Context;

    invoke-static {p1, v0}, Lcz/acrobits/util/Util;->openUrl(Landroid/content/Context;Landroid/net/Uri;)V

    return v2

    .line 81
    :cond_2
    :goto_0
    invoke-super {p0, p1, p2}, Landroid/webkit/WebViewClient;->shouldOverrideUrlLoading(Landroid/webkit/WebView;Landroid/webkit/WebResourceRequest;)Z

    move-result p1

    return p1
.end method
