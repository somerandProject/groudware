.class Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;
.super Landroid/content/BroadcastReceiver;
.source "BluetoothSCO.java"

# interfaces
.implements Landroid/bluetooth/BluetoothProfile$ServiceListener;


# annotations
.annotation system Ldalvik/annotation/EnclosingClass;
    value = Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x2
    name = "BluetoothReceiver"
.end annotation


# instance fields
.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;


# direct methods
.method public static synthetic $r8$lambda$Rovsdum9Z9-oBtSoa4_N86Cq9dQ(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->initializeReceiver()V

    return-void
.end method

.method private constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)V
    .locals 0

    .line 488
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-direct {p0}, Landroid/content/BroadcastReceiver;-><init>()V

    return-void
.end method

.method synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver-IA;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)V

    return-void
.end method

.method private getIntentFilter()Landroid/content/IntentFilter;
    .locals 2

    .line 603
    new-instance v0, Landroid/content/IntentFilter;

    invoke-direct {v0}, Landroid/content/IntentFilter;-><init>()V

    const-string v1, "android.bluetooth.headset.profile.action.CONNECTION_STATE_CHANGED"

    .line 604
    invoke-virtual {v0, v1}, Landroid/content/IntentFilter;->addAction(Ljava/lang/String;)V

    const-string v1, "android.media.ACTION_SCO_AUDIO_STATE_UPDATED"

    .line 605
    invoke-virtual {v0, v1}, Landroid/content/IntentFilter;->addAction(Ljava/lang/String;)V

    return-object v0
.end method

