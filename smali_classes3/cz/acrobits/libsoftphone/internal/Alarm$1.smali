.class Lcz/acrobits/libsoftphone/internal/Alarm$1;
.super Landroid/content/BroadcastReceiver;
.source "Alarm.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/internal/Alarm;->manageRescheduleReceiverState()V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation


# direct methods
.method constructor <init>()V
    .locals 0

    .line 593
    invoke-direct {p0}, Landroid/content/BroadcastReceiver;-><init>()V

    return-void
.end method


# virtual methods
.method public onReceive(Landroid/content/Context;Landroid/content/Intent;)V
    .locals 0

    .line 599
    invoke-virtual {p2}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object p1

    const-string p2, "android.intent.action.SCREEN_OFF"

    .line 600
    invoke-virtual {p2, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-nez p2, :cond_0

    const-string p2, "android.intent.action.SCREEN_ON"

    .line 601
    invoke-virtual {p2, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-nez p2, :cond_0

    const-string p2, "android.intent.action.TIMEZONE_CHANGED"

    .line 602
    invoke-virtual {p2, p1}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_1

    .line 604
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;->getInstance()Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/Alarm$KeepAlive;->reschedule()V

    .line 605
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->getInstance()Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/Alarm$Reregistration;->reschedule()V

    :cond_1
    return-void
.end method
