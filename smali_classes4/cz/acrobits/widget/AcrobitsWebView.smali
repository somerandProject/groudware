.class public final Lcz/acrobits/widget/AcrobitsWebView;
.super Landroid/webkit/WebView;
.source "AcrobitsWebView.kt"

# interfaces
.implements Lcz/acrobits/widget/WebViewLifecycle;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/widget/AcrobitsWebView$Companion;
    }
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nAcrobitsWebView.kt\nKotlin\n*S Kotlin\n*F\n+ 1 AcrobitsWebView.kt\ncz/acrobits/widget/AcrobitsWebView\n*L\n1#1,284:1\n271#1,10:285\n271#1,10:295\n271#1,10:305\n271#1,10:315\n*S KotlinDebug\n*F\n+ 1 AcrobitsWebView.kt\ncz/acrobits/widget/AcrobitsWebView\n*L\n188#1:285,10\n205#1:295,10\n212#1:305,10\n219#1:315,10\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000p\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0008\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u000b\n\u0002\u0018\u0002\n\u0002\u0008\u0004\n\u0002\u0018\u0002\n\u0002\u0008\u0003\u0008\u0007\u0018\u0000 12\u00020\u00012\u00020\u0002:\u00011B/\u0008\u0017\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\n\u0008\u0002\u0010\u0005\u001a\u0004\u0018\u00010\u0006\u0012\u0008\u0008\u0002\u0010\u0007\u001a\u00020\u0008\u0012\u0008\u0008\u0002\u0010\t\u001a\u00020\u0008\u00a2\u0006\u0002\u0010\nB3\u0008\u0002\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0008\u0010\u0005\u001a\u0004\u0018\u00010\u0006\u0012\u0006\u0010\u0007\u001a\u00020\u0008\u0012\u0006\u0010\t\u001a\u00020\u0008\u0012\u0008\u0010\u000b\u001a\u0004\u0018\u00010\u000c\u00a2\u0006\u0002\u0010\rJ\u0016\u0010\u001a\u001a\u00020\u001b2\u000c\u0010\u001c\u001a\u0008\u0012\u0004\u0012\u00020\u00160\u0019H\u0007J\u0008\u0010\u001d\u001a\u00020\u001eH\u0016J\u0010\u0010\u001f\u001a\u00020\u001e2\u0006\u0010 \u001a\u00020\u0016H\u0002J\u0008\u0010!\u001a\u00020\u001eH\u0016J\u0010\u0010\"\u001a\u00020\u001e2\u0006\u0010#\u001a\u00020\u0008H\u0016J\u0008\u0010$\u001a\u00020\u001eH\u0016J\u0010\u0010%\u001a\u00020\u001e2\u0006\u0010&\u001a\u00020\u0016H\u0016J*\u0010\'\u001a\u0002H(\"\u0004\u0008\u0000\u0010(2\u0006\u0010 \u001a\u00020\u00162\u000c\u0010)\u001a\u0008\u0012\u0004\u0012\u0002H(0*H\u0082\u0008\u00a2\u0006\u0002\u0010+J\u0010\u0010,\u001a\u00020\u001e2\u0008\u0010\u001c\u001a\u0004\u0018\u00010\u0013J\u0010\u0010-\u001a\u00020\u001e2\u0006\u0010.\u001a\u00020/H\u0016J\u0008\u00100\u001a\u00020\u0011H\u0002R\u000e\u0010\u000e\u001a\u00020\u000fX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0010\u001a\u00020\u0011X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0012\u001a\u0004\u0018\u00010\u0013X\u0082\u000e\u00a2\u0006\u0002\n\u0000R\u0014\u0010\u0014\u001a\u0008\u0012\u0004\u0012\u00020\u00160\u0015X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u0017\u001a\u000e\u0012\n\u0012\u0008\u0012\u0004\u0012\u00020\u00160\u00190\u0018X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u00062"
    }
    d2 = {
        "Lcz/acrobits/widget/AcrobitsWebView;",
        "Landroid/webkit/WebView;",
        "Lcz/acrobits/widget/WebViewLifecycle;",
        "context",
        "Landroid/content/Context;",
        "attrs",
        "Landroid/util/AttributeSet;",
        "defStyleAttr",
        "",
        "defStyleRes",
        "(Landroid/content/Context;Landroid/util/AttributeSet;II)V",
        "tag",
        "Ljava/lang/Void;",
        "(Landroid/content/Context;Landroid/util/AttributeSet;IILjava/lang/Void;)V",
        "backStackObservingWebViewClient",
        "Lcz/acrobits/browser/BackStackObservingWebViewClient;",
        "isPendingUrl",
        "",
        "onPdfRenderListener",
        "Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;",
        "queuedUrls",
        "Ljava/util/Queue;",
        "",
        "urlListeners",
        "Lcz/acrobits/libsoftphone/internal/ListenerHolder;",
        "Ljava/util/function/Consumer;",
        "addUrlListener",
        "Lcz/acrobits/commons/Disposable;",
        "listener",
        "destroy",
        "",
        "dumpCurrentState",
        "message",
        "goBack",
        "goBackOrForward",
        "steps",
        "goForward",
        "loadUrl",
        "url",
        "logging",
        "T",
        "block",
        "Lkotlin/Function0;",
        "(Ljava/lang/String;Lkotlin/jvm/functions/Function0;)Ljava/lang/Object;",
        "setOnPdfRenderListener",
        "setWebViewClient",
        "client",
        "Landroid/webkit/WebViewClient;",
        "shouldEnableWebViewDebugging",
        "Companion",
        "GUI_release"
    }
    k = 0x1
    mv = {
        0x1,
        0x7,
        0x1
    }
    xi = 0x30
