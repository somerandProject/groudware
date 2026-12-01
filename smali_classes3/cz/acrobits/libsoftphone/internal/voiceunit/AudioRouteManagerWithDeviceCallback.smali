.class public abstract Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;
.super Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;
.source "AudioRouteManagerWithDeviceCallback.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumeratorApi23;


# instance fields
.field final mAudioDeviceCallback:Landroid/media/AudioDeviceCallback;

.field private mListenersRegistered:Z


# direct methods
.method static bridge synthetic -$$Nest$fgetmListenersRegistered(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;)Z
    .locals 0

    iget-boolean p0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->mListenersRegistered:Z

    return p0
.end method

.method public constructor <init>(Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)V
    .locals 0

    .line 50
    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase;-><init>(Landroid/media/AudioManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerApiBase$ApiListener;)V

    const/4 p1, 0x0

    .line 23
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->mListenersRegistered:Z

    .line 25
    new-instance p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback$1;

    invoke-direct {p1, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback$1;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;)V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->mAudioDeviceCallback:Landroid/media/AudioDeviceCallback;

    return-void
.end method


# virtual methods
.method public deinitialize()V
    .locals 0

    return-void
.end method

.method protected final getAudioRouteEnumerator()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumerator;
    .locals 0

    return-object p0
.end method

.method public synthetic getAvailableRouteSet(Landroid/media/AudioManager;)Ljava/util/HashSet;
    .locals 0

    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumeratorApi23$-CC;->$default$getAvailableRouteSet(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteEnumeratorApi23;Landroid/media/AudioManager;)Ljava/util/HashSet;

    move-result-object p1

    return-object p1
.end method

.method public initialize()V
    .locals 0

    return-void
.end method

.method public registerListeners()Z
    .locals 4

    const/4 v0, 0x1

    .line 95
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->mListenersRegistered:Z

    .line 96
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->getAudioManager()Landroid/media/AudioManager;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->mAudioDeviceCallback:Landroid/media/AudioDeviceCallback;

    const/4 v3, 0x0

    invoke-virtual {v1, v2, v3}, Landroid/media/AudioManager;->registerAudioDeviceCallback(Landroid/media/AudioDeviceCallback;Landroid/os/Handler;)V

    return v0
.end method

.method public unregisterListeners()Z
    .locals 2

    const/4 v0, 0x0

    .line 84
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->mListenersRegistered:Z

    .line 85
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->getAudioManager()Landroid/media/AudioManager;

    move-result-object v0

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioRouteManagerWithDeviceCallback;->mAudioDeviceCallback:Landroid/media/AudioDeviceCallback;

    invoke-virtual {v0, v1}, Landroid/media/AudioManager;->unregisterAudioDeviceCallback(Landroid/media/AudioDeviceCallback;)V

    const/4 v0, 0x1

    return v0
.end method
