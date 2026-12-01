.class public final Lcz/acrobits/softphone/browser/WebViewOwner$webView$1$1;
.super Landroid/webkit/WebViewClient;
.source "WebViewOwner.kt"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/softphone/browser/WebViewOwner;-><init>(Landroid/app/Activity;Lcz/acrobits/softphone/app/ContactPickerOwner;Lcz/acrobits/util/FileChooserOwner;Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/softphone/browser/WebViewOwner$Scope;Lkotlin/jvm/functions/Function1;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = null
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000/\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000*\u0001\u0000\u0008\n\u0018\u00002\u00020\u0001J\"\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u0006\u001a\u00020\u00072\u0008\u0010\u0008\u001a\u0004\u0018\u00010\tH\u0016J\u0018\u0010\n\u001a\u00020\u000b2\u0006\u0010\u0004\u001a\u00020\u00052\u0006\u0010\u000c\u001a\u00020\rH\u0016\u00a8\u0006\u000e"
    }
    d2 = {
        "cz/acrobits/softphone/browser/WebViewOwner$webView$1$1",
        "Landroid/webkit/WebViewClient;",
        "onPageStarted",
        "",
        "view",
        "Landroid/webkit/WebView;",
        "url",
        "",
        "favicon",
        "Landroid/graphics/Bitmap;",
        "shouldOverrideUrlLoading",
        "",
        "request",
        "Landroid/webkit/WebResourceRequest;",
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


# instance fields
.field final synthetic $this_apply:Lcz/acrobits/widget/AcrobitsWebView;

.field final synthetic this$0:Lcz/acrobits/softphone/browser/WebViewOwner;


# direct methods
.method constructor <init>(Lcz/acrobits/softphone/browser/WebViewOwner;Lcz/acrobits/widget/AcrobitsWebView;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/browser/WebViewOwner$webView$1$1;->this$0:Lcz/acrobits/softphone/browser/WebViewOwner;

    iput-object p2, p0, Lcz/acrobits/softphone/browser/WebViewOwner$webView$1$1;->$this_apply:Lcz/acrobits/widget/AcrobitsWebView;

    .line 50
    invoke-direct {p0}, Landroid/webkit/WebViewClient;-><init>()V

    return-void
.end method


# virtual methods
.method public onPageStarted(Landroid/webkit/WebView;Ljava/lang/String;Landroid/graphics/Bitmap;)V
    .locals 0

    const-string p3, "view"

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p3, "url"

    invoke-static {p2, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 54
    iget-object p2, p0, Lcz/acrobits/softphone/browser/WebViewOwner$webView$1$1;->this$0:Lcz/acrobits/softphone/browser/WebViewOwner;

    invoke-static {p2}, Lcz/acrobits/softphone/browser/WebViewOwner;->access$getScope$p(Lcz/acrobits/softphone/browser/WebViewOwner;)Lcz/acrobits/softphone/browser/WebViewOwner$Scope;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/softphone/browser/WebViewOwner$Scope;->getAllowIPC()Z

    move-result p2

    if-nez p2, :cond_0

    return-void

    .line 57
    :cond_0
    iget-object p2, p0, Lcz/acrobits/softphone/browser/WebViewOwner$webView$1$1;->this$0:Lcz/acrobits/softphone/browser/WebViewOwner;

    invoke-static {p2}, Lcz/acrobits/softphone/browser/WebViewOwner;->access$getIpcMediator$p(Lcz/acrobits/softphone/browser/WebViewOwner;)Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;

    move-result-object p2

    invoke-interface {p2, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;->onPageStarted(Landroid/webkit/WebView;)V

    return-void
.end method

.method public shouldOverrideUrlLoading(Landroid/webkit/WebView;Landroid/webkit/WebResourceRequest;)Z
    .locals 7

    const-string v0, "view"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p1, "request"

    invoke-static {p2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 62
    invoke-interface {p2}, Landroid/webkit/WebResourceRequest;->getUrl()Landroid/net/Uri;

    move-result-object p1

    .line 63
    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p2

    const-string v0, "uri.toString()"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 66
    move-object v1, p2

    check-cast v1, Ljava/lang/CharSequence;

    const/16 v2, 0x2f

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x6

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlin/text/StringsKt;->lastIndexOf$default(Ljava/lang/CharSequence;CIZILjava/lang/Object;)I

    move-result v0

    .line 67
    iget-object v1, p0, Lcz/acrobits/softphone/browser/WebViewOwner$webView$1$1;->this$0:Lcz/acrobits/softphone/browser/WebViewOwner;

    invoke-static {v1}, Lcz/acrobits/softphone/browser/WebViewOwner;->access$getScope$p(Lcz/acrobits/softphone/browser/WebViewOwner;)Lcz/acrobits/softphone/browser/WebViewOwner$Scope;

    move-result-object v1

    invoke-virtual {v1}, Lcz/acrobits/softphone/browser/WebViewOwner$Scope;->getBaseUrl()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v1}, Ljava/lang/String;->length()I

    move-result v1

    const/4 v2, 0x0

    if-ne v0, v1, :cond_0

    invoke-virtual {p2, v2, v0}, Ljava/lang/String;->substring(II)Ljava/lang/String;

    move-result-object p2

    const-string v0, "this as java.lang.String\u2026ing(startIndex, endIndex)"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 68
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/browser/WebViewOwner$webView$1$1;->this$0:Lcz/acrobits/softphone/browser/WebViewOwner;

    invoke-static {v0}, Lcz/acrobits/softphone/browser/WebViewOwner;->access$getScope$p(Lcz/acrobits/softphone/browser/WebViewOwner;)Lcz/acrobits/softphone/browser/WebViewOwner$Scope;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/softphone/browser/WebViewOwner$Scope;->getBaseUrl()Ljava/lang/String;

    move-result-object v0

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p2

    if-eqz p2, :cond_1

    .line 69
    iget-object p2, p0, Lcz/acrobits/softphone/browser/WebViewOwner$webView$1$1;->$this_apply:Lcz/acrobits/widget/AcrobitsWebView;

    const/4 v0, 0x1

    invoke-virtual {p2, v0}, Lcz/acrobits/widget/AcrobitsWebView;->clearCache(Z)V

    .line 71
    :cond_1
    sget-object p2, Lcz/acrobits/browser/UrlCommandService$URLCommand;->Companion:Lcz/acrobits/browser/UrlCommandService$URLCommand$Companion;

    invoke-virtual {p2, p1}, Lcz/acrobits/browser/UrlCommandService$URLCommand$Companion;->fromUri(Landroid/net/Uri;)Lcz/acrobits/browser/UrlCommandService$URLCommand;

    move-result-object p1

    if-nez p1, :cond_2

    return v2

    .line 74
    :cond_2
    iget-object p2, p0, Lcz/acrobits/softphone/browser/WebViewOwner$webView$1$1;->this$0:Lcz/acrobits/softphone/browser/WebViewOwner;

    invoke-static {p2}, Lcz/acrobits/softphone/browser/WebViewOwner;->access$getUrlCommandService$p(Lcz/acrobits/softphone/browser/WebViewOwner;)Lcz/acrobits/browser/UrlCommandService;

    move-result-object p2

    iget-object v0, p0, Lcz/acrobits/softphone/browser/WebViewOwner$webView$1$1;->this$0:Lcz/acrobits/softphone/browser/WebViewOwner;

    invoke-static {v0}, Lcz/acrobits/softphone/browser/WebViewOwner;->access$getActivity$p(Lcz/acrobits/softphone/browser/WebViewOwner;)Landroid/app/Activity;

    move-result-object v0

    check-cast v0, Landroid/content/Context;

    invoke-interface {p2, v0, p1}, Lcz/acrobits/browser/UrlCommandService;->tryHandleCommand(Landroid/content/Context;Lcz/acrobits/browser/UrlCommandService$URLCommand;)Z

    move-result p1

    return p1
.end method
