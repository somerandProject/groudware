.class public abstract Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;
.super Ljava/lang/Object;
.source "AudioRouteManagerApiBase.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;
    }
.end annotation


# instance fields
.field private final mAudioManager:Landroid/media/AudioManager;

.field private final mListener:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;


# direct methods
.method public constructor <init>(Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)V
    .locals 0

    .line 30
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 31
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->mAudioManager:Landroid/media/AudioManager;

    .line 32
    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->mListener:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;

    return-void
.end method

.method private getListener()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;
    .locals 1

    .line 39
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->mListener:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;

    return-object v0
.end method


# virtual methods
.method protected abstract deinitialize()V
.end method

.method public getAudioManager()Landroid/media/AudioManager;
    .locals 1

    .line 60
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->mAudioManager:Landroid/media/AudioManager;

    return-object v0
.end method

.method protected abstract getAudioRouteEnumerator()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumerator;
.end method

.method public getAvailableRoutes()[Lcz/acrobits/libsoftphone/data/AudioRoute;
    .locals 2

    .line 81
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->getRouteSetFromEnumerator()Ljava/util/HashSet;

    move-result-object v0

    .line 82
    invoke-virtual {v0}, Ljava/util/HashSet;->size()I

    move-result v1

    new-array v1, v1, [Lcz/acrobits/libsoftphone/data/AudioRoute;

    invoke-virtual {v0, v1}, Ljava/util/HashSet;->toArray([Ljava/lang/Object;)[Ljava/lang/Object;

    move-result-object v0

    check-cast v0, [Lcz/acrobits/libsoftphone/data/AudioRoute;

    return-object v0
.end method

.method public abstract getBluetoothWatchDetector()Lcz/acrobits/libsoftphone/internal/voiceunit/BluetoothWatchDetector;
.end method

.method public abstract getRoute()Lcz/acrobits/libsoftphone/data/AudioRoute;
.end method

.method protected getRouteSetFromEnumerator()Ljava/util/HashSet;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/HashSet<",
            "Lcz/acrobits/libsoftphone/data/AudioRoute;",
            ">;"
        }
    .end annotation

    .line 74
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->getAudioRouteEnumerator()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumerator;

    move-result-object v0

    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->getAudioManager()Landroid/media/AudioManager;

    move-result-object v1

    invoke-interface {v0, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumerator;->getAvailableRouteSet(Landroid/media/AudioManager;)Ljava/util/HashSet;

    move-result-object v0

    return-object v0
.end method

.method protected abstract initialize()V
.end method

.method protected abstract log()Lcz/acrobits/ali/Log;
.end method

.method protected notifyAudioRouteChanged()V
    .locals 1

    .line 53
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->getListener()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;->onRouteChanged()V

    return-void
.end method

.method protected notifyAvailableRoutesChanged()V
    .locals 1

    .line 46
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->getListener()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;

    move-result-object v0

    invoke-interface {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;->onAvailableRoutesChanged()V

    return-void
.end method

.method public final onDeinitialize()V
    .locals 2

    .line 95
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->log()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v1, "deinitialize"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 96
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->deinitialize()V

    return-void
.end method

.method public final onInitialize()V
    .locals 2

    .line 103
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->log()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v1, "initialize"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 104
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;->initialize()V

    return-void
.end method

.method protected onSettingsChanged()V
    .locals 0

    return-void
.end method

.method public abstract registerListeners()Z
.end method

.method public abstract setRoute(Lcz/acrobits/libsoftphone/data/AudioRoute;Z)V
.end method

.method public abstract unregisterListeners()Z
.end method
