.class public abstract Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.super Landroid/content/ContextWrapper;
.source "ServiceManager.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;
.implements Landroidx/lifecycle/LifecycleOwner;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/ServiceManager;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x409
    name = "RuntimeService"
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<ServiceBase::",
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;",
        ">",
        "Landroid/content/ContextWrapper;",
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;",
        "Landroidx/lifecycle/LifecycleOwner;"
    }
.end annotation


# instance fields
.field private final mDisposeWhenStopped:Lcz/acrobits/commons/DisposableHolder;

.field private final mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

.field private mServiceManager:Lcz/acrobits/libsoftphone/internal/ServiceManager;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/libsoftphone/internal/ServiceManager<",
            "TServiceBase;>;"
        }
    .end annotation
.end field


# direct methods
.method static bridge synthetic -$$Nest$fgetmDisposeWhenStopped(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)Lcz/acrobits/commons/DisposableHolder;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->mDisposeWhenStopped:Lcz/acrobits/commons/DisposableHolder;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmLifecycleRegistry(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)Landroidx/lifecycle/LifecycleRegistry;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fputmServiceManager(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;Lcz/acrobits/libsoftphone/internal/ServiceManager;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->mServiceManager:Lcz/acrobits/libsoftphone/internal/ServiceManager;

    return-void
.end method

.method public constructor <init>()V
    .locals 2

    const/4 v0, 0x0

    .line 68
    invoke-direct {p0, v0}, Landroid/content/ContextWrapper;-><init>(Landroid/content/Context;)V

    .line 61
    new-instance v0, Landroidx/lifecycle/LifecycleRegistry;

    invoke-direct {v0, p0}, Landroidx/lifecycle/LifecycleRegistry;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    .line 62
    new-instance v1, Lcz/acrobits/commons/DisposableHolder;

    invoke-direct {v1}, Lcz/acrobits/commons/DisposableHolder;-><init>()V

    iput-object v1, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->mDisposeWhenStopped:Lcz/acrobits/commons/DisposableHolder;

    .line 70
    new-instance v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService$1;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService$1;-><init>(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V

    invoke-virtual {v0, v1}, Landroidx/lifecycle/LifecycleRegistry;->addObserver(Landroidx/lifecycle/LifecycleObserver;)V

    return-void
.end method


# virtual methods
.method protected final disposeWhenStopped(Lcz/acrobits/commons/Disposable;)V
    .locals 1

    .line 114
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->mDisposeWhenStopped:Lcz/acrobits/commons/DisposableHolder;

    invoke-virtual {v0, p1}, Lcz/acrobits/commons/DisposableHolder;->add(Lcz/acrobits/commons/Disposable;)V

    return-void
.end method

.method public getLifecycle()Landroidx/lifecycle/Lifecycle;
    .locals 1

    .line 107
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    return-object v0
.end method

.method protected final getService(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:TServiceBase;>(",
            "Ljava/lang/Class<",
            "TT;>;)TT;"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/RuntimeException;
        }
    .end annotation

    .line 98
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->mServiceManager:Lcz/acrobits/libsoftphone/internal/ServiceManager;

    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->-$$Nest$mgetInternal(Lcz/acrobits/libsoftphone/internal/ServiceManager;Ljava/lang/Class;)Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;

    move-result-object p1

    return-object p1
.end method

.method public synthetic onServiceStarted()V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$Service$-CC;->$default$onServiceStarted(Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;)V

    return-void
.end method

.method public synthetic onServiceStopped()V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$Service$-CC;->$default$onServiceStopped(Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;)V

    return-void
.end method

.method setBaseContext(Landroid/content/Context;)V
    .locals 1

    .line 86
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->getBaseContext()Landroid/content/Context;

    move-result-object v0

    if-nez v0, :cond_0

    .line 87
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->attachBaseContext(Landroid/content/Context;)V

    :cond_0
    return-void
.end method
