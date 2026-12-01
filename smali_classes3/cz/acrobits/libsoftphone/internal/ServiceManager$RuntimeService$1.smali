.class Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService$1;
.super Ljava/lang/Object;
.source "ServiceManager.java"

# interfaces
.implements Landroidx/lifecycle/DefaultLifecycleObserver;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V
    .locals 0

    .line 71
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService$1;->this$0:Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic onCreate(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onCreate(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public synthetic onDestroy(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onDestroy(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public synthetic onPause(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onPause(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public synthetic onResume(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onResume(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public synthetic onStart(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    invoke-static {p0, p1}, Landroidx/lifecycle/DefaultLifecycleObserver$-CC;->$default$onStart(Landroidx/lifecycle/DefaultLifecycleObserver;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public onStop(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 0

    .line 77
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService$1;->this$0:Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->-$$Nest$fgetmDisposeWhenStopped(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)Lcz/acrobits/commons/DisposableHolder;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/commons/DisposableHolder;->dispose()V

    return-void
.end method
