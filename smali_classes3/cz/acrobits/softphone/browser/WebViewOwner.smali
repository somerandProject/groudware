.class public final Lcz/acrobits/softphone/browser/WebViewOwner;
.super Ljava/lang/Object;
.source "WebViewOwner.kt"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/browser/WebViewOwner$Scope;
    }
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000p\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0010\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0002\n\u0002\u0018\u0002\n\u0002\u0008\u0003\n\u0002\u0010\u000b\n\u0002\u0008\u0004\u0018\u00002\u00020\u0001:\u0001\'BG\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0008\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\u0008\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\u0006\u0010\u0008\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0014\u0008\u0002\u0010\u000c\u001a\u000e\u0012\u0004\u0012\u00020\u000e\u0012\u0004\u0012\u00020\u000f0\r\u00a2\u0006\u0002\u0010\u0010J\u000e\u0010\u001b\u001a\u00020\u000f2\u0006\u0010\u001c\u001a\u00020\u001dJ\u000e\u0010\u001e\u001a\u00020\u000f2\u0006\u0010\u001f\u001a\u00020 J\u000e\u0010!\u001a\u00020\u000f2\u0006\u0010\"\u001a\u00020\u000eJ\u0006\u0010#\u001a\u00020$J\u0006\u0010%\u001a\u00020$J\u0008\u0010&\u001a\u00020\u000fH\u0002R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0013\u001a\u00020\u0014X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0015\u001a\u00020\u0016X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u000e\u0010\u0017\u001a\u00020\u0018X\u0082\u0004\u00a2\u0006\u0002\n\u0000R\u0010\u0010\u0019\u001a\u00020\u001a8\u0002X\u0083\u0004\u00a2\u0006\u0002\n\u0000\u00a8\u0006("
    }
    d2 = {
        "Lcz/acrobits/softphone/browser/WebViewOwner;",
        "",
        "activity",
        "Landroid/app/Activity;",
        "contactPickerOwner",
        "Lcz/acrobits/softphone/app/ContactPickerOwner;",
        "fileChooserOwner",
        "Lcz/acrobits/util/FileChooserOwner;",
        "lifecycleOwner",
        "Landroidx/lifecycle/LifecycleOwner;",
        "scope",
        "Lcz/acrobits/softphone/browser/WebViewOwner$Scope;",
        "onUrlChanged",
        "Lkotlin/Function1;",
        "",
        "",
        "(Landroid/app/Activity;Lcz/acrobits/softphone/app/ContactPickerOwner;Lcz/acrobits/util/FileChooserOwner;Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/softphone/browser/WebViewOwner$Scope;Lkotlin/jvm/functions/Function1;)V",
        "conferencingCapability",
        "Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;",
        "ipcMediator",
        "Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;",
        "networkService",
        "Lcz/acrobits/network/NetworkService;",
        "urlCommandService",
        "Lcz/acrobits/browser/UrlCommandService;",
        "webView",
        "Lcz/acrobits/widget/AcrobitsWebView;",
        "handleUrlCommand",
        "command",
        "Lcz/acrobits/browser/UrlCommandService$URLCommand;",
        "installTo",
        "container",
        "Landroid/view/ViewGroup;",
        "loadUrl",
        "url",
        "tryHandleBackPressed",
        "",
        "tryHandleForwardPressed",
        "tryLeaveConference",
        "Scope",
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
.field private final activity:Landroid/app/Activity;

.field private final conferencingCapability:Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;

.field private final ipcMediator:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;

.field private final networkService:Lcz/acrobits/network/NetworkService;

.field private final scope:Lcz/acrobits/softphone/browser/WebViewOwner$Scope;

.field private final urlCommandService:Lcz/acrobits/browser/UrlCommandService;

.field private final webView:Lcz/acrobits/widget/AcrobitsWebView;


# direct methods
.method public constructor <init>(Landroid/app/Activity;Lcz/acrobits/softphone/app/ContactPickerOwner;Lcz/acrobits/util/FileChooserOwner;Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/softphone/browser/WebViewOwner$Scope;Lkotlin/jvm/functions/Function1;)V
    .locals 8
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/app/Activity;",
            "Lcz/acrobits/softphone/app/ContactPickerOwner;",
            "Lcz/acrobits/util/FileChooserOwner;",
            "Landroidx/lifecycle/LifecycleOwner;",
            "Lcz/acrobits/softphone/browser/WebViewOwner$Scope;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Ljava/lang/String;",
            "Lkotlin/Unit;",
            ">;)V"
        }
    .end annotation

    const-string v0, "activity"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "lifecycleOwner"

    invoke-static {p4, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "scope"

    invoke-static {p5, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "onUrlChanged"

    invoke-static {p6, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 32
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 33
    iput-object p1, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->activity:Landroid/app/Activity;

    .line 37
    iput-object p5, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->scope:Lcz/acrobits/softphone/browser/WebViewOwner$Scope;

    .line 49
    new-instance p5, Lcz/acrobits/widget/AcrobitsWebView;

    move-object v2, p1

    check-cast v2, Landroid/content/Context;

    const/4 v3, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/16 v6, 0xe

    const/4 v7, 0x0

    move-object v1, p5

    invoke-direct/range {v1 .. v7}, Lcz/acrobits/widget/AcrobitsWebView;-><init>(Landroid/content/Context;Landroid/util/AttributeSet;IIILkotlin/jvm/internal/DefaultConstructorMarker;)V

    .line 50
    new-instance v0, Lcz/acrobits/softphone/browser/WebViewOwner$webView$1$1;

    invoke-direct {v0, p0, p5}, Lcz/acrobits/softphone/browser/WebViewOwner$webView$1$1;-><init>(Lcz/acrobits/softphone/browser/WebViewOwner;Lcz/acrobits/widget/AcrobitsWebView;)V

    check-cast v0, Landroid/webkit/WebViewClient;

    invoke-virtual {p5, v0}, Lcz/acrobits/widget/AcrobitsWebView;->setWebViewClient(Landroid/webkit/WebViewClient;)V

    .line 78
    new-instance v0, Lcz/acrobits/util/ChromeClientHandler;

    new-instance v1, Lcz/acrobits/softphone/browser/WebViewOwner$webView$1$2;

    invoke-direct {v1}, Lcz/acrobits/softphone/browser/WebViewOwner$webView$1$2;-><init>()V

    check-cast v1, Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;

    invoke-direct {v0, p4, p3, v1}, Lcz/acrobits/util/ChromeClientHandler;-><init>(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/util/FileChooserOwner;Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;)V

    .line 79
    invoke-virtual {v0}, Lcz/acrobits/util/ChromeClientHandler;->getWebChromeClient()Landroid/webkit/WebChromeClient;

    move-result-object p3

    .line 78
    invoke-virtual {p5, p3}, Lcz/acrobits/widget/AcrobitsWebView;->setWebChromeClient(Landroid/webkit/WebChromeClient;)V

    .line 81
    invoke-virtual {p5}, Lcz/acrobits/widget/AcrobitsWebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object p3

    const/4 v0, 0x1

    .line 82
    invoke-virtual {p3, v0}, Landroid/webkit/WebSettings;->setJavaScriptEnabled(Z)V

    .line 83
    invoke-virtual {p3, v0}, Landroid/webkit/WebSettings;->setDomStorageEnabled(Z)V

    .line 84
    invoke-virtual {p3, v0}, Landroid/webkit/WebSettings;->setDatabaseEnabled(Z)V

    .line 85
    invoke-virtual {p3, v0}, Landroid/webkit/WebSettings;->setAllowFileAccess(Z)V

    .line 86
    invoke-virtual {p3, v0}, Landroid/webkit/WebSettings;->setAllowContentAccess(Z)V

    .line 87
    invoke-virtual {p3, v0}, Landroid/webkit/WebSettings;->setUseWideViewPort(Z)V

    .line 88
    invoke-virtual {p3, v0}, Landroid/webkit/WebSettings;->setLoadWithOverviewMode(Z)V

    .line 89
    invoke-virtual {p3, v0}, Landroid/webkit/WebSettings;->setBuiltInZoomControls(Z)V

    const/4 v1, 0x0

    .line 90
    invoke-virtual {p3, v1}, Landroid/webkit/WebSettings;->setDisplayZoomControls(Z)V

    .line 91
    invoke-virtual {p3, v1}, Landroid/webkit/WebSettings;->setMediaPlaybackRequiresUserGesture(Z)V

    .line 92
    invoke-virtual {p3, v0}, Landroid/webkit/WebSettings;->setJavaScriptCanOpenWindowsAutomatically(Z)V

    .line 93
    invoke-virtual {p3, v0}, Landroid/webkit/WebSettings;->setSupportZoom(Z)V

    .line 94
    invoke-virtual {p3, v0}, Landroid/webkit/WebSettings;->setSupportMultipleWindows(Z)V

    .line 49
    iput-object p5, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->webView:Lcz/acrobits/widget/AcrobitsWebView;

    .line 98
    new-instance p3, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;

    .line 99
    new-instance v0, Lcz/acrobits/softphone/browser/WebViewOwner$conferencingCapability$1;

    invoke-direct {v0, p0}, Lcz/acrobits/softphone/browser/WebViewOwner$conferencingCapability$1;-><init>(Lcz/acrobits/softphone/browser/WebViewOwner;)V

    check-cast v0, Lkotlin/jvm/functions/Function0;

    const/4 v1, 0x0

    const/4 v2, 0x2

    .line 98
    invoke-direct {p3, v0, v1, v2, v1}, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;-><init>(Lkotlin/jvm/functions/Function0;Lkotlin/jvm/functions/Function0;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    iput-object p3, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->conferencingCapability:Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;

    .line 105
    new-instance v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;

    move-object v1, p1

    check-cast v1, Landroid/content/Context;

    invoke-direct {v0, v1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;-><init>(Landroid/content/Context;)V

    .line 106
    sget-object v1, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;->Conferencing:Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->withManagerUsecase(Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;)Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;

    .line 108
    new-instance v1, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultDeviceInfo;

    check-cast p1, Landroid/content/Context;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultDeviceInfo;-><init>(Landroid/content/Context;)V

    check-cast v1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;

    invoke-virtual {v0, v1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->withIPCCapability(Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;)Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;

    .line 109
    check-cast p3, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;

    invoke-virtual {v0, p3}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->withIPCCapability(Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;)Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;

    if-eqz p2, :cond_0

    .line 112
    new-instance p1, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;

    invoke-interface {p2}, Lcz/acrobits/softphone/app/ContactPickerOwner;->getContactPicker()Lcz/acrobits/softphone/contact/ContactPicker;

    move-result-object p2

    invoke-direct {p1, p2}, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultContactSelect;-><init>(Lcz/acrobits/softphone/contact/ContactPicker;)V

    check-cast p1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;

    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->withIPCCapability(Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;)Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;

    .line 114
    :cond_0
    invoke-virtual {v0}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->build()Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;

    move-result-object p1

    .line 104
    new-instance p2, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;-><init>(Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;)V

    check-cast p2, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;

    iput-object p2, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->ipcMediator:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;

    .line 117
    const-class p1, Lcz/acrobits/network/NetworkService;

    invoke-static {p1}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p1

    const-string p2, "getService(NetworkService::class.java)"

    invoke-static {p1, p2}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p1, Lcz/acrobits/network/NetworkService;

    iput-object p1, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->networkService:Lcz/acrobits/network/NetworkService;

    .line 118
    const-class p2, Lcz/acrobits/browser/UrlCommandService;

    invoke-static {p2}, Lcz/acrobits/app/Application;->getService(Ljava/lang/Class;)Lcz/acrobits/app/Application$Service;

    move-result-object p2

    const-string p3, "getService(UrlCommandService::class.java)"

    invoke-static {p2, p3}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    check-cast p2, Lcz/acrobits/browser/UrlCommandService;

    iput-object p2, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->urlCommandService:Lcz/acrobits/browser/UrlCommandService;

    .line 122
    sget-object p2, Landroidx/lifecycle/Lifecycle$Event;->ON_DESTROY:Landroidx/lifecycle/Lifecycle$Event;

    sget-object p3, Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;->OneShot:Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;

    invoke-static {p4, p2, p3}, Lcz/acrobits/commons/LifecycleDisposableHolder;->create(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Lifecycle$Event;Lcz/acrobits/commons/LifecycleDisposableHolder$ReplayPolicy;)Lcz/acrobits/commons/LifecycleDisposableHolder;

    move-result-object p2

    .line 123
    new-instance p3, Lcz/acrobits/softphone/browser/WebViewOwner$2$1;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/browser/WebViewOwner$2$1;-><init>(Lcz/acrobits/softphone/browser/WebViewOwner;)V

    check-cast p3, Lkotlin/jvm/functions/Function1;

    invoke-interface {p1, p3}, Lcz/acrobits/network/NetworkService;->registerOnConnectivityGainedListener(Lkotlin/jvm/functions/Function1;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/commons/LifecycleDisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    .line 127
    sget-object p1, Lcz/acrobits/app/Application;->onTaskRemoved:Lcz/acrobits/libsoftphone/internal/ListenerHolder;

    new-instance p3, Lcz/acrobits/softphone/browser/WebViewOwner$$ExternalSyntheticLambda0;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/browser/WebViewOwner$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/browser/WebViewOwner;)V

    invoke-virtual {p1, p3}, Lcz/acrobits/libsoftphone/internal/ListenerHolder;->add(Ljava/lang/Object;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/commons/LifecycleDisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    .line 131
    new-instance p1, Lcz/acrobits/softphone/browser/WebViewOwner$$ExternalSyntheticLambda2;

    invoke-direct {p1, p0}, Lcz/acrobits/softphone/browser/WebViewOwner$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/browser/WebViewOwner;)V

    invoke-static {p1}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/commons/LifecycleDisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    .line 138
    sget-object p1, Lcz/acrobits/app/Application;->listeners:Lcz/acrobits/libsoftphone/support/Listeners;

    new-instance p3, Lcz/acrobits/softphone/browser/WebViewOwner$$ExternalSyntheticLambda1;

    invoke-direct {p3, p0}, Lcz/acrobits/softphone/browser/WebViewOwner$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/browser/WebViewOwner;)V

    check-cast p3, Lcz/acrobits/libsoftphone/support/Listeners$Any;

    invoke-virtual {p1, p3}, Lcz/acrobits/libsoftphone/support/Listeners;->registerDisposing(Lcz/acrobits/libsoftphone/support/Listeners$Any;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/commons/LifecycleDisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    .line 143
    new-instance p1, Lcz/acrobits/softphone/browser/WebViewOwner$$ExternalSyntheticLambda3;

    invoke-direct {p1, p6}, Lcz/acrobits/softphone/browser/WebViewOwner$$ExternalSyntheticLambda3;-><init>(Lkotlin/jvm/functions/Function1;)V

    invoke-virtual {p5, p1}, Lcz/acrobits/widget/AcrobitsWebView;->addUrlListener(Lj$/util/function/Consumer;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/commons/LifecycleDisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    return-void
.end method

.method public synthetic constructor <init>(Landroid/app/Activity;Lcz/acrobits/softphone/app/ContactPickerOwner;Lcz/acrobits/util/FileChooserOwner;Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/softphone/browser/WebViewOwner$Scope;Lkotlin/jvm/functions/Function1;ILkotlin/jvm/internal/DefaultConstructorMarker;)V
    .locals 7

    and-int/lit8 p7, p7, 0x20

    if-eqz p7, :cond_0

    .line 38
    sget-object p6, Lcz/acrobits/softphone/browser/WebViewOwner$1;->INSTANCE:Lcz/acrobits/softphone/browser/WebViewOwner$1;

    check-cast p6, Lkotlin/jvm/functions/Function1;

    :cond_0
    move-object v6, p6

    move-object v0, p0

    move-object v1, p1

    move-object v2, p2

    move-object v3, p3

    move-object v4, p4

    move-object v5, p5

    .line 32
    invoke-direct/range {v0 .. v6}, Lcz/acrobits/softphone/browser/WebViewOwner;-><init>(Landroid/app/Activity;Lcz/acrobits/softphone/app/ContactPickerOwner;Lcz/acrobits/util/FileChooserOwner;Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/softphone/browser/WebViewOwner$Scope;Lkotlin/jvm/functions/Function1;)V

    return-void
.end method

.method public static final synthetic access$getActivity$p(Lcz/acrobits/softphone/browser/WebViewOwner;)Landroid/app/Activity;
    .locals 0

    .line 32
    iget-object p0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->activity:Landroid/app/Activity;

    return-object p0
.end method

.method public static final synthetic access$getIpcMediator$p(Lcz/acrobits/softphone/browser/WebViewOwner;)Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;
    .locals 0

    .line 32
    iget-object p0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->ipcMediator:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;

    return-object p0
.end method

.method public static final synthetic access$getScope$p(Lcz/acrobits/softphone/browser/WebViewOwner;)Lcz/acrobits/softphone/browser/WebViewOwner$Scope;
    .locals 0

    .line 32
    iget-object p0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->scope:Lcz/acrobits/softphone/browser/WebViewOwner$Scope;

    return-object p0
.end method

.method public static final synthetic access$getUrlCommandService$p(Lcz/acrobits/softphone/browser/WebViewOwner;)Lcz/acrobits/browser/UrlCommandService;
    .locals 0

    .line 32
    iget-object p0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->urlCommandService:Lcz/acrobits/browser/UrlCommandService;

    return-object p0
.end method

.method public static final synthetic access$getWebView$p(Lcz/acrobits/softphone/browser/WebViewOwner;)Lcz/acrobits/widget/AcrobitsWebView;
    .locals 0

    .line 32
    iget-object p0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->webView:Lcz/acrobits/widget/AcrobitsWebView;

    return-object p0
.end method

.method static final lambda$8$lambda$4(Lcz/acrobits/softphone/browser/WebViewOwner;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 128
    invoke-direct {p0}, Lcz/acrobits/softphone/browser/WebViewOwner;->tryLeaveConference()V

    return-void
.end method

.method static final lambda$8$lambda$5(Lcz/acrobits/softphone/browser/WebViewOwner;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 132
    invoke-direct {p0}, Lcz/acrobits/softphone/browser/WebViewOwner;->tryLeaveConference()V

    .line 134
    iget-object v0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->ipcMediator:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;

    invoke-interface {v0}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;->close()V

    .line 135
    iget-object p0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->webView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-virtual {p0}, Lcz/acrobits/widget/AcrobitsWebView;->destroy()V

    return-void
.end method

.method static final lambda$8$lambda$6(Lcz/acrobits/softphone/browser/WebViewOwner;Lcz/acrobits/libsoftphone/event/CallEvent;Lcz/acrobits/libsoftphone/data/Call$State;)V
    .locals 1

    const-string v0, "this$0"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "<anonymous parameter 0>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string p1, "state"

    invoke-static {p2, p1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 139
    sget-object p1, Lcz/acrobits/libsoftphone/data/Call$State;->Established:Lcz/acrobits/libsoftphone/data/Call$State;

    if-ne p2, p1, :cond_0

    .line 140
    invoke-direct {p0}, Lcz/acrobits/softphone/browser/WebViewOwner;->tryLeaveConference()V

    :cond_0
    return-void
.end method

.method static final lambda$8$lambda$7(Lkotlin/jvm/functions/Function1;Ljava/lang/String;)V
    .locals 1

    const-string v0, "$onUrlChanged"

    invoke-static {p0, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "it"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 144
    invoke-interface {p0, p1}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    return-void
.end method

.method private final tryLeaveConference()V
    .locals 1

    .line 193
    iget-object v0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->conferencingCapability:Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;

    invoke-virtual {v0}, Lcz/acrobits/softphone/browser/ipc/capability/DefaultConferencingCapability;->getInConference()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 196
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->ipcMediator:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;

    invoke-interface {v0}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;->sendLeaveConferencingRoomRequest()V

    return-void
.end method


# virtual methods
.method public final handleUrlCommand(Lcz/acrobits/browser/UrlCommandService$URLCommand;)V
    .locals 2

    const-string v0, "command"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 181
    iget-object v0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->scope:Lcz/acrobits/softphone/browser/WebViewOwner$Scope;

    invoke-virtual {v0}, Lcz/acrobits/softphone/browser/WebViewOwner$Scope;->getBaseUrl()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0

    const-string v1, "parse(scope.baseUrl)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    invoke-virtual {p1, v0}, Lcz/acrobits/browser/UrlCommandService$URLCommand;->mergeWithBaseline(Landroid/net/Uri;)Landroid/net/Uri;

    move-result-object p1

    invoke-virtual {p1}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object p1

    const-string v0, "command.mergeWithBaselin\u2026cope.baseUrl)).toString()"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 183
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/browser/WebViewOwner;->loadUrl(Ljava/lang/String;)V

    return-void
.end method

.method public final installTo(Landroid/view/ViewGroup;)V
    .locals 2

    const-string v0, "container"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 151
    iget-object v0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->webView:Lcz/acrobits/widget/AcrobitsWebView;

    const/4 v1, 0x1

    invoke-virtual {v0, v1}, Lcz/acrobits/widget/AcrobitsWebView;->clearCache(Z)V

    .line 153
    iget-object v0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->webView:Lcz/acrobits/widget/AcrobitsWebView;

    check-cast v0, Landroid/view/View;

    invoke-virtual {p1, v0}, Landroid/view/ViewGroup;->addView(Landroid/view/View;)V

    .line 155
    iget-object p1, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->scope:Lcz/acrobits/softphone/browser/WebViewOwner$Scope;

    invoke-virtual {p1}, Lcz/acrobits/softphone/browser/WebViewOwner$Scope;->getAllowIPC()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 156
    iget-object p1, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->ipcMediator:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;

    iget-object v0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->webView:Lcz/acrobits/widget/AcrobitsWebView;

    check-cast v0, Landroid/webkit/WebView;

    iget-object v1, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->scope:Lcz/acrobits/softphone/browser/WebViewOwner$Scope;

    invoke-virtual {v1}, Lcz/acrobits/softphone/browser/WebViewOwner$Scope;->getIpcScope()Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;

    move-result-object v1

    invoke-interface {p1, v0, v1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;->installTo(Landroid/webkit/WebView;Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;)V

    .line 158
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->scope:Lcz/acrobits/softphone/browser/WebViewOwner$Scope;

    invoke-virtual {p1}, Lcz/acrobits/softphone/browser/WebViewOwner$Scope;->getBaseUrl()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/browser/WebViewOwner;->loadUrl(Ljava/lang/String;)V

    return-void
.end method

.method public final loadUrl(Ljava/lang/String;)V
    .locals 1

    const-string v0, "url"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 188
    iget-object v0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->webView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-virtual {v0, p1}, Lcz/acrobits/widget/AcrobitsWebView;->loadUrl(Ljava/lang/String;)V

    return-void
.end method

.method public final tryHandleBackPressed()Z
    .locals 1

    .line 163
    iget-object v0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->webView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-virtual {v0}, Lcz/acrobits/widget/AcrobitsWebView;->canGoBack()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return v0

    .line 166
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->webView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-virtual {v0}, Lcz/acrobits/widget/AcrobitsWebView;->goBack()V

    const/4 v0, 0x1

    return v0
.end method

.method public final tryHandleForwardPressed()Z
    .locals 1

    .line 172
    iget-object v0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->webView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-virtual {v0}, Lcz/acrobits/widget/AcrobitsWebView;->canGoForward()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return v0

    .line 175
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/browser/WebViewOwner;->webView:Lcz/acrobits/widget/AcrobitsWebView;

    invoke-virtual {v0}, Lcz/acrobits/widget/AcrobitsWebView;->goForward()V

    const/4 v0, 0x1

    return v0
.end method
