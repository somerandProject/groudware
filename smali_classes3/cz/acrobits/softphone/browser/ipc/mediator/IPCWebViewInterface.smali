.class public final Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;
.super Ljava/lang/Object;
.source "IPCWebViewInterface.kt"

# interfaces
.implements Ljava/lang/AutoCloseable;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface$Companion;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0007\u0018\u0000 \u00122\u00020\u0001:\u0001\u0012B)\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0012\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\t0\u0007\u00a2\u0006\u0002\u0010\nJ\u0008\u0010\r\u001a\u00020\tH\u0016J\u0010\u0010\u000e\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\u0005H\u0007J\u000e\u0010\u0010\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\u0008J\u0006\u0010\u0011\u001a\u00020\tR\u000e\u0010\u000b\u001a\u00020\u000cX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u001a\u0010\u0006\u001a\u000e\u0012\u0004\u0012\u00020\u0008\u0012\u0004\u0012\u00020\t0\u0007X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006\u0013"
    }
    d2 = {
        "Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;",
        "Ljava/lang/AutoCloseable;",
        "webView",
        "Landroid/webkit/WebView;",
        "scope",
        "",
        "onMessageCallback",
        "Lkotlin/Function1;",
        "Lcz/acrobits/ali/Json;",
        "",
        "(Landroid/webkit/WebView;Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V",
        "handler",
        "Landroid/os/Handler;",
        "close",
        "onMessage",
        "message",
        "sendMessage",
        "setupChannel",
        "Companion",
        "GUI.Softphone_release"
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
.field public static final Companion:Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface$Companion;

.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final MESSAGE_CHANNEL_TEMPLATE:Ljava/lang/String;

.field private static final MESSAGE_SEND_TEMPLATE:Ljava/lang/String;

.field private static final VERBOSE_LOGGING:Z


# instance fields
.field private final handler:Landroid/os/Handler;

.field private final onMessageCallback:Lkotlin/jvm/functions/Function1;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlin/jvm/functions/Function1<",
            "Lcz/acrobits/ali/Json;",
            "Lkotlin/Unit;",
            ">;"
        }
    .end annotation
.end field

.field private final scope:Ljava/lang/String;

.field private final webView:Landroid/webkit/WebView;


