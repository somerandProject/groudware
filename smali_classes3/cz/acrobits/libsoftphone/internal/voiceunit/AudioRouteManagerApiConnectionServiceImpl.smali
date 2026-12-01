.class public Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;
.super Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;
.source "AudioRouteManagerApiConnectionServiceImpl.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/telecom/ConnectionService$AudioStateCallback;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mBluetoothWatchDetector:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;

.field private mCallAudioState:Landroid/telecom/CallAudioState;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 26
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)V
    .locals 1

    .line 34
    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;-><init>(Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)V

    const/4 v0, 0x0

    .line 27
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->mCallAudioState:Landroid/telecom/CallAudioState;

    .line 36
    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->getFallbackBluetoothWatchDetector(Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;

    move-result-object p1

    .line 37
    new-instance p2, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;

    invoke-direct {p2, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetectorConnectionService;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;)V

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->mBluetoothWatchDetector:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;

    return-void
.end method

.method private getFallbackBluetoothWatchDetector(Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;
    .locals 3

    const/4 v0, 0x0

    .line 44
    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory;->getAppropriateApiVersion(Z)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    move-result-object v0

    .line 45
    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;->CONNECTION_SERVICE:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    const/4 v2, 0x0

    if-ne v0, v1, :cond_0

    return-object v2

    .line 49
    :cond_0
    invoke-static {v0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory;->createApi(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;

    move-result-object p1

    if-nez p1, :cond_1

    return-object v2

    .line 55
    :cond_1
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->getBluetoothWatchDetector()Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;

    move-result-object p1

    return-object p1
.end method


# virtual methods
.method public getBluetoothWatchDetector()Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;
    .locals 1

    .line 119
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->mBluetoothWatchDetector:Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;

    return-object v0
.end method

.method public getRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;
    .locals 2

    .line 63
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->hasInstance()Z

    move-result v0

    if-nez v0, :cond_0

    .line 65
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->log()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v1, "Could not check real audio route, ConnectionService not available"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    .line 66
    sget-object v0, Lcz/acrobits/libsoftphone/data/AudioRoute;->Receiver:Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object v0

    .line 68
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getInstance()Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getCurrentAudioRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$registerListeners$0$cz-acrobits-libsoftphone-internal-voiceunit-AudioRouteManagerApiConnectionServiceImpl()V
    .locals 1

    .line 179
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->hasInstance()Z

    move-result v0

    if-eqz v0, :cond_0

    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getInstance()Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getCallAudioState()Landroid/telecom/CallAudioState;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 180
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getInstance()Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getCallAudioState()Landroid/telecom/CallAudioState;

    move-result-object v0

    invoke-virtual {p0, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->onCallAudioStateChanged(Landroid/telecom/CallAudioState;)V

    :cond_0
    return-void
.end method

.method protected log()Lcz/acrobits/ali/Log;
    .locals 1

    .line 191
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method public onCallAudioStateChanged(Landroid/telecom/CallAudioState;)V
    .locals 2

    .line 127
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->mCallAudioState:Landroid/telecom/CallAudioState;

    if-nez v0, :cond_0

    .line 130
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->notifyAvailableRoutesChanged()V

    .line 131
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->notifyAudioRouteChanged()V

    goto :goto_0

    .line 136
    :cond_0
    invoke-virtual {p1}, Landroid/telecom/CallAudioState;->getRoute()I

    move-result v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->mCallAudioState:Landroid/telecom/CallAudioState;

    invoke-virtual {v1}, Landroid/telecom/CallAudioState;->getRoute()I

    move-result v1

    if-eq v0, v1, :cond_1

    .line 137
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->notifyAudioRouteChanged()V

    .line 141
    :cond_1
    invoke-virtual {p1}, Landroid/telecom/CallAudioState;->getSupportedRouteMask()I

    move-result v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->mCallAudioState:Landroid/telecom/CallAudioState;

    invoke-virtual {v1}, Landroid/telecom/CallAudioState;->getSupportedRouteMask()I

    move-result v1

    if-eq v0, v1, :cond_2

    .line 142
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->notifyAvailableRoutesChanged()V

    .line 144
    :cond_2
    :goto_0
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->mCallAudioState:Landroid/telecom/CallAudioState;

    return-void
.end method

.method public registerListeners()Z
    .locals 4

    .line 167
    invoke-super {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->registerListeners()Z

    move-result v0

    const/4 v1, 0x0

    if-nez v0, :cond_0

    return v1

    .line 170
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getInstance()Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    move-result-object v0

    if-nez v0, :cond_1

    .line 173
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->log()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v2, "ConnectionService is null, cannot register audio state callback!"

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/Object;)V

    return v1

    .line 176
    :cond_1
    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->registerAudioStateCallback(Lcz/acrobits/libsoftphone/telecom/ConnectionService$AudioStateCallback;)V

    .line 177
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;)V

    const-wide/16 v2, 0x32

    invoke-virtual {v0, v1, v2, v3}, Landroid/os/Handler;->postDelayed(Ljava/lang/Runnable;J)Z

    const/4 v0, 0x1

    return v0
.end method

.method public setRoute(Lcz/acrobits/libsoftphone/data/AudioRoute;Z)V
    .locals 4

    .line 76
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getInstance()Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    move-result-object v0

    if-nez v0, :cond_0

    .line 80
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->log()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string p2, "Could not set audio route, ConnectionService not available"

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void

    :cond_0
    const/4 v1, 0x1

    if-nez p2, :cond_1

    .line 87
    sget-object p2, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object p2, p2, Lcz/acrobits/libsoftphone/Preferences;->strictAudioRoutePriorityLists:Lcz/acrobits/libsoftphone/Preferences$Key;

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p2

    check-cast p2, Ljava/lang/Boolean;

    invoke-virtual {p2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result p2

    if-nez p2, :cond_1

    sget-object p2, Lcz/acrobits/libsoftphone/Instance;->preferences:Lcz/acrobits/libsoftphone/Preferences;

    iget-object p2, p2, Lcz/acrobits/libsoftphone/Preferences;->callIntegrationMode:Lcz/acrobits/libsoftphone/Preferences$Key;

    .line 88
    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/Preferences$Key;->get()Ljava/lang/Object;

    move-result-object p2

    const-string v2, "managed"

    invoke-virtual {v2, p2}, Ljava/lang/String;->equals(Ljava/lang/Object;)Z

    move-result p2

    if-eqz p2, :cond_1

    .line 90
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getInstance()Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    move-result-object p2

    invoke-virtual {p2}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getCallAudioState()Landroid/telecom/CallAudioState;

    move-result-object p2

    if-eqz p2, :cond_1

    .line 93
    invoke-virtual {p2}, Landroid/telecom/CallAudioState;->getSupportedRouteMask()I

    move-result v2

    const/4 v3, 0x2

    and-int/2addr v2, v3

    if-ne v2, v3, :cond_1

    .line 94
    invoke-virtual {p2}, Landroid/telecom/CallAudioState;->getSupportedBluetoothDevices()Ljava/util/Collection;

    move-result-object p2

    invoke-interface {p2}, Ljava/util/Collection;->size()I

    move-result p2

    if-le p2, v1, :cond_1

    .line 105
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->log()Lcz/acrobits/ali/Log;

    move-result-object p1

    const-string p2, "Will not set auto-selected route, relying on Telecom subsystem."

    invoke-virtual {p1, p2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 110
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiConnectionServiceImpl;->log()Lcz/acrobits/ali/Log;

    move-result-object p2

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/data/AudioRoute;->name()Ljava/lang/String;

    move-result-object v3

    aput-object v3, v1, v2

    const-string v2, "Setting audio route %s"

    invoke-virtual {p2, v2, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 111
    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->setRoute(Lcz/acrobits/libsoftphone/data/AudioRoute;)V

    return-void
.end method

.method public unregisterListeners()Z
    .locals 2

    .line 152
    invoke-super {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->unregisterListeners()Z

    move-result v0

    if-nez v0, :cond_0

    const/4 v0, 0x0

    return v0

    .line 155
    :cond_0
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->hasInstance()Z

    move-result v0

    const/4 v1, 0x1

    if-nez v0, :cond_1

    return v1

    .line 158
    :cond_1
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->getInstance()Lcz/acrobits/libsoftphone/telecom/ConnectionService;

    move-result-object v0

    invoke-virtual {v0, p0}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->unregisterAudioStateCallback(Lcz/acrobits/libsoftphone/telecom/ConnectionService$AudioStateCallback;)V

    return v1
.end method
