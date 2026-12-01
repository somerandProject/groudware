.class public final Lcz/acrobits/softphone/browser/BrowserView;
.super Landroid/widget/LinearLayout;
.source "BrowserView.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/Listeners$OnNetworkChangeDetected;
.implements Lcz/acrobits/browser/BrowserClient$SSLErrorHandler;
.implements Lcz/acrobits/browser/BrowserClient$OnPageChangeListener;
.implements Landroidx/lifecycle/LifecycleEventObserver;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/browser/BrowserView$ClientHandlerCallback;,
        Lcz/acrobits/softphone/browser/BrowserView$Listener;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mBadgeUpdatedListeners:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lj$/util/function/Consumer<",
            "Ljava/lang/Integer;",
            ">;>;"
        }
    .end annotation
.end field

.field private mDialog:Landroidx/appcompat/app/AlertDialog;

.field private mFullScreenInterface:Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;

.field private mIPCMediator:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;

.field private mLastNetwork:Lcz/acrobits/libsoftphone/network/Network;

.field private mLifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

.field private mListener:Lcz/acrobits/softphone/browser/BrowserView$Listener;

.field mNoInternetConnection:Z

.field private final mProgressView:Landroid/view/View;

.field private mTimeTouched:J

.field private final mWebPlayer:Lcz/acrobits/util/DOMPlayer;

.field private final mWebView:Lcz/acrobits/widget/AcrobitsWebView;


