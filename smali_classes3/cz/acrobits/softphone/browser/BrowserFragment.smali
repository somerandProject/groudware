.class public Lcz/acrobits/softphone/browser/BrowserFragment;
.super Lcz/acrobits/softphone/app/HomeFragment;
.source "BrowserFragment.java"

# interfaces
.implements Lcz/acrobits/softphone/browser/BrowserView$Listener;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mBadgeService:Lcz/acrobits/libsoftphone/badge/BadgeService;

.field private mBrowserView:Lcz/acrobits/softphone/browser/BrowserView;

.field private mTab:Lcz/acrobits/softphone/app/Tab;

.field private mUrl:Ljava/lang/String;


# direct methods
.method public static synthetic $r8$lambda$ifxvL3ak7I-8oT9gfms6nns1qEQ(Lcz/acrobits/softphone/browser/BrowserFragment;Lcz/acrobits/browser/UrlCommandService$URLCommand;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/browser/BrowserFragment;->processUrlCommand(Lcz/acrobits/browser/UrlCommandService$URLCommand;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 41
    const-class v0, Lcz/acrobits/softphone/browser/BrowserFragment;

    invoke-static {v0}, Lcz/acrobits/browser/WebViewLogProvider;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/browser/BrowserFragment;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 36
    invoke-direct {p0}, Lcz/acrobits/softphone/app/HomeFragment;-><init>()V

    .line 44
    const-class v0, Lcz/acrobits/libsoftphone/badge/BadgeService;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/support/SDKServices;->get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/support/SDKServices$Service;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/badge/BadgeService;

    iput-object v0, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mBadgeService:Lcz/acrobits/libsoftphone/badge/BadgeService;

    return-void
.end method

.method private getTabUrl()Ljava/lang/String;
    .locals 1

    .line 109
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mUrl:Ljava/lang/String;

    invoke-static {v0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/softphone/util/Utils;->getTabUrl()Ljava/lang/String;

    move-result-object v0

    goto :goto_0

    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mUrl:Ljava/lang/String;

    :goto_0
    return-object v0
.end method

.method private loadUrl(Ljava/lang/String;)V
    .locals 1

    .line 130
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mBrowserView:Lcz/acrobits/softphone/browser/BrowserView;

    if-eqz v0, :cond_0

    .line 131
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/browser/BrowserView;->loadUrl(Ljava/lang/String;)V

    :cond_0
    return-void
.end method

.method private processUrlCommand(Lcz/acrobits/browser/UrlCommandService$URLCommand;)V
    .locals 6

    const-string v0, "js"

    const/4 v1, 0x1

    const/4 v2, 0x0

    .line 262
    :try_start_0
    invoke-virtual {p1}, Lcz/acrobits/browser/UrlCommandService$URLCommand;->getQuery()Ljava/util/Map;

    move-result-object v3

    .line 263
    invoke-interface {v3, v0}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_1

    .line 265
    invoke-interface {v3, v0}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/String;

    if-eqz v0, :cond_0

    .line 267
    iget-object v3, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mBrowserView:Lcz/acrobits/softphone/browser/BrowserView;

    invoke-virtual {v3, v0}, Lcz/acrobits/softphone/browser/BrowserView;->evaluateJavascript(Ljava/lang/String;)V

    :cond_0
    return-void

    .line 271
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->getTabUrl()Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object v0

    invoke-virtual {p1, v0}, Lcz/acrobits/browser/UrlCommandService$URLCommand;->mergeWithBaseline(Landroid/net/Uri;)Landroid/net/Uri;

    move-result-object v0

    .line 273
    invoke-virtual {v0}, Landroid/net/Uri;->toString()Ljava/lang/String;

    move-result-object v0

    .line 274
    sget-object v3, Lcz/acrobits/softphone/browser/BrowserFragment;->LOG:Lcz/acrobits/ali/Log;

    const-string v4, "onUrlCommand: %s"

    new-array v5, v1, [Ljava/lang/Object;

    aput-object v0, v5, v2

    invoke-virtual {v3, v4, v5}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 275
    invoke-direct {p0, v0}, Lcz/acrobits/softphone/browser/BrowserFragment;->loadUrl(Ljava/lang/String;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_0

    :catchall_0
    move-exception v0

    .line 279
    sget-object v3, Lcz/acrobits/softphone/browser/BrowserFragment;->LOG:Lcz/acrobits/ali/Log;

    const/4 v4, 0x2

    new-array v4, v4, [Ljava/lang/Object;

    aput-object p1, v4, v2

    aput-object v0, v4, v1

    const-string p1, "Error processing url command %s %s"

    invoke-virtual {v3, p1, v4}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method private updateWebViewState()V
    .locals 1

    .line 138
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mBrowserView:Lcz/acrobits/softphone/browser/BrowserView;

    if-nez v0, :cond_0

    return-void

    .line 141
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->isSelected()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 142
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mBrowserView:Lcz/acrobits/softphone/browser/BrowserView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/browser/BrowserView;->getWebViewLifecycle()Lcz/acrobits/widget/WebViewLifecycle;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/widget/WebViewLifecycle;->onResume()V

    goto :goto_0

    .line 144
    :cond_1
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mBrowserView:Lcz/acrobits/softphone/browser/BrowserView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/browser/BrowserView;->getWebViewLifecycle()Lcz/acrobits/widget/WebViewLifecycle;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/widget/WebViewLifecycle;->onPause()V

    :goto_0
    return-void
.end method


# virtual methods
.method protected getSoftInputMode()I
    .locals 1

    const/16 v0, 0x10

    return v0
.end method

.method public getTab()Lcz/acrobits/softphone/app/Tab;
    .locals 1

    .line 116
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mTab:Lcz/acrobits/softphone/app/Tab;

    return-object v0
.end method

.method public isContainerAvailable()Z
    .locals 1

    .line 235
    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->isAdded()Z

    move-result v0

    if-eqz v0, :cond_1

    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->isSelected()Z

    move-result v0

    if-nez v0, :cond_0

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

.method public synthetic lambda$onCreateView$0$cz-acrobits-softphone-browser-BrowserFragment(Ljava/lang/Integer;Lcz/acrobits/libsoftphone/badge/BadgeChannel;)V
    .locals 1

    .line 94
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mBadgeService:Lcz/acrobits/libsoftphone/badge/BadgeService;

    invoke-interface {p2}, Lcz/acrobits/libsoftphone/badge/BadgeChannel;->getAddress()Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    move-result-object p2

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    invoke-interface {v0, p2, p1}, Lcz/acrobits/libsoftphone/badge/BadgeService;->setBadgeCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;I)V

    return-void
.end method

.method public synthetic lambda$onCreateView$1$cz-acrobits-softphone-browser-BrowserFragment(Ljava/lang/Integer;)V
    .locals 2

    .line 92
    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->getTab()Lcz/acrobits/softphone/app/Tab;

    move-result-object v0

    .line 93
    invoke-virtual {v0}, Lcz/acrobits/softphone/app/Tab;->toChannel()Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/browser/BrowserFragment$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/softphone/browser/BrowserFragment$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/browser/BrowserFragment;Ljava/lang/Integer;)V

    .line 94
    invoke-virtual {v0, v1}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    return-void
.end method

.method protected loadBaseURL()V
    .locals 1

    .line 123
    invoke-direct {p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->getTabUrl()Ljava/lang/String;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/softphone/browser/BrowserFragment;->loadUrl(Ljava/lang/String;)V

    return-void
.end method

.method public onBackPressed()Z
    .locals 1

    .line 179
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mBrowserView:Lcz/acrobits/softphone/browser/BrowserView;

    invoke-virtual {v0}, Lcz/acrobits/softphone/browser/BrowserView;->handleBackPressed()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    return v0

    .line 181
    :cond_0
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onBackPressed()Z

    move-result v0

    return v0
.end method

.method public onCreate(Landroid/os/Bundle;)V
    .locals 0

    .line 59
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/HomeFragment;->onCreate(Landroid/os/Bundle;)V

    const/4 p1, 0x1

    .line 60
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/browser/BrowserFragment;->setHasOptionsMenu(Z)V

    return-void
.end method

.method public onCreateOptionsMenu(Landroid/view/Menu;Landroid/view/MenuInflater;)V
    .locals 1

    .line 196
    sget v0, Lcz/acrobits/gui/softphone/R$menu;->browser_menu:I

    invoke-virtual {p2, v0, p1}, Landroid/view/MenuInflater;->inflate(ILandroid/view/Menu;)V

    .line 197
    invoke-super {p0, p1, p2}, Lcz/acrobits/softphone/app/HomeFragment;->onCreateOptionsMenu(Landroid/view/Menu;Landroid/view/MenuInflater;)V

    return-void
.end method

.method public onCreateView(Landroid/view/LayoutInflater;Landroid/view/ViewGroup;Landroid/os/Bundle;)Landroid/view/View;
    .locals 1

    .line 72
    sget p3, Lcz/acrobits/gui/softphone/R$layout;->fragment_browser:I

    const/4 v0, 0x0

    invoke-virtual {p1, p3, p2, v0}, Landroid/view/LayoutInflater;->inflate(ILandroid/view/ViewGroup;Z)Landroid/view/View;

    move-result-object p1

    check-cast p1, Lcz/acrobits/softphone/browser/BrowserView;

    iput-object p1, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mBrowserView:Lcz/acrobits/softphone/browser/BrowserView;

    .line 73
    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->requireActivity()Landroidx/fragment/app/FragmentActivity;

    move-result-object p2

    check-cast p2, Lcz/acrobits/util/FileChooserOwner;

    invoke-virtual {p1, p0, p2}, Lcz/acrobits/softphone/browser/BrowserView;->attachContext(Landroidx/lifecycle/LifecycleOwner;Lcz/acrobits/util/FileChooserOwner;)V

    .line 74
    iget-object p1, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mBrowserView:Lcz/acrobits/softphone/browser/BrowserView;

    invoke-virtual {p1, p0}, Lcz/acrobits/softphone/browser/BrowserView;->setListener(Lcz/acrobits/softphone/browser/BrowserView$Listener;)V

    .line 76
    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object p1

    iget-object p1, p1, Lcz/acrobits/content/GuiContext;->allowIPCInCustomTab:Lcz/acrobits/libsoftphone/Preferences$ROKey;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Preferences$ROKey;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Boolean;

    invoke-virtual {p1}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p1

    if-eqz p1, :cond_0

    .line 78
    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->requireContext()Landroid/content/Context;

    move-result-object p1

    .line 80
    new-instance p2, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;

    invoke-direct {p2, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;-><init>(Landroid/content/Context;)V

    sget-object p3, Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;->General:Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    .line 81
    invoke-virtual {p2, p3}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->withManagerUsecase(Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;)Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;

    move-result-object p2

    new-instance p3, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultDeviceInfo;

    invoke-direct {p3, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultDeviceInfo;-><init>(Landroid/content/Context;)V

    .line 82
    invoke-virtual {p2, p3}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->withIPCCapability(Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;)Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;

    move-result-object p2

    new-instance p3, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultUrlHandling;

    invoke-direct {p3, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultUrlHandling;-><init>(Landroid/content/Context;)V

    .line 83
    invoke-virtual {p2, p3}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->withIPCCapability(Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;)Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;

    move-result-object p1

    .line 84
    invoke-virtual {p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->build()Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;

    move-result-object p1

    .line 86
    iget-object p2, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mBrowserView:Lcz/acrobits/softphone/browser/BrowserView;

    invoke-virtual {p2, p1}, Lcz/acrobits/softphone/browser/BrowserView;->withIPC(Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;)V

    .line 91
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->getTab()Lcz/acrobits/softphone/app/Tab;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/softphone/app/TabFragmentHandler;->getTabUrl(Lcz/acrobits/softphone/app/Tab;)Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p1

    if-eqz p1, :cond_1

    .line 92
    iget-object p1, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mBrowserView:Lcz/acrobits/softphone/browser/BrowserView;

    new-instance p2, Lcz/acrobits/softphone/browser/BrowserFragment$$ExternalSyntheticLambda1;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/browser/BrowserFragment$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/browser/BrowserFragment;)V

    invoke-virtual {p1, p2}, Lcz/acrobits/softphone/browser/BrowserView;->onBadgeUpdated(Lj$/util/function/Consumer;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/browser/BrowserFragment;->disposeWhenViewDestroyed(Lcz/acrobits/commons/Disposable;)V

    .line 97
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->updateWebViewState()V

    .line 99
    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->loadBaseURL()V

    .line 100
    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->getUrlCommand()Lj$/util/Optional;

    move-result-object p1

    new-instance p2, Lcz/acrobits/softphone/browser/BrowserFragment$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/softphone/browser/BrowserFragment$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/browser/BrowserFragment;)V

    invoke-virtual {p1, p2}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    .line 102
    iget-object p1, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mBrowserView:Lcz/acrobits/softphone/browser/BrowserView;

    return-object p1
.end method

.method protected onDeselected()V
    .locals 0

    .line 161
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onDeselected()V

    .line 162
    invoke-direct {p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->updateWebViewState()V

    return-void
.end method

.method public onDestroy()V
    .locals 1

    .line 251
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onDestroy()V

    .line 252
    iget-object v0, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mBrowserView:Lcz/acrobits/softphone/browser/BrowserView;

    if-eqz v0, :cond_0

    .line 253
    invoke-virtual {v0}, Lcz/acrobits/softphone/browser/BrowserView;->onDestroy()V

    :cond_0
    return-void
.end method

.method public onLoadBaseURL()V
    .locals 0

    .line 227
    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->loadBaseURL()V

    return-void
.end method

.method protected onMenuHome()V
    .locals 0

    .line 188
    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->loadBaseURL()V

    return-void
.end method

.method public onOptionsItemSelected(Landroid/view/MenuItem;)Z
    .locals 2

    .line 205
    invoke-interface {p1}, Landroid/view/MenuItem;->getItemId()I

    move-result v0

    .line 206
    sget v1, Lcz/acrobits/gui/softphone/R$id;->menu_browser_home:I

    if-ne v0, v1, :cond_0

    .line 208
    invoke-virtual {p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->onMenuHome()V

    const/4 p1, 0x1

    return p1

    .line 211
    :cond_0
    invoke-super {p0, p1}, Lcz/acrobits/softphone/app/HomeFragment;->onOptionsItemSelected(Landroid/view/MenuItem;)Z

    move-result p1

    return p1
.end method

.method protected onSelected()V
    .locals 0

    .line 152
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onSelected()V

    .line 153
    invoke-direct {p0}, Lcz/acrobits/softphone/browser/BrowserFragment;->updateWebViewState()V

    return-void
.end method

.method public onStop()V
    .locals 1

    .line 170
    invoke-super {p0}, Lcz/acrobits/softphone/app/HomeFragment;->onStop()V

    .line 171
    invoke-static {}, Landroid/webkit/CookieManager;->getInstance()Landroid/webkit/CookieManager;

    move-result-object v0

    invoke-virtual {v0}, Landroid/webkit/CookieManager;->flush()V

    return-void
.end method

.method public onUrlCommand(Lcz/acrobits/browser/UrlCommandService$URLCommand;)V
    .locals 0

    .line 288
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/browser/BrowserFragment;->processUrlCommand(Lcz/acrobits/browser/UrlCommandService$URLCommand;)V

    return-void
.end method

.method public setManagedTab(Lcz/acrobits/softphone/app/Tab;)V
    .locals 0

    .line 51
    iput-object p1, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mTab:Lcz/acrobits/softphone/app/Tab;

    return-void
.end method

.method public setUrl(Ljava/lang/String;)V
    .locals 3

    .line 242
    sget-object v0, Lcz/acrobits/softphone/browser/BrowserFragment;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const-string v2, "setUrl: %s"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 243
    iput-object p1, p0, Lcz/acrobits/softphone/browser/BrowserFragment;->mUrl:Ljava/lang/String;

    return-void
.end method
