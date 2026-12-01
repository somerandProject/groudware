.class Lcz/acrobits/util/ChromeClientHandler$ChromeClient;
.super Landroid/webkit/WebChromeClient;
.source "ChromeClientHandler.java"

# interfaces
.implements Landroidx/lifecycle/DefaultLifecycleObserver;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/util/ChromeClientHandler;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2
    name = "ChromeClient"
.end annotation


# instance fields
.field private mCustomViewCallback:Landroid/webkit/WebChromeClient$CustomViewCallback;

.field final synthetic this$0:Lcz/acrobits/util/ChromeClientHandler;


# direct methods
.method public constructor <init>(Lcz/acrobits/util/ChromeClientHandler;Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    .line 65
    iput-object p1, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient;->this$0:Lcz/acrobits/util/ChromeClientHandler;

    invoke-direct {p0}, Landroid/webkit/WebChromeClient;-><init>()V

    .line 66
    invoke-interface {p2}, Landroidx/lifecycle/LifecycleOwner;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object p1

    invoke-virtual {p1, p0}, Landroidx/lifecycle/Lifecycle;->addObserver(Landroidx/lifecycle/LifecycleObserver;)V

    return-void
.end method

.method static synthetic lambda$onGeolocationPermissionsShowPrompt$1(Landroid/webkit/GeolocationPermissions$Callback;Ljava/lang/String;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 1

    .line 205
    invoke-interface {p2}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p2

    const/4 v0, 0x0

    invoke-interface {p0, p1, p2, v0}, Landroid/webkit/GeolocationPermissions$Callback;->invoke(Ljava/lang/String;ZZ)V

    return-void
.end method


# virtual methods
.method public synthetic lambda$onShowFileChooser$0$cz-acrobits-util-ChromeClientHandler$ChromeClient(Landroid/webkit/ValueCallback;Landroid/webkit/WebChromeClient$FileChooserParams;Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;)V
    .locals 0

    .line 126
    invoke-interface {p3}, Lcz/acrobits/libsoftphone/permission/AggregatePermissionResult;->allGranted()Z

    move-result p3

    if-nez p3, :cond_0

    return-void

    .line 129
    :cond_0
    iget-object p3, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient;->this$0:Lcz/acrobits/util/ChromeClientHandler;

    invoke-static {p3}, Lcz/acrobits/util/ChromeClientHandler;->-$$Nest$fgetmFileChooserOwner(Lcz/acrobits/util/ChromeClientHandler;)Lcz/acrobits/util/FileChooserOwner;

    move-result-object p3

    .line 130
    invoke-interface {p3}, Lcz/acrobits/util/FileChooserOwner;->getFileChooser()Lcz/acrobits/util/FileChooser;

    move-result-object p3

    .line 129
    invoke-static {p3, p1, p2}, Lcz/acrobits/browser/FileChooserWebViewAdapter;->launchFileChooserForWebView(Lcz/acrobits/util/FileChooser;Landroid/webkit/ValueCallback;Landroid/webkit/WebChromeClient$FileChooserParams;)V

    return-void
.end method

.method public synthetic onCreate(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onCreate(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public onCreateWindow(Landroid/webkit/WebView;ZZLandroid/os/Message;)Z
    .locals 0

    .line 74
    new-instance p2, Lcz/acrobits/widget/AcrobitsWebView;

    invoke-virtual {p1}, Landroid/webkit/WebView;->getContext()Landroid/content/Context;

    move-result-object p1

    invoke-direct {p2, p1}, Lcz/acrobits/widget/AcrobitsWebView;-><init>(Landroid/content/Context;)V

    .line 75
    invoke-virtual {p2}, Lcz/acrobits/widget/AcrobitsWebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object p1

    const/4 p3, 0x1

    invoke-virtual {p1, p3}, Landroid/webkit/WebSettings;->setJavaScriptEnabled(Z)V

    .line 76
    invoke-virtual {p2}, Lcz/acrobits/widget/AcrobitsWebView;->getSettings()Landroid/webkit/WebSettings;

    move-result-object p1

    invoke-virtual {p1, p3}, Landroid/webkit/WebSettings;->setSupportMultipleWindows(Z)V

    .line 77
    invoke-virtual {p2, p0}, Lcz/acrobits/widget/AcrobitsWebView;->setWebChromeClient(Landroid/webkit/WebChromeClient;)V

    .line 78
    iget-object p1, p4, Landroid/os/Message;->obj:Ljava/lang/Object;

    check-cast p1, Landroid/webkit/WebView$WebViewTransport;

    .line 79
    invoke-virtual {p1, p2}, Landroid/webkit/WebView$WebViewTransport;->setWebView(Landroid/webkit/WebView;)V

    .line 80
    invoke-virtual {p4}, Landroid/os/Message;->sendToTarget()V

    return p3
.end method

.method public synthetic onDestroy(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onDestroy(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public onGeolocationPermissionsShowPrompt(Ljava/lang/String;Landroid/webkit/GeolocationPermissions$Callback;)V
    .locals 2

    .line 203
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->allowWebViewPermissions:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 205
    sget-object v0, Lcz/acrobits/util/Permissions;->LOCATION:Lcz/acrobits/libsoftphone/permission/Permission;

    new-instance v1, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$$ExternalSyntheticLambda0;

    invoke-direct {v1, p2, p1}, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$$ExternalSyntheticLambda0;-><init>(Landroid/webkit/GeolocationPermissions$Callback;Ljava/lang/String;)V

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    goto :goto_0

    .line 208
    :cond_0
    invoke-super {p0, p1, p2}, Landroid/webkit/WebChromeClient;->onGeolocationPermissionsShowPrompt(Ljava/lang/String;Landroid/webkit/GeolocationPermissions$Callback;)V

    :goto_0
    return-void
.end method

.method public onHideCustomView()V
    .locals 1

    .line 104
    iget-object v0, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient;->mCustomViewCallback:Landroid/webkit/WebChromeClient$CustomViewCallback;

    if-eqz v0, :cond_0

    .line 106
    invoke-interface {v0}, Landroid/webkit/WebChromeClient$CustomViewCallback;->onCustomViewHidden()V

    const/4 v0, 0x0

    .line 107
    iput-object v0, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient;->mCustomViewCallback:Landroid/webkit/WebChromeClient$CustomViewCallback;

    .line 110
    :cond_0
    iget-object v0, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient;->this$0:Lcz/acrobits/util/ChromeClientHandler;

    invoke-static {v0}, Lcz/acrobits/util/ChromeClientHandler;->-$$Nest$fgetmClientHandlerListener(Lcz/acrobits/util/ChromeClientHandler;)Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;->onHideCustomView()V

    return-void
.end method

.method public synthetic onPause(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onPause(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public onPermissionRequest(Landroid/webkit/PermissionRequest;)V
    .locals 6

    .line 145
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-eqz v0, :cond_3

    invoke-static {}, Lcz/acrobits/content/GuiContext;->instance()Lcz/acrobits/content/GuiContext;

    move-result-object v0

    iget-object v0, v0, Lcz/acrobits/content/GuiContext;->allowWebViewPermissions:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_3

    .line 147
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    .line 148
    invoke-virtual {p1}, Landroid/webkit/PermissionRequest;->getResources()[Ljava/lang/String;

    move-result-object v1

    array-length v2, v1

    const/4 v3, 0x0

    :goto_0
    if-ge v3, v2, :cond_2

    aget-object v4, v1, v3

    .line 150
    invoke-virtual {v4}, Ljava/lang/String;->hashCode()I

    const-string v5, "android.webkit.resource.VIDEO_CAPTURE"

    invoke-virtual {v4, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v5

    if-nez v5, :cond_1

    const-string v5, "android.webkit.resource.AUDIO_CAPTURE"

    invoke-virtual {v4, v5}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v4

    if-nez v4, :cond_0

    goto :goto_1

    :cond_0
    const-string v4, "android.permission.RECORD_AUDIO"

    .line 153
    invoke-virtual {v0, v4}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    goto :goto_1

    :cond_1
    const-string v4, "android.permission.CAMERA"

    .line 156
    invoke-virtual {v0, v4}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    :goto_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 160
    :cond_2
    invoke-static {v0}, Lcz/acrobits/libsoftphone/permission/Permission$-CC;->fromStrings(Ljava/util/List;)Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object v0

    .line 161
    new-instance v1, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$1;

    invoke-direct {v1, p0, v0, p1}, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$1;-><init>(Lcz/acrobits/util/ChromeClientHandler$ChromeClient;Lcz/acrobits/libsoftphone/permission/Permission;Landroid/webkit/PermissionRequest;)V

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    goto :goto_2

    .line 194
    :cond_3
    invoke-super {p0, p1}, Landroid/webkit/WebChromeClient;->onPermissionRequest(Landroid/webkit/PermissionRequest;)V

    :goto_2
    return-void
.end method

.method public synthetic onResume(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onResume(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public onShowCustomView(Landroid/view/View;Landroid/webkit/WebChromeClient$CustomViewCallback;)V
    .locals 1

    .line 89
    iget-object v0, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient;->mCustomViewCallback:Landroid/webkit/WebChromeClient$CustomViewCallback;

    if-eqz v0, :cond_0

    .line 91
    invoke-virtual {p0}, Lcz/acrobits/util/ChromeClientHandler$ChromeClient;->onHideCustomView()V

    return-void

    .line 95
    :cond_0
    iput-object p2, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient;->mCustomViewCallback:Landroid/webkit/WebChromeClient$CustomViewCallback;

    .line 96
    iget-object p2, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient;->this$0:Lcz/acrobits/util/ChromeClientHandler;

    invoke-static {p2}, Lcz/acrobits/util/ChromeClientHandler;->-$$Nest$fgetmClientHandlerListener(Lcz/acrobits/util/ChromeClientHandler;)Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;

    move-result-object p2

    invoke-interface {p2, p1}, Lcz/acrobits/util/ChromeClientHandler$ClientHandlerListener;->onShowCustomView(Landroid/view/View;)V

    return-void
.end method

.method public onShowFileChooser(Landroid/webkit/WebView;Landroid/webkit/ValueCallback;Landroid/webkit/WebChromeClient$FileChooserParams;)Z
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/webkit/WebView;",
            "Landroid/webkit/ValueCallback<",
            "[",
            "Landroid/net/Uri;",
            ">;",
            "Landroid/webkit/WebChromeClient$FileChooserParams;",
            ")Z"
        }
    .end annotation

    .line 120
    iget-object p1, p0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient;->this$0:Lcz/acrobits/util/ChromeClientHandler;

    invoke-static {p1}, Lcz/acrobits/util/ChromeClientHandler;->-$$Nest$fgetmFileChooserOwner(Lcz/acrobits/util/ChromeClientHandler;)Lcz/acrobits/util/FileChooserOwner;

    move-result-object p1

    if-nez p1, :cond_0

    const/4 p1, 0x0

    return p1

    .line 123
    :cond_0
    invoke-static {}, Lcz/acrobits/util/ChromeClientHandler;->-$$Nest$sfgetPERMISSIONS()Lcz/acrobits/libsoftphone/permission/Permission;

    move-result-object p1

    new-instance v0, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0, p2, p3}, Lcz/acrobits/util/ChromeClientHandler$ChromeClient$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/util/ChromeClientHandler$ChromeClient;Landroid/webkit/ValueCallback;Landroid/webkit/WebChromeClient$FileChooserParams;)V

    invoke-interface {p1, v0}, Lcz/acrobits/libsoftphone/permission/Permission;->request(Lcz/acrobits/libsoftphone/permission/OnPermissionResult;)V

    const/4 p1, 0x1

    return p1
.end method

.method public synthetic onStart(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onStart(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public synthetic onStop(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onStop(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method
