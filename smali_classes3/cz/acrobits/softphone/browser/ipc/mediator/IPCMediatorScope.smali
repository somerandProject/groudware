.class public final Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;
.super Ljava/lang/Object;
.source "IPCMediatorScope.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope$Builder;
    }
.end annotation


# instance fields
.field private final mBadgeAddress:Lcz/acrobits/libsoftphone/badge/BadgeAddress;

.field private final mIPCCapabilities:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;",
            ">;"
        }
    .end annotation
.end field

.field private final mManagerUsecase:Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;


# direct methods
.method public constructor <init>(Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;Lcz/acrobits/libsoftphone/badge/BadgeAddress;Ljava/util/List;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;",
            "Lcz/acrobits/libsoftphone/badge/BadgeAddress;",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;",
            ">;)V"
        }
    .end annotation

    .line 28
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-string v0, "ManagerUsecase must not be null"

    .line 29
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "IPC capabilities must not be null"

    .line 31
    invoke-static {p3, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 33
    iput-object p2, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;->mBadgeAddress:Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    .line 34
    iput-object p1, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;->mManagerUsecase:Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    .line 35
    iput-object p3, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;->mIPCCapabilities:Ljava/util/List;

    return-void
.end method


# virtual methods
.method public getBadgeAddress()Lj$/util/Optional;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lj$/util/Optional<",
            "Lcz/acrobits/libsoftphone/badge/BadgeAddress;",
            ">;"
        }
    .end annotation

    .line 49
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;->mBadgeAddress:Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    invoke-static {v0}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object v0

    return-object v0
.end method

.method public getIPCCapabilities()Ljava/util/List;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/List<",
            "Lcz/acrobits/softphone/browser/ipc/mediator/IPCCapability;",
            ">;"
        }
    .end annotation

    .line 56
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;->mIPCCapabilities:Ljava/util/List;

    return-object v0
.end method

.method public getManagerUsecase()Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;
    .locals 1

    .line 42
    iget-object v0, p0, Lcz/acrobits/softphone/browser/ipc/mediator/IPCMediatorScope;->mManagerUsecase:Lcz/acrobits/softphone/browser/ipc/data/ManagerUsecase;

    return-object v0
.end method
