.class public Lcz/acrobits/commons/Heartbeat;
.super Ljava/lang/Object;
.source "Heartbeat.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/commons/Heartbeat$Ticker;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<Data:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# instance fields
.field private mData:Ljava/lang/Object;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "TData;"
        }
    .end annotation
.end field

.field private final mHandler:Landroid/os/Handler;

.field private mIsRunning:Z

.field private final mOffset:Lj$/time/Duration;

.field private final mPeriod:Lj$/time/Duration;

.field private final mPostToken:Ljava/lang/Object;

.field private final mTicker:Lcz/acrobits/commons/Heartbeat$Ticker;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lcz/acrobits/commons/Heartbeat$Ticker<",
            "TData;>;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$4VEaCBAd8tWipOqP9hjCkXb_Myg(Lcz/acrobits/commons/Heartbeat;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/commons/Heartbeat;->run()V

    return-void
.end method

.method public constructor <init>(Landroid/os/Handler;Lcz/acrobits/commons/Heartbeat$Ticker;Lj$/time/Duration;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/os/Handler;",
            "Lcz/acrobits/commons/Heartbeat$Ticker<",
            "TData;>;",
            "Lj$/time/Duration;",
            ")V"
        }
    .end annotation

    .line 46
    sget-object v0, Lj$/time/temporal/ChronoUnit;->SECONDS:Lj$/time/temporal/ChronoUnit;

    const-wide/16 v1, 0x5

    invoke-static {v1, v2, v0}, Lj$/time/Duration;->of(JLj$/time/temporal/TemporalUnit;)Lj$/time/Duration;

    move-result-object v0

    invoke-direct {p0, p1, p2, p3, v0}, Lcz/acrobits/commons/Heartbeat;-><init>(Landroid/os/Handler;Lcz/acrobits/commons/Heartbeat$Ticker;Lj$/time/Duration;Lj$/time/Duration;)V

    return-void
.end method

.method public constructor <init>(Landroid/os/Handler;Lcz/acrobits/commons/Heartbeat$Ticker;Lj$/time/Duration;Lj$/time/Duration;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroid/os/Handler;",
            "Lcz/acrobits/commons/Heartbeat$Ticker<",
            "TData;>;",
            "Lj$/time/Duration;",
            "Lj$/time/Duration;",
            ")V"
        }
    .end annotation

    .line 56
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    const/4 v0, 0x0

    .line 28
    iput-boolean v0, p0, Lcz/acrobits/commons/Heartbeat;->mIsRunning:Z

    .line 30
    new-instance v0, Ljava/lang/Object;

    invoke-direct {v0}, Ljava/lang/Object;-><init>()V

    iput-object v0, p0, Lcz/acrobits/commons/Heartbeat;->mPostToken:Ljava/lang/Object;

    .line 57
    iput-object p2, p0, Lcz/acrobits/commons/Heartbeat;->mTicker:Lcz/acrobits/commons/Heartbeat$Ticker;

    .line 58
    iput-object p1, p0, Lcz/acrobits/commons/Heartbeat;->mHandler:Landroid/os/Handler;

    .line 59
    iput-object p3, p0, Lcz/acrobits/commons/Heartbeat;->mPeriod:Lj$/time/Duration;

    .line 60
    iput-object p4, p0, Lcz/acrobits/commons/Heartbeat;->mOffset:Lj$/time/Duration;

    return-void
.end method

.method private dispatch(Lj$/time/Duration;)V
    .locals 7

    .line 103
    iget-object v0, p0, Lcz/acrobits/commons/Heartbeat;->mHandler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/commons/Heartbeat$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/commons/Heartbeat$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/commons/Heartbeat;)V

    iget-object v2, p0, Lcz/acrobits/commons/Heartbeat;->mPostToken:Ljava/lang/Object;

    invoke-static {}, Landroid/os/SystemClock;->uptimeMillis()J

    move-result-wide v3

    invoke-virtual {p1}, Lj$/time/Duration;->toMillis()J

    move-result-wide v5

    add-long/2addr v3, v5

    invoke-virtual {v0, v1, v2, v3, v4}, Landroid/os/Handler;->postAtTime(Ljava/lang/Runnable;Ljava/lang/Object;J)Z

    return-void
