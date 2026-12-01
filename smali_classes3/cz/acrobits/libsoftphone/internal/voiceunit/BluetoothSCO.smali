.class Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;
.super Ljava/lang/Object;
.source "BluetoothSCO.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;,
        Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;,
        Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;
    }
.end annotation


# instance fields
.field private final mAudioManager:Landroid/media/AudioManager;

.field private mAudioRouteConnectionDelay:I

.field private final mBTAdapter:Landroid/bluetooth/BluetoothAdapter;

.field private mBTHeadset:Landroid/bluetooth/BluetoothHeadset;

.field private mBTReceiver:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;

.field private final mConnectedDevices:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Landroid/bluetooth/BluetoothDevice;",
            ">;"
        }
    .end annotation
.end field

.field private mIsAudioRouteActive:Z

.field private mIsAudioRouteConnected:Z

.field private mListener:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;

.field private mReceivers:Ljava/util/ArrayList;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/ArrayList<",
            "Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothEventReceiver;",
            ">;"
        }
    .end annotation
.end field

.field private final mStateChanger:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;


# direct methods
.method static bridge synthetic -$$Nest$fgetmAudioManager(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Landroid/media/AudioManager;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mAudioManager:Landroid/media/AudioManager;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmAudioRouteConnectionDelay(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)I
    .locals 0

    iget p0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mAudioRouteConnectionDelay:I

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmBTHeadset(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Landroid/bluetooth/BluetoothHeadset;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mBTHeadset:Landroid/bluetooth/BluetoothHeadset;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmBTReceiver(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mBTReceiver:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmConnectedDevices(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Ljava/util/Set;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mConnectedDevices:Ljava/util/Set;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmIsAudioRouteActive(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mIsAudioRouteActive:Z

    return p0
.end method

.method static bridge synthetic -$$Nest$fgetmListener(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mListener:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmStateChanger(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mStateChanger:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fputmBTHeadset(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;Landroid/bluetooth/BluetoothHeadset;)V
    .locals 0

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mBTHeadset:Landroid/bluetooth/BluetoothHeadset;

    return-void
.end method

.method static bridge synthetic -$$Nest$fputmIsAudioRouteActive(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;Z)V
    .locals 0

    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mIsAudioRouteActive:Z

    return-void
.end method

.method static bridge synthetic -$$Nest$msetBTHeadsetConnection(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;ZI)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->setBTHeadsetConnection(ZI)V

    return-void
.end method

.method static bridge synthetic -$$Nest$msetBTHeadsetScoConnection(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;Z)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->setBTHeadsetScoConnection(Z)V

    return-void
.end method

.method constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;)V
    .locals 2
    .annotation system Ldalvik/annotation/Throws;
        value = {
            Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothUnavailableException;
        }
    .end annotation

    .line 96
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 56
    const-class v0, Landroid/media/AudioManager;

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/media/AudioManager;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mAudioManager:Landroid/media/AudioManager;

    const/16 v0, 0x2bc

    .line 74
    iput v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mAudioRouteConnectionDelay:I

    .line 84
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mConnectedDevices:Ljava/util/Set;

    .line 86
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;

    const/4 v1, 0x0

    invoke-direct {v0, p0, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger-IA;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mStateChanger:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;

    .line 97
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mListener:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;

    .line 98
    invoke-static {}, Landroid/bluetooth/BluetoothAdapter;->getDefaultAdapter()Landroid/bluetooth/BluetoothAdapter;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mBTAdapter:Landroid/bluetooth/BluetoothAdapter;

    if-eqz p1, :cond_2

    .line 104
    invoke-virtual {p1}, Landroid/bluetooth/BluetoothAdapter;->isEnabled()Z

    move-result v0

    if-nez v0, :cond_0

    .line 106
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Bluetooth - Bluetooth adapter is not enabled"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    :cond_0
    const/4 v0, 0x0

    .line 109
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mIsAudioRouteActive:Z

    .line 110
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mIsAudioRouteConnected:Z

    .line 112
    new-instance v0, Ljava/util/ArrayList;

    invoke-direct {v0}, Ljava/util/ArrayList;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mReceivers:Ljava/util/ArrayList;

    const/4 v0, 0x1

    .line 115
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->enableReceiver(Z)V

    .line 119
    invoke-virtual {p1}, Landroid/bluetooth/BluetoothAdapter;->getState()I

    move-result p1

    const/16 v0, 0xc

    if-ne p1, v0, :cond_1

    .line 121
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Bluetooth - adapter was already running when the application was starting."

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 122
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->initializeConnectedDevices()V

    :cond_1
    return-void

    .line 101
    :cond_2
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v0, "Bluetooth - Device does not support bluetooth!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 102
    new-instance p1, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothUnavailableException;

    invoke-direct {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothUnavailableException;-><init>()V

    throw p1
.end method

.method private enableReceiver(Z)V
    .locals 4

    .line 177
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mBTAdapter:Landroid/bluetooth/BluetoothAdapter;

    if-nez v0, :cond_0

    return-void

    :cond_0
    const/4 v1, 0x1

    const/4 v2, 0x0

    if-eqz p1, :cond_2

    .line 182
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mBTReceiver:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;

    if-eqz p1, :cond_1

    return-void

    .line 185
    :cond_1
    new-instance p1, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;

    invoke-direct {p1, p0, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver-IA;)V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mBTReceiver:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;

    .line 186
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mBTAdapter:Landroid/bluetooth/BluetoothAdapter;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v0

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mBTReceiver:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;

    invoke-virtual {p1, v0, v2, v1}, Landroid/bluetooth/BluetoothAdapter;->getProfileProxy(Landroid/content/Context;Landroid/bluetooth/BluetoothProfile$ServiceListener;I)Z

    goto :goto_1

    .line 190
    :cond_2
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mBTReceiver:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;

    if-nez p1, :cond_3

    return-void

    .line 192
    :cond_3
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mBTHeadset:Landroid/bluetooth/BluetoothHeadset;

    if-eqz p1, :cond_4

    .line 194
    invoke-virtual {v0, v1, p1}, Landroid/bluetooth/BluetoothAdapter;->closeProfileProxy(ILandroid/bluetooth/BluetoothProfile;)V

    .line 197
    :try_start_0
    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getApplicationContext()Landroid/content/Context;

    move-result-object p1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mBTReceiver:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;

    invoke-virtual {p1, v0}, Landroid/content/Context;->unregisterReceiver(Landroid/content/BroadcastReceiver;)V
    :try_end_0
    .catch Ljava/lang/IllegalArgumentException; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception p1

    .line 202
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v3, 0x0

    invoke-virtual {p1}, Ljava/lang/IllegalArgumentException;->getMessage()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v1, v3

    const-string p1, "error when unregister BluetoothReceiver, reason : "

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 204
    :goto_0
    iput-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mBTHeadset:Landroid/bluetooth/BluetoothHeadset;

    .line 206
    :cond_4
    iput-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mBTReceiver:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;

    :goto_1
    return-void
.end method

.method private initializeConnectedDevices()V
    .locals 4

    .line 133
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mBTAdapter:Landroid/bluetooth/BluetoothAdapter;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    new-instance v2, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$1;

    invoke-direct {v2, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$1;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;)V

    const/4 v3, 0x1

    invoke-virtual {v0, v1, v2, v3}, Landroid/bluetooth/BluetoothAdapter;->getProfileProxy(Landroid/content/Context;Landroid/bluetooth/BluetoothProfile$ServiceListener;I)Z

    return-void
.end method

.method private setBTHeadsetConnection(ZI)V
    .locals 3

    .line 316
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Bluetooth - Headset "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    if-eqz p1, :cond_0

    const-string v2, "CONNECTED"

    goto :goto_0

    :cond_0
    const-string v2, "DISCONNECTED"

    :goto_0
    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 317
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mIsAudioRouteConnected:Z

    .line 319
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;Z)V

    int-to-long p1, p2

    invoke-virtual {v0, v1, p1, p2}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    return-void
.end method

.method private setBTHeadsetScoConnection(Z)V
    .locals 2

    .line 341
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mIsAudioRouteActive:Z

    .line 344
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mReceivers:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothEventReceiver;

    if-eqz p1, :cond_0

    .line 347
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothEventReceiver;->onAudioRouteStarted()V

    goto :goto_0

    .line 349
    :cond_0
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothEventReceiver;->onAudioRouteStopped()V

    goto :goto_0

    :cond_1
    return-void
.end method


# virtual methods
.method public hasOnlyBluetoothWatch()Z
    .locals 6

    .line 215
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mBTAdapter:Landroid/bluetooth/BluetoothAdapter;

    invoke-virtual {v0}, Landroid/bluetooth/BluetoothAdapter;->isEnabled()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 221
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mConnectedDevices:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    move v2, v1

    move v3, v2

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_2

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Landroid/bluetooth/BluetoothDevice;

    .line 223
    invoke-virtual {v4}, Landroid/bluetooth/BluetoothDevice;->getBluetoothClass()Landroid/bluetooth/BluetoothClass;

    move-result-object v4

    invoke-virtual {v4}, Landroid/bluetooth/BluetoothClass;->getDeviceClass()I

    move-result v4

    const/16 v5, 0x704

    if-ne v4, v5, :cond_1

    add-int/lit8 v2, v2, 0x1

    goto :goto_0

    :cond_1
    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    .line 229
    :cond_2
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "Bluetooth - hasOnlyBluetoothWatch stat: wc: "

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v5, " oc: "

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v3}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v0, v4}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    if-lez v2, :cond_3

    if-nez v3, :cond_3

    const/4 v1, 0x1

    :cond_3
    return v1
.end method

.method public interruptBluetoothRoute()V
    .locals 2

    .line 237
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mStateChanger:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->isDesired()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_0

    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mIsAudioRouteActive:Z

    if-eqz v0, :cond_1

    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->isBluetoothRouteStarted()Z

    move-result v0

    if-eqz v0, :cond_3

    .line 239
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mStateChanger:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->interrupt()V

    .line 241
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->isBluetoothRouteStarted()Z

    move-result v0

    if-eqz v0, :cond_2

    .line 242
    invoke-direct {p0, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->setBTHeadsetScoConnection(Z)V

    .line 244
    :cond_2
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mStateChanger:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->-$$Nest$fgetmStartRequested(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;)Z

    move-result v0

    if-eqz v0, :cond_3

    .line 245
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mAudioManager:Landroid/media/AudioManager;

    invoke-virtual {v0}, Landroid/media/AudioManager;->stopBluetoothSco()V

    .line 248
    :cond_3
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mIsAudioRouteConnected:Z

    if-eqz v0, :cond_4

    .line 249
    invoke-direct {p0, v1, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->setBTHeadsetConnection(ZI)V

    .line 251
    :cond_4
    invoke-direct {p0, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->enableReceiver(Z)V

    return-void
.end method

.method public isBluetoothRouteInterrupted()Z
    .locals 1

    .line 265
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mBTReceiver:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$BluetoothReceiver;

    if-nez v0, :cond_0

    const/4 v0, 0x1

    goto :goto_0

    :cond_0
    const/4 v0, 0x0

    :goto_0
    return v0
.end method

.method public isBluetoothRouteStarted()Z
    .locals 1

    .line 167
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mIsAudioRouteActive:Z

    return v0
.end method

.method public synthetic lambda$setBTHeadsetConnection$0$cz-acrobits-libsoftphone-internal-voiceunit-BluetoothSCO(Z)V
    .locals 2

    .line 320
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mAudioManager:Landroid/media/AudioManager;

    invoke-virtual {v0, p1}, Landroid/media/AudioManager;->setBluetoothScoOn(Z)V

    .line 323
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mReceivers:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothEventReceiver;

    if-eqz p1, :cond_0

    .line 326
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothEventReceiver;->onBluetoothHeadsetConnected()V

    goto :goto_0

    .line 328
    :cond_0
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothEventReceiver;->onBluetoothHeadsetDisconnected()V

    goto :goto_0

    :cond_1
    return-void
.end method

.method public registerReceiver(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothEventReceiver;)V
    .locals 1

    .line 159
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mReceivers:Ljava/util/ArrayList;

    invoke-virtual {v0, p1}, Ljava/util/ArrayList;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public restoreBluetoothRoute()V
    .locals 1

    const/4 v0, 0x1

    .line 258
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->enableReceiver(Z)V

    return-void
.end method

.method public startBluetoothRoute()V
    .locals 3

    .line 283
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Bluetooth - startBluetoothRoute()"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 284
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$-CC;->isBluetoothHeadsetAvailable()Z

    move-result v0

    if-eqz v0, :cond_2

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->isBluetoothRouteInterrupted()Z

    move-result v0

    if-eqz v0, :cond_0

    goto :goto_0

    .line 290
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mAudioManager:Landroid/media/AudioManager;

    invoke-virtual {v0}, Landroid/media/AudioManager;->getMode()I

    move-result v0

    const/4 v1, 0x3

    if-eq v0, v1, :cond_1

    .line 292
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Bluetooth - AudioManager not in MODE_IN_COMMUNICATION! Setting now..."

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 293
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mAudioManager:Landroid/media/AudioManager;

    invoke-virtual {v0, v1}, Landroid/media/AudioManager;->setMode(I)V

    .line 296
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mStateChanger:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;

    const/4 v1, 0x1

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->-$$Nest$mchange(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;Z)V

    return-void

    .line 286
    :cond_2
    :goto_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Bluetooth - No headset connected or route interrupted"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void
.end method

.method public stopBluetoothRoute()V
    .locals 2

    .line 304
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Bluetooth - stopBluetoothRoute()"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 305
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mIsAudioRouteActive:Z

    if-nez v0, :cond_0

    return-void

    .line 308
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Bluetooth - stopping bluetooth route"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 309
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mStateChanger:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;

    const/4 v1, 0x0

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;->-$$Nest$mchange(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$ScoStateChanger;Z)V

    return-void
.end method

.method public tearDown()V
    .locals 1

    .line 273
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->stopBluetoothRoute()V

    const/4 v0, 0x0

    .line 274
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->enableReceiver(Z)V

    .line 275
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO;->mReceivers:Ljava/util/ArrayList;

    invoke-virtual {v0}, Ljava/util/ArrayList;->clear()V

    return-void
.end method
