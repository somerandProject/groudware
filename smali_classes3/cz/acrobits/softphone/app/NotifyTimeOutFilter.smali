.class public abstract Lcz/acrobits/softphone/app/NotifyTimeOutFilter;
.super Ljava/lang/Object;
.source "NotifyTimeOutFilter.java"


# instance fields
.field private mCount:I

.field private mDelayPosition:I

.field private final mDelayThresholds:[I

.field private final mHandler:Landroid/os/Handler;

.field private final mLock:Ljava/util/concurrent/locks/ReentrantLock;

.field private final mMaxCount:I

.field private mPendingEvent:Lcz/acrobits/libsoftphone/event/Event;

.field private mTimer:Ljava/util/Timer;


# direct methods
.method static bridge synthetic -$$Nest$fgetmDelayPosition(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mDelayPosition:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmDelayThresholds(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)[I
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mDelayThresholds:[I

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmHandler(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)Landroid/os/Handler;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mHandler:Landroid/os/Handler;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmLock(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)Ljava/util/concurrent/locks/ReentrantLock;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mLock:Ljava/util/concurrent/locks/ReentrantLock;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmPendingEvent(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)Lcz/acrobits/libsoftphone/event/Event;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mPendingEvent:Lcz/acrobits/libsoftphone/event/Event;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fputmCount(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;I)V
    .locals 0

    iput p1, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mCount:I

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmDelayPosition(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;I)V
    .locals 0

    iput p1, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mDelayPosition:I

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmPendingEvent(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;Lcz/acrobits/libsoftphone/event/Event;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mPendingEvent:Lcz/acrobits/libsoftphone/event/Event;

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmTimer(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;Ljava/util/Timer;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mTimer:Ljava/util/Timer;

    return-void
.end method

.method static bridge synthetic -$$Nest$mrunTimer(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->runTimer()V

    return-void
.end method

.method public constructor <init>([II)V
    .locals 1

    .line 27
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 22
    new-instance v0, Ljava/util/concurrent/locks/ReentrantLock;

    invoke-direct {v0}, Ljava/util/concurrent/locks/ReentrantLock;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mLock:Ljava/util/concurrent/locks/ReentrantLock;

    .line 28
    iput-object p1, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mDelayThresholds:[I

    .line 29
    iput p2, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mMaxCount:I

    .line 30
    new-instance p1, Landroid/os/Handler;

    invoke-direct {p1}, Landroid/os/Handler;-><init>()V

    iput-object p1, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mHandler:Landroid/os/Handler;

    return-void
.end method

.method private runTimer()V
    .locals 4

    .line 68
    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mTimer:Ljava/util/Timer;

    if-eqz v0, :cond_0

    .line 69
    invoke-virtual {v0}, Ljava/util/Timer;->cancel()V

    .line 71
    :cond_0
    new-instance v0, Ljava/util/Timer;

    invoke-direct {v0}, Ljava/util/Timer;-><init>()V

    iput-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mTimer:Ljava/util/Timer;

    .line 72
    new-instance v1, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;

    invoke-direct {v1, p0}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter$1;-><init>(Lcz/acrobits/softphone/app/NotifyTimeOutFilter;)V

    iget-object v2, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mDelayThresholds:[I

    iget v3, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mDelayPosition:I

    aget v2, v2, v3

    int-to-long v2, v2

    invoke-virtual {v0, v1, v2, v3}, Ljava/util/Timer;->schedule(Ljava/util/TimerTask;J)V

    return-void
.end method


# virtual methods
.method public abstract doNotification(Lcz/acrobits/libsoftphone/event/Event;)V
.end method

.method public onIncomingNotification(Lcz/acrobits/libsoftphone/event/Event;)V
    .locals 2

    .line 37
    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mLock:Ljava/util/concurrent/locks/ReentrantLock;

    invoke-virtual {v0}, Ljava/util/concurrent/locks/ReentrantLock;->lock()V

    .line 40
    :try_start_0
    iget v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mCount:I

    add-int/lit8 v0, v0, 0x1

    iput v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mCount:I

    .line 42
    iget v1, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mMaxCount:I

    if-gt v0, v1, :cond_0

    const/4 v0, 0x0

    .line 44
    iput-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mPendingEvent:Lcz/acrobits/libsoftphone/event/Event;

    .line 45
    invoke-virtual {p0, p1}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->doNotification(Lcz/acrobits/libsoftphone/event/Event;)V

    .line 47
    iget-object p1, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mTimer:Ljava/util/Timer;

    if-nez p1, :cond_2

    .line 48
    invoke-direct {p0}, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->runTimer()V

    goto :goto_0

    .line 52
    :cond_0
    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mPendingEvent:Lcz/acrobits/libsoftphone/event/Event;

    if-nez v0, :cond_1

    .line 53
    iget v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mDelayPosition:I

    add-int/lit8 v0, v0, 0x1

    iput v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mDelayPosition:I

    .line 55
    :cond_1
    iput-object p1, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mPendingEvent:Lcz/acrobits/libsoftphone/event/Event;
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 60
    :cond_2
    :goto_0
    iget-object p1, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mLock:Ljava/util/concurrent/locks/ReentrantLock;

    invoke-virtual {p1}, Ljava/util/concurrent/locks/ReentrantLock;->unlock()V

    return-void

    :catchall_0
    move-exception p1

    iget-object v0, p0, Lcz/acrobits/softphone/app/NotifyTimeOutFilter;->mLock:Ljava/util/concurrent/locks/ReentrantLock;

    invoke-virtual {v0}, Ljava/util/concurrent/locks/ReentrantLock;->unlock()V

    .line 61
    throw p1
.end method
