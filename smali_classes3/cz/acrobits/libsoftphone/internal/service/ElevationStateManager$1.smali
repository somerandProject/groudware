.class Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$1;
.super Ljava/lang/Object;
.source "ElevationStateManager.java"

# interfaces
.implements Landroidx/lifecycle/DefaultLifecycleObserver;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;-><init>(Landroid/os/Handler;Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;Landroidx/lifecycle/LifecycleOwner;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;)V
    .locals 0

    .line 82
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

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

.method public onResume(Landroidx/lifecycle/LifecycleOwner;)V
    .locals 1

    .line 88
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->-$$Nest$fgetmStartIsPending(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 90
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    const/4 v0, 0x0

    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->-$$Nest$fputmStartIsPending(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;Z)V

    .line 91
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string v0, "Fulfilling pending request"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 92
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$1;->this$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->start()Z

    :cond_0
    return-void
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
