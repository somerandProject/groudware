.class public Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;
.super Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;
.source "AudioModeObserverApi21Impl.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;

.field private static final POLLING_INTERVAL_MILLIS:I = 0x96


# instance fields
.field private mCurrentAudioMode:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

.field private final mPostToken:Ljava/lang/Object;

.field private mRunning:Z

.field private mScheduled:Z


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 19
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/media/AudioManager;)V
    .locals 0

    .line 31
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;-><init>(Landroid/media/AudioManager;)V

    .line 21
    new-instance p1, Ljava/lang/Object;

    invoke-direct {p1}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->mPostToken:Ljava/lang/Object;

    const/4 p1, 0x0

    .line 23
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->mRunning:Z

    .line 24
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->mScheduled:Z

    .line 25
    sget-object p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->Invalid:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->mCurrentAudioMode:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    return-void
.end method

.method private schedule(Lj$/util/function/Consumer;)V
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;",
            ">;)V"
        }
    .end annotation

    .line 55
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->mRunning:Z

    if-nez v0, :cond_0

    return-void

    .line 57
    :cond_0
    iget-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->mScheduled:Z

    if-eqz v0, :cond_1

    return-void

    .line 59
    :cond_1
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;Lj$/util/function/Consumer;)V

    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->mPostToken:Ljava/lang/Object;

    .line 84
    invoke-static {}, Landroid/os/SystemClock;->uptimeMillis()J

    move-result-wide v2

    const-wide/16 v4, 0x96

    add-long/2addr v2, v4

    .line 59
    invoke-virtual {v0, v1, p1, v2, v3}, Landroid/os/Handler;->postAtTime(Ljava/lang/Runnable;Ljava/lang/Object;J)Z

    const/4 p1, 0x1

    .line 85
    iput-boolean p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->mScheduled:Z

    return-void
.end method


# virtual methods
.method public synthetic lambda$schedule$1$cz-acrobits-libsoftphone-internal-voiceunit-AudioModeObserverApi21Impl(Lj$/util/function/Consumer;)V
    .locals 6

    const/4 v0, 0x0

    .line 62
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->mScheduled:Z

    const/4 v1, 0x1

    .line 67
    :try_start_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->getAudioManager()Landroid/media/AudioManager;

    move-result-object v2

    invoke-virtual {v2}, Landroid/media/AudioManager;->getMode()I

    move-result v2

    invoke-static {v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->fromValue(I)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    move-result-object v2

    .line 68
    sget-object v3, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->LOG:Lcz/acrobits/ali/Log;

    new-instance v4, Ljava/lang/StringBuilder;

    invoke-direct {v4}, Ljava/lang/StringBuilder;-><init>()V

    const-string v5, "Audio mode: "

    invoke-virtual {v4, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v4, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v4}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v4

    invoke-virtual {v3, v4}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V
    :try_end_0
    .catch Ljava/lang/Exception; {:try_start_0 .. :try_end_0} :catch_0

    goto :goto_0

    :catch_0
    move-exception v2

    .line 72
    sget-object v3, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->Invalid:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    .line 73
    sget-object v4, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->LOG:Lcz/acrobits/ali/Log;

    new-array v5, v1, [Ljava/lang/Object;

    aput-object v2, v5, v0

    const-string v2, "Failed to get audio mode %s"

    invoke-virtual {v4, v2, v5}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/String;[Ljava/lang/Object;)V

    move-object v2, v3

    .line 76
    :goto_0
    iget-object v3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->mCurrentAudioMode:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    if-eq v2, v3, :cond_0

    .line 78
    sget-object v4, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->LOG:Lcz/acrobits/ali/Log;

    const/4 v5, 0x2

    new-array v5, v5, [Ljava/lang/Object;

    aput-object v3, v5, v0

    aput-object v2, v5, v1

    const-string v0, "Audio mode changed from %s to %s"

    invoke-virtual {v4, v0, v5}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 79
    invoke-interface {p1, v2}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    .line 82
    :cond_0
    iput-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->mCurrentAudioMode:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    .line 83
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->schedule(Lj$/util/function/Consumer;)V

    return-void
.end method

.method public synthetic lambda$startListening$0$cz-acrobits-libsoftphone-internal-voiceunit-AudioModeObserverApi21Impl()V
    .locals 3

    .line 44
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Stopping audio mode observer"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    const/4 v0, 0x0

    .line 45
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->mRunning:Z

    .line 46
    sget-object v1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->mPostToken:Ljava/lang/Object;

    invoke-virtual {v1, v2}, Landroid/os/Handler;->removeCallbacksAndMessages(Ljava/lang/Object;)V

    .line 47
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->mScheduled:Z

    return-void
.end method

.method protected startListening(Lj$/util/function/Consumer;)Lcz/acrobits/commons/Disposable;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;",
            ">;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    .line 39
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Starting audio mode observer"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    const/4 v0, 0x1

    .line 40
    iput-boolean v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->mRunning:Z

    .line 41
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;->schedule(Lj$/util/function/Consumer;)V

    .line 43
    new-instance p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl$$ExternalSyntheticLambda0;

    invoke-direct {p1, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi21Impl;)V

    invoke-static {p1}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method
