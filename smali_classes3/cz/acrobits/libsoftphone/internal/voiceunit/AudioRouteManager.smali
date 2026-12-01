.class public Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;
.super Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;
.source "AudioRouteManager.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private mApi:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

.field private final mAudioManager:Landroid/media/AudioManager;

.field private mListenersRegistered:Z


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 17
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 46
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;-><init>()V

    const/4 v0, 0x0

    .line 38
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mListenersRegistered:Z

    const/4 v0, 0x0

    .line 39
    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mApi:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    .line 47
    const-class v0, Landroid/media/AudioManager;

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/media/AudioManager;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mAudioManager:Landroid/media/AudioManager;

    return-void
.end method

.method private createApi(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;
    .locals 2

    .line 118
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Creating AudioRouteManagerApiBase"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 119
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mAudioManager:Landroid/media/AudioManager;

    invoke-static {p1, v0, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory;->createApi(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;

    move-result-object v0

    if-eqz v0, :cond_0

    .line 123
    invoke-static {v0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;->create(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    move-result-object p1

    return-object p1

    .line 121
    :cond_0
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string v0, "Could not create AudioRouteManagerApiBase"

    invoke-direct {p1, v0}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method private registerListeners()V
    .locals 4

    .line 194
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mListenersRegistered:Z

    if-eqz v0, :cond_0

    .line 196
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "registerListeners: ignore, Listeners already registered"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void

    .line 200
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mApi:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    if-nez v0, :cond_1

    .line 202
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "registerListeners: ignore, API is null"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void

    .line 206
    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;->getAPI()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->registerListeners()Z

    move-result v0

    const/4 v1, 0x1

    if-eqz v0, :cond_2

    .line 208
    iput-boolean v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mListenersRegistered:Z

    .line 210
    :cond_2
    sget-object v2, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v3, 0x0

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    aput-object v0, v1, v3

    const-string v0, "registerListeners: %b"

    invoke-virtual {v2, v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method private unregisterListeners()V
    .locals 4

    .line 171
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mListenersRegistered:Z

    if-nez v0, :cond_0

    .line 173
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "unregisterListeners: ignore, Listeners already unregistered"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void

    .line 177
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mApi:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    if-nez v0, :cond_1

    .line 179
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "unregisterListeners: ignore, API is null"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void

    .line 183
    :cond_1
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;->getAPI()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->unregisterListeners()Z

    move-result v0

    const/4 v1, 0x0

    if-eqz v0, :cond_2

    .line 185
    iput-boolean v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mListenersRegistered:Z

    .line 187
    :cond_2
    sget-object v2, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v3, 0x1

    new-array v3, v3, [Ljava/lang/Object;

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v0

    aput-object v0, v3, v1

    const-string v0, "unregisterListeners: %b"

    invoke-virtual {v2, v0, v3}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method protected getAvailableRoutes()[Lcz/acrobits/libsoftphone/data/AudioRoute;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 156
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mApi:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;->getAPI()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->getAvailableRoutes()[Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object v0

    return-object v0
.end method

.method protected getRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 136
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mApi:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;->getAPI()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->getRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;

    move-result-object v0

    return-object v0
.end method

.method protected hasOnlyBluetoothWatch()Z
    .locals 5
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 224
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mApi:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;->getAPI()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->getBluetoothWatchDetector()Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;->hasOnlyBluetoothWatch()Z

    move-result v0

    .line 225
    sget-object v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    invoke-static {v0}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v3

    const/4 v4, 0x0

    aput-object v3, v2, v4

    const-string v3, "Has only bluetooth watch %b"

    invoke-virtual {v1, v3, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return v0
.end method

.method public native onAvailableRoutesChanged()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public onCreate()V
    .locals 1

    const/4 v0, 0x1

    .line 55
    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory;->getAppropriateApiVersion(Z)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->createApi(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    move-result-object v0

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mApi:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    return-void
.end method

.method public onPause()V
    .locals 1

    .line 109
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->unregisterListeners()V

    .line 110
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mApi:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;->getAPI()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->onDeinitialize()V

    return-void
.end method

.method public onResume()V
    .locals 1

    .line 100
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mApi:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;->getAPI()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;

    move-result-object v0

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->onInitialize()V

    .line 101
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->registerListeners()V

    return-void
.end method

.method public native onRouteChanged()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method public onStart()V
    .locals 6

    .line 63
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mListenersRegistered:Z

    if-eqz v0, :cond_0

    .line 64
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Listeners already registered, force-removing flag"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :cond_0
    const/4 v0, 0x0

    .line 66
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mListenersRegistered:Z

    const/4 v1, 0x1

    .line 68
    invoke-static {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory;->getAppropriateApiVersion(Z)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    move-result-object v2

    .line 70
    iget-object v3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mApi:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    if-nez v3, :cond_1

    .line 72
    sget-object v3, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->LOG:Lcz/acrobits/ali/Log;

    new-array v4, v1, [Ljava/lang/Object;

    aput-object v2, v4, v0

    const-string v5, "Creating new AudioRouteManagerApiBase %s"

    invoke-virtual {v3, v5, v4}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 73
    invoke-direct {p0, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->createApi(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mApi:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    goto :goto_0

    .line 75
    :cond_1
    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;->getAPIType()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    move-result-object v3

    if-eq v3, v2, :cond_2

    .line 77
    sget-object v3, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v4, 0x2

    new-array v4, v4, [Ljava/lang/Object;

    iget-object v5, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mApi:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    invoke-virtual {v5}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;->getAPIType()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    move-result-object v5

    aput-object v5, v4, v0

    aput-object v2, v4, v1

    const-string v5, "Changing AudioRouteManagerApiBase from %s to %s"

    invoke-virtual {v3, v5, v4}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 78
    invoke-direct {p0, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->createApi(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    move-result-object v2

    iput-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mApi:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    .line 81
    :cond_2
    :goto_0
    sget-object v2, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->LOG:Lcz/acrobits/ali/Log;

    new-array v1, v1, [Ljava/lang/Object;

    iget-object v3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mApi:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    invoke-virtual {v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;->getAPIType()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiFactory$ApiType;

    move-result-object v3

    aput-object v3, v1, v0

    const-string v0, "Using %s"

    invoke-virtual {v2, v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public onStop()V
    .locals 2

    .line 89
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mListenersRegistered:Z

    if-eqz v0, :cond_0

    .line 90
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Listeners still registered, force-removing flag"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    :cond_0
    const/4 v0, 0x0

    .line 92
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mListenersRegistered:Z

    return-void
.end method

.method protected setRoute(Lcz/acrobits/libsoftphone/data/AudioRoute;Z)V
    .locals 3
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 145
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const-string v2, "setRoute %s"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 146
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager;->mApi:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManager$APIHolder;->getAPI()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;

    move-result-object v0

    invoke-virtual {v0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->setRoute(Lcz/acrobits/libsoftphone/data/AudioRoute;Z)V

    return-void
.end method
