.class public Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;
.super Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;
.source "AudioRouteManagerApi31Impl.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mBluetoothWatchDetector:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31;

.field private final mListener:Landroid/media/AudioManager$OnCommunicationDeviceChangedListener;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 22
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)V
    .locals 0

    .line 38
    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;-><init>(Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)V

    .line 26
    new-instance p2, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda3;

    invoke-direct {p2, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;)V

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->mListener:Landroid/media/AudioManager$OnCommunicationDeviceChangedListener;

    .line 40
    new-instance p2, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31;

    invoke-direct {p2, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31;-><init>(Landroid/media/AudioManager;)V

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->mBluetoothWatchDetector:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31;

    return-void
.end method

.method static synthetic lambda$trySetCommunicationDevice$1(ILandroid/media/AudioDeviceInfo;)Z
    .locals 0

    .line 65
    invoke-virtual {p1}, Landroid/media/AudioDeviceInfo;->getType()I

    move-result p1

    if-ne p1, p0, :cond_0

    const/4 p0, 0x1

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    :goto_0
    return p0
.end method

.method static synthetic lambda$trySetCommunicationDevice$3(Ljava/util/List;)Landroid/media/AudioDeviceInfo;
    .locals 1

    const/4 v0, 0x0

    .line 76
    invoke-interface {p0, v0}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Landroid/media/AudioDeviceInfo;

    return-object p0
.end method

.method private trySetCommunicationDevice(I)Z
    .locals 7

    .line 64
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->getAudioManager()Landroid/media/AudioManager;

    move-result-object v0

    invoke-virtual {v0}, Landroid/media/AudioManager;->getAvailableCommunicationDevices()Ljava/util/List;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda5;

    invoke-direct {v1, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda5;-><init>(I)V

    .line 65
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    .line 66
    invoke-static {}, Lj$/util/stream/Collectors;->toList()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/List;

    .line 67
    invoke-interface {v0}, Ljava/util/List;->isEmpty()Z

    move-result v1

    const/4 v2, 0x1

    const/4 v3, 0x0

    if-eqz v1, :cond_0

    .line 69
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object v0

    new-array v1, v2, [Ljava/lang/Object;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUtil;->formatDeviceInfoType(I)Ljava/lang/CharSequence;

    move-result-object p1

    aput-object p1, v1, v3

    const-string p1, "Could not set audio route type %s, no such route available"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return v3

    :cond_0
    const/4 v1, 0x7

    if-ne p1, v1, :cond_1

    .line 72
    invoke-interface {v0}, Ljava/util/List;->size()I

    move-result v4

    if-le v4, v2, :cond_1

    .line 75
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v4

    new-instance v5, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda6;

    invoke-direct {v5, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda6;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;)V

    invoke-interface {v4, v5}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v4

    invoke-interface {v4}, Lj$/util/stream/Stream;->findFirst()Lj$/util/Optional;

    move-result-object v4

    .line 76
    new-instance v5, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda7;

    invoke-direct {v5, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda7;-><init>(Ljava/util/List;)V

    invoke-virtual {v4, v5}, Lj$/util/Optional;->orElseGet(Lj$/util/function/Supplier;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/media/AudioDeviceInfo;

    goto :goto_0

    .line 79
    :cond_1
    invoke-interface {v0, v3}, Ljava/util/List;->get(I)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/media/AudioDeviceInfo;

    .line 81
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->getAudioManager()Landroid/media/AudioManager;

    move-result-object v4

    invoke-virtual {v4, v0}, Landroid/media/AudioManager;->setCommunicationDevice(Landroid/media/AudioDeviceInfo;)Z

    move-result v4

    if-eqz v4, :cond_3

    .line 84
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/OEMUtil;->probablyNeedsDelayedAudioRouteRegistration()Z

    move-result v4

    if-eqz v4, :cond_2

    .line 85
    invoke-virtual {v0}, Landroid/media/AudioDeviceInfo;->getType()I

    move-result v4

    if-ne v4, v1, :cond_2

    .line 87
    sget-object v1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v4, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda4;

    invoke-direct {v4, p0, v0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;Landroid/media/AudioDeviceInfo;I)V

    const-wide/16 v5, 0xc8

    invoke-virtual {v1, v4, v5, v6}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    .line 91
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object v1

    const/4 v4, 0x2

    new-array v4, v4, [Ljava/lang/Object;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUtil;->formatDeviceInfoType(I)Ljava/lang/CharSequence;

    move-result-object p1

    aput-object p1, v4, v3

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUtil;->formatAudioDeviceProductName(Landroid/media/AudioDeviceInfo;)Ljava/lang/CharSequence;

    move-result-object p1

    aput-object p1, v4, v2

    const-string p1, "Setting audio route to type %s, name %s"

    invoke-virtual {v1, p1, v4}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return v2

    .line 95
    :cond_3
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object v0

    new-array v1, v2, [Ljava/lang/Object;

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUtil;->formatDeviceInfoType(I)Ljava/lang/CharSequence;

    move-result-object p1

    aput-object p1, v1, v3

    const-string p1, "Could not set audio route type %s"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return v3
.end method


# virtual methods
.method public deinitialize()V
    .locals 2

    .line 166
    invoke-super {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->deinitialize()V

    .line 167
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Unselecting audio route"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 168
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->getAudioManager()Landroid/media/AudioManager;

    move-result-object v0

    invoke-virtual {v0}, Landroid/media/AudioManager;->clearCommunicationDevice()V

    return-void
.end method

.method public getBluetoothWatchDetector()Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;
    .locals 1

    .line 158
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->mBluetoothWatchDetector:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31;

    return-object v0
.end method

.method public getRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;
    .locals 5

    .line 48
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->getAudioManager()Landroid/media/AudioManager;

    move-result-object v0

    invoke-virtual {v0}, Landroid/media/AudioManager;->getCommunicationDevice()Landroid/media/AudioDeviceInfo;

    move-result-object v0

    if-nez v0, :cond_0

    .line 51
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v1, "No communication device is currently set."

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 52
    sget-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Unselected:Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object v0

    .line 54
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object v1

    const/4 v2, 0x2

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUtil;->formatAudioDeviceProductName(Landroid/media/AudioDeviceInfo;)Ljava/lang/CharSequence;

    move-result-object v4

    aput-object v4, v2, v3

    const/4 v3, 0x1

    invoke-virtual {v0}, Landroid/media/AudioDeviceInfo;->getType()I

    move-result v4

    invoke-static {v4}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUtil;->formatDeviceInfoType(I)Ljava/lang/CharSequence;

    move-result-object v4

    aput-object v4, v2, v3

    const-string v3, "Current audio route is: %s, type %s"

    invoke-virtual {v1, v3, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 56
    invoke-static {v0}, Lcz/acrobits/libsoftphone/data/AudioRoute;->fromAudioDeviceInfo(Landroid/media/AudioDeviceInfo;)Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object v0

    return-object v0
.end method

.method public initialize()V
    .locals 0

    .line 176
    invoke-super {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->initialize()V

    return-void
.end method

.method public synthetic lambda$new$0$cz-acrobits-libsoftphone-internal-voiceunit-AudioRouteManagerApi31Impl(Landroid/media/AudioDeviceInfo;)V
    .locals 4

    if-nez p1, :cond_0

    .line 28
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string v0, "Communication device setting has been reset."

    invoke-virtual {p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    goto :goto_0

    .line 30
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object v0

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    invoke-virtual {p1}, Landroid/media/AudioDeviceInfo;->getType()I

    move-result v3

    invoke-static {v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUtil;->formatDeviceInfoType(I)Ljava/lang/CharSequence;

    move-result-object v3

    aput-object v3, v1, v2

    const/4 v2, 0x1

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUtil;->formatAudioDeviceProductName(Landroid/media/AudioDeviceInfo;)Ljava/lang/CharSequence;

    move-result-object p1

    aput-object p1, v1, v2

    const-string p1, "Communication device changed to type %s, name %s"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 31
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->notifyAudioRouteChanged()V

    return-void
.end method

.method public synthetic lambda$trySetCommunicationDevice$2$cz-acrobits-libsoftphone-internal-voiceunit-AudioRouteManagerApi31Impl(Landroid/media/AudioDeviceInfo;)Z
    .locals 1

    .line 75
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->mBluetoothWatchDetector:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorAPI31;->isBluetoothWatch(Landroid/media/AudioDeviceInfo;)Z

    move-result p1

    xor-int/lit8 p1, p1, 0x1

    return p1
.end method

.method public synthetic lambda$trySetCommunicationDevice$4$cz-acrobits-libsoftphone-internal-voiceunit-AudioRouteManagerApi31Impl(Landroid/media/AudioDeviceInfo;I)V
    .locals 4

    .line 88
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->getAudioManager()Landroid/media/AudioManager;

    move-result-object v0

    invoke-virtual {v0, p1}, Landroid/media/AudioManager;->setCommunicationDevice(Landroid/media/AudioDeviceInfo;)Z

    move-result v0

    .line 89
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object v1

    const/4 v2, 0x3

    new-array v2, v2, [Ljava/lang/Object;

    invoke-static {p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUtil;->formatDeviceInfoType(I)Ljava/lang/CharSequence;

    move-result-object p2

    const/4 v3, 0x0

    aput-object p2, v2, v3

    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUtil;->formatAudioDeviceProductName(Landroid/media/AudioDeviceInfo;)Ljava/lang/CharSequence;

    move-result-object p1

    const/4 p2, 0x1

    aput-object p1, v2, p2

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object p1

    const/4 p2, 0x2

    aput-object p1, v2, p2

    const-string p1, "Setting audio route again to type %s, name %s, result %b"

    invoke-virtual {v1, p1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method protected log()Lcz/acrobits/ali/Log;
    .locals 1

    .line 210
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method public registerListeners()Z
    .locals 3

    .line 197
    invoke-super {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->registerListeners()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return v0

    .line 200
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Registering audio route listener"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 201
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->getAudioManager()Landroid/media/AudioManager;

    move-result-object v0

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getMainExecutor()Ljava/util/concurrent/Executor;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->mListener:Landroid/media/AudioManager$OnCommunicationDeviceChangedListener;

    invoke-virtual {v0, v1, v2}, Landroid/media/AudioManager;->addOnCommunicationDeviceChangedListener(Ljava/util/concurrent/Executor;Landroid/media/AudioManager$OnCommunicationDeviceChangedListener;)V

    const/4 v0, 0x1

    return v0
.end method

.method public setRoute(Lcz/acrobits/libsoftphone/data/AudioRoute;Z)V
    .locals 6

    .line 104
    sget-object p2, Lcz/acrobits/libsoftphone/data/AudioRoute;->Unselected:Lcz/acrobits/libsoftphone/data/AudioRoute;

    if-ne p1, p2, :cond_0

    .line 106
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->LOG:Lcz/acrobits/ali/Log;

    const-string p2, "Unselecting audio route"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 107
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->getAudioManager()Landroid/media/AudioManager;

    move-result-object p1

    invoke-virtual {p1}, Landroid/media/AudioManager;->clearCommunicationDevice()V

    return-void

    .line 112
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->getRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object p2

    if-ne p2, p1, :cond_1

    return-void

    .line 116
    :cond_1
    invoke-static {}, Ljava/util/Collections;->emptyList()Ljava/util/List;

    move-result-object p2

    .line 117
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$1;->$SwitchMap$cz$acrobits$libsoftphone$data$AudioRoute:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/AudioRoute;->ordinal()I

    move-result v1

    aget v0, v0, v1

    const/4 v1, 0x4

    const/4 v2, 0x3

    const/4 v3, 0x2

    const/4 v4, 0x1

    if-eq v0, v4, :cond_5

    if-eq v0, v3, :cond_4

    if-eq v0, v2, :cond_3

    if-eq v0, v1, :cond_2

    move v2, v4

    goto :goto_0

    :cond_2
    const/16 v2, 0x8

    goto :goto_0

    :cond_3
    const/4 v2, 0x7

    goto :goto_0

    :cond_4
    const/16 p2, 0x18

    .line 125
    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    invoke-static {p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticBackport0;->m(Ljava/lang/Object;)Ljava/util/List;

    move-result-object p2

    move v2, v3

    goto :goto_0

    .line 121
    :cond_5
    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    const/16 v0, 0x16

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    invoke-static {p2, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl$$ExternalSyntheticBackport1;->m(Ljava/lang/Object;Ljava/lang/Object;)Ljava/util/List;

    move-result-object p2

    .line 138
    :goto_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object v0

    new-array v1, v3, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/AudioRoute;->name()Ljava/lang/String;

    move-result-object v3

    const/4 v5, 0x0

    aput-object v3, v1, v5

    invoke-static {v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUtil;->formatDeviceInfoType(I)Ljava/lang/CharSequence;

    move-result-object v3

    aput-object v3, v1, v4

    const-string v3, "Trying to set audio route %s, selected type %s."

    invoke-virtual {v0, v3, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 139
    invoke-direct {p0, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->trySetCommunicationDevice(I)Z

    move-result v0

    if-eqz v0, :cond_6

    return-void

    .line 142
    :cond_6
    invoke-interface {p2}, Ljava/util/List;->iterator()Ljava/util/Iterator;

    move-result-object p2

    :cond_7
    invoke-interface {p2}, Ljava/util/Iterator;->hasNext()Z

    move-result v0

    if-eqz v0, :cond_8

    invoke-interface {p2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Integer;

    .line 144
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object v1

    new-array v2, v4, [Ljava/lang/Object;

    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v3

    invoke-static {v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioUtil;->formatDeviceInfoType(I)Ljava/lang/CharSequence;

    move-result-object v3

    aput-object v3, v2, v5

    const-string v3, "...Trying to connect to backup device type %s"

    invoke-virtual {v1, v3, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 145
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->trySetCommunicationDevice(I)Z

    move-result v0

    if-eqz v0, :cond_7

    return-void

    .line 149
    :cond_8
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->log()Lcz/acrobits/ali/Log;

    move-result-object p2

    new-array v0, v4, [Ljava/lang/Object;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/AudioRoute;->name()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v0, v5

    const-string p1, "Setting audio route %s failed, resetting routing configuration"

    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 150
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->getAudioManager()Landroid/media/AudioManager;

    move-result-object p1

    invoke-virtual {p1}, Landroid/media/AudioManager;->clearCommunicationDevice()V

    return-void
.end method

.method public unregisterListeners()Z
    .locals 2

    .line 184
    invoke-super {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->unregisterListeners()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return v0

    .line 187
    :cond_0
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Unregistering audio route listener"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 188
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->getAudioManager()Landroid/media/AudioManager;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApi31Impl;->mListener:Landroid/media/AudioManager$OnCommunicationDeviceChangedListener;

    invoke-virtual {v0, v1}, Landroid/media/AudioManager;->removeOnCommunicationDeviceChangedListener(Landroid/media/AudioManager$OnCommunicationDeviceChangedListener;)V

    const/4 v0, 0x1

    return v0
.end method
