.class Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;
.super Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;
.source "Alarm.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/Alarm;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0xa
    name = "Reregistration"
.end annotation


# static fields
.field private static final ACTION:Ljava/lang/String; = "Reregistration"

.field public static final MARGIN:I = 0x7530

.field public static final MINIMUM:I = 0x4e20

.field private static final REQUEST_ID:I = 0x52726567

.field public static final WINDOWS:[I

.field private static sInstance:Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;


# direct methods
.method static constructor <clinit>()V
    .locals 1

    const/4 v0, 0x3

    new-array v0, v0, [I

    .line 410
    fill-array-data v0, :array_0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->WINDOWS:[I

    return-void

    nop

    :array_0
    .array-data 4
        0x7530
        0x493e0
        0xea60
    .end array-data
.end method

.method private constructor <init>()V
    .locals 0

    .line 384
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;-><init>()V

    return-void
.end method

.method public static getInstance()Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;
    .locals 1

    .line 423
    sget-object v0, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->sInstance:Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;

    if-nez v0, :cond_0

    .line 424
    new-instance v0, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;-><init>()V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->sInstance:Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;

    .line 425
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->sInstance:Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;

    return-object v0
.end method

.method public static getWindow(J)J
    .locals 5

    const/4 v0, 0x0

    .line 441
    :goto_0
    sget-object v1, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->WINDOWS:[I

    aget v2, v1, v0

    add-int/lit8 v0, v0, 0x1

    .line 443
    array-length v3, v1

    if-ge v0, v3, :cond_1

    aget v1, v1, v0

    int-to-long v3, v1

    cmp-long v1, v3, p0

    if-lez v1, :cond_0

    goto :goto_1

    :cond_0
    add-int/lit8 v0, v0, 0x1

    goto :goto_0

    :cond_1
    :goto_1
    int-to-long p0, v2

    return-wide p0
.end method


# virtual methods
.method protected buildPendingIntent()Landroid/app/PendingIntent;
    .locals 5

    .line 497
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    .line 498
    new-instance v1, Landroid/content/Intent;

    const-class v2, Lcz/acrobits/libsoftphone/internal/Alarm;

    const-string v3, "Reregistration"

    const/4 v4, 0x0

    invoke-direct {v1, v3, v4, v0, v2}, Landroid/content/Intent;-><init>(Ljava/lang/String;Landroid/net/Uri;Landroid/content/Context;Ljava/lang/Class;)V

    .line 504
    sget v2, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v3, 0x17

    if-lt v2, v3, :cond_0

    const/high16 v2, 0x4000000

    goto :goto_0

    :cond_0
    const/high16 v2, 0x8000000

    :goto_0
    const v3, 0x52726567

    .line 498
    invoke-static {v0, v3, v1, v2}, Landroid/app/PendingIntent;->getBroadcast(Landroid/content/Context;ILandroid/content/Intent;I)Landroid/app/PendingIntent;

    move-result-object v0

    return-object v0
.end method

.method protected doSchedule(J)V
    .locals 7

    .line 458
    invoke-static {}, Ljava/lang/System;->currentTimeMillis()J

    move-result-wide v0

    add-long/2addr v0, p1

    .line 460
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

    .line 470
    new-instance p1, Landroid/app/AlarmManager$AlarmClockInfo;

    const/4 p2, 0x0

    invoke-direct {p1, v0, v1, p2}, Landroid/app/AlarmManager$AlarmClockInfo;-><init>(JLandroid/app/PendingIntent;)V

    .line 471
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm;->-$$Nest$sfgetsAlarmManager()Landroid/app/AlarmManager;

    move-result-object p2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->mIntent:Landroid/app/PendingIntent;

    invoke-virtual {p2, p1, v0}, Landroid/app/AlarmManager;->setAlarmClock(Landroid/app/AlarmManager$AlarmClockInfo;Landroid/app/PendingIntent;)V

    goto :goto_0

    :cond_0
    const-wide/16 v0, 0x7530

    sub-long/2addr p1, v0

    const-wide/16 v0, 0x4e20

    cmp-long v2, p1, v0

    if-gez v2, :cond_1

    move-wide p1, v0

    .line 479
    :cond_1
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->getWindow(J)J

    move-result-wide v4

    .line 480
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm;->-$$Nest$sfgetsAlarmManager()Landroid/app/AlarmManager;

    move-result-object v0

    const/4 v1, 0x2

    iget-wide p1, p0, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->mNextTriggerTime:J

    sub-long v2, p1, v4

    iget-object v6, p0, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->mIntent:Landroid/app/PendingIntent;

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
