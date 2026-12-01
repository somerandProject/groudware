.class public Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;
.super Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;
.source "AudioModeManager.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final MODE_SWITCH_TIMEOUT_MILLIS:J = 0x1f4L


# instance fields
.field private final mAudioManager:Landroid/media/AudioManager;

.field private mObserver:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;


# direct methods
.method static bridge synthetic -$$Nest$mforceSetMode(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->forceSetMode(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$mreportFailure(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->reportFailure(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$mreportSuccess(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V
    .locals 0

    invoke-direct {p0, p1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->reportSuccess(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V

    return-void
.end method

.method static bridge synthetic -$$Nest$mshouldEnforceTargetMode(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)Z
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->shouldEnforceTargetMode(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)Z

    move-result p0

    return p0
.end method

.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 20
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 33
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;-><init>()V

    .line 34
    const-class v0, Landroid/media/AudioManager;

    invoke-static {v0}, Lcz/acrobits/ali/AndroidUtil;->getSystemService(Ljava/lang/Class;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Landroid/media/AudioManager;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->mAudioManager:Landroid/media/AudioManager;

    return-void
.end method

.method private forceSetMode(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V
    .locals 1

    const/4 v0, 0x1

    .line 147
    invoke-direct {p0, p1, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->setMode(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Z)V

    return-void
.end method

.method private isModeSwitchForbidden(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)Z
    .locals 1

    .line 163
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->InCall:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    if-ne p1, v0, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method

.method private native onModeSwitchFailed()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private native onModeSwitchSuccess()V
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation
.end method

.method private reportFailure(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V
    .locals 3

    .line 197
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const/4 p1, 0x1

    aput-object p2, v1, p1

    const-string p1, "Mode switch failed, current mode: %s, desired mode: %s"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 198
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->onModeSwitchFailed()V

    return-void
.end method

.method private reportSuccess(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V
    .locals 3

    .line 205
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const/4 p1, 0x1

    aput-object p2, v1, p1

    const-string p1, "Mode switch successful, old mode: %s, new mode: %s"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 206
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->onModeSwitchSuccess()V

    return-void
.end method

.method private setAudioManagerMode(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V
    .locals 3

    .line 136
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const-string v2, "Switching audio mode to %s"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 137
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->mAudioManager:Landroid/media/AudioManager;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->toAudioManagerConstant()I

    move-result p1

    invoke-virtual {v0, p1}, Landroid/media/AudioManager;->setMode(I)V

    return-void
.end method

.method private setMode(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Z)V
    .locals 6

    .line 50
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    invoke-static {p2}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v2

    const/4 v3, 0x1

    aput-object v2, v1, v3

    const-string v2, "Mode switch requested, new mode: %s (enforce: %b)"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 51
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->getMode()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    move-result-object v1

    if-ne v1, p1, :cond_0

    .line 54
    sget-object p2, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$$ExternalSyntheticLambda0;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V

    invoke-virtual {p2, v0}, Landroid/os/Handler;->post(Ljava/lang/Runnable;)Z

    return-void

    .line 60
    :cond_0
    sget-object v2, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->Normal:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    if-ne p1, v2, :cond_1

    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/TelecomUtil;->hasExternalCall()Z

    move-result v2

    if-eqz v2, :cond_1

    const-string p1, "Not switching audio mode to normal, because external call was detected..."

    .line 62
    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void

    .line 66
    :cond_1
    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->mObserver:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;

    const-wide/16 v3, 0x1f4

    new-instance v5, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;

    invoke-direct {v5, p0, p1, v1, p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager$1;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Z)V

    invoke-virtual {v2, v3, v4, v5}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->waitForModeSwitch(JLcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;)V

    .line 101
    invoke-direct {p0, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->isModeSwitchForbidden(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)Z

    move-result v1

    if-eqz v1, :cond_3

    if-eqz p2, :cond_2

    const-string v1, "Audio mode switch is forbidden, forcing audio mode switch."

    .line 105
    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    goto :goto_0

    :cond_2
    const-string p1, "Audio mode switch is forbidden. Will not change mode."

    .line 110
    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    return-void

    .line 115
    :cond_3
    :goto_0
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->hasInstance()Z

    move-result v1

    if-eqz v1, :cond_5

    if-eqz p2, :cond_4

    const-string p2, "Telecom API failed to switch audio mode, forcing audio mode switch."

    .line 119
    invoke-virtual {v0, p2}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    goto :goto_1

    :cond_4
    const-string p1, "Audio mode switch is Telecom API responsibility. Will not change mode."

    .line 123
    invoke-virtual {v0, p1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    return-void

    .line 128
    :cond_5
    :goto_1
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->setAudioManagerMode(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V

    return-void
.end method

.method private shouldEnforceTargetMode(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)Z
    .locals 1

    .line 170
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->InCommunication:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    if-ne p1, v0, :cond_0

    const/4 p1, 0x1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method


# virtual methods
.method protected getMode()Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 156
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->mAudioManager:Landroid/media/AudioManager;

    invoke-virtual {v0}, Landroid/media/AudioManager;->getMode()I

    move-result v0

    invoke-static {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->fromValue(I)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$setMode$0$cz-acrobits-libsoftphone-internal-voiceunit-AudioModeManager(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V
    .locals 0

    .line 54
    invoke-direct {p0, p1, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->reportSuccess(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V

    return-void
.end method

.method public onCreate()V
    .locals 5

    .line 178
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Initializing AudioModeManager"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 179
    invoke-static {}, Lcz/acrobits/libsoftphone/telecom/ConnectionService;->hasInstance()Z

    move-result v1

    .line 180
    sget v2, Landroid/os/Build$VERSION;->SDK_INT:I

    const/16 v3, 0x1f

    if-lt v2, v3, :cond_0

    new-instance v2, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;

    iget-object v3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->mAudioManager:Landroid/media/AudioManager;

    invoke-direct {v2, v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;-><init>(Landroid/media/AudioManager;)V

    goto :goto_0

    :cond_0
    new-instance v2, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;

    iget-object v3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->mAudioManager:Landroid/media/AudioManager;

    invoke-direct {v2, v3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;-><init>(Landroid/media/AudioManager;)V

    :goto_0
    iput-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->mObserver:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;

    const/4 v3, 0x2

    new-array v3, v3, [Ljava/lang/Object;

    const/4 v4, 0x0

    .line 181
    invoke-virtual {v2}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v2

    invoke-virtual {v2}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v2

    aput-object v2, v3, v4

    const/4 v2, 0x1

    invoke-static {v1}, Ljava/lang/Boolean;->valueOf(Z)Ljava/lang/Boolean;

    move-result-object v1

    aput-object v1, v3, v2

    const-string v1, "Using %s (connection service use: %b)"

    invoke-virtual {v0, v1, v3}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public onPause()V
    .locals 2

    .line 189
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Pausing AudioModeManager"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 190
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->mObserver:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->tearDown()V

    return-void
.end method

.method protected setMode(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    const/4 v0, 0x0

    .line 43
    invoke-direct {p0, p1, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeManager;->setMode(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;Z)V

    return-void
.end method
