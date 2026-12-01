.class public final Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;
.super Ljava/lang/Object;
.source "IPCMediatorScope.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x19
    name = "Builder"
.end annotation


# instance fields
.field private mBadgeAddress:Lcz/acrobits/libsoftphone/badge/BadgeAddress;

.field private final mContext:Landroid/content/Context;

.field private final mIPCCapabilities:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;",
            ">;"
        }
    .end annotation
.end field

.field private mManagerUsecase:Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;


# direct methods
.method public constructor <init>(Landroid/content/Context;)V
    .locals 1

    .line 71
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 66
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->mIPCCapabilities:Ljava/util/List;

    .line 72
    iput-object p1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->mContext:Landroid/content/Context;

    return-void
.end method

.method private sanitizeSetup()V
    .locals 3

    .line 112
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->mIPCCapabilities:Ljava/util/List;

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    const-class v1, Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability$DeviceInfo;

    new-instance v2, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda6;

    invoke-direct {v2, v1}, Lcz/acrobits/softphone/browser/ipc/jni/NativeIPCMediator$$ExternalSyntheticLambda6;-><init>(Ljava/lang/Class;)V

    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->noneMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 113
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->mIPCCapabilities:Ljava/util/List;

    new-instance v1, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultDeviceInfo;

    iget-object v2, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->mContext:Landroid/content/Context;

    invoke-direct {v1, v2}, Lcz/acrobits/softphone/browser/ipc/mediator/DefaultDeviceInfo;-><init>(Landroid/content/Context;)V

    invoke-interface {v0, v1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    :cond_0
    return-void
.end method


# virtual methods
.method public build()Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;
    .locals 4

    .line 104
    invoke-direct {p0}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->sanitizeSetup()V

    .line 105
    new-instance v0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;

    iget-object v1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->mManagerUsecase:Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    iget-object v2, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->mBadgeAddress:Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    iget-object v3, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->mIPCCapabilities:Ljava/util/List;

    invoke-direct {v0, v1, v2, v3}, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;-><init>(Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;Lcz/acrobits/libsoftphone/badge/BadgeAddress;Ljava/util/List;)V

    return-object v0
.end method

.method public withBadgeAddress(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;
    .locals 0

    .line 87
    iput-object p1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->mBadgeAddress:Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    return-object p0
.end method

.method public withIPCCapability(Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;)Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;
    .locals 1

    .line 95
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->mIPCCapabilities:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z

    return-object p0
.end method

.method public withManagerUsecase(Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;)Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;
    .locals 0

    .line 79
    iput-object p1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;->mManagerUsecase:Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    return-object p0
.end method