.method private initializeReceiver()V
    .locals 4

    .line 614
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmBTHeadset(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Landroid/bluetooth/BluetoothHeadset;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 619
    :cond_0
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->getIntentFilter()Landroid/content/IntentFilter;

    move-result-object v0

    .line 620
    sget v1, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v2, 0x21

    if-lt v1, v2, :cond_1

    .line 622
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmBTReceiver(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;

    move-result-object v2

    const/4 v3, 0x2

    invoke-virtual {v1, v2, v0, v3}, Landroid/content/Context;->registerReceiver(Landroid/content/BroadcastReceiver;Landroid/content/IntentFilter;I)Landroid/content/Intent;

    goto :goto_0

    .line 626
    :cond_1
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmBTReceiver(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;

    move-result-object v2

    invoke-virtual {v1, v2, v0}, Landroid/content/Context;->registerReceiver(Landroid/content/BroadcastReceiver;Landroid/content/IntentFilter;)Landroid/content/Intent;

    .line 630
    :goto_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmBTHeadset(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Landroid/bluetooth/BluetoothHeadset;

    move-result-object v0

    invoke-virtual {v0}, Landroid/bluetooth/BluetoothHeadset;->getConnectedDevices()Ljava/util/List;

    move-result-object v0

    .line 631
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-nez v0, :cond_2

    .line 633
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Bluetooth - From sticky state - bt headset connected"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 634
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    const/4 v1, 0x1

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmAudioRouteConnectionDelay(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)I

    move-result v2

    invoke-static {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$msetBTHeadsetConnection(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;ZI)V

    :cond_2
    return-void
.end method


# virtual methods
.method public onReceive(Landroid/content/Context;Landroid/content/Intent;)V
    .locals 3

    .line 498
    invoke-virtual {p2}, Landroid/content/Intent;->getAction()Ljava/lang/String;

    move-result-object p1

    if-nez p1, :cond_0

    return-void

    .line 503
    :cond_0
    invoke-virtual {p1}, Ljava/lang/String;->hashCode()I

    const-string v0, "android.media.ACTION_SCO_AUDIO_STATE_UPDATED"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result v0

    const/4 v1, 0x1

    const/4 v2, 0x0

    if-nez v0, :cond_4

    const-string v0, "android.bluetooth.headset.profile.action.CONNECTION_STATE_CHANGED"

    invoke-virtual {p1, v0}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p1

    if-nez p1, :cond_1

    goto/16 :goto_0

    :cond_1
    const-string p1, "android.bluetooth.profile.extra.STATE"

    .line 506
    invoke-virtual {p2, p1, v2}, Landroid/content/Intent;->getIntExtra(Ljava/lang/String;I)I

    move-result p1

    const-string v0, "android.bluetooth.device.extra.DEVICE"

    .line 509
    invoke-virtual {p2, v0}, Landroid/content/Intent;->getParcelableExtra(Ljava/lang/String;)Landroid/os/Parcelable;

    move-result-object p2

    check-cast p2, Landroid/bluetooth/BluetoothDevice;

    const/4 v0, 0x2

    if-ne p1, v0, :cond_2

    .line 513
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmConnectedDevices(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1, p2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    .line 514
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "BluetoothReceiver - device connected"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 515
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmAudioRouteConnectionDelay(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)I

    move-result p2

    invoke-static {p1, v1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$msetBTHeadsetConnection(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;ZI)V

    goto/16 :goto_0

    :cond_2
    if-nez p1, :cond_3

    .line 519
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmConnectedDevices(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Ljava/util/Set;

    move-result-object p1

    invoke-interface {p1, p2}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    .line 520
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "BluetoothReceiver - device disconnected"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 521
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmAudioRouteConnectionDelay(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)I

    move-result p2

    invoke-static {p1, v2, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$msetBTHeadsetConnection(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;ZI)V

    goto/16 :goto_0

    :cond_3
    if-eq p1, v1, :cond_9

    .line 525
    sget-object p2, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "BluetoothReceiver - device unknown state changed: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    goto :goto_0

    :cond_4
    const-string p1, "android.media.extra.SCO_AUDIO_STATE"

    .line 530
    invoke-virtual {p2, p1, v2}, Landroid/content/Intent;->getIntExtra(Ljava/lang/String;I)I

    move-result p1

    .line 534
    iget-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmStateChanger(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->isDesired()Z

    move-result p2

    if-nez p2, :cond_5

    iget-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fgetmIsAudioRouteActive(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Z

    move-result p2

    if-nez p2, :cond_5

    goto :goto_0

    :cond_5
    if-ne p1, v1, :cond_6

    .line 539
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "BluetoothReceiver - device SCO audio state connected - bluetooth route started"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 541
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {p1, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$msetBTHeadsetScoConnection(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;Z)V

    goto :goto_0

    :cond_6
    if-nez p1, :cond_7

    .line 545
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "BluetoothReceiver - device SCO audio state disconnected - bluetooth route stopped"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 547
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {p1, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$msetBTHeadsetScoConnection(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;Z)V

    goto :goto_0

    :cond_7
    const/4 p2, -0x1

    if-ne p1, p2, :cond_8

    .line 551
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "BluetoothReceiver - device SCO audio state error - bluetooth route stopped"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 553
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    invoke-static {p1, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$msetBTHeadsetScoConnection(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;Z)V

    goto :goto_0

    .line 557
    :cond_8
    sget-object p2, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "BluetoothReceiver - device unknown SCO state changed: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {p2, p1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :cond_9
    :goto_0
    return-void
.end method

.method public onServiceConnected(ILandroid/bluetooth/BluetoothProfile;)V
    .locals 2

    const/4 v0, 0x1

    if-eq p1, v0, :cond_0

    return-void

    .line 592
    :cond_0
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Bluetooth - HEADSET profile connected"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 593
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    check-cast p2, Landroid/bluetooth/BluetoothHeadset;

    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fputmBTHeadset(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;Landroid/bluetooth/BluetoothHeadset;)V

    .line 595
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Bluetooth - Registering receiver"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 596
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance p2, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;)V

    const-wide/16 v0, 0xc8

    invoke-virtual {p1, p2, v0, v1}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method public onServiceDisconnected(I)V
    .locals 1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_0

    return-void

    .line 575
    :cond_0
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Bluetooth - HEADSET profile disconnected"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 577
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    const/4 v0, 0x0

    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fputmBTHeadset(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;Landroid/bluetooth/BluetoothHeadset;)V

    .line 578
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;

    const/4 v0, 0x0

    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->-$$Nest$fputmIsAudioRouteActive(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;Z)V

    return-void
.end method