.end method

.method private run()V
    .locals 2

    .line 85
    monitor-enter p0

    .line 87
    :try_start_0
    iget-boolean v0, p0, Lcz/acrobits/commons/Heartbeat;->mIsRunning:Z

    if-nez v0, :cond_0

    .line 88
    monitor-exit p0

    return-void

    .line 89
    :cond_0
    monitor-exit p0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_1

    .line 91
    iget-object v0, p0, Lcz/acrobits/commons/Heartbeat;->mTicker:Lcz/acrobits/commons/Heartbeat$Ticker;

    iget-object v1, p0, Lcz/acrobits/commons/Heartbeat;->mData:Ljava/lang/Object;

    invoke-interface {v0, v1}, Lcz/acrobits/commons/Heartbeat$Ticker;->onTick(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 92
    monitor-enter p0

    const/4 v0, 0x0

    .line 94
    :try_start_1
    iput-boolean v0, p0, Lcz/acrobits/commons/Heartbeat;->mIsRunning:Z

    .line 95
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    .line 96
    monitor-exit p0
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    throw v0

    .line 98
    :cond_1
    iget-object v0, p0, Lcz/acrobits/commons/Heartbeat;->mPeriod:Lj$/time/Duration;

    invoke-direct {p0, v0}, Lcz/acrobits/commons/Heartbeat;->dispatch(Lj$/time/Duration;)V

    return-void

    :catchall_1
    move-exception v0

    .line 89
    :try_start_2
    monitor-exit p0
    :try_end_2
    .catchall {:try_start_2 .. :try_end_2} :catchall_1

    throw v0
.end method


# virtual methods
.method public declared-synchronized start(Ljava/lang/Object;)V
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TData;)V"
        }
    .end annotation

    monitor-enter p0

    .line 65
    :try_start_0
    iget-boolean v0, p0, Lcz/acrobits/commons/Heartbeat;->mIsRunning:Z
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-eqz v0, :cond_0

    .line 66
    monitor-exit p0

    return-void

    .line 68
    :cond_0
    :try_start_1
    iput-object p1, p0, Lcz/acrobits/commons/Heartbeat;->mData:Ljava/lang/Object;

    const/4 p1, 0x1

    .line 69
    iput-boolean p1, p0, Lcz/acrobits/commons/Heartbeat;->mIsRunning:Z

    .line 70
    iget-object p1, p0, Lcz/acrobits/commons/Heartbeat;->mPeriod:Lj$/time/Duration;

    iget-object v0, p0, Lcz/acrobits/commons/Heartbeat;->mOffset:Lj$/time/Duration;

    invoke-virtual {p1, v0}, Lj$/time/Duration;->plus(Lj$/time/Duration;)Lj$/time/Duration;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/commons/Heartbeat;->dispatch(Lj$/time/Duration;)V
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 71
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public declared-synchronized stop()V
    .locals 2

    monitor-enter p0

    .line 75
    :try_start_0
    iget-boolean v0, p0, Lcz/acrobits/commons/Heartbeat;->mIsRunning:Z
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    if-nez v0, :cond_0

    .line 76
    monitor-exit p0

    return-void

    .line 78
    :cond_0
    :try_start_1
    iget-object v0, p0, Lcz/acrobits/commons/Heartbeat;->mHandler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/commons/Heartbeat;->mPostToken:Ljava/lang/Object;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacksAndMessages(Ljava/lang/Object;)V

    const/4 v0, 0x0

    .line 79
    iput-boolean v0, p0, Lcz/acrobits/commons/Heartbeat;->mIsRunning:Z

    const/4 v0, 0x0

    .line 80
    iput-object v0, p0, Lcz/acrobits/commons/Heartbeat;->mData:Ljava/lang/Object;
    :try_end_1
    .catchall {:try_start_1 .. :try_end_1} :catchall_0

    .line 81
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method