.end annotation


# static fields
.field public static final Companion:Lcz/acrobits/widget/AcrobitsWebView$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final MIME_PDF:Ljava/lang/String; = "application/pdf"

.field private static final VERBOSE_LOGGING:Z

.field private static final sInstances:Lcz/acrobits/util/InstanceTracker;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/util/InstanceTracker<",
            "Lcz/acrobits/widget/AcrobitsWebView;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final backStackObservingWebViewClient:Lcz/acrobits/browser/BackStackObservingWebViewClient;

.field private isPendingUrl:Z

.field private onPdfRenderListener:Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;

.field private final queuedUrls:Ljava/util/Queue;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Queue<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field

.field private final urlListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/internal/ListenerHolder<",
            "Lj$/util/function/Consumer<",
            "Ljava/lang/String;",
            ">;>;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/widget/AcrobitsWebView$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/widget/AcrobitsWebView$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/widget/AcrobitsWebView;->Companion:Lcz/acrobits/widget/AcrobitsWebView$Companion;

    .line 50
    const-class v0, Lcz/acrobits/widget/AcrobitsWebView;

    invoke-static {v0}, Lcz/acrobits/browser/WebViewLogProvider;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/widget/AcrobitsWebView;->LOG:Lcz/acrobits/ali/Log;

    .line 52
    new-instance v0, Lcz/acrobits/util/InstanceTracker;

    invoke-direct {v0}, Lcz/acrobits/util/InstanceTracker;-><init>()V

    sput-object v0, Lcz/acrobits/widget/AcrobitsWebView;->sInstances:Lcz/acrobits/util/InstanceTracker;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;)V
    .locals 8

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/16 v6, 0xe

    const/4 v7, 0x0

    move-object v1, p0

    move-object v2, p1

    invoke-direct/range {v1 .. v7}, Lcz/acrobits/widget/AcrobitsWebView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IIILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;)V
    .locals 8

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/16 v6, 0xc

    const/4 v7, 0x0

    move-object v1, p0

    move-object v2, p1

    move-object v3, p2

    invoke-direct/range {v1 .. v7}, Lcz/acrobits/widget/AcrobitsWebView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IIILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;I)V
    .locals 8

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v5, 0x0

    const/16 v6, 0x8

    const/4 v7, 0x0

    move-object v1, p0

    move-object v2, p1

    move-object v3, p2

    move v4, p3

    invoke-direct/range {v1 .. v7}, Lcz/acrobits/widget/AcrobitsWebView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IIILkotlin/jvm/internal/DefaultConstructorMarker;)V

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;II)V
    .locals 7

    const-string v0, "context"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 116
    invoke-static {p1}, Landroid/view/WebViewContextWrapper;->wrap(Landroid/content/Context;)Landroid/content/Context;

    move-result-object v2

    const-string p1, "wrap(context)"

    invoke-static {v2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    const/4 v6, 0x0

    move-object v1, p0

    move-object v3, p2

    move v4, p3

    move v5, p4

    invoke-direct/range {v1 .. v6}, Lcz/acrobits/widget/AcrobitsWebView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IILjava/lang/Void;)V

    return-void
