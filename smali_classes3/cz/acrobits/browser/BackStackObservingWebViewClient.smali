.class public final Lcz/acrobits/browser/BackStackObservingWebViewClient;
.super Lcz/acrobits/browser/WebViewClientWrapper;
.source "BackStackObservingWebViewClient.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/browser/BackStackObservingWebViewClient$Companion;,
        Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0010\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0018\u0002\n\u0002\u0008\u0008\n\u0002\u0018\u0002\n\u0002\u0008\u0004\u0018\u0000 \u001d2\u00020\u0001:\u0002\u001d\u001eB/\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0018\u0010\u0006\u001a\u0014\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\n0\u0007\u00a2\u0006\u0002\u0010\u000bJ\u0008\u0010\u000f\u001a\u0004\u0018\u00010\tJ\u000e\u0010\u0010\u001a\u00020\n2\u0006\u0010\u0011\u001a\u00020\u0012J\u0018\u0010\u0013\u001a\u00020\n2\u0006\u0010\u0014\u001a\u00020\u00082\u0006\u0010\u0015\u001a\u00020\tH\u0002J\u0018\u0010\u0016\u001a\u00020\n2\u0006\u0010\u0014\u001a\u00020\t2\u0006\u0010\u0015\u001a\u00020\tH\u0007J\u0018\u0010\u0017\u001a\u00020\n2\u0006\u0010\u0018\u001a\u00020\u00122\u0006\u0010\u0015\u001a\u00020\tH\u0016J\"\u0010\u0019\u001a\u00020\n2\u0006\u0010\u0018\u001a\u00020\u00122\u0006\u0010\u0015\u001a\u00020\t2\u0008\u0010\u001a\u001a\u0004\u0018\u00010\u001bH\u0016J\u000e\u0010\u001c\u001a\u00020\n2\u0006\u0010\u0011\u001a\u00020\u0012R \u0010\u0006\u001a\u0014\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\t\u0012\u0004\u0012\u00020\n0\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u000c\u001a\u00020\tX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0016\u0010\r\u001a\n\u0012\u0006\u0012\u0004\u0018\u00010\t0\u000eX\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u001f"
    }
    d2 = {
        "Lcz/acrobits/browser/BackStackObservingWebViewClient;",
        "Lcz/acrobits/browser/WebViewClientWrapper;",
        "handler",
        "Landroid/os/Handler;",
        "parent",
        "Landroid/webkit/WebViewClient;",
        "currentUrlObserver",
        "Lkotlin/Function2;",
        "Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;",
        "",
        "",
        "(Landroid/os/Handler;Landroid/webkit/WebViewClient;Lkotlin/jvm/functions/Function2;)V",
        "interfaceName",
        "lastUrl",
        "Ljava/util/concurrent/atomic/AtomicReference;",
        "getLastUrl",
        "injectInterface",
        "webView",
        "Landroid/webkit/WebView;",
        "maybeTriggerUrlObserver",
        "operation",
        "url",
        "onHistoryChanged",
        "onPageFinished",
        "view",
        "onPageStarted",
        "favicon",
        "Landroid/graphics/Bitmap;",
        "removeInterface",
        "Companion",
        "HistoryOperation",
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
.field public static final Companion:Lcz/acrobits/browser/BackStackObservingWebViewClient$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final currentUrlObserver:Lkotlin/jvm/functions/Function2;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function2<",
            "Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;",
            "Ljava/lang/String;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field private final handler:Landroid/os/Handler;

.field private final interfaceName:Ljava/lang/String;

.field private final lastUrl:Ljava/util/concurrent/atomic/AtomicReference;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/concurrent/atomic/AtomicReference<",
            "Ljava/lang/String;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$QE_JKcOxm07RZ3k6OgcGe07CiQg(Lcz/acrobits/browser/BackStackObservingWebViewClient;Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;Ljava/lang/String;)V
    .locals 0

    invoke-static {p0, p1, p2}, Lcz/acrobits/browser/BackStackObservingWebViewClient;->maybeTriggerUrlObserver$lambda$0(Lcz/acrobits/browser/BackStackObservingWebViewClient;Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;Ljava/lang/String;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/browser/BackStackObservingWebViewClient$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->Companion:Lcz/acrobits/browser/BackStackObservingWebViewClient$Companion;

    .line 23
    const-class v0, Lcz/acrobits/browser/BackStackObservingWebViewClient;

    invoke-static {v0}, Lcz/acrobits/browser/WebViewLogProvider;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/os/Handler;Landroid/webkit/WebViewClient;Lkotlin/jvm/functions/Function2;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/os/Handler;",
            "Landroid/webkit/WebViewClient;",
            "Lkotlin/jvm/functions/Function2<",
            "-",
            "Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;",
            "-",
            "Ljava/lang/String;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "handler"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "parent"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "currentUrlObserver"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 19
    invoke-direct {p0, p2}, Lcz/acrobits/browser/WebViewClientWrapper;-><init>(Landroid/webkit/WebViewClient;)V

    .line 16
    iput-object p1, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->handler:Landroid/os/Handler;

    .line 18
    iput-object p3, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->currentUrlObserver:Lkotlin/jvm/functions/Function2;

    const-string p1, "BackStackObservingWebViewClient"

    const-string p2, "BackStackObservingWebVie\u2026nt::class.java.simpleName"

    .line 30
    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {p1}, Lcz/acrobits/util/DigestKt;->digestSHA1ToHex(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    new-instance p2, Ljava/lang/StringBuilder;

    invoke-direct {p2}, Ljava/lang/StringBuilder;-><init>()V

    const-string p3, "_"

    invoke-virtual {p2, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, "_android"

    invoke-virtual {p2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->interfaceName:Ljava/lang/String;

    .line 38
    new-instance p1, Ljava/util/concurrent/atomic/AtomicReference;

    const/4 p2, 0x0

    invoke-direct {p1, p2}, Ljava/util/concurrent/atomic/AtomicReference;-><init>(Ljava/lang/Object;)V

    iput-object p1, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->lastUrl:Ljava/util/concurrent/atomic/AtomicReference;

    return-void
.end method

.method private final maybeTriggerUrlObserver(Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;Ljava/lang/String;)V
    .locals 2

    .line 182
    iget-object v0, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->lastUrl:Ljava/util/concurrent/atomic/AtomicReference;

    invoke-virtual {v0, p2}, Ljava/util/concurrent/atomic/AtomicReference;->getAndSet(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    invoke-static {v0, p2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 186
    :cond_0
    iget-object v0, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/browser/BackStackObservingWebViewClient$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1, p2}, Lcz/acrobits/browser/BackStackObservingWebViewClient$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/browser/BackStackObservingWebViewClient;Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;Ljava/lang/String;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method private static final maybeTriggerUrlObserver$lambda$0(Lcz/acrobits/browser/BackStackObservingWebViewClient;Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;Ljava/lang/String;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "$operation"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "$url"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 187
    iget-object p0, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->currentUrlObserver:Lkotlin/jvm/functions/Function2;

    invoke-interface {p0, p1, p2}, Lkotlin/jvm/functions/Function2;->invoke(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public final getLastUrl()Ljava/lang/String;
    .locals 1

    .line 162
    iget-object v0, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->lastUrl:Ljava/util/concurrent/atomic/AtomicReference;

    invoke-virtual {v0}, Ljava/util/concurrent/atomic/AtomicReference;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    return-object v0
.end method

.method public final injectInterface(Landroid/webkit/WebView;)V
    .locals 4

    const-string v0, "webView"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 42
    sget-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->LOG:Lcz/acrobits/ali/Log;

    iget-object v1, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->interfaceName:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Injecting JS interface "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    new-array v2, v2, [Ljava/lang/Object;

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 43
    iget-object v0, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->interfaceName:Ljava/lang/String;

    invoke-virtual {p1, p0, v0}, Landroid/webkit/WebView;->addJavascriptInterface(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public final onHistoryChanged(Ljava/lang/String;Ljava/lang/String;)V
    .locals 3
    .annotation runtime Landroid/webkit/JavascriptInterface;
    .end annotation

    const-string v0, "operation"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "url"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 152
    :try_start_0
    sget-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->Companion:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation$Companion;

    invoke-virtual {v0, p1}, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation$Companion;->fromString(Ljava/lang/String;)Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    move-result-object v0

    invoke-direct {p0, v0, p2}, Lcz/acrobits/browser/BackStackObservingWebViewClient;->maybeTriggerUrlObserver(Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;Ljava/lang/String;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_0

    :catchall_0
    move-exception p2

    .line 156
    sget-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Exception in onHistoryChanged("

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p1, "): %s"

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p2, v1, v2

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public onPageFinished(Landroid/webkit/WebView;Ljava/lang/String;)V
    .locals 2

    const-string v0, "view"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "url"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 167
    invoke-super {p0, p1, p2}, Lcz/acrobits/browser/WebViewClientWrapper;->onPageFinished(Landroid/webkit/WebView;Ljava/lang/String;)V

    .line 171
    :try_start_0
    sget-object p1, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->PAGE_FINISHED:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    invoke-direct {p0, p1, p2}, Lcz/acrobits/browser/BackStackObservingWebViewClient;->maybeTriggerUrlObserver(Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;Ljava/lang/String;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_0

    :catchall_0
    move-exception p1

    .line 175
    sget-object p2, Lcz/acrobits/browser/BackStackObservingWebViewClient;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v1, 0x0

    aput-object p1, v0, v1

    const-string p1, "Exception in onPageFinished: %s"

    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public onPageStarted(Landroid/webkit/WebView;Ljava/lang/String;Landroid/graphics/Bitmap;)V
    .locals 4

    const-string v0, "view"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "url"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 83
    invoke-super {p0, p1, p2, p3}, Lcz/acrobits/browser/WebViewClientWrapper;->onPageStarted(Landroid/webkit/WebView;Ljava/lang/String;Landroid/graphics/Bitmap;)V

    .line 95
    iget-object p3, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->interfaceName:Ljava/lang/String;

    .line 128
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "\n            (function() {\n                window.history.pushState = new Proxy(window.history.pushState, {\n                  apply: (target, thisArg, argArray) => {\n                    var result = target.apply(thisArg, argArray);\n                    window."

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ".onHistoryChanged(\"pushState\", window.location.href);\n                    return result;\n                  }\n                });\n                window.history.replaceState = new Proxy(window.history.replaceState, {\n                  apply: (target, thisArg, argArray) => {\n                    var result = target.apply(thisArg, argArray);\n                    window."

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ".onHistoryChanged(\"replaceState\", window.location.href);\n                    return result;\n                  }\n                });\n                window.history.go = new Proxy(window.history.go, {\n                  apply: (target, thisArg, argArray) => {\n                    var result = target.apply(thisArg, argArray);\n                    window."

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ".onHistoryChanged(\"go\", window.location.href);\n                    return result;\n                  }\n                });\n                window.history.back = new Proxy(window.history.back, {\n                  apply: (target, thisArg, argArray) => {\n                    var result = target.apply(thisArg, argArray);\n                    window."

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ".onHistoryChanged(\"back\", window.location.href);\n                    return result;\n                  }\n                });\n                window.history.forward = new Proxy(window.history.forward, {\n                  apply: (target, thisArg, argArray) => {\n                    var result = target.apply(thisArg, argArray);\n                    window."

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ".onHistoryChanged(\"forward\", window.location.href);\n                    return result;\n                  }\n                });\n                window.addEventListener(\"popstate\", function() {\n                    window."

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p3, ".onHistoryChanged(\"popstate\", window.location.href);\n                });\n            })();\n        "

    invoke-virtual {v0, p3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p3

    .line 131
    invoke-static {p3}, Lkotlin/text/StringsKt;->trimIndent(Ljava/lang/String;)Ljava/lang/String;

    move-result-object p3

    .line 133
    sget-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x0

    new-array v2, v1, [Ljava/lang/Object;

    const-string v3, "Injecting JS history proxy"

    invoke-virtual {v0, v3, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    const/4 v0, 0x0

    .line 134
    invoke-virtual {p1, p3, v0}, Landroid/webkit/WebView;->evaluateJavascript(Ljava/lang/String;Landroid/webkit/ValueCallback;)V

    .line 138
    :try_start_0
    sget-object p1, Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;->PAGE_STARTED:Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;

    invoke-direct {p0, p1, p2}, Lcz/acrobits/browser/BackStackObservingWebViewClient;->maybeTriggerUrlObserver(Lcz/acrobits/browser/BackStackObservingWebViewClient$HistoryOperation;Ljava/lang/String;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_0

    :catchall_0
    move-exception p1

    .line 142
    sget-object p2, Lcz/acrobits/browser/BackStackObservingWebViewClient;->LOG:Lcz/acrobits/ali/Log;

    const/4 p3, 0x1

    new-array p3, p3, [Ljava/lang/Object;

    aput-object p1, p3, v1

    const-string p1, "Exception in onPageStarted: %s"

    invoke-virtual {p2, p1, p3}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public final removeInterface(Landroid/webkit/WebView;)V
    .locals 4

    const-string v0, "webView"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 48
    sget-object v0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->LOG:Lcz/acrobits/ali/Log;

    iget-object v1, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->interfaceName:Ljava/lang/String;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Removing JS interface "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    new-array v2, v2, [Ljava/lang/Object;

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 49
    iget-object v0, p0, Lcz/acrobits/browser/BackStackObservingWebViewClient;->interfaceName:Ljava/lang/String;

    invoke-virtual {p1, v0}, Landroid/webkit/WebView;->removeJavascriptInterface(Ljava/lang/String;)V

    return-void
.end method