# direct methods
.method public static synthetic $r8$lambda$COjNMgRgsTUg8Uw33NPOdt_yhqw(Ljava/lang/String;Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;)V
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->onMessage$lambda$0(Ljava/lang/String;Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 2

    new-instance v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface$Companion;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface$Companion;-><init>(Lkotlin/jvm/internal/DefaultConstructorMarker;)V

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->Companion:Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface$Companion;

    .line 20
    const-class v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;

    invoke-static {v0}, Lcz/acrobits/browser/WebViewLogProvider;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "(function() {\n    window.%s = { messageChannel: new MessageChannel() };\n    window.%s.messageChannel.port1.onmessage = function(e) { window._AndroidInterface.onMessage(JSON.stringify(e.data)); };\n})();"

    .line 27
    sput-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->MESSAGE_CHANNEL_TEMPLATE:Ljava/lang/String;

    const-string v0, "window.%s.messageChannel.port1.postMessage(%s);"

    .line 31
    sput-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->MESSAGE_SEND_TEMPLATE:Ljava/lang/String;

    return-void
.end method

.method public constructor <init>(Landroid/webkit/WebView;Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/webkit/WebView;",
            "Ljava/lang/String;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lcz/acrobits/ali/Json;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "webView"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "scope"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "onMessageCallback"

    invoke-static {p3, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 11
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->webView:Landroid/webkit/WebView;

    iput-object p2, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->scope:Ljava/lang/String;

    iput-object p3, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->onMessageCallback:Lkotlin/jvm/functions/Function1;

    .line 13
    new-instance p2, Landroid/os/Handler;

    invoke-static {}, Landroid/os/Looper;->getMainLooper()Landroid/os/Looper;

    move-result-object p3

    invoke-direct {p2, p3}, Landroid/os/Handler;-><init>(Landroid/os/Looper;)V

    iput-object p2, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->handler:Landroid/os/Handler;

    .line 40
    sget-object p2, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->LOG:Lcz/acrobits/ali/Log;

    const/4 p3, 0x0

    new-array p3, p3, [Ljava/lang/Object;

    const-string v0, "Injecting `_AndroidInterface` into WebView"

    invoke-virtual {p2, v0, p3}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    const-string p2, "_AndroidInterface"

    .line 41
    invoke-virtual {p1, p0, p2}, Landroid/webkit/WebView;->addJavascriptInterface(Ljava/lang/Object;Ljava/lang/String;)V

    return-void
.end method

.method public static final synthetic access$getMESSAGE_CHANNEL_TEMPLATE$cp()Ljava/lang/String;
    .locals 1

    .line 11
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->MESSAGE_CHANNEL_TEMPLATE:Ljava/lang/String;

    return-object v0
.end method

.method public static final synthetic access$getMESSAGE_SEND_TEMPLATE$cp()Ljava/lang/String;
    .locals 1

    .line 11
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->MESSAGE_SEND_TEMPLATE:Ljava/lang/String;

    return-object v0
.end method

.method private static final onMessage$lambda$0(Ljava/lang/String;Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;)V
    .locals 3

    const-string v0, "$message"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "this$0"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 62
    invoke-static {p0}, Lcz/acrobits/ali/Json;->parse(Ljava/lang/String;)Lcz/acrobits/ali/Json;

    move-result-object p0

    invoke-static {p0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNull(Ljava/lang/Object;)V

    .line 64
    sget-boolean v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->VERBOSE_LOGGING:Z

    if-eqz v0, :cond_0

    .line 66
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Received message: "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p0}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x0

    new-array v2, v2, [Ljava/lang/Object;

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 69
    :cond_0
    iget-object p1, p1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->onMessageCallback:Lkotlin/jvm/functions/Function1;

    invoke-interface {p1, p0}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method


# virtual methods
.method public close()V
    .locals 3

    .line 53
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x0

    new-array v1, v1, [Ljava/lang/Object;

    const-string v2, "Removing `_AndroidInterface` from WebView"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 54
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->webView:Landroid/webkit/WebView;

    const-string v1, "_AndroidInterface"

    invoke-virtual {v0, v1}, Landroid/webkit/WebView;->removeJavascriptInterface(Ljava/lang/String;)V

    return-void
.end method

.method public final onMessage(Ljava/lang/String;)V
    .locals 2
    .annotation runtime Landroid/webkit/JavascriptInterface;
    .end annotation

    const-string v0, "message"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 61
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1, p0}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface$$ExternalSyntheticLambda0;-><init>(Ljava/lang/String;Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method public final sendMessage(Lcz/acrobits/ali/Json;)V
    .locals 4

    const-string v0, "message"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 75
    sget-boolean v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->VERBOSE_LOGGING:Z

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    .line 77
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Sending message: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    new-array v3, v1, [Ljava/lang/Object;

    invoke-virtual {v0, v2, v3}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 80
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->webView:Landroid/webkit/WebView;

    sget-object v2, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->Companion:Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface$Companion;

    iget-object v3, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->scope:Ljava/lang/String;

    invoke-virtual {p1, v1}, Lcz/acrobits/ali/Json;->toString(Z)Ljava/lang/String;

    move-result-object p1

    const-string v1, "message.toString(false)"

    invoke-static {p1, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-static {v2, v3, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface$Companion;->access$getMessageSendTemplate(Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface$Companion;Ljava/lang/String;Ljava/lang/String;)Ljava/lang/String;

    move-result-object p1

    const/4 v1, 0x0

    invoke-virtual {v0, p1, v1}, Landroid/webkit/WebView;->evaluateJavascript(Ljava/lang/String;Landroid/webkit/ValueCallback;)V

    return-void
.end method

.method public final setupChannel()V
    .locals 5

    .line 46
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->Companion:Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface$Companion;

    iget-object v1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->scope:Ljava/lang/String;

    invoke-static {v0, v1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface$Companion;->access$getMessageChannelTemplate(Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface$Companion;Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    .line 47
    sget-object v1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->LOG:Lcz/acrobits/ali/Log;

    iget-object v2, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->scope:Ljava/lang/String;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Setting up message channel "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x0

    new-array v3, v3, [Ljava/lang/Object;

    invoke-virtual {v1, v2, v3}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 48
    iget-object v1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->webView:Landroid/webkit/WebView;

    const/4 v2, 0x0

    invoke-virtual {v1, v0, v2}, Landroid/webkit/WebView;->evaluateJavascript(Ljava/lang/String;Landroid/webkit/ValueCallback;)V

    return-void
.end method
