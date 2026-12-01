.class public Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;
.super Ljava/lang/Object;
.source "ElevationStateManager.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final STOP_TIMEOUT_MS:J = 0x7d0L

.field private static volatile sInstance:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

.field private static final sInstanceMutex:Ljava/lang/Object;


# instance fields
.field private mElevatedContext:Lcz/acrobits/libsoftphone/internal/service/ElevatedContext;

.field private final mHandler:Landroid/os/Handler;

.field private final mHeartbeat:Lcz/acrobits/commons/Heartbeat;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/Heartbeat<",
            "Ljava/lang/Void;",
            ">;"
        }
    .end annotation
.end field

.field private mIsTeardownActive:Z

.field private final mPendingTasks:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Ljava/lang/Runnable;",
            ">;"
        }
    .end annotation
.end field

.field private final mPrivilegedManager:Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;

.field private mStartIsPending:Z

.field private mState:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

.field private mStopIsPending:Z

.field private mTemporarilyAllowedUntil:Lj$/time/Instant;

.field private final teardown:Ljava/lang/Runnable;


# direct methods
.method public static synthetic $r8$lambda$RacQ1WPX5h7uQvOVGpUeCWaosGs(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;Ljava/lang/Void;)Z
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->tickHeartbeat(Ljava/lang/Void;)Z

    move-result p0

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmStartIsPending(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mStartIsPending:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmStopIsPending(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mStopIsPending:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$fputmStartIsPending(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;Z)V
    .locals 0

    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mStartIsPending:Z

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmStopIsPending(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;Z)V
    .locals 0

    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mStopIsPending:Z

    return-void
.end method

.method static bridge synthetic -$$Nest$mdispatchPendingTasks(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->dispatchPendingTasks()V

    return-void
.end method

.method static bridge synthetic -$$Nest$msetState(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->setState(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$mstartTeardown(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->startTeardown()V

    return-void
.end method

.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 32
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    .line 35
    new-instance v0, Ljava/lang/Object;

    invoke-direct {v0}, Ljava/lang/Object;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->sInstanceMutex:Ljava/lang/Object;

    return-void
.end method

.method private constructor <init>()V
    .locals 3

    .line 65
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    .line 67
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->getInstance()Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;

    move-result-object v1

    .line 68
    invoke-static {}, Landroidx/lifecycle/ProcessLifecycleOwner;->get()Landroidx/lifecycle/LifecycleOwner;

    move-result-object v2

    .line 65
    invoke-direct {p0, v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;-><init>(Landroid/os/Handler;Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;Landroidx/lifecycle/LifecycleOwner;)V

    return-void
.end method

.method public constructor <init>(Landroid/os/Handler;Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;Landroidx/lifecycle/LifecycleOwner;)V
    .locals 5

    .line 76
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 40
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mPendingTasks:Ljava/util/List;

    const/4 v0, 0x0

    .line 42
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mIsTeardownActive:Z

    .line 43
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mStartIsPending:Z

    .line 44
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mStopIsPending:Z

    const/4 v0, 0x0

    .line 45
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mElevatedContext:Lcz/acrobits/libsoftphone/internal/service/ElevatedContext;

    .line 48
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Degraded:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mState:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    .line 49
    sget-object v0, Lj$/time/Instant;->MIN:Lj$/time/Instant;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mTemporarilyAllowedUntil:Lj$/time/Instant;

    .line 302
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda1;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->teardown:Ljava/lang/Runnable;

    .line 77
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mHandler:Landroid/os/Handler;

    .line 78
    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mPrivilegedManager:Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;

    .line 79
    new-instance p2, Lcz/acrobits/commons/Heartbeat;

    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;)V

    sget-object v1, Lj$/time/temporal/ChronoUnit;->SECONDS:Lj$/time/temporal/ChronoUnit;

    const-wide/16 v2, 0x1

    invoke-static {v2, v3, v1}, Lj$/time/Duration;->of(JLj$/time/temporal/TemporalUnit;)Lj$/time/Duration;

    move-result-object v1

    sget-object v2, Lj$/time/temporal/ChronoUnit;->SECONDS:Lj$/time/temporal/ChronoUnit;

    const-wide/16 v3, 0x5

    invoke-static {v3, v4, v2}, Lj$/time/Duration;->of(JLj$/time/temporal/TemporalUnit;)Lj$/time/Duration;

    move-result-object v2

    invoke-direct {p2, p1, v0, v1, v2}, Lcz/acrobits/commons/Heartbeat;-><init>(Landroid/os/Handler;Lcz/acrobits/commons/Heartbeat$Ticker;Lj$/time/Duration;Lj$/time/Duration;)V

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mHeartbeat:Lcz/acrobits/commons/Heartbeat;

    .line 81
    invoke-interface {p3}, Landroidx/lifecycle/LifecycleOwner;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object p1

    new-instance p2, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$1;

    invoke-direct {p2, p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$1;-><init>(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;)V

    invoke-virtual {p1, p2}, Landroidx/lifecycle/Lifecycle;->addObserver(Landroidx/lifecycle/LifecycleObserver;)V

    return-void
.end method

.method private dispatchPendingTasks()V
    .locals 3

    .line 291
    monitor-enter p0

    .line 293
    :try_start_0
    new-instance v0, Ljava/util/ArrayList;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mPendingTasks:Ljava/util/List;

    invoke-direct {v0, v1}, Ljava/util/ArrayList;-><init>(Ljava/util/Collection;)V

    .line 294
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mPendingTasks:Ljava/util/List;

    invoke-interface {v1}, Ljava/util/List;->clear()V

    .line 295
    monitor-exit p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 296
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_0

    return-void

    .line 298
    :cond_0
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Dispatching pending requests"

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 299
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mHandler:Landroid/os/Handler;

    new-instance v2, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda3;

    invoke-direct {v2, v0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda3;-><init>(Ljava/util/List;)V

    invoke-virtual {v1, v2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    :catchall_0
    move-exception v0

    .line 295
    :try_start_1
    monitor-exit p0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw v0
.end method

.method public static getInstance()Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 105
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->sInstance:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    if-nez v0, :cond_1

    .line 107
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->sInstanceMutex:Ljava/lang/Object;

    monitor-enter v0

    .line 109
    :try_start_0
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->sInstance:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    if-nez v1, :cond_0

    .line 110
    new-instance v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;-><init>()V

    sput-object v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->sInstance:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    .line 111
    :cond_0
    monitor-exit v0

    goto :goto_0

    :catchall_0
    move-exception v1

    monitor-exit v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw v1

    .line 113
    :cond_1
    :goto_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->sInstance:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    return-object v0
.end method

.method private native heartbeat()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private isTeardownActive()Z
    .locals 1

    .line 340
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mIsTeardownActive:Z

    return v0
.end method

.method static synthetic lambda$dispatchPendingTasks$1(Ljava/util/List;)V
    .locals 1

    .line 299
    invoke-static {p0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p0

    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda4;

    invoke-interface {p0, v0}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    return-void
.end method

.method private postStateChange(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;)V
    .locals 2

    .line 267
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->ordinal()I

    move-result p1

    .line 268
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mHandler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda2;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;I)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void
.end method

.method private requestStart()Z
    .locals 2

    .line 358
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Requesting process elevation"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 359
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mPrivilegedManager:Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda5;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->start(Lj$/util/function/Supplier;)Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;

    move-result-object v0

    .line 398
    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;->get()Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/service/ElevatedContext;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mElevatedContext:Lcz/acrobits/libsoftphone/internal/service/ElevatedContext;

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private requestStop()V
    .locals 2

    .line 407
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Requesting process degradation"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 408
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mPrivilegedManager:Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mElevatedContext:Lcz/acrobits/libsoftphone/internal/service/ElevatedContext;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->stop(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;)Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager$TaskResult;

    const/4 v0, 0x0

    .line 409
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mElevatedContext:Lcz/acrobits/libsoftphone/internal/service/ElevatedContext;

    return-void
.end method

.method private setState(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;)V
    .locals 4

    .line 237
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mState:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    if-ne v0, p1, :cond_0

    return-void

    .line 239
    :cond_0
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->name()Ljava/lang/String;

    move-result-object v0

    aput-object v0, v2, v3

    const/4 v0, 0x1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->name()Ljava/lang/String;

    move-result-object v3

    aput-object v3, v2, v0

    const-string v0, "State switch from %s to %s"

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 240
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mState:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    .line 241
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->postStateChange(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;)V

    return-void
.end method

.method private startTeardown()V
    .locals 5

    .line 323
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->isTeardownActive()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 324
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->stopTeardown()V

    .line 326
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mHandler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->teardown:Ljava/lang/Runnable;

    const-wide/16 v2, 0x7d0

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    move-result v0

    if-nez v0, :cond_1

    .line 328
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Failed to delay teardown"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 329
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->teardown:Ljava/lang/Runnable;

    invoke-interface {v0}, Ljava/lang/Runnable;->run()V

    return-void

    :cond_1
    const/4 v0, 0x1

    .line 332
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mIsTeardownActive:Z

    .line 333
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v4, 0x0

    invoke-static {v2, v3}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v2

    aput-object v2, v0, v4

    const-string v2, "Degrading process in %d ms"

    invoke-virtual {v1, v2, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method private native stateChanged(I)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private stopTeardown()V
    .locals 2

    .line 347
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->isTeardownActive()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 349
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mHandler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->teardown:Ljava/lang/Runnable;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    const/4 v0, 0x0

    .line 350
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mIsTeardownActive:Z

    .line 351
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Planned process degradation aborted"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void
.end method

.method private tickHeartbeat(Ljava/lang/Void;)Z
    .locals 1

    .line 248
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->getState()Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    move-result-object p1

    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Degraded:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    if-ne p1, v0, :cond_0

    const/4 p1, 0x0

    return p1

    .line 253
    :cond_0
    :try_start_0
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->heartbeat()V
    :try_end_0
    .catch Ljava/lang/UnsatisfiedLinkError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    const/4 p1, 0x1

    return p1
.end method


# virtual methods
.method public allowFor(Lj$/time/Duration;)V
    .locals 3

    .line 192
    invoke-static {}, Lcz/acrobits/commons/util/ThreadUtil;->assertMainThread()V

    .line 194
    invoke-static {}, Lj$/time/Instant;->now()Lj$/time/Instant;

    move-result-object v0

    invoke-virtual {v0, p1}, Lj$/time/Instant;->plus(Lj$/time/temporal/TemporalAmount;)Lj$/time/Instant;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mTemporarilyAllowedUntil:Lj$/time/Instant;

    .line 196
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    invoke-virtual {p1}, Lj$/time/Instant;->toString()Ljava/lang/String;

    move-result-object p1

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const-string p1, "Start allowed until: %s"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public allowUntilUTC(J)V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 206
    invoke-static {}, Lcz/acrobits/commons/util/ThreadUtil;->assertMainThread()V

    .line 208
    invoke-static {p1, p2}, Lj$/time/Instant;->ofEpochSecond(J)Lj$/time/Instant;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mTemporarilyAllowedUntil:Lj$/time/Instant;

    .line 210
    sget-object p2, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    invoke-virtual {p1}, Lj$/time/Instant;->toString()Ljava/lang/String;

    move-result-object p1

    const/4 v1, 0x0

    aput-object p1, v0, v1

    const-string p1, "Start allowed until: %s"

    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public canStart()Z
    .locals 7
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 418
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/4 v1, 0x1

    const/16 v2, 0x1f

    if-ge v0, v2, :cond_0

    .line 420
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Can start: true (SDK < S)"

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return v1

    .line 423
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->getState()Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    move-result-object v0

    sget-object v2, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Elevated:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    if-ne v0, v2, :cond_1

    .line 425
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Can start: true (already elevated)"

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return v1

    .line 428
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mTemporarilyAllowedUntil:Lj$/time/Instant;

    invoke-static {}, Lj$/time/Instant;->now()Lj$/time/Instant;

    move-result-object v2

    invoke-virtual {v0, v2}, Lj$/time/Instant;->isAfter(Lj$/time/Instant;)Z

    move-result v0

    const/4 v2, 0x0

    if-eqz v0, :cond_2

    .line 430
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    new-array v3, v1, [Ljava/lang/Object;

    iget-object v4, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mTemporarilyAllowedUntil:Lj$/time/Instant;

    invoke-virtual {v4}, Lj$/time/Instant;->toString()Ljava/lang/String;

    move-result-object v4

    aput-object v4, v3, v2

    const-string v2, "Can start: true (temporarily allowed until %s)"

    invoke-virtual {v0, v2, v3}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return v1

    .line 433
    :cond_2
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/BatteryOptimizationUtil;->isIgnoring()Z

    move-result v0

    if-eqz v0, :cond_3

    .line 435
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Can start: true (battery optimization is ignored)"

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return v1

    .line 441
    :cond_3
    new-instance v0, Landroid/app/ActivityManager$RunningAppProcessInfo;

    invoke-direct {v0}, Landroid/app/ActivityManager$RunningAppProcessInfo;-><init>()V

    .line 442
    invoke-static {v0}, Landroid/app/ActivityManager;->getMyMemoryState(Landroid/app/ActivityManager$RunningAppProcessInfo;)V

    .line 444
    iget v3, v0, Landroid/app/ActivityManager$RunningAppProcessInfo;->importance:I

    const/16 v4, 0x7d

    if-gt v3, v4, :cond_4

    move v3, v1

    goto :goto_0

    :cond_4
    move v3, v2

    .line 445
    :goto_0
    sget-object v4, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v5, 0x2

    new-array v5, v5, [Ljava/lang/Object;

    invoke-static {v3}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v6

    aput-object v6, v5, v2

    iget v0, v0, Landroid/app/ActivityManager$RunningAppProcessInfo;->importance:I

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    aput-object v0, v5, v1

    const-string v0, "Can start: %s (importance: %d)"

    invoke-virtual {v4, v0, v5}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return v3
.end method

.method public getState()Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;
    .locals 1

    .line 230
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mState:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    return-object v0
.end method

.method public synthetic lambda$new$2$cz-acrobits-libsoftphone-internal-service-ElevationStateManager()V
    .locals 2

    .line 304
    monitor-enter p0

    .line 306
    :try_start_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->getState()Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Elevated:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    if-eq v0, v1, :cond_0

    .line 308
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Trying to degrade degraded process"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 309
    monitor-exit p0

    return-void

    .line 311
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Degrading:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->setState(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;)V

    .line 312
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->requestStop()V

    const/4 v0, 0x0

    .line 313
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mIsTeardownActive:Z

    .line 314
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Process degraded"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 315
    sget-object v0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Degraded:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->setState(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;)V

    .line 316
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    monitor-exit p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    throw v0
.end method

.method public synthetic lambda$postStateChange$0$cz-acrobits-libsoftphone-internal-service-ElevationStateManager(I)V
    .locals 0

    .line 271
    :try_start_0
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->stateChanged(I)V
    :try_end_0
    .catch Ljava/lang/UnsatisfiedLinkError; {:try_start_0 .. :try_end_0} :catch_0

    :catch_0
    return-void
.end method

.method public synthetic lambda$requestStart$3$cz-acrobits-libsoftphone-internal-service-ElevationStateManager()Lcz/acrobits/libsoftphone/internal/service/ElevatedContext;
    .locals 2

    .line 359
    new-instance v0, Lcz/acrobits/libsoftphone/internal/service/ElevatedContext;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$2;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$2;-><init>(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;)V

    invoke-direct {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/ElevatedContext;-><init>(Lcz/acrobits/libsoftphone/internal/service/ElevationStateChanged;)V

    return-object v0
.end method

.method public declared-synchronized runWhenElevated(Ljava/lang/Runnable;)V
    .locals 2

    monitor-enter p0

    .line 218
    :try_start_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->getState()Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Elevated:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    if-ne v0, v1, :cond_0

    .line 219
    invoke-interface {p1}, Ljava/lang/Runnable;->run()V

    goto :goto_0

    .line 221
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mPendingTasks:Ljava/util/List;

    invoke-interface {v0, p1}, Ljava/util/List;->add(Ljava/lang/Object;)Z
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 222
    :goto_0
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public start()Z
    .locals 6
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 123
    invoke-static {}, Lcz/acrobits/commons/util/ThreadUtil;->assertMainThread()V

    const/4 v0, 0x0

    const/4 v1, 0x1

    .line 127
    :try_start_0
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->stopTeardown()V

    .line 129
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->getState()Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    move-result-object v2

    .line 130
    sget-object v3, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Degraded:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    if-eq v2, v3, :cond_0

    .line 132
    sget-object v3, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v4, "Ignoring start, already in state %s"

    new-array v5, v1, [Ljava/lang/Object;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->name()Ljava/lang/String;

    move-result-object v2

    aput-object v2, v5, v0

    invoke-virtual {v3, v4, v5}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return v1

    .line 136
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->canStart()Z

    move-result v2

    if-eqz v2, :cond_2

    .line 139
    sget-object v2, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Elevating:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    invoke-direct {p0, v2}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->setState(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;)V

    .line 140
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->requestStart()Z

    move-result v2

    if-eqz v2, :cond_1

    .line 143
    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mHeartbeat:Lcz/acrobits/commons/Heartbeat;

    const/4 v3, 0x0

    invoke-virtual {v2, v3}, Lcz/acrobits/commons/Heartbeat;->start(Ljava/lang/Object;)V

    return v1

    .line 141
    :cond_1
    new-instance v2, Ljava/lang/RuntimeException;

    const-string v3, "Could not bind"

    invoke-direct {v2, v3}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw v2

    .line 137
    :cond_2
    new-instance v2, Ljava/lang/RuntimeException;

    const-string v3, "Not privileged enough"

    invoke-direct {v2, v3}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw v2
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    :catchall_0
    move-exception v2

    .line 148
    sget-object v3, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Degraded:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    invoke-direct {p0, v3}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->setState(Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;)V

    .line 149
    iput-boolean v1, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mStartIsPending:Z

    .line 150
    sget-object v3, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v1, [Ljava/lang/Object;

    invoke-virtual {v2}, Ljava/lang/Throwable;->toString()Ljava/lang/String;

    move-result-object v2

    aput-object v2, v1, v0

    const-string v2, "Cannot start foreground service, reason: %s"

    invoke-virtual {v3, v2, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return v0
.end method

.method public stop()Z
    .locals 4
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 162
    invoke-static {}, Lcz/acrobits/commons/util/ThreadUtil;->assertMainThread()V

    const/4 v0, 0x1

    .line 166
    :try_start_0
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->isTeardownActive()Z

    move-result v1

    if-eqz v1, :cond_0

    return v0

    .line 169
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->getState()Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    move-result-object v1

    .line 170
    sget-object v2, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Elevating:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    if-ne v1, v2, :cond_1

    .line 171
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->mStopIsPending:Z

    .line 173
    :cond_1
    sget-object v2, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Elevated:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    if-eq v1, v2, :cond_2

    return v0

    .line 176
    :cond_2
    sget-object v1, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Planning process degradation"

    invoke-virtual {v1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 177
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->startTeardown()V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    return v0

    :catchall_0
    move-exception v1

    .line 182
    sget-object v2, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->LOG:Lcz/acrobits/ali/Log;

    new-array v0, v0, [Ljava/lang/Object;

    invoke-virtual {v1}, Ljava/lang/Throwable;->toString()Ljava/lang/String;

    move-result-object v1

    const/4 v3, 0x0

    aput-object v1, v0, v3

    const-string v1, "Cannot plan process degradation, reason: %s"

    invoke-virtual {v2, v1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    return v3
.end method
