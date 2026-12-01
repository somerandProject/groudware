.class Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;
.super Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;
.source "Alarm.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/Alarm;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "KeepAlive"
.end annotation


# static fields
.field private static final ACTION:Ljava/lang/String; = "KeepAlive"

.field private static final INEXACT:D = 0.1

.field private static final REQUEST_ID:I = 0x416c6976

.field private static sInstance:Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;


# direct methods
.method private constructor <init>()V
    .locals 0

    .line 277
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;-><init>()V

    return-void
.end method

.method public static getInstance()Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;
    .locals 1

    .line 305
    sget-object v0, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;->sInstance:Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;

    if-nez v0, :cond_0

    .line 306
    new-instance v0, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;->sInstance:Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;

    .line 307
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;->sInstance:Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;

    return-object v0
.end method


# virtual methods
.method protected buildPendingIntent()Landroid/app/PendingIntent;
    .locals 5

    .line 353
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    .line 354
    new-instance v1, Landroid/content/Intent;

    const-class v2, Lcz/acrobits/libsoftphone/internal/Alarm;

    const-string v3, "KeepAlive"

    const/4 v4, 0x0

    invoke-direct {v1, v3, v4, v0, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;Landroid/content/Context;Ljava/lang/Class;)V

    .line 360
    sget v2, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v3, 0x17

    if-lt v2, v3, :cond_0

    const/high16 v2, 0x4000000

    goto :goto_0

    :cond_0
    const/high16 v2, 0x8000000

    :goto_0
    const v3, 0x416c6976

    .line 354
    invoke-static {v0, v3, v1, v2}, Landroid/app/PendingIntent;->getBroadcast(Landroid/content/Context;ILandroid/content/Intent;I)Landroid/app/PendingIntent;

    move-result-object v0

    return-object v0
.end method

.method public doSchedule(J)V
    .locals 7

    .line 319
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v0

    add-long/2addr v0, p1

    .line 321
    sget-object v2, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v2, v2, Lcz/acrobits/libsoftphone/Preferences;->useReliableAlarms:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/Boolean;

    invoke-virtual {v2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm;->isDeviceIdle()Z

    move-result v2

    if-eqz v2, :cond_0

    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm;->canScheduleExactAlarms()Z

    move-result v2

    if-eqz v2, :cond_0

    .line 331
    new-instance p1, Landroid/app/AlarmManager$AlarmClockInfo;

    const/4 p2, 0x0

    invoke-direct {p1, v0, v1, p2}, Landroid/app/AlarmManager$AlarmClockInfo;-><init>(JLandroid/app/PendingIntent;)V

    .line 332
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm;->-$$Nest$sfgetsAlarmManager()Landroid/app/AlarmManager;

    move-result-object p2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;->mIntent:Landroid/app/PendingIntent;

    invoke-virtual {p2, p1, v0}, Landroid/app/AlarmManager;->setAlarmClock(Landroid/app/AlarmManager$AlarmClockInfo;Landroid/app/PendingIntent;)V

    goto :goto_0

    :cond_0
    long-to-double p1, p1

    const-wide v0, 0x3fb999999999999aL    # 0.1

    mul-double/2addr p1, v0

    double-to-long p1, p1

    .line 337
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm;->-$$Nest$sfgetsAlarmManager()Landroid/app/AlarmManager;

    move-result-object v0

    const/4 v1, 0x2

    iget-wide v2, p0, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;->mNextTriggerTime:J

    sub-long/2addr v2, p1

    const-wide/16 v4, 0x2

    mul-long/2addr v4, p1

    iget-object v6, p0, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;->mIntent:Landroid/app/PendingIntent;

    invoke-virtual/range {v0 .. v6}, Landroid/app/AlarmManager;->setWindow(IJJLandroid/app/PendingIntent;)V

    :goto_0
    return-void
.end method

.method protected native getPeriod()I
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method protected native handleAlarm()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method
