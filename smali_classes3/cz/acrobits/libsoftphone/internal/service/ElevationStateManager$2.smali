.class Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$2;
.super Ljava/lang/Object;
.source "ElevationStateManager.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/service/ElevationStateChanged;


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->requestStart()Z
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

    .line 360
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$2;->this$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public onFailure(Ljava/util/EnumSet;Ljava/lang/Throwable;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/internal/process/Privilege;",
            ">;",
            "Ljava/lang/Throwable;",
            ")V"
        }
    .end annotation

    .line 388
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$2;->this$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->getState()Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    move-result-object p1

    .line 389
    sget-object p2, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Elevating:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    const/4 v0, 0x1

    if-eq p1, p2, :cond_0

    .line 391
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p2

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v1, 0x0

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->name()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v0, v1

    const-string p1, "Unexpected state when failed %s"

    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void

    .line 394
    :cond_0
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$2;->this$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->-$$Nest$fputmStartIsPending(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;Z)V

    .line 395
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$2;->this$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    sget-object p2, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Degraded:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->-$$Nest$msetState(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;)V

    .line 396
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string p2, "Failed to initialize context"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void
.end method

.method public onSuccess()V
    .locals 4

    .line 366
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$2;->this$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->getState()Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    move-result-object v0

    .line 367
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Elevating:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    const/4 v2, 0x0

    if-eq v0, v1, :cond_0

    .line 369
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v1

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->name()Ljava/lang/String;

    move-result-object v0

    aput-object v0, v3, v2

    const-string v0, "Unexpected state when succeeded %s"

    invoke-virtual {v1, v0, v3}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void

    .line 372
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$2;->this$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Elevated:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->-$$Nest$msetState(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;)V

    .line 373
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$2;->this$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->-$$Nest$fgetmStopIsPending(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 375
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$2;->this$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    invoke-static {v0, v2}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->-$$Nest$fputmStopIsPending(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;Z)V

    .line 376
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$2;->this$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->-$$Nest$mstartTeardown(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;)V

    return-void

    .line 379
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v1, "Process elevated"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 380
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$2;->this$0:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->-$$Nest$mdispatchPendingTasks(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;)V

    return-void
.end method
