.class public Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;
.super Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;
.source "AudioRouteManagerApi21Impl.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothEventReceiver;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mAudioRouteEnumerator:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumerator;

.field private final mBluetoothAPIOwner:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;

.field private final mBluetoothWatchDetector:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 18
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)V
    .locals 0

    .line 40
    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;-><init>(Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)V

    .line 20
    new-instance p1, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;

    invoke-direct {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->mBluetoothAPIOwner:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;

    .line 23
    new-instance p2, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl$$ExternalSyntheticLambda0;

    invoke-direct {p2, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;)V

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->mAudioRouteEnumerator:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumerator;

    .line 41
    new-instance p2, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorBluetoothAPI;

    invoke-direct {p2, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorBluetoothAPI;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;)V

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->mBluetoothWatchDetector:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;

    return-void
.end method

.method private getReceiverRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;
    .locals 1

    .line 56
    sget-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Receiver:Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object v0
.end method

.method static synthetic lambda$getRoute$1(Lcz/acrobits/libsoftphone/data/AudioRoute;)Z
    .locals 1

    .line 102
    sget-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Headset:Lcz/acrobits/libsoftphone/data/AudioRoute;

    if-ne p0, v0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method private setSpeakerphone(Z)V
    .locals 3

    .line 192
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object v0

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Setting speakerphone "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    if-eqz p1, :cond_0

    const-string v2, "ON"

    goto :goto_0

    :cond_0
    const-string v2, "OFF"

    :goto_0
    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 194
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->getAudioManager()Landroid/media/AudioManager;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/media/AudioManager;->setSpeakerphoneOn(Z)V

    .line 195
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->getAudioManager()Landroid/media/AudioManager;

    move-result-object v0

    invoke-virtual {v0}, Landroid/media/AudioManager;->isSpeakerphoneOn()Z

    move-result v0

    if-eq v0, p1, :cond_1

    .line 196
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string v0, "Speakerphone mode did not change as expected!"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :cond_1
    return-void
.end method

.method private trySetBluetooth(Z)V
    .locals 1

    .line 63
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->mBluetoothAPIOwner:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;

    invoke-virtual {v0, p0, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;->initialize(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothEventReceiver;)Z

    move-result v0

    if-nez v0, :cond_0

    return-void

    :cond_0
    if-eqz p1, :cond_3

    .line 68
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$-CC;->isBluetoothHeadsetAvailable()Z

    move-result p1

    if-eqz p1, :cond_2

    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->mBluetoothAPIOwner:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;->getBluetoothAPI()Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;

    move-result-object p1

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;->isBluetoothRouteInterrupted()Z

    move-result p1

    if-eqz p1, :cond_1

    goto :goto_0

    .line 74
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string v0, "Setting bluetooth route ON"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 75
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->mBluetoothAPIOwner:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;->getBluetoothAPI()Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;

    move-result-object p1

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;->startBluetoothRoute()V

    goto :goto_1

    .line 70
    :cond_2
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string v0, "Trying to set Bluetooth on, but headset was not connected or route interrupted"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 79
    :cond_3
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string v0, "Setting bluetooth route OFF"

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 80
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->mBluetoothAPIOwner:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;->getBluetoothAPI()Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;

    move-result-object p1

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;->stopBluetoothRoute()V

    :goto_1
    return-void
.end method


# virtual methods
.method protected canUseBluetoothSCO()Z
    .locals 1

    .line 88
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$-CC;->isBluetoothHeadsetAvailable()Z

    move-result v0

    return v0
.end method

.method public deinitialize()V
    .locals 0

    return-void
.end method

.method protected getAudioRouteEnumerator()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumerator;
    .locals 1

    .line 49
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->mAudioRouteEnumerator:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumerator;

    return-object v0
.end method

.method public getBluetoothWatchDetector()Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;
    .locals 1

    .line 143
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->mBluetoothWatchDetector:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;

    return-object v0
.end method

.method public getRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;
    .locals 2

    .line 96
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->mBluetoothAPIOwner:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;->getBluetoothAPI()Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 97
    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI;->isBluetoothRouteStarted()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 98
    sget-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->BluetoothSCO:Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object v0

    .line 99
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->getAudioManager()Landroid/media/AudioManager;

    move-result-object v0

    invoke-virtual {v0}, Landroid/media/AudioManager;->isSpeakerphoneOn()Z

    move-result v0

    if-eqz v0, :cond_1

    .line 100
    sget-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Speaker:Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object v0

    .line 102
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->getRouteSetFromEnumerator()Ljava/util/HashSet;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl$$ExternalSyntheticLambda2;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->anyMatch(Lj$/util/function/Predicate;)Z

    move-result v0

    if-eqz v0, :cond_2

    sget-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Headset:Lcz/acrobits/libsoftphone/data/AudioRoute;

    goto :goto_0

    :cond_2
    sget-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Receiver:Lcz/acrobits/libsoftphone/data/AudioRoute;

    :goto_0
    return-object v0
.end method

.method public initialize()V
    .locals 0

    return-void
.end method

.method public synthetic lambda$new$0$cz-acrobits-libsoftphone-internal-voiceunit-AudioRouteManagerApi21Impl(Landroid/media/AudioManager;)Ljava/util/HashSet;
    .locals 1

    .line 25
    new-instance p1, Ljava/util/HashSet;

    invoke-direct {p1}, Ljava/util/HashSet;-><init>()V

    .line 26
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->getReceiverRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object v0

    invoke-virtual {p1, v0}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    .line 29
    sget-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Speaker:Lcz/acrobits/libsoftphone/data/AudioRoute;

    invoke-virtual {p1, v0}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    .line 31
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->canUseBluetoothSCO()Z

    move-result v0

    if-eqz v0, :cond_0

    .line 32
    sget-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->BluetoothSCO:Lcz/acrobits/libsoftphone/data/AudioRoute;

    invoke-virtual {p1, v0}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    :cond_0
    return-object p1
.end method

.method protected log()Lcz/acrobits/ali/Log;
    .locals 1

    .line 185
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method public onAudioRouteStarted()V
    .locals 2

    .line 230
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v1, "onAudioRouteStarted - triggering onRouteChanged."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 231
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->notifyAudioRouteChanged()V

    return-void
.end method

.method public onAudioRouteStopped()V
    .locals 2

    .line 239
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v1, "onAudioRouteStopped - triggering onRouteChanged."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 240
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->notifyAudioRouteChanged()V

    return-void
.end method

.method public onBluetoothConnectionChanged()V
    .locals 0

    .line 204
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->notifyAudioRouteChanged()V

    return-void
.end method

.method public onBluetoothHeadsetConnected()V
    .locals 2

    .line 212
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v1, "onBluetoothHeadsetConnected - triggering onAvailableRoutesChanged."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 213
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->notifyAvailableRoutesChanged()V

    return-void
.end method

.method public onBluetoothHeadsetDisconnected()V
    .locals 2

    .line 221
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v1, "onBluetoothHeadsetDisconnected - triggering onAvailableRoutesChanged."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 222
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->notifyAvailableRoutesChanged()V

    return-void
.end method

.method public registerListeners()Z
    .locals 1

    .line 176
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->mBluetoothAPIOwner:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;

    invoke-virtual {v0, p0, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;->initialize(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothSCO$Listener;Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPI$BluetoothEventReceiver;)Z

    const/4 v0, 0x1

    return v0
.end method

.method public setRoute(Lcz/acrobits/libsoftphone/data/AudioRoute;Z)V
    .locals 1

    .line 111
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->getRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object p2

    if-ne p2, p1, :cond_0

    return-void

    .line 114
    :cond_0
    sget-object p2, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl$1;->$SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/AudioRoute;->ordinal()I

    move-result p1

    aget p1, p2, p1

    const/4 p2, 0x1

    const/4 v0, 0x0

    packed-switch p1, :pswitch_data_0

    goto :goto_0

    .line 130
    :pswitch_0
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->setSpeakerphone(Z)V

    .line 131
    invoke-direct {p0, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->trySetBluetooth(Z)V

    .line 132
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance p2, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl$$ExternalSyntheticLambda1;

    invoke-direct {p2, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;)V

    invoke-virtual {p1, p2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    goto :goto_0

    .line 124
    :pswitch_1
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->trySetBluetooth(Z)V

    .line 125
    invoke-direct {p0, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->setSpeakerphone(Z)V

    .line 126
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance p2, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl$$ExternalSyntheticLambda1;

    invoke-direct {p2, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;)V

    invoke-virtual {p1, p2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    goto :goto_0

    .line 118
    :pswitch_2
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->trySetBluetooth(Z)V

    .line 119
    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->setSpeakerphone(Z)V

    .line 120
    sget-object p1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance p2, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl$$ExternalSyntheticLambda1;

    invoke-direct {p2, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;)V

    invoke-virtual {p1, p2}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    :goto_0
    return-void

    :pswitch_data_0
    .packed-switch 0x1
        :pswitch_2
        :pswitch_2
        :pswitch_2
        :pswitch_1
        :pswitch_0
        :pswitch_0
    .end packed-switch
.end method

.method public unregisterListeners()Z
    .locals 1

    .line 167
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi21Impl;->mBluetoothAPIOwner:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothAPIOwner;->destroy()V

    const/4 v0, 0x1

    return v0
.end method
