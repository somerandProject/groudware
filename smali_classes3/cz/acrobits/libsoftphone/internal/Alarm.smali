.class public final Lcz/acrobits/libsoftphone/internal/Alarm;
.super Landroid/content/BroadcastReceiver;
.source "Alarm.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;,
        Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;,
        Lcz/acrobits/libsoftphone/internal/Alarm$Service;,
        Lcz/acrobits/libsoftphone/internal/Alarm$PeriodicTask;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static sAlarmManager:Landroid/app/AlarmManager;

.field private static sPowerManager:Landroid/os/PowerManager;

.field private static sRescheduleReceiver:Landroid/content/BroadcastReceiver;

.field private static sServiceIntent:Landroid/content/Intent;


# direct methods
.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/libsoftphone/internal/Alarm;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static bridge synthetic -$$Nest$sfgetsAlarmManager()Landroid/app/AlarmManager;
    .locals 1

    sget-object v0, Lcz/acrobits/libsoftphone/internal/Alarm;->sAlarmManager:Landroid/app/AlarmManager;

    return-object v0
.end method

.method static bridge synthetic -$$Nest$sfgetsServiceIntent()Landroid/content/Intent;
    .locals 1

    sget-object v0, Lcz/acrobits/libsoftphone/internal/Alarm;->sServiceIntent:Landroid/content/Intent;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 51
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/Alarm;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/Alarm;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x0

    .line 525
    sput-object v0, Lcz/acrobits/libsoftphone/internal/Alarm;->sAlarmManager:Landroid/app/AlarmManager;

    .line 528
    sput-object v0, Lcz/acrobits/libsoftphone/internal/Alarm;->sPowerManager:Landroid/os/PowerManager;

    .line 531
    sput-object v0, Lcz/acrobits/libsoftphone/internal/Alarm;->sServiceIntent:Landroid/content/Intent;

    .line 535
    sput-object v0, Lcz/acrobits/libsoftphone/internal/Alarm;->sRescheduleReceiver:Landroid/content/BroadcastReceiver;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 47
    invoke-direct {p0}, Landroid/content/BroadcastReceiver;-><init>()V

    return-void
.end method

.method public static canScheduleExactAlarms()Z
    .locals 2

    .line 559
    sget v0, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v1, 0x1f

    if-ge v0, v1, :cond_0

    const/4 v0, 0x1

    return v0

    .line 561
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/Alarm;->sAlarmManager:Landroid/app/AlarmManager;

    invoke-virtual {v0}, Landroid/app/AlarmManager;->canScheduleExactAlarms()Z

    move-result v0

    return v0
.end method

.method public static cancel(Z)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 634
    sget-object v0, Lcz/acrobits/libsoftphone/internal/Alarm;->sAlarmManager:Landroid/app/AlarmManager;

    if-nez v0, :cond_0

    return-void

    .line 637
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;->getInstance()Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;->cancel(Z)V

    .line 638
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->getInstance()Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->cancel(Z)V

    return-void
.end method

