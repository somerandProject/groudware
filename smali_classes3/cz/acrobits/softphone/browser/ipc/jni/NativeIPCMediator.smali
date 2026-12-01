.class public Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;
.super Lcz/acrobits/ali/Pointer;
.source "NativeIPCMediator.java"


# instance fields
.field private final mIPCCapabilities:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;",
            ">;"
        }
    .end annotation
.end field

.field private final mSender:Lj$/util/function/Consumer;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lj$/util/function/Consumer<",
            "Lcz/acrobits/ali/Json;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;Lj$/util/function/Consumer;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;",
            "Lj$/util/function/Consumer<",
            "Lcz/acrobits/ali/Json;",
            ">;)V"
        }
    .end annotation

    .line 30
    invoke-direct {p0}, Lcz/acrobits/ali/Pointer;-><init>()V

    .line 31
    invoke-virtual {p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;->getIPCCapabilities()Ljava/util/List;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;->mIPCCapabilities:Ljava/util/List;

    .line 32
    iput-object p2, p0, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;->mSender:Lj$/util/function/Consumer;

    .line 35
    invoke-virtual {p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;->getManagerUsecase()Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    move-result-object p2

    .line 36
    invoke-virtual {p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;->getBadgeAddress()Lj$/util/Optional;

    move-result-object p1

    const/4 v0, 0x0

    invoke-virtual {p1, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;->fromBadgeAddress(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;

    move-result-object p1

    .line 34
    invoke-direct {p0, p2, p1}, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;->construct(Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;)V

    return-void
.end method

.method private native construct(Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;Lcz/acrobits/libsoftphone/badge/NativeBadgeManager$NativeBadgeAddress;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private getPerformanceProfile()Lcz/acrobits/softphone/browser/ipc/data/DevicePerformanceProfile;
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 46
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;->mIPCCapabilities:Ljava/util/List;

    .line 47
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    const-class v1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$DeviceInfo;

    .line 48
    new-instance v2, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda6;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda6;-><init>(Ljava/lang/Class;)V

    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 49
    invoke-interface {v0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object v0

    .line 50
    invoke-virtual {v0}, Lj$/util/Optional;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$DeviceInfo;

    .line 51
    invoke-interface {v0}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$DeviceInfo;->getPerformanceProfile()Lcz/acrobits/softphone/browser/ipc/data/DevicePerformanceProfile;

    move-result-object v0

    return-object v0
.end method

.method static synthetic lambda$onJoiningConference$0(Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;)V
    .locals 0

    .line 63
    check-cast p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$Conferencing;

    .line 64
    invoke-interface {p0}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$Conferencing;->onJoiningConference()V

    return-void
.end method

.method static synthetic lambda$onLeavingConference$1(Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;)V
    .locals 0

    .line 76
    check-cast p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$Conferencing;

    .line 77
    invoke-interface {p0}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$Conferencing;->onLeavingConference()V

    return-void
.end method

.method static synthetic lambda$onOpenContactPicker$3(Lcz/acrobits/softphone/contact/NativeContactsContract;Lcz/acrobits/softphone/contact/NativeContactsCallback;Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;)V
    .locals 0

    .line 103
    check-cast p2, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$ContactSelect;

    invoke-interface {p2, p0, p1}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$ContactSelect;->onContactSelect(Lcz/acrobits/softphone/contact/NativeContactsContract;Lcz/acrobits/softphone/contact/NativeContactsCallback;)V

    return-void
.end method

.method static synthetic lambda$onOpenContactPicker$4(Lcz/acrobits/softphone/contact/NativeContactsCallback;)V
    .locals 1

    const/4 v0, 0x0

    :try_start_0
    new-array v0, v0, [Lcz/acrobits/libsoftphone/event/StreamParty;

    .line 104
    invoke-virtual {p0, v0}, Lcz/acrobits/softphone/contact/NativeContactsCallback;->onContactsSelected([Lcz/acrobits/libsoftphone/event/StreamParty;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz p0, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/NativeContactsCallback;->close()V

    :cond_0
    return-void

    :catchall_0
    move-exception v0

    if-eqz p0, :cond_1

    :try_start_1
    invoke-virtual {p0}, Lcz/acrobits/softphone/contact/NativeContactsCallback;->close()V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_1

    goto :goto_0

    :catchall_1
    move-exception p0

    invoke-virtual {v0, p0}, Ljava/lang/Throwable;->addSuppressed(Ljava/lang/Throwable;)V

    :cond_1
    :goto_0
    throw v0
.end method

.method static synthetic lambda$onOpenURL$2(Ljava/lang/String;Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;)V
    .locals 0

    .line 89
    check-cast p1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$UrlHandling;

    .line 90
    invoke-static {p0}, Landroid/net/Uri;->parse(Ljava/lang/String;)Landroid/net/Uri;

    move-result-object p0

    invoke-interface {p1, p0}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$UrlHandling;->onOpenURL(Landroid/net/Uri;)V

    return-void
.end method

.method private onJoiningConference()V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 60
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;->mIPCCapabilities:Ljava/util/List;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    const-class v1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$Conferencing;

    .line 61
    new-instance v2, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda6;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda6;-><init>(Ljava/lang/Class;)V

    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 62
    invoke-interface {v0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda4;

    .line 63
    invoke-virtual {v0, v1}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    return-void
.end method

.method private onLeavingConference()V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 73
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;->mIPCCapabilities:Ljava/util/List;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    const-class v1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$Conferencing;

    .line 74
    new-instance v2, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda6;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda6;-><init>(Ljava/lang/Class;)V

    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 75
    invoke-interface {v0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object v0

    sget-object v1, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda5;

    .line 76
    invoke-virtual {v0, v1}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    return-void
.end method

.method private onOpenContactPicker(Lcz/acrobits/softphone/contact/NativeContactsContract;Lcz/acrobits/softphone/contact/NativeContactsCallback;)V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 100
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;->mIPCCapabilities:Ljava/util/List;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    const-class v1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$ContactSelect;

    .line 101
    new-instance v2, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda6;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda6;-><init>(Ljava/lang/Class;)V

    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 102
    invoke-interface {v0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda2;

    invoke-direct {v1, p1, p2}, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/softphone/contact/NativeContactsContract;Lcz/acrobits/softphone/contact/NativeContactsCallback;)V

    new-instance p1, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda1;

    invoke-direct {p1, p2}, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/softphone/contact/NativeContactsCallback;)V

    .line 103
    invoke-static {v0, v1, p1}, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticBackport0;->m(Lj$/util/Optional;Lj$/util/function/Consumer;Ljava/lang/Runnable;)V

    return-void
.end method

.method private onOpenURL(Ljava/lang/String;)V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 86
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;->mIPCCapabilities:Ljava/util/List;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    const-class v1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$UrlHandling;

    .line 87
    new-instance v2, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda6;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda6;-><init>(Ljava/lang/Class;)V

    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 88
    invoke-interface {v0}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object v0

    new-instance v1, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda3;

    invoke-direct {v1, p1}, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda3;-><init>(Ljava/lang/String;)V

    .line 89
    invoke-virtual {v0, v1}, Lj$/util/Optional;->ifPresent(Lj$/util/function/Consumer;)V

    return-void
.end method

.method private send(Lcz/acrobits/ali/Json;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 114
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator;->mSender:Lj$/util/function/Consumer;

    invoke-interface {v0, p1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method public native leaveConferencingRoom()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public native receive(Lcz/acrobits/ali/Json;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