.end method

.method public synthetic constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;IIILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 1

    and-int/lit8 p6, p5, 0x2

    if-eqz p6, :cond_0

    const/4 p2, 0x0

    :cond_0
    and-int/lit8 p6, p5, 0x4

    const/4 v0, 0x0

    if-eqz p6, :cond_1

    move p3, v0

    :cond_1
    and-int/lit8 p5, p5, 0x8

    if-eqz p5, :cond_2

    move p4, v0

    .line 115
    :cond_2
    invoke-direct {p0, p1, p2, p3, p4}, Lcz/acrobits/widget/AcrobitsWebView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;II)V

    return-void
.end method

.method private constructor <init>(Landroid/content/Context;Landroid/util/AttributeSet;IILjava/lang/Void;)V
    .locals 1

    .line 45
    invoke-direct {p0, p1, p2, p3, p4}, Landroid/webkit/WebView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;II)V

    .line 88
    new-instance p2, Ljava/util/ArrayDeque;

    invoke-direct {p2}, Ljava/util/ArrayDeque;-><init>()V

    check-cast p2, Ljava/util/Queue;

    iput-object p2, p0, Lcz/acrobits/widget/AcrobitsWebView;->queuedUrls:Ljava/util/Queue;

    .line 91
    new-instance p2, Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-direct {p2}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;-><init>()V

    iput-object p2, p0, Lcz/acrobits/widget/AcrobitsWebView;->urlListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    .line 94
    new-instance p2, Lcz/acrobits/browser/BackStackObservingWebViewClient;

    .line 95
    invoke-virtual {p0}, Lcz/acrobits/widget/AcrobitsWebView;->getHandler()Landroid/os/Handler;

    move-result-object p3

    if-nez p3, :cond_0

    new-instance p3, Landroid/os/Handler;

    invoke-static {}, Landroid/os/Looper;->getMainLooper()Landroid/os/Looper;

    move-result-object p4

    invoke-direct {p3, p4}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    .line 96
    :cond_0
    new-instance p4, Landroid/webkit/WebViewClient;

    invoke-direct {p4}, Landroid/webkit/WebViewClient;-><init>()V

    .line 97
    new-instance p5, Lcz/acrobits/widget/AcrobitsWebView$backStackObservingWebViewClient$1;

    invoke-direct {p5, p0}, Lcz/acrobits/widget/AcrobitsWebView$backStackObservingWebViewClient$1;-><init>(Lcz/acrobits/widget/AcrobitsWebView;)V

    check-cast p5, Lkotlin/jvm/functions/Function2;

    .line 94
    invoke-direct {p2, p3, p4, p5}, Lcz/acrobits/browser/BackStackObservingWebViewClient;-><init>(Landroid/os/Handler;Landroid/webkit/WebViewClient;Lkotlin/jvm/functions/Function2;)V

    iput-object p2, p0, Lcz/acrobits/widget/AcrobitsWebView;->backStackObservingWebViewClient:Lcz/acrobits/browser/BackStackObservingWebViewClient;

    .line 122
    sget-object p3, Lcz/acrobits/widget/AcrobitsWebView;->sInstances:Lcz/acrobits/util/InstanceTracker;

    invoke-virtual {p3, p0}, Lcz/acrobits/util/InstanceTracker;->add(Ljava/lang/Object;)V

    .line 124
    invoke-virtual {p0}, Lcz/acrobits/widget/AcrobitsWebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object p3

    const/4 p4, 0x1

    .line 126
    invoke-virtual {p3, p4}, Landroid/webkit/WebSettings;->setJavaScriptEnabled(Z)V

    .line 127
    invoke-virtual {p3, p4}, Landroid/webkit/WebSettings;->setBuiltInZoomControls(Z)V

    .line 128
    invoke-virtual {p3, p4}, Landroid/webkit/WebSettings;->setSupportZoom(Z)V

    .line 129
    sget-object p5, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-eqz p5, :cond_1

    .line 131
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p5

    iget-object p5, p5, Lcz/acrobits/content/GuiContext;->webUserAgent:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {p5}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object p5

    check-cast p5, Ljava/lang/String;

    .line 132
    move-object v0, p5

    check-cast v0, Ljava/lang/CharSequence;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-nez v0, :cond_1

    invoke-virtual {p3, p5}, Landroid/webkit/WebSettings;->setUserAgentString(Ljava/lang/String;)V

    .line 134
    :cond_1
    invoke-virtual {p3, p4}, Landroid/webkit/WebSettings;->setAllowUniversalAccessFromFileURLs(Z)V

    .line 135
    invoke-virtual {p3, p4}, Landroid/webkit/WebSettings;->setDomStorageEnabled(Z)V

    const/4 p5, 0x2

    .line 136
    invoke-virtual {p3, p5}, Landroid/webkit/WebSettings;->setMixedContentMode(I)V

    .line 139
    invoke-virtual {p0, p4}, Lcz/acrobits/widget/AcrobitsWebView;->setFocusableInTouchMode(Z)V

    .line 140
    invoke-virtual {p0, p4}, Lcz/acrobits/widget/AcrobitsWebView;->setFocusable(Z)V

    .line 142
    invoke-direct {p0}, Lcz/acrobits/widget/AcrobitsWebView;->shouldEnableWebViewDebugging()Z

    move-result p3

    .line 143
    invoke-static {p3}, Landroid/webkit/WebView;->setWebContentsDebuggingEnabled(Z)V

    .line 144
    sget-object p4, Lcz/acrobits/widget/AcrobitsWebView;->LOG:Lcz/acrobits/ali/Log;

    new-instance p5, Ljava/lang/StringBuilder;

    invoke-direct {p5}, Ljava/lang/StringBuilder;-><init>()V

    const-string v0, "Remote debugging enabled: "

    invoke-virtual {p5, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p5, p3}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {p5}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p3

    const/4 p5, 0x0

    new-array p5, p5, [Ljava/lang/Object;

    invoke-virtual {p4, p3, p5}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 147
    new-instance p3, Lcz/acrobits/widget/AcrobitsWebView$2;

    invoke-direct {p3, p0, p1}, Lcz/acrobits/widget/AcrobitsWebView$2;-><init>(Lcz/acrobits/widget/AcrobitsWebView;Landroid/content/Context;)V

    check-cast p3, Landroid/webkit/DownloadListener;

    .line 146
    invoke-virtual {p0, p3}, Lcz/acrobits/widget/AcrobitsWebView;->setDownloadListener(Landroid/webkit/DownloadListener;)V

    .line 171
    move-object p1, p2

    check-cast p1, Landroid/webkit/WebViewClient;

    invoke-super {p0, p1}, Landroid/webkit/WebView;->setWebViewClient(Landroid/webkit/WebViewClient;)V

    .line 172
    move-object p1, p0

    check-cast p1, Landroid/webkit/WebView;

    invoke-virtual {p2, p1}, Lcz/acrobits/browser/BackStackObservingWebViewClient;->injectInterface(Landroid/webkit/WebView;)V

    return-void
.end method

.method public static final synthetic access$dumpCurrentState(Lcz/acrobits/widget/AcrobitsWebView;Ljava/lang/String;)V
    .locals 0

    .line 38
    invoke-direct {p0, p1}, Lcz/acrobits/widget/AcrobitsWebView;->dumpCurrentState(Ljava/lang/String;)V

    return-void
.end method

.method public static final synthetic access$getOnPdfRenderListener$p(Lcz/acrobits/widget/AcrobitsWebView;)Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;
    .locals 0

    .line 38
    iget-object p0, p0, Lcz/acrobits/widget/AcrobitsWebView;->onPdfRenderListener:Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;

    return-object p0
.end method

.method public static final synthetic access$getQueuedUrls$p(Lcz/acrobits/widget/AcrobitsWebView;)Ljava/util/Queue;
    .locals 0

    .line 38
    iget-object p0, p0, Lcz/acrobits/widget/AcrobitsWebView;->queuedUrls:Ljava/util/Queue;

    return-object p0
.end method

.method public static final synthetic access$getSInstances$cp()Lcz/acrobits/util/InstanceTracker;
    .locals 1

    .line 38
    sget-object v0, Lcz/acrobits/widget/AcrobitsWebView;->sInstances:Lcz/acrobits/util/InstanceTracker;

    return-object v0
.end method

.method public static final synthetic access$getUrlListeners$p(Lcz/acrobits/widget/AcrobitsWebView;)Lcz/acrobits/libsoftphone/internal/ListenerHolder;
    .locals 0

    .line 38
    iget-object p0, p0, Lcz/acrobits/widget/AcrobitsWebView;->urlListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    return-object p0
.end method

.method public static final synthetic access$getVERBOSE_LOGGING$cp()Z
    .locals 1

    .line 38
    sget-boolean v0, Lcz/acrobits/widget/AcrobitsWebView;->VERBOSE_LOGGING:Z

    return v0
.end method

.method public static final synthetic access$isPendingUrl$p(Lcz/acrobits/widget/AcrobitsWebView;)Z
    .locals 0

    .line 38
    iget-boolean p0, p0, Lcz/acrobits/widget/AcrobitsWebView;->isPendingUrl:Z

    return p0
.end method

.method public static final synthetic access$loadUrl$s-1406842887(Lcz/acrobits/widget/AcrobitsWebView;Ljava/lang/String;)V
    .locals 0

    .line 38
    invoke-super {p0, p1}, Landroid/webkit/WebView;->loadUrl(Ljava/lang/String;)V

    return-void
.end method

.method public static final synthetic access$setPendingUrl$p(Lcz/acrobits/widget/AcrobitsWebView;Z)V
    .locals 0

    .line 38
    iput-boolean p1, p0, Lcz/acrobits/widget/AcrobitsWebView;->isPendingUrl:Z

    return-void
.end method

.method public static final destroyAllWebViews()V
    .locals 1
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    sget-object v0, Lcz/acrobits/widget/AcrobitsWebView;->Companion:Lcz/acrobits/widget/AcrobitsWebView$Companion;

    invoke-virtual {v0}, Lcz/acrobits/widget/AcrobitsWebView$Companion;->destroyAllWebViews()V

    return-void
.end method

.method public static final destroySession()V
    .locals 1
    .annotation runtime Lkotlin/jvm/JvmStatic;
    .end annotation

    sget-object v0, Lcz/acrobits/widget/AcrobitsWebView;->Companion:Lcz/acrobits/widget/AcrobitsWebView$Companion;

    invoke-virtual {v0}, Lcz/acrobits/widget/AcrobitsWebView$Companion;->destroySession()V

    return-void
.end method

.method private final dumpCurrentState(Ljava/lang/String;)V
    .locals 11

    .line 250
    sget-object v0, Lcz/acrobits/widget/AcrobitsWebView;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "BackStack Session Dump:\n"

    .line 251
    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 252
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "  message: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, "\n"

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 253
    invoke-virtual {p0}, Lcz/acrobits/widget/AcrobitsWebView;->getUrl()Ljava/lang/String;

    move-result-object v2

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "  url: "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 254
    iget-object v2, p0, Lcz/acrobits/widget/AcrobitsWebView;->backStackObservingWebViewClient:Lcz/acrobits/browser/BackStackObservingWebViewClient;

    invoke-virtual {v2}, Lcz/acrobits/browser/BackStackObservingWebViewClient;->getLastUrl()Ljava/lang/String;

    move-result-object v2

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "  lastUrl: "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v2, "  backForwardList:\n"

    .line 255
    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 256
    invoke-virtual {p0}, Lcz/acrobits/widget/AcrobitsWebView;->copyBackForwardList()Landroid/webkit/WebBackForwardList;

    move-result-object v2

    const-string v3, "copyBackForwardList()"

    invoke-static {v2, v3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 257
    invoke-virtual {v2}, Landroid/webkit/WebBackForwardList;->getSize()I

    move-result v3

    const/4 v4, 0x0

    move v5, v4

    :goto_0
    if-ge v5, v3, :cond_2

    .line 259
    invoke-virtual {v2, v5}, Landroid/webkit/WebBackForwardList;->getItemAtIndex(I)Landroid/webkit/WebHistoryItem;

    move-result-object v6

    if-eqz v6, :cond_1

    .line 261
    invoke-virtual {v2}, Landroid/webkit/WebBackForwardList;->getCurrentIndex()I

    move-result v7

    const-string v8, " "

    if-ne v5, v7, :cond_0

    const-string v7, "*"

    goto :goto_1

    :cond_0
    move-object v7, v8

    :goto_1
    invoke-virtual {v6}, Landroid/webkit/WebHistoryItem;->getUrl()Ljava/lang/String;

    move-result-object v6

    new-instance v9, Ljava/lang/StringBuilder;

    invoke-direct {v9}, Ljava/lang/StringBuilder;-><init>()V

    const-string v10, "    "

    invoke-virtual {v9, v10}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v9, v7}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v9, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v9, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v9, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v9}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v6

    invoke-virtual {v1, v6}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    :cond_1
    add-int/lit8 v5, v5, 0x1

    goto :goto_0

    .line 264
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/widget/AcrobitsWebView;->canGoBack()Z

    move-result v2

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "  canGoBack: "

    invoke-virtual {v3, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 265
    invoke-virtual {p0}, Lcz/acrobits/widget/AcrobitsWebView;->canGoForward()Z

    move-result v2

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "  canGoForward: "

    invoke-virtual {v3, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Z)Ljava/lang/StringBuilder;

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    .line 266
    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    new-array v1, v4, [Ljava/lang/Object;

    .line 250
    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method private final logging(Ljava/lang/String;Lkotlin/jvm/functions/Function0;)Ljava/lang/Object;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Ljava/lang/String;",
            "Lkotlin/jvm/functions/Function0<",
            "+TT;>;)TT;"
        }
    .end annotation

    const-string v0, "AFTER: "

    const/4 v1, 0x1

    .line 273
    :try_start_0
    sget-boolean v2, Lcz/acrobits/widget/AcrobitsWebView;->VERBOSE_LOGGING:Z

    if-eqz v2, :cond_0

    .line 274
    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "BEFORE: "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-direct {p0, v3}, Lcz/acrobits/widget/AcrobitsWebView;->dumpCurrentState(Ljava/lang/String;)V

    .line 275
    :cond_0
    invoke-interface {p2}, Lkotlin/jvm/functions/Function0;->invoke()Ljava/lang/Object;

    move-result-object p2
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    invoke-static {v1}, Lkotlin/jvm/internal/InlineMarker;->finallyStart(I)V

    if-eqz v2, :cond_1

    .line 280
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/widget/AcrobitsWebView;->dumpCurrentState(Ljava/lang/String;)V

    :cond_1
    invoke-static {v1}, Lkotlin/jvm/internal/InlineMarker;->finallyEnd(I)V

    return-object p2

    :catchall_0
    move-exception p2

    .line 279
    invoke-static {v1}, Lkotlin/jvm/internal/InlineMarker;->finallyStart(I)V

    sget-boolean v2, Lcz/acrobits/widget/AcrobitsWebView;->VERBOSE_LOGGING:Z

    if-eqz v2, :cond_2

    .line 280
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/widget/AcrobitsWebView;->dumpCurrentState(Ljava/lang/String;)V

    :cond_2
    invoke-static {v1}, Lkotlin/jvm/internal/InlineMarker;->finallyEnd(I)V

    throw p2
.end method

.method private final shouldEnableWebViewDebugging()Z
    .locals 1

    .line 226
    sget-boolean v0, Lcz/acrobits/libsoftphone/SDK;->debug:Z

    if-nez v0, :cond_1

    .line 227
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->isTestBuild()Z

    move-result v0

    if-nez v0, :cond_1

    .line 228
    invoke-static {}, Lcz/acrobits/app/Application;->instance()Lcz/acrobits/app/Application;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/app/Application;->isTestProvisioning()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v0, 0x1

    :goto_1
    return v0
.end method


# virtual methods
.method public final addUrlListener(Lj$/util/function/Consumer;)Lcz/acrobits/commons/Disposable;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "Ljava/lang/String;",
            ">;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    const-string v0, "listener"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 178
    iget-object v0, p0, Lcz/acrobits/widget/AcrobitsWebView;->urlListeners:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->add(Ljava/lang/Object;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    const-string v0, "urlListeners.add(listener)"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    return-object p1
.end method

.method public destroy()V
    .locals 2

    .line 238
    invoke-virtual {p0}, Lcz/acrobits/widget/AcrobitsWebView;->clearHistory()V

    const-string v0, "about:blank"

    .line 239
    invoke-virtual {p0, v0}, Lcz/acrobits/widget/AcrobitsWebView;->loadUrl(Ljava/lang/String;)V

    .line 240
    invoke-virtual {p0}, Lcz/acrobits/widget/AcrobitsWebView;->onPause()V

    .line 241
    invoke-virtual {p0}, Lcz/acrobits/widget/AcrobitsWebView;->removeAllViews()V

    .line 242
    invoke-virtual {p0}, Lcz/acrobits/widget/AcrobitsWebView;->destroyDrawingCache()V

    .line 243
    iget-object v0, p0, Lcz/acrobits/widget/AcrobitsWebView;->backStackObservingWebViewClient:Lcz/acrobits/browser/BackStackObservingWebViewClient;

    move-object v1, p0

    check-cast v1, Landroid/webkit/WebView;

    invoke-virtual {v0, v1}, Lcz/acrobits/browser/BackStackObservingWebViewClient;->removeInterface(Landroid/webkit/WebView;)V

    .line 244
    invoke-super {p0}, Landroid/webkit/WebView;->destroy()V

    .line 245
    sget-object v0, Lcz/acrobits/widget/AcrobitsWebView;->sInstances:Lcz/acrobits/util/InstanceTracker;

    invoke-virtual {v0, p0}, Lcz/acrobits/util/InstanceTracker;->remove(Ljava/lang/Object;)V

    return-void
.end method

.method public goBack()V
    .locals 5

    const-string v0, "AFTER: "

    const-string v1, "goBack"

    .line 297
    :try_start_0
    sget-boolean v2, Lcz/acrobits/widget/AcrobitsWebView;->VERBOSE_LOGGING:Z

    if-eqz v2, :cond_0

    .line 298
    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "BEFORE: "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-direct {p0, v3}, Lcz/acrobits/widget/AcrobitsWebView;->dumpCurrentState(Ljava/lang/String;)V

    .line 206
    :cond_0
    invoke-super {p0}, Landroid/webkit/WebView;->goBack()V

    .line 207
    sget-object v3, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz v2, :cond_1

    .line 304
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/widget/AcrobitsWebView;->dumpCurrentState(Ljava/lang/String;)V

    :cond_1
    return-void

    :catchall_0
    move-exception v2

    .line 303
    sget-boolean v3, Lcz/acrobits/widget/AcrobitsWebView;->VERBOSE_LOGGING:Z

    if-eqz v3, :cond_2

    .line 304
    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/widget/AcrobitsWebView;->dumpCurrentState(Ljava/lang/String;)V

    :cond_2
    throw v2
.end method

.method public goBackOrForward(I)V
    .locals 5

    const-string v0, "AFTER: "

    .line 219
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "goBackOrForward("

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v2, ")"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    .line 317
    :try_start_0
    sget-boolean v2, Lcz/acrobits/widget/AcrobitsWebView;->VERBOSE_LOGGING:Z

    if-eqz v2, :cond_0

    .line 318
    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "BEFORE: "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-direct {p0, v3}, Lcz/acrobits/widget/AcrobitsWebView;->dumpCurrentState(Ljava/lang/String;)V

    .line 220
    :cond_0
    invoke-super {p0, p1}, Landroid/webkit/WebView;->goBackOrForward(I)V

    .line 221
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz v2, :cond_1

    .line 324
    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/widget/AcrobitsWebView;->dumpCurrentState(Ljava/lang/String;)V

    :cond_1
    return-void

    :catchall_0
    move-exception p1

    .line 323
    sget-boolean v2, Lcz/acrobits/widget/AcrobitsWebView;->VERBOSE_LOGGING:Z

    if-eqz v2, :cond_2

    .line 324
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/widget/AcrobitsWebView;->dumpCurrentState(Ljava/lang/String;)V

    :cond_2
    throw p1
.end method

.method public goForward()V
    .locals 5

    const-string v0, "AFTER: "

    const-string v1, "goForward"

    .line 307
    :try_start_0
    sget-boolean v2, Lcz/acrobits/widget/AcrobitsWebView;->VERBOSE_LOGGING:Z

    if-eqz v2, :cond_0

    .line 308
    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "BEFORE: "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v3

    invoke-direct {p0, v3}, Lcz/acrobits/widget/AcrobitsWebView;->dumpCurrentState(Ljava/lang/String;)V

    .line 213
    :cond_0
    invoke-super {p0}, Landroid/webkit/WebView;->goForward()V

    .line 214
    sget-object v3, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz v2, :cond_1

    .line 314
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/widget/AcrobitsWebView;->dumpCurrentState(Ljava/lang/String;)V

    :cond_1
    return-void

    :catchall_0
    move-exception v2

    .line 313
    sget-boolean v3, Lcz/acrobits/widget/AcrobitsWebView;->VERBOSE_LOGGING:Z

    if-eqz v3, :cond_2

    .line 314
    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/widget/AcrobitsWebView;->dumpCurrentState(Ljava/lang/String;)V

    :cond_2
    throw v2
.end method

.method public loadUrl(Ljava/lang/String;)V
    .locals 4

    const-string v0, "url"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 188
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "loadUrl("

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ")"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    .line 287
    :try_start_0
    sget-boolean v1, Lcz/acrobits/widget/AcrobitsWebView;->VERBOSE_LOGGING:Z

    if-eqz v1, :cond_0

    .line 288
    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "BEFORE: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    invoke-direct {p0, v2}, Lcz/acrobits/widget/AcrobitsWebView;->dumpCurrentState(Ljava/lang/String;)V

    .line 189
    :cond_0
    iget-object v2, p0, Lcz/acrobits/widget/AcrobitsWebView;->queuedUrls:Ljava/util/Queue;

    monitor-enter v2
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_1

    .line 191
    :try_start_1
    iget-boolean v3, p0, Lcz/acrobits/widget/AcrobitsWebView;->isPendingUrl:Z

    if-eqz v3, :cond_2

    .line 193
    iget-object v3, p0, Lcz/acrobits/widget/AcrobitsWebView;->queuedUrls:Ljava/util/Queue;

    invoke-interface {v3, p1}, Ljava/util/Queue;->add(Ljava/lang/Object;)Z
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 194
    :try_start_2
    monitor-exit v2
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_1

    if-eqz v1, :cond_1

    .line 294
    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "AFTER: "

    invoke-virtual {p1, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/widget/AcrobitsWebView;->dumpCurrentState(Ljava/lang/String;)V

    :cond_1
    return-void

    :cond_2
    const/4 v3, 0x1

    .line 197
    :try_start_3
    iput-boolean v3, p0, Lcz/acrobits/widget/AcrobitsWebView;->isPendingUrl:Z

    .line 198
    invoke-super {p0, p1}, Landroid/webkit/WebView;->loadUrl(Ljava/lang/String;)V

    .line 199
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_3
    .catchall {:try_start_3 .. :try_end_3} :catchall_0

    .line 189
    :try_start_4
    monitor-exit v2

    .line 200
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;
    :try_end_4
    .catchall {:try_start_4 .. :try_end_4} :catchall_1

    if-eqz v1, :cond_3

    .line 294
    new-instance p1, Ljava/lang/StringBuilder;

    invoke-direct {p1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "AFTER: "

    invoke-virtual {p1, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/widget/AcrobitsWebView;->dumpCurrentState(Ljava/lang/String;)V

    :cond_3
    return-void

    :catchall_0
    move-exception p1

    .line 189
    :try_start_5
    monitor-exit v2

    throw p1
    :try_end_5
    .catchall {:try_start_5 .. :try_end_5} :catchall_1

    :catchall_1
    move-exception p1

    .line 293
    sget-boolean v1, Lcz/acrobits/widget/AcrobitsWebView;->VERBOSE_LOGGING:Z

    if-eqz v1, :cond_4

    .line 294
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "AFTER: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/widget/AcrobitsWebView;->dumpCurrentState(Ljava/lang/String;)V

    :cond_4
    throw p1
.end method

.method public final setOnPdfRenderListener(Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;)V
    .locals 0

    .line 233
    iput-object p1, p0, Lcz/acrobits/widget/AcrobitsWebView;->onPdfRenderListener:Lcz/acrobits/util/pdf_viewer/PdfViewer$OnPdfRenderListener;

    return-void
.end method

.method public setWebViewClient(Landroid/webkit/WebViewClient;)V
    .locals 1

    const-string v0, "client"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 183
    iget-object v0, p0, Lcz/acrobits/widget/AcrobitsWebView;->backStackObservingWebViewClient:Lcz/acrobits/browser/BackStackObservingWebViewClient;

    invoke-virtual {v0, p1}, Lcz/acrobits/browser/BackStackObservingWebViewClient;->replaceParentClient(Landroid/webkit/WebViewClient;)V

    return-void
.end method