# direct methods
.method public static synthetic $r8$lambda$QOGwDVWs_sTiebSw-9hbJFGLRwE(Lcz/acrobits/softphone/browser/BrowserView;Ljava/util/List;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/browser/BrowserView;->onQrCodeResult(Ljava/util/List;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$fgetmFullScreenInterface(Lcz/acrobits/softphone/browser/BrowserView;)Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mFullScreenInterface:Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmLifecycleOwner(Lcz/acrobits/softphone/browser/BrowserView;)Landroidx/lifecycle/LifecycleOwner;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mLifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmWebPlayer(Lcz/acrobits/softphone/browser/BrowserView;)Lcz/acrobits/util/DOMPlayer;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebPlayer:Lcz/acrobits/util/DOMPlayer;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmWebView(Lcz/acrobits/softphone/browser/BrowserView;)Lcz/acrobits/widget/AcrobitsWebView;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fputmFullScreenInterface(Lcz/acrobits/softphone/browser/BrowserView;Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/browser/BrowserView;->mFullScreenInterface:Lcz/acrobits/util/FullScreenFragment$FullScreenInterface;

    return-void
.end method

.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/softphone/browser/BrowserView;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 68
    const-class v0, Lcz/acrobits/softphone/browser/BrowserView;

    invoke-static {v0}, Lcz/acrobits/browser/WebViewLogProvider;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/browser/BrowserView;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    const/4 v0, 0x0

    .line 91
    invoke-direct {p0, p1, v0}, Lcz/acrobits/softphone/browser/BrowserView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 2

    .line 98
    invoke-direct {p0, p1, p2}, Landroid/widget/LinearLayout;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;)V

    const/4 p2, 0x0

    .line 74
    iput-boolean p2, p0, Lcz/acrobits/softphone/browser/BrowserView;->mNoInternetConnection:Z

    .line 85
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mBadgeUpdatedListeners:Ljava/util/Set;

    .line 100
    instance-of v0, p1, Landroid/app/Activity;

    if-eqz v0, :cond_1

    .line 103
    move-object v0, p1

    check-cast v0, Landroid/app/Activity;

    .line 105
    invoke-static {p1}, Landroid/view/LayoutInflater;->from(Landroid/content/Context;)Landroid/view/LayoutInflater;

    move-result-object p1

    .line 106
    sget v1, Lcz/acrobits/gui/R$layout;->browser_view:I

    invoke-virtual {p1, v1, p0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;)Landroid/view/View;

    .line 107
    sget-object p1, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/support/Listeners;->register(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    .line 108
    sget p1, Lcz/acrobits/gui/R$id;->webView:I

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/browser/BrowserView;->findViewById(I)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/widget/AcrobitsWebView;

    iput-object p1, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    .line 109
    sget v1, Lcz/acrobits/gui/R$id;->progress_view:I

    invoke-virtual {p0, v1}, Lcz/acrobits/softphone/browser/BrowserView;->findViewById(I)Landroid/view/View;

    move-result-object v1

    iput-object v1, p0, Lcz/acrobits/softphone/browser/BrowserView;->mProgressView:Landroid/view/View;

    .line 110
    new-instance v1, Lcz/acrobits/browser/BrowserClient;

    invoke-direct {v1, v0}, Lcz/acrobits/browser/BrowserClient;-><init>(Landroid/content/Context;)V

    .line 111
    invoke-virtual {v1, p0}, Lcz/acrobits/browser/BrowserClient;->setSslErrorHandler(Lcz/acrobits/browser/BrowserClient$SSLErrorHandler;)V

    .line 112
    invoke-virtual {v1, p0}, Lcz/acrobits/browser/BrowserClient;->setOnPageChangeListener(Lcz/acrobits/browser/BrowserClient$OnPageChangeListener;)V

    .line 113
    invoke-virtual {p1, v1}, Lcz/acrobits/widget/AcrobitsWebView;->setWebViewClient(Landroid/webkit/WebViewClient;)V

    .line 114
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-eqz v0, :cond_0

    .line 116
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->webUserAgent:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    .line 117
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_0

    .line 118
    invoke-virtual {p1}, Lcz/acrobits/widget/AcrobitsWebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object v1

    invoke-virtual {v1, v0}, Landroid/webkit/WebSettings;->setUserAgentString(Ljava/lang/String;)V

    .line 120
    :cond_0
    invoke-virtual {p1}, Lcz/acrobits/widget/AcrobitsWebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object v0

    const/4 v1, 0x1

    invoke-virtual {v0, v1}, Landroid/webkit/WebSettings;->setSupportMultipleWindows(Z)V

    .line 121
    invoke-virtual {p1}, Lcz/acrobits/widget/AcrobitsWebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/webkit/WebSettings;->setJavaScriptEnabled(Z)V

    .line 122
    invoke-virtual {p1}, Lcz/acrobits/widget/AcrobitsWebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/webkit/WebSettings;->setJavaScriptCanOpenWindowsAutomatically(Z)V

    .line 123
    invoke-virtual {p1}, Lcz/acrobits/widget/AcrobitsWebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object v0

    invoke-virtual {v0, p2}, Landroid/webkit/WebSettings;->setMediaPlaybackRequiresUserGesture(Z)V

    .line 124
    invoke-virtual {p1}, Lcz/acrobits/widget/AcrobitsWebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object v0

    invoke-virtual {v0, v1}, Landroid/webkit/WebSettings;->setBuiltInZoomControls(Z)V

    .line 125
    invoke-virtual {p1}, Lcz/acrobits/widget/AcrobitsWebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object v0

    invoke-virtual {v0, p2}, Landroid/webkit/WebSettings;->setDisplayZoomControls(Z)V

    .line 126
    new-instance p2, Lcz/acrobits/util/DOMPlayer;

    invoke-direct {p2, p1}, Lcz/acrobits/util/DOMPlayer;-><init>(Landroid/webkit/WebView;)V

    iput-object p2, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebPlayer:Lcz/acrobits/util/DOMPlayer;

    .line 128
    new-instance p2, Lcz/acrobits/softphone/browser/BrowserView$$ExternalSyntheticLambda2;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/browser/BrowserView$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/browser/BrowserView;)V

    invoke-virtual {p1, p2}, Lcz/acrobits/widget/AcrobitsWebView;->setOnTouchListener(Landroid/view/View$OnTouchListener;)V

    .line 142
    new-instance p2, Lcz/acrobits/softphone/browser/BrowserView$$ExternalSyntheticLambda3;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/browser/BrowserView$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/softphone/browser/BrowserView;)V

    invoke-virtual {p1, p2}, Lcz/acrobits/widget/AcrobitsWebView;->setDownloadListener(Landroid/webkit/DownloadListener;)V

    return-void

    .line 101
    :cond_1
    new-instance p1, Ljava/lang/IllegalArgumentException;

    const-string p2, "context must be an Activity"

    invoke-direct {p1, p2}, Ljava/lang/IllegalArgumentException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method private createFileName(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;
    .locals 7

    const-string v0, ";"

    .line 327
    invoke-virtual {p2, v0}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v0

    .line 328
    array-length v1, v0

    const/4 v2, 0x0

    :goto_0
    const-string v3, ""

    if-ge v2, v1, :cond_1

    aget-object v4, v0, v2

    .line 330
    invoke-virtual {v4}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object v5

    const-string v6, "filename="

    invoke-virtual {v5, v6}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v5

    if-eqz v5, :cond_0

    .line 332
    invoke-virtual {v4}, Ljava/lang/String;->trim()Ljava/lang/String;

    move-result-object v0

    const-string v1, "="

    invoke-virtual {v0, v1}, Ljava/lang/String;->split(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v0

    const/4 v1, 0x1

    aget-object v0, v0, v1

    goto :goto_1

    :cond_0
    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    move-object v0, v3

    .line 337
    :goto_1
    invoke-static {p1}, Landroid/webkit/URLUtil;->isDataUrl(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_3

    .line 339
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_2

    .line 340
    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/BrowserView;->getContext()Landroid/content/Context;

    move-result-object p1

    sget p2, Lcz/acrobits/gui/R$string;->untitled_file_name:I

    invoke-virtual {p1, p2}, Landroid/content/Context;->getString(I)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1, p3}, Lcz/acrobits/libsoftphone/filestorage/FileUtil;->parseFileName(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    :cond_2
    return-object v0

    .line 344
    :cond_3
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_4

    .line 349
    invoke-static {p1}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0

    invoke-virtual {v0}, Landroid/net/Uri;->getLastPathSegment()Ljava/lang/String;

    move-result-object v0

    .line 352
    :cond_4
    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v1

    if-eqz v1, :cond_5

    .line 354
    invoke-static {p1, p2, p3}, Landroid/webkit/URLUtil;->guessFileName(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    :cond_5
    const-string p1, "^\"|\"$"

    .line 356
    invoke-virtual {v0, p1, v3}, Ljava/lang/String;->replaceAll(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    return-object p1
.end method

.method private createUrl(Ljava/lang/String;)Ljava/lang/String;
    .locals 2

    const-string v0, "blob:"

    .line 315
    invoke-virtual {p1, v0}, Ljava/lang/String;->startsWith(Ljava/lang/String;)Z

    move-result v1

    if-eqz v1, :cond_0

    const-string v1, ""

    .line 316
    invoke-virtual {p1, v0, v1}, Ljava/lang/String;->replaceFirst(Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    :cond_0
    return-object p1
.end method

.method private downloadWebFile(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V
    .locals 2

    .line 365
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/browser/BrowserView;->createUrl(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0

    .line 366
    invoke-virtual {v0}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-direct {p0, v1, p2, p3}, Lcz/acrobits/softphone/browser/BrowserView;->createFileName(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p2

    .line 368
    new-instance p3, Lcz/acrobits/util/WebFileDownloader;

    new-instance v1, Lcz/acrobits/softphone/browser/BrowserView$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/browser/BrowserView$1;-><init>(Lcz/acrobits/softphone/browser/BrowserView;)V

    invoke-direct {p3, v1}, Lcz/acrobits/util/WebFileDownloader;-><init>(Lcz/acrobits/util/WebFileDownloader$OnDownloadCallback;)V

    new-instance v1, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;

    invoke-direct {v1, v0, p2}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;-><init>(Landroid/net/Uri;Ljava/lang/String;)V

    .line 387
    invoke-static {}, Landroid/webkit/CookieManager;->getInstance()Landroid/webkit/CookieManager;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/webkit/CookieManager;->getCookie(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;->setCookie(Ljava/lang/String;)Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;

    move-result-object p1

    .line 388
    invoke-virtual {p1}, Lcz/acrobits/util/WebFileDownloader$DownloadRequest$Builder;->build()Lcz/acrobits/util/WebFileDownloader$DownloadRequest;

    move-result-object p1

    .line 386
    invoke-virtual {p3, p1}, Lcz/acrobits/util/WebFileDownloader;->download(Lcz/acrobits/util/WebFileDownloader$DownloadRequest;)V

    .line 390
    sget p1, Lcz/acrobits/gui/R$string;->downloading_file:I

    const/4 p3, 0x1

    new-array p3, p3, [Ljava/lang/Object;

    const/4 v0, 0x0

    aput-object p2, p3, v0

    invoke-static {p1, p3}, Lcz/acrobits/util/ToastUtil;->longToast(I[Ljava/lang/Object;)V

    return-void
.end method

.method static synthetic lambda$evaluateJavascript$6(Ljava/lang/String;)V
    .locals 0

    return-void
.end method

.method static synthetic lambda$onSslErrorReceived$3(Landroid/webkit/SslErrorHandler;Landroid/content/DialogInterface;I)V
    .locals 0

    .line 245
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    .line 246
    invoke-virtual {p0}, Landroid/webkit/SslErrorHandler;->cancel()V

    return-void
.end method

.method static synthetic lambda$onSslErrorReceived$4(Landroid/webkit/SslErrorHandler;Landroid/content/DialogInterface;I)V
    .locals 0

    .line 250
    invoke-interface {p1}, Landroid/content/DialogInterface;->dismiss()V

    .line 251
    invoke-virtual {p0}, Landroid/webkit/SslErrorHandler;->proceed()V

    return-void
.end method

.method private onQrCodeResult(Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Ljava/lang/String;",
            ">;)V"
        }
    .end annotation

    if-eqz p1, :cond_1

    .line 266
    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 269
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    invoke-interface {p1}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object p1

    invoke-virtual {p1}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/String;

    invoke-static {v0, p1}, Lcz/acrobits/qrcode/QRCodeUtils;->handleUrl(Landroid/webkit/WebView;Ljava/lang/String;)V

    :cond_1
    :goto_0
    return-void
.end method

.method private updateViewVisibility(Z)V
    .locals 4

    .line 276
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    const/4 v1, 0x0

    const/16 v2, 0x8

    if-eqz p1, :cond_0

    move v3, v1

    goto :goto_0

    :cond_0
    move v3, v2

    :goto_0
    invoke-virtual {v0, v3}, Lcz/acrobits/widget/AcrobitsWebView;->setVisibility(I)V

    .line 277
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mProgressView:Landroid/view/View;

    if-eqz p1, :cond_1

    move v1, v2

    :cond_1
    invoke-virtual {v0, v1}, Landroid/view/View;->setVisibility(I)V

    return-void
.end method


# virtual methods
.method public attachContext(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/util/FileChooserOwner;)V
    .locals 3

    .line 188
    iput-object p1, p0, Lcz/acrobits/softphone/browser/BrowserView;->mLifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

    .line 189
    invoke-interface {p1}, Landroidx/lifecycle/LifecycleOwner;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object v0

    invoke-virtual {v0, p0}, Landroidx/lifecycle/Lifecycle;->addObserver(Landroidx/lifecycle/LifecycleObserver;)V

    .line 190
    new-instance v0, Lcz/acrobits/util/ChromeClientHandler;

    iget-object v1, p0, Lcz/acrobits/softphone/browser/BrowserView;->mLifecycleOwner:Landroidx/lifecycle/LifecycleOwner;

    new-instance v2, Lcz/acrobits/softphone/browser/BrowserView$ClientHandlerCallback;

    invoke-direct {v2, p0}, Lcz/acrobits/softphone/browser/BrowserView$ClientHandlerCallback;-><init>(Lcz/acrobits/softphone/browser/BrowserView;)V

    invoke-direct {v0, v1, p2, v2}, Lcz/acrobits/util/ChromeClientHandler;-><init>(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/util/FileChooserOwner;Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;)V

    .line 191
    iget-object p2, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-virtual {v0}, Lcz/acrobits/util/ChromeClientHandler;->getWebChromeClient()Landroid/webkit/WebChromeClient;

    move-result-object v0

    invoke-virtual {p2, v0}, Lcz/acrobits/widget/AcrobitsWebView;->setWebChromeClient(Landroid/webkit/WebChromeClient;)V

    .line 192
    iget-object p2, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    new-instance v0, Lcz/acrobits/qrcode/QrScannerJsInterface;

    new-instance v1, Lcz/acrobits/softphone/browser/BrowserView$$ExternalSyntheticLambda5;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/browser/BrowserView$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/softphone/browser/BrowserView;)V

    invoke-direct {v0, p1, v1}, Lcz/acrobits/qrcode/QrScannerJsInterface;-><init>(Landroidx/lifecycle/LifecycleOwner;Landroidx/activity/result/ActivityResultCallback;)V

    const-string p1, "softphoneJsInterface"

    invoke-virtual {p2, v0, p1}, Lcz/acrobits/widget/AcrobitsWebView;->addJavascriptInterface(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public evaluateJavascript(Ljava/lang/String;)V
    .locals 2

    .line 465
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    sget-object v1, Lcz/acrobits/softphone/browser/BrowserView$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/softphone/browser/BrowserView$$ExternalSyntheticLambda4;

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/widget/AcrobitsWebView;->evaluateJavascript(Ljava/lang/String;Landroid/webkit/ValueCallback;)V

    return-void
.end method

.method public getWebViewLifecycle()Lcz/acrobits/widget/WebViewLifecycle;
    .locals 1

    .line 181
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    return-object v0
.end method

.method public handleBackPressed()Z
    .locals 1

    .line 292
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-virtual {v0}, Lcz/acrobits/widget/AcrobitsWebView;->canGoBack()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 294
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-virtual {v0}, Lcz/acrobits/widget/AcrobitsWebView;->goBack()V

    const/4 v0, 0x1

    return v0

    :cond_0
    const/4 v0, 0x0

    return v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-softphone-browser-BrowserView(Landroid/view/View;Landroid/view/MotionEvent;)Z
    .locals 2

    .line 130
    invoke-virtual {p2}, Landroid/view/MotionEvent;->getAction()I

    move-result p1

    if-nez p1, :cond_0

    .line 133
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide p1

    iput-wide p1, p0, Lcz/acrobits/softphone/browser/BrowserView;->mTimeTouched:J

    goto :goto_0

    :cond_0
    const/4 p2, 0x1

    if-ne p1, p2, :cond_1

    .line 134
    iget-wide p1, p0, Lcz/acrobits/softphone/browser/BrowserView;->mTimeTouched:J

    .line 135
    invoke-static {}, Landroid/view/ViewConfiguration;->getTapTimeout()I

    move-result v0

    int-to-long v0, v0

    cmp-long p1, p1, v0

    if-ltz p1, :cond_1

    iget-boolean p1, p0, Lcz/acrobits/softphone/browser/BrowserView;->mNoInternetConnection:Z

    if-eqz p1, :cond_1

    iget-object p1, p0, Lcz/acrobits/softphone/browser/BrowserView;->mListener:Lcz/acrobits/softphone/browser/BrowserView$Listener;

    if-eqz p1, :cond_1

    .line 137
    invoke-interface {p1}, Lcz/acrobits/softphone/browser/BrowserView$Listener;->onLoadBaseURL()V

    :cond_1
    :goto_0
    const/4 p1, 0x0

    return p1
.end method

.method public synthetic lambda$new$1$cz-acrobits-softphone-browser-BrowserView(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 0

    .line 147
    invoke-interface {p4}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p4

    if-eqz p4, :cond_0

    invoke-direct {p0, p1, p2, p3}, Lcz/acrobits/softphone/browser/BrowserView;->downloadWebFile(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public synthetic lambda$new$2$cz-acrobits-softphone-browser-BrowserView(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;J)V
    .locals 0

    .line 144
    sget p2, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 p5, 0x1d

    if-ge p2, p5, :cond_0

    const-string p2, "android.permission.WRITE_EXTERNAL_STORAGE"

    .line 146
    invoke-static {p2}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings(Ljava/lang/String;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object p2

    .line 147
    new-instance p5, Lcz/acrobits/softphone/browser/BrowserView$$ExternalSyntheticLambda6;

    invoke-direct {p5, p0, p1, p3, p4}, Lcz/acrobits/softphone/browser/BrowserView$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/softphone/browser/BrowserView;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    invoke-interface {p2, p5}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    goto :goto_0

    .line 150
    :cond_0
    invoke-direct {p0, p1, p3, p4}, Lcz/acrobits/softphone/browser/BrowserView;->downloadWebFile(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    :goto_0
    return-void
.end method

.method public synthetic lambda$onBadgeUpdated$5$cz-acrobits-softphone-browser-BrowserView(Lj$/util/function/Consumer;)V
    .locals 1

    .line 285
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mBadgeUpdatedListeners:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method

.method public loadUrl(Ljava/lang/String;)V
    .locals 1

    .line 305
    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 306
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-virtual {v0, p1}, Lcz/acrobits/widget/AcrobitsWebView;->loadUrl(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method public onBadgeUpdated(Lj$/util/function/Consumer;)Lcz/acrobits/commons/Disposable;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "Ljava/lang/Integer;",
            ">;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    .line 284
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mBadgeUpdatedListeners:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 285
    new-instance v0, Lcz/acrobits/softphone/browser/BrowserView$$ExternalSyntheticLambda7;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/softphone/browser/BrowserView$$ExternalSyntheticLambda7;-><init>(Lcz/acrobits/softphone/browser/BrowserView;Lj$/util/function/Consumer;)V

    invoke-static {v0}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method

.method public onDestroy()V
    .locals 1

    .line 456
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-virtual {v0}, Lcz/acrobits/widget/AcrobitsWebView;->destroy()V

    return-void
.end method

.method protected onDetachedFromWindow()V
    .locals 1

    .line 168
    invoke-super {p0}, Landroid/widget/LinearLayout;->onDetachedFromWindow()V

    .line 170
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mIPCMediator:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;

    if-eqz v0, :cond_0

    .line 172
    invoke-interface {v0}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;->close()V

    const/4 v0, 0x0

    .line 173
    iput-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mIPCMediator:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;

    :cond_0
    return-void
.end method

.method public onNetworkChangeDetected(Lcz/acrobits/libsoftphone/network/Network;)V
    .locals 2

    .line 200
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    if-eqz v0, :cond_0

    .line 201
    invoke-virtual {v0}, Lcz/acrobits/widget/AcrobitsWebView;->getUrl()Ljava/lang/String;

    move-result-object v0

    const-string v1, "data:text/html;"

    invoke-virtual {v0, v1}, Ljava/lang/String;->contains(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mLastNetwork:Lcz/acrobits/libsoftphone/network/Network;

    sget-object v1, Lcz/acrobits/libsoftphone/network/Network;->None:Lcz/acrobits/libsoftphone/network/Network;

    if-ne v0, v1, :cond_0

    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mListener:Lcz/acrobits/softphone/browser/BrowserView$Listener;

    if-eqz v0, :cond_0

    .line 203
    invoke-interface {v0}, Lcz/acrobits/softphone/browser/BrowserView$Listener;->onLoadBaseURL()V

    .line 205
    :cond_0
    iput-object p1, p0, Lcz/acrobits/softphone/browser/BrowserView;->mLastNetwork:Lcz/acrobits/libsoftphone/network/Network;

    return-void
.end method

.method public onPageFinished()V
    .locals 1

    .line 226
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-static {v0}, Lcz/acrobits/qrcode/QRCodeUtils;->injectSoftphoneScript(Landroid/webkit/WebView;)V

    const/4 v0, 0x1

    .line 227
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/browser/BrowserView;->updateViewVisibility(Z)V

    return-void
.end method

.method public onPageStarted()V
    .locals 2

    .line 213
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mIPCMediator:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;

    if-eqz v0, :cond_0

    .line 215
    iget-object v1, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-interface {v0, v1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;->onPageStarted(Landroid/webkit/WebView;)V

    :cond_0
    const/4 v0, 0x0

    .line 218
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/browser/BrowserView;->updateViewVisibility(Z)V

    return-void
.end method

.method public onSslErrorReceived(Landroid/webkit/SslErrorHandler;Landroid/net/http/SslError;)Z
    .locals 5

    .line 236
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mListener:Lcz/acrobits/softphone/browser/BrowserView$Listener;

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    invoke-interface {v0}, Lcz/acrobits/softphone/browser/BrowserView$Listener;->isContainerAvailable()Z

    move-result v0

    if-eqz v0, :cond_0

    return v1

    .line 239
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mDialog:Landroidx/appcompat/app/AlertDialog;

    if-eqz v0, :cond_1

    .line 240
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog;->dismiss()V

    .line 242
    :cond_1
    new-instance v0, Landroidx/appcompat/app/AlertDialog$Builder;

    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/BrowserView;->getContext()Landroid/content/Context;

    move-result-object v2

    invoke-direct {v0, v2}, Landroidx/appcompat/app/AlertDialog$Builder;-><init>(Landroid/content/Context;)V

    .line 243
    sget v2, Lcz/acrobits/gui/R$string;->certificate_invalid_abort:I

    new-instance v3, Lcz/acrobits/softphone/browser/BrowserView$$ExternalSyntheticLambda0;

    invoke-direct {v3, p1}, Lcz/acrobits/softphone/browser/BrowserView$$ExternalSyntheticLambda0;-><init>(Landroid/webkit/SslErrorHandler;)V

    invoke-virtual {v0, v2, v3}, Landroidx/appcompat/app/AlertDialog$Builder;->setNegativeButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 248
    sget v2, Lcz/acrobits/gui/R$string;->trust:I

    new-instance v3, Lcz/acrobits/softphone/browser/BrowserView$$ExternalSyntheticLambda1;

    invoke-direct {v3, p1}, Lcz/acrobits/softphone/browser/BrowserView$$ExternalSyntheticLambda1;-><init>(Landroid/webkit/SslErrorHandler;)V

    invoke-virtual {v0, v2, v3}, Landroidx/appcompat/app/AlertDialog$Builder;->setPositiveButton(ILandroid/content/DialogInterface$OnClickListener;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 253
    sget p1, Lcz/acrobits/gui/R$string;->certificate_invalid_title:I

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AlertDialog$Builder;->setTitle(I)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 254
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getResources()Landroid/content/res/Resources;

    move-result-object p1

    sget v2, Lcz/acrobits/gui/R$string;->certificate_invalid:I

    const/4 v3, 0x1

    new-array v4, v3, [Ljava/lang/Object;

    invoke-virtual {p2}, Landroid/net/http/SslError;->getUrl()Ljava/lang/String;

    move-result-object p2

    aput-object p2, v4, v1

    invoke-virtual {p1, v2, v4}, Landroid/content/res/Resources;->getString(I[Ljava/lang/Object;)Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroidx/appcompat/app/AlertDialog$Builder;->setMessage(Ljava/lang/CharSequence;)Landroidx/appcompat/app/AlertDialog$Builder;

    .line 255
    invoke-virtual {v0}, Landroidx/appcompat/app/AlertDialog$Builder;->create()Landroidx/appcompat/app/AlertDialog;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/softphone/browser/BrowserView;->mDialog:Landroidx/appcompat/app/AlertDialog;

    .line 256
    invoke-static {p1}, Lcz/acrobits/util/ViewUtil;->setDialogShowListener(Landroidx/appcompat/app/AlertDialog;)V

    .line 257
    iget-object p1, p0, Lcz/acrobits/softphone/browser/BrowserView;->mDialog:Landroidx/appcompat/app/AlertDialog;

    invoke-virtual {p1}, Landroidx/appcompat/app/AlertDialog;->show()V

    return v3
.end method

.method public onStateChanged(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Lifecycle$Event;)V
    .locals 1

    .line 438
    sget-object v0, Lcz/acrobits/softphone/browser/BrowserView$2;->$SwitchMap$androidx$lifecycle$Lifecycle$Event:[I

    invoke-virtual {p2}, Landroidx/lifecycle/Lifecycle$Event;->ordinal()I

    move-result p2

    aget p2, v0, p2

    const/4 v0, 0x1

    if-eq p2, v0, :cond_1

    const/4 p1, 0x2

    if-eq p2, p1, :cond_0

    goto :goto_0

    .line 447
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebPlayer:Lcz/acrobits/util/DOMPlayer;

    invoke-virtual {p1}, Lcz/acrobits/util/DOMPlayer;->pauseActivePlayback()V

    goto :goto_0

    .line 441
    :cond_1
    sget-object p2, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    invoke-virtual {p2, p0}, Lcz/acrobits/libsoftphone/support/Listeners;->unregister(Lcz/acrobits/libsoftphone/support/Listeners$Any;)V

    .line 442
    invoke-interface {p1}, Landroidx/lifecycle/LifecycleOwner;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object p1

    invoke-virtual {p1, p0}, Landroidx/lifecycle/Lifecycle;->removeObserver(Landroidx/lifecycle/LifecycleObserver;)V

    .line 443
    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/BrowserView;->onDestroy()V

    :goto_0
    return-void
.end method

.method public setListener(Lcz/acrobits/softphone/browser/BrowserView$Listener;)V
    .locals 0

    .line 430
    iput-object p1, p0, Lcz/acrobits/softphone/browser/BrowserView;->mListener:Lcz/acrobits/softphone/browser/BrowserView$Listener;

    return-void
.end method

.method public withIPC(Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;)V
    .locals 2

    .line 158
    new-instance v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;

    invoke-direct {v0, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;-><init>(Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;)V

    iput-object v0, p0, Lcz/acrobits/softphone/browser/BrowserView;->mIPCMediator:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;

    .line 160
    iget-object p1, p0, Lcz/acrobits/softphone/browser/BrowserView;->mWebView:Lcz/acrobits/widget/AcrobitsWebView;

    sget-object v1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;->Acrobits:Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;

    invoke-interface {v0, p1, v1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;->installTo(Landroid/webkit/WebView;Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;)V

    return-void
.end method
