.class public Lcz/acrobits/softphone/content/receiver/TaskReceiver;
.super Landroid/content/BroadcastReceiver;
.source "TaskReceiver.java"


# static fields
.field public static final ACTION_CLOSE_APP:Ljava/lang/String; = "cz.acrobits.softphone.actions.CLOSE_APP"

.field public static final ACTION_LAUNCH_IN_BACKGROUND:Ljava/lang/String; = "cz.acrobits.softphone.actions.LAUNCH_IN_BACKGROUND"

.field public static final BOOT_RECEIVER_PREFERENCES:Ljava/lang/String; = "BOOT_RECEIVER_PREFERENCES"

.field private static final LOG:Lcz/acrobits/ali/Log;

.field public static final REBOOT_START:Ljava/lang/String; = "rebootStart"


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 19
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/softphone/content/receiver/TaskReceiver;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/softphone/content/receiver/TaskReceiver;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 0

    .line 14
    invoke-direct {p0}, Landroid/content/BroadcastReceiver;-><init>()V

    return-void
.end method


# virtual methods
.method public onReceive(Landroid/content/Context;Landroid/content/Intent;)V
    .locals 6

    .line 33
    invoke-virtual {p2}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object v0

    const-string v1, "android.intent.action.LOCKED_BOOT_COMPLETED"

    .line 37
    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_0

    return-void

    :cond_0
    const-string v1, "android.intent.action.BOOT_COMPLETED"

    .line 40
    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    const-string v3, "cz.acrobits.softphone.actions.LAUNCH_IN_BACKGROUND"

    const/4 v4, 0x0

    if-nez v2, :cond_1

    .line 41
    invoke-virtual {v3, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_1

    .line 42
    invoke-virtual {p2}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object v2

    const-string v5, "cz.acrobits.softphone.actions.CLOSE_APP"

    invoke-virtual {v5, v2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v2

    if-nez v2, :cond_1

    .line 44
    sget-object p1, Lcz/acrobits/softphone/content/receiver/TaskReceiver;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    aput-object p2, v0, v4

    const-string p2, "Received wrong intent: %s"

    invoke-virtual {p1, p2, v0}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void

    .line 48
    :cond_1
    invoke-virtual {v1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-nez p2, :cond_2

    invoke-virtual {v3, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-eqz p2, :cond_4

    :cond_2
    const-string p2, "BOOT_RECEIVER_PREFERENCES"

    .line 50
    invoke-virtual {p1, p2, v4}, Landroid/content/Context;->getSharedPreferences(Ljava/lang/String;I)Landroid/content/SharedPreferences;

    move-result-object p1

    const-string p2, "rebootStart"

    .line 51
    invoke-interface {p1, p2, v4}, Landroid/content/SharedPreferences;->getBoolean(Ljava/lang/String;Z)Z

    move-result p1

    if-nez p1, :cond_3

    return-void

    .line 54
    :cond_3
    invoke-static {}, Lcz/acrobits/app/Application;->start()V

    .line 55
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->getInstance()Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/service/ElevationStateManager;->start()Z

    :cond_4
    return-void
.end method