.method private static create()V
    .locals 3

    .line 648
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    const-string v1, "alarm"

    .line 650
    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/app/AlarmManager;

    sput-object v1, Lcz/acrobits/libsoftphone/internal/Alarm;->sAlarmManager:Landroid/app/AlarmManager;

    const-string v1, "power"

    .line 652
    invoke-virtual {v0, v1}, Landroid/content/Context;->getSystemService(Ljava/lang/String;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Landroid/os/PowerManager;

    sput-object v1, Lcz/acrobits/libsoftphone/internal/Alarm;->sPowerManager:Landroid/os/PowerManager;

    .line 654
    new-instance v1, Landroid/content/Intent;

    const-class v2, Lcz/acrobits/libsoftphone/internal/Alarm$Service;

    invoke-direct {v1, v0, v2}, Landroid/content/Intent;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    sput-object v1, Lcz/acrobits/libsoftphone/internal/Alarm;->sServiceIntent:Landroid/content/Intent;

    .line 655
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm;->manageRescheduleReceiverState()V

    return-void
.end method

.method public static isDeviceIdle()Z
    .locals 1

    .line 666
    sget-object v0, Lcz/acrobits/libsoftphone/internal/Alarm;->sPowerManager:Landroid/os/PowerManager;

    if-eqz v0, :cond_0

    invoke-virtual {v0}, Landroid/os/PowerManager;->isInteractive()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method private static manageRescheduleReceiverState()V
    .locals 4

    .line 581
    sget-object v0, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object v0, v0, Lcz/acrobits/libsoftphone/Preferences;->useReliableAlarms:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Boolean;

    invoke-virtual {v0}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 587
    new-instance v0, Landroid/content/IntentFilter;

    invoke-direct {v0}, Landroid/content/IntentFilter;-><init>()V

    const-string v1, "android.intent.action.SCREEN_ON"

    .line 588
    invoke-virtual {v0, v1}, Landroid/content/IntentFilter;->addAction(Ljava/lang/String;)V

    const-string v1, "android.intent.action.SCREEN_OFF"

    .line 589
    invoke-virtual {v0, v1}, Landroid/content/IntentFilter;->addAction(Ljava/lang/String;)V

    const-string v1, "android.intent.action.TIMEZONE_CHANGED"

    .line 590
    invoke-virtual {v0, v1}, Landroid/content/IntentFilter;->addAction(Ljava/lang/String;)V

    .line 592
    new-instance v1, Lcz/acrobits/libsoftphone/internal/Alarm$1;

    invoke-direct {v1}, Lcz/acrobits/libsoftphone/internal/Alarm$1;-><init>()V

    sput-object v1, Lcz/acrobits/libsoftphone/internal/Alarm;->sRescheduleReceiver:Landroid/content/BroadcastReceiver;

    .line 609
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x21

    if-lt v1, v2, :cond_0

    .line 611
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    sget-object v2, Lcz/acrobits/libsoftphone/internal/Alarm;->sRescheduleReceiver:Landroid/content/BroadcastReceiver;

    const/4 v3, 0x2

    invoke-virtual {v1, v2, v0, v3}, Landroid/content/Context;->registerReceiver(Landroid/content/BroadcastReceiver;Landroid/content/IntentFilter;I)Landroid/content/Intent;

    goto :goto_0

    .line 615
    :cond_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    sget-object v2, Lcz/acrobits/libsoftphone/internal/Alarm;->sRescheduleReceiver:Landroid/content/BroadcastReceiver;

    invoke-virtual {v1, v2, v0}, Landroid/content/Context;->registerReceiver(Landroid/content/BroadcastReceiver;Landroid/content/IntentFilter;)Landroid/content/Intent;

    goto :goto_0

    .line 620
    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/internal/Alarm;->sRescheduleReceiver:Landroid/content/BroadcastReceiver;

    if-eqz v0, :cond_2

    .line 621
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/Alarm;->sRescheduleReceiver:Landroid/content/BroadcastReceiver;

    invoke-virtual {v0, v1}, Landroid/content/Context;->unregisterReceiver(Landroid/content/BroadcastReceiver;)V

    :cond_2
    const/4 v0, 0x0

    .line 622
    sput-object v0, Lcz/acrobits/libsoftphone/internal/Alarm;->sRescheduleReceiver:Landroid/content/BroadcastReceiver;

    :goto_0
    return-void
.end method

.method public static schedule()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 545
    sget-object v0, Lcz/acrobits/libsoftphone/internal/Alarm;->sAlarmManager:Landroid/app/AlarmManager;

    if-nez v0, :cond_0

    .line 546
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm;->create()V

    .line 547
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;->getInstance()Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;->schedule()V

    .line 548
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->getInstance()Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->schedule()V

    return-void
.end method

.method public static useReliableAlarmsChanged()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 572
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm;->manageRescheduleReceiverState()V

    .line 573
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;->getInstance()Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;->reschedule()V

    .line 574
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->getInstance()Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->reschedule()V

    return-void
.end method


# virtual methods
.method public onReceive(Landroid/content/Context;Landroid/content/Intent;)V
    .locals 2

    .line 681
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->hasContext()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 683
    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->setContext(Landroid/content/Context;)V

    .line 685
    :cond_0
    invoke-virtual {p2}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object p2

    const-string v1, "KeepAlive"

    .line 686
    invoke-virtual {v1, p2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_1

    .line 687
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;->getInstance()Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;->onAlarm()V

    goto :goto_0

    :cond_1
    const-string v1, "Reregistration"

    .line 688
    invoke-virtual {v1, p2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-eqz p2, :cond_2

    .line 689
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->getInstance()Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->onAlarm()V

    :cond_2
    :goto_0
    if-eqz v0, :cond_3

    .line 692
    invoke-virtual {p1}, Landroid/content/Context;->getApplicationContext()Landroid/content/Context;

    move-result-object p1

    invoke-static {p1}, Lcz/acrobits/ali/AndroidUtil;->setContext(Landroid/content/Context;)V

    :cond_3
    return-void
.end method
