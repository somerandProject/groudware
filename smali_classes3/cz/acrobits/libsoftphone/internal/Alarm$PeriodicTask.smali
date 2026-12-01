.class public abstract Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;
.super Ljava/lang/Object;
.source "Alarm.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/Alarm;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x409
    name = "PeriodicTask"
.end annotation


# instance fields
.field private mCancelPlanned:Z

.field protected mIntent:Landroid/app/PendingIntent;

.field protected mNextTriggerTime:J

.field protected sServiceBound:Z

.field private final sServiceConnection:Landroid/content/ServiceConnection;


# direct methods
.method public constructor <init>()V
    .locals 2

    .line 121
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 102
    new-instance v0, Lcz/acrobits/libsoftphone/internal/Alarm$Service$Connection;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/Alarm$Service$Connection;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->sServiceConnection:Landroid/content/ServiceConnection;

    const-wide/16 v0, 0x0

    .line 109
    iput-wide v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mNextTriggerTime:J

    const/4 v0, 0x0

    .line 112
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->sServiceBound:Z

    .line 115
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mCancelPlanned:Z

    .line 122
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->buildPendingIntent()Landroid/app/PendingIntent;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mIntent:Landroid/app/PendingIntent;

    return-void
.end method

.method private bindService()V
    .locals 4

    .line 256
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->sServiceBound:Z

    if-eqz v0, :cond_0

    return-void

    .line 259
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm;->-$$Nest$sfgetsServiceIntent()Landroid/content/Intent;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->sServiceConnection:Landroid/content/ServiceConnection;

    const/4 v3, 0x1

    invoke-virtual {v0, v1, v2, v3}, Landroid/content/Context;->bindService(Landroid/content/Intent;Landroid/content/ServiceConnection;I)Z

    .line 261
    iput-boolean v3, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->sServiceBound:Z

    return-void
.end method

.method private unbindService()V
    .locals 2

    .line 268
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->sServiceConnection:Landroid/content/ServiceConnection;

    invoke-virtual {v0, v1}, Landroid/content/Context;->unbindService(Landroid/content/ServiceConnection;)V

    const/4 v0, 0x0

    .line 269
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->sServiceBound:Z

    return-void
.end method


# virtual methods
.method protected abstract buildPendingIntent()Landroid/app/PendingIntent;
.end method

.method public cancel(Z)V
    .locals 4

    .line 212
    iget-wide v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mNextTriggerTime:J

    const-wide/16 v2, 0x0

    cmp-long v0, v0, v2

    if-nez v0, :cond_0

    return-void

    .line 215
    :cond_0
    new-instance v0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;)V

    const/4 v1, 0x1

    .line 224
    iput-boolean v1, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mCancelPlanned:Z

    if-eqz p1, :cond_1

    .line 226
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->getInstance()Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    move-result-object p1

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->runWhenElevated(Ljava/lang/Runnable;)V

    goto :goto_0

    .line 228
    :cond_1
    invoke-interface {v0}, Ljava/lang/Runnable;->run()V

    :goto_0
    return-void
.end method

.method protected abstract doSchedule(J)V
.end method

.method protected abstract getPeriod()I
.end method

.method protected abstract handleAlarm()V
.end method

.method public isScheduled()Z
    .locals 4
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 202
    iget-wide v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mNextTriggerTime:J

    const-wide/16 v2, 0x0

    cmp-long v0, v0, v2

    if-lez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public synthetic lambda$cancel$0$cz-acrobits-libsoftphone-internal-Alarm$PeriodicTask()V
    .locals 2

    .line 216
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mCancelPlanned:Z

    if-nez v0, :cond_0

    return-void

    :cond_0
    const/4 v0, 0x0

    .line 218
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mCancelPlanned:Z

    .line 219
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm;->-$$Nest$sfgetsAlarmManager()Landroid/app/AlarmManager;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mIntent:Landroid/app/PendingIntent;

    invoke-virtual {v0, v1}, Landroid/app/AlarmManager;->cancel(Landroid/app/PendingIntent;)V

    .line 220
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->unbindService()V

    const-wide/16 v0, 0x0

    .line 221
    iput-wide v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mNextTriggerTime:J

    return-void
.end method

.method public onAlarm()V
    .locals 4

    .line 238
    iget-wide v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mNextTriggerTime:J

    const-wide/16 v2, 0x0

    cmp-long v0, v0, v2

    if-nez v0, :cond_0

    return-void

    .line 245
    :cond_0
    iput-wide v2, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mNextTriggerTime:J

    .line 247
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->schedule()V

    .line 249
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->handleAlarm()V

    return-void
.end method

.method public reschedule()V
    .locals 6

    .line 179
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->isScheduled()Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    .line 181
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm;->-$$Nest$sfgetsAlarmManager()Landroid/app/AlarmManager;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mIntent:Landroid/app/PendingIntent;

    invoke-virtual {v0, v1}, Landroid/app/AlarmManager;->cancel(Landroid/app/PendingIntent;)V

    .line 182
    iget-wide v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mNextTriggerTime:J

    const-wide/16 v2, 0x0

    cmp-long v2, v0, v2

    const/4 v3, 0x0

    if-lez v2, :cond_1

    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v4

    cmp-long v0, v0, v4

    if-gez v0, :cond_1

    .line 184
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v1, "A missed alarm? Starting from scratch..."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 185
    invoke-virtual {p0, v3}, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->cancel(Z)V

    .line 186
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->schedule()V

    return-void

    .line 189
    :cond_1
    iput-boolean v3, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mCancelPlanned:Z

    .line 190
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    const/4 v1, 0x1

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->logCurrentStandbyBucket(Landroid/content/Context;Z)V

    .line 191
    iget-wide v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mNextTriggerTime:J

    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v2

    sub-long/2addr v0, v2

    invoke-virtual {p0, v0, v1}, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->doSchedule(J)V

    return-void
.end method

.method public schedule()V
    .locals 4

    .line 154
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->isScheduled()Z

    move-result v0

    if-eqz v0, :cond_0

    return-void

    .line 156
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->getPeriod()I

    move-result v0

    int-to-long v0, v0

    const-wide/16 v2, 0x3e8

    mul-long/2addr v0, v2

    const-wide/16 v2, 0x0

    cmp-long v2, v0, v2

    if-nez v2, :cond_1

    return-void

    .line 160
    :cond_1
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->bindService()V

    .line 163
    invoke-static {}, Landroid/os/SystemClock;->elapsedRealtime()J

    move-result-wide v2

    add-long/2addr v2, v0

    iput-wide v2, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mNextTriggerTime:J

    const/4 v2, 0x0

    .line 164
    iput-boolean v2, p0, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->mCancelPlanned:Z

    .line 165
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v2

    const/4 v3, 0x1

    invoke-static {v2, v3}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->logCurrentStandbyBucket(Landroid/content/Context;Z)V

    .line 166
    invoke-virtual {p0, v0, v1}, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;->doSchedule(J)V

    return-void
.end method
