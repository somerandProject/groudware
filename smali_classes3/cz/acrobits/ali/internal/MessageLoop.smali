.class public final Lcz/acrobits/ali/internal/MessageLoop;
.super Ljava/lang/Object;
.source "MessageLoop.java"

# interfaces
.implements Ljava/lang/Runnable;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end field


# instance fields
.field private mIsKeepAwake:Z

.field private mIsPaused:Z

.field private mTime:J


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 44
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/ali/internal/MessageLoop;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/ali/internal/MessageLoop;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 57
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const-wide v0, 0x7fffffffffffffffL

    .line 47
    iput-wide v0, p0, Lcz/acrobits/ali/internal/MessageLoop;->mTime:J

    const/4 v0, 0x1

    .line 49
    iput-boolean v0, p0, Lcz/acrobits/ali/internal/MessageLoop;->mIsPaused:Z

    const/4 v0, 0x0

    .line 51
    iput-boolean v0, p0, Lcz/acrobits/ali/internal/MessageLoop;->mIsKeepAwake:Z

    return-void
.end method

.method private native handleMessages()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private isDue()Z
    .locals 4
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 138
    iget-wide v0, p0, Lcz/acrobits/ali/internal/MessageLoop;->mTime:J

    invoke-static {}, Landroid/os/SystemClock;->uptimeMillis()J

    move-result-wide v2

    cmp-long v0, v0, v2

    if-gtz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private isPaused()Z
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 165
    iget-boolean v0, p0, Lcz/acrobits/ali/internal/MessageLoop;->mIsPaused:Z

    return v0
.end method

.method private static native log(Ljava/lang/String;)V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private declared-synchronized pause()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    monitor-enter p0

    .line 180
    :try_start_0
    invoke-direct {p0}, Lcz/acrobits/ali/internal/MessageLoop;->isPaused()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 182
    sget-object v0, Lcz/acrobits/ali/internal/MessageLoop;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Cannot pause message loop when its not running."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 183
    monitor-exit p0

    return-void

    .line 186
    :cond_0
    :try_start_1
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    invoke-virtual {v0, p0}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    const-string v0, "Paused"

    .line 188
    invoke-static {v0}, Lcz/acrobits/ali/internal/MessageLoop;->log(Ljava/lang/String;)V

    .line 189
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/ali/internal/MessageLoop$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/ali/internal/MessageLoop$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/ali/internal/MessageLoop;)V

    invoke-virtual {v0, v1}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    const/4 v0, 0x1

    .line 190
    iput-boolean v0, p0, Lcz/acrobits/ali/internal/MessageLoop;->mIsPaused:Z
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 191
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method private declared-synchronized resume()V
    .locals 4
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    monitor-enter p0

    .line 205
    :try_start_0
    invoke-direct {p0}, Lcz/acrobits/ali/internal/MessageLoop;->isPaused()Z

    move-result v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-nez v0, :cond_0

    .line 208
    monitor-exit p0

    return-void

    :cond_0
    const/4 v0, 0x0

    .line 211
    :try_start_1
    iput-boolean v0, p0, Lcz/acrobits/ali/internal/MessageLoop;->mIsPaused:Z

    const-string v0, "Resuming"

    .line 212
    invoke-static {v0}, Lcz/acrobits/ali/internal/MessageLoop;->log(Ljava/lang/String;)V

    .line 214
    iget-wide v0, p0, Lcz/acrobits/ali/internal/MessageLoop;->mTime:J

    const-wide v2, 0x7fffffffffffffffL

    cmp-long v0, v0, v2

    if-gez v0, :cond_1

    .line 215
    invoke-direct {p0}, Lcz/acrobits/ali/internal/MessageLoop;->scheduleDispatch()V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 216
    :cond_1
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method private schedule(J)V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 72
    invoke-static {}, Landroid/os/SystemClock;->uptimeMillis()J

    move-result-wide v0

    add-long/2addr p1, v0

    .line 74
    iget-wide v0, p0, Lcz/acrobits/ali/internal/MessageLoop;->mTime:J

    cmp-long v0, p1, v0

    if-lez v0, :cond_0

    return-void

    .line 77
    :cond_0
    iput-wide p1, p0, Lcz/acrobits/ali/internal/MessageLoop;->mTime:J

    .line 79
    invoke-direct {p0}, Lcz/acrobits/ali/internal/MessageLoop;->isPaused()Z

    move-result p1

    if-eqz p1, :cond_1

    .line 81
    sget-object p1, Lcz/acrobits/ali/internal/MessageLoop;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Cannot schedule message loop when its not running."

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void

    .line 85
    :cond_1
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    invoke-virtual {p1, p0}, Landroid/os/Handler;->removeCallbacks(Ljava/lang/Runnable;)V

    .line 86
    invoke-direct {p0}, Lcz/acrobits/ali/internal/MessageLoop;->scheduleDispatch()V

    return-void
.end method

.method private declared-synchronized scheduleDispatch()V
    .locals 3

    monitor-enter p0

    .line 93
    :try_start_0
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->getInstance()Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    move-result-object v0

    .line 94
    iget-boolean v1, p0, Lcz/acrobits/ali/internal/MessageLoop;->mIsKeepAwake:Z

    if-eqz v1, :cond_2

    .line 97
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->getState()Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    move-result-object v1

    .line 98
    sget-object v2, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Degraded:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    if-eq v1, v2, :cond_1

    sget-object v2, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;->Degrading:Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager$State;

    if-ne v1, v2, :cond_0

    goto :goto_0

    :cond_0
    const/4 v1, 0x0

    goto :goto_1

    :cond_1
    :goto_0
    const/4 v1, 0x1

    :goto_1
    if-eqz v1, :cond_2

    .line 100
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->canStart()Z

    move-result v1

    if-eqz v1, :cond_2

    .line 101
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->start()Z

    .line 103
    :cond_2
    new-instance v1, Lcz/acrobits/ali/internal/MessageLoop$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0}, Lcz/acrobits/ali/internal/MessageLoop$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/ali/internal/MessageLoop;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->runWhenElevated(Ljava/lang/Runnable;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 104
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method


# virtual methods
.method public synthetic lambda$pause$1$cz-acrobits-ali-internal-MessageLoop()V
    .locals 1

    .line 189
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/libsoftphone/key/IncomingCallsMode;->isAnyAccountKeepAwake()Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    iput-boolean v0, p0, Lcz/acrobits/ali/internal/MessageLoop;->mIsKeepAwake:Z

    return-void
.end method

.method public synthetic lambda$scheduleDispatch$0$cz-acrobits-ali-internal-MessageLoop()V
    .locals 3

    .line 103
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-wide v1, p0, Lcz/acrobits/ali/internal/MessageLoop;->mTime:J

    invoke-virtual {v0, p0, v1, v2}, Landroid/os/Handler;->postAtTime(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method public run()V
    .locals 2

    const-wide v0, 0x7fffffffffffffffL

    .line 115
    iput-wide v0, p0, Lcz/acrobits/ali/internal/MessageLoop;->mTime:J

    .line 116
    invoke-direct {p0}, Lcz/acrobits/ali/internal/MessageLoop;->handleMessages()V

    return-void
.end method
