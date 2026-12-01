.class public Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;
.super Ljava/lang/Object;
.source "IPCMediatorImpl.java"

# interfaces
.implements Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediator;


# static fields
.field static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mIPCWebViewInterface:Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;

.field private mNative:Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;

.field private final mScope:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;


# direct methods
.method public static synthetic $r8$lambda$7IP5GD8MGyPNbWfef6YmNAPWHPE(Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;Lcz/acrobits/ali/Json;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->onSend(Lcz/acrobits/ali/Json;)V

    return-void
.end method

.method static constructor <clinit>()V
    .locals 1

    .line 15
    const-class v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;

    invoke-static {v0}, Lcz/acrobits/browser/WebViewLogProvider;->createLog(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;)V
    .locals 0

    .line 25
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 26
    iput-object p1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->mScope:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;

    return-void
.end method

.method private onReceive(Lcz/acrobits/ali/Json;)V
    .locals 1

    .line 67
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->mNative:Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;

    if-nez v0, :cond_0

    .line 69
    sget-object p1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "JS sent message before IPCMediator was ready"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 73
    :cond_0
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;->receive(Lcz/acrobits/ali/Json;)V

    return-void
.end method

.method private onSend(Lcz/acrobits/ali/Json;)V
    .locals 1

    if-nez p1, :cond_0

    return-void

    .line 54
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->mIPCWebViewInterface:Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;

    if-nez v0, :cond_1

    .line 56
    sget-object p1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "IPCMediator sent message before JS was ready"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 60
    :cond_1
    invoke-virtual {v0, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->sendMessage(Lcz/acrobits/ali/Json;)V

    return-void
.end method


# virtual methods
.method public close()V
    .locals 2

    .line 34
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->mNative:Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;

    if-eqz v0, :cond_0

    .line 36
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Closing NativeIPCMediator"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 37
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->mNative:Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;

    invoke-virtual {v0}, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;->close()V

    .line 40
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->mIPCWebViewInterface:Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;

    if-eqz v0, :cond_1

    .line 42
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Closing IPCWebViewInterface"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 43
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->mIPCWebViewInterface:Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;

    invoke-virtual {v0}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->close()V

    :cond_1
    return-void
.end method

.method public installTo(Landroid/webkit/WebView;Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;)V
    .locals 2

    .line 81
    new-instance v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;

    invoke-virtual {p2}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCScope;->getScope()Ljava/lang/String;

    move-result-object p2

    new-instance v1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;)V

    invoke-direct {v0, p1, p2, v1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;-><init>(Landroid/webkit/WebView;Ljava/lang/String;Lkotlin/jvm/functions/Function1;)V

    iput-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->mIPCWebViewInterface:Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;

    return-void
.end method

.method public synthetic lambda$installTo$0$cz-acrobits-softphone-browser-ipc-mediator-IPCMediatorImpl(Lcz/acrobits/ali/Json;)Lkotlin/Unit;
    .locals 0

    .line 82
    invoke-direct {p0, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->onReceive(Lcz/acrobits/ali/Json;)V

    .line 83
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method public onPageStarted(Landroid/webkit/WebView;)V
    .locals 2

    .line 92
    iget-object p1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->mIPCWebViewInterface:Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;

    if-eqz p1, :cond_0

    .line 94
    sget-object p1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Setting up IPCWebViewInterface"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 95
    iget-object p1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->mIPCWebViewInterface:Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;

    invoke-virtual {p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCWebViewInterface;->setupChannel()V

    .line 98
    :cond_0
    iget-object p1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->mNative:Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;

    if-nez p1, :cond_1

    .line 100
    sget-object p1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Creating NativeIPCMediator"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 101
    new-instance p1, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;

    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->mScope:Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;

    new-instance v1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;)V

    invoke-direct {p1, v0, v1}, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;-><init>(Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;Lj$/util/function/Consumer;)V

    iput-object p1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->mNative:Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;

    :cond_1
    return-void
.end method

.method public sendLeaveConferencingRoomRequest()V
    .locals 2

    .line 110
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->mNative:Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;

    if-eqz v0, :cond_0

    .line 112
    sget-object v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Sending leave conferencing room request"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 114
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorImpl;->mNative:Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;

    invoke-virtual {v0}, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;->leaveConferencingRoom()V

    :cond_0
    return-void
.end method
