.class public abstract Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;
.super Ljava/lang/Object;
.source "AudioModeObserverApiBase.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mAudioManager:Landroid/media/AudioManager;

.field private final mPostToken:Ljava/lang/Object;


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 19
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/media/AudioManager;)V
    .locals 1

    .line 38
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 21
    new-instance v0, Ljava/lang/Object;

    invoke-direct {v0}, Ljava/lang/Object;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->mPostToken:Ljava/lang/Object;

    .line 39
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->mAudioManager:Landroid/media/AudioManager;

    return-void
.end method


# virtual methods
.method public getAudioManager()Landroid/media/AudioManager;
    .locals 1

    .line 46
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->mAudioManager:Landroid/media/AudioManager;

    return-object v0
.end method

.method public synthetic lambda$waitForModeSwitch$0$cz-acrobits-libsoftphone-internal-voiceunit-AudioModeObserverApiBase(Ljava/util/concurrent/atomic/AtomicReference;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;)V
    .locals 2

    .line 59
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Audio mode switch timeout"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 60
    invoke-virtual {p1}, Ljava/util/concurrent/atomic/AtomicReference;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/commons/Disposable;

    invoke-interface {p1}, Lcz/acrobits/commons/Disposable;->dispose()V

    .line 61
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->tearDown()V

    .line 62
    invoke-interface {p2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;->onAudioModeSwitchTimeout()V

    return-void
.end method

.method public synthetic lambda$waitForModeSwitch$1$cz-acrobits-libsoftphone-internal-voiceunit-AudioModeObserverApiBase(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;Ljava/util/concurrent/atomic/AtomicReference;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V
    .locals 3

    .line 66
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p3, v1, v2

    const-string v2, "Audio mode changed to %s"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 68
    invoke-interface {p1, p3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;->onAudioModeSwitchDetected(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)Z

    move-result p1

    if-eqz p1, :cond_0

    .line 70
    invoke-virtual {p2}, Ljava/util/concurrent/atomic/AtomicReference;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/commons/Disposable;

    invoke-interface {p1}, Lcz/acrobits/commons/Disposable;->dispose()V

    .line 71
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->tearDown()V

    :cond_0
    return-void
.end method

.method protected abstract startListening(Lj$/util/function/Consumer;)Lcz/acrobits/commons/Disposable;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;",
            ">;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation
.end method

.method protected tearDown()V
    .locals 2

    .line 80
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Tearing down audio mode observer"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 81
    sget-object v0, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->mPostToken:Ljava/lang/Object;

    invoke-virtual {v0, v1}, Landroid/os/Handler;->removeCallbacksAndMessages(Ljava/lang/Object;)V

    return-void
.end method

.method public waitForModeSwitch(JLcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;)V
    .locals 6

    .line 53
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Waiting for audio mode switch"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 55
    new-instance v0, Ljava/util/concurrent/atomic/AtomicReference;

    invoke-static {}, Lcz/acrobits/commons/Disposable$-CC;->disposed()Lcz/acrobits/commons/Disposable;

    move-result-object v1

    invoke-direct {v0, v1}, Ljava/util/concurrent/atomic/AtomicReference;-><init>(Ljava/lang/Object;)V

    .line 57
    sget-object v1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->mPostToken:Ljava/lang/Object;

    invoke-virtual {v1, v2}, Landroid/os/Handler;->removeCallbacksAndMessages(Ljava/lang/Object;)V

    .line 58
    sget-object v1, Lcz/acrobits/ali/AndroidUtil;->handler:Landroid/os/Handler;

    new-instance v2, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda0;

    invoke-direct {v2, p0, v0, p3}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;Ljava/util/concurrent/atomic/AtomicReference;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;)V

    iget-object v3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->mPostToken:Ljava/lang/Object;

    .line 63
    invoke-static {}, Landroid/os/SystemClock;->uptimeMillis()J

    move-result-wide v4

    add-long/2addr v4, p1

    .line 58
    invoke-virtual {v1, v2, v3, v4, v5}, Landroid/os/Handler;->postAtTime(Ljava/lang/Runnable;Ljava/lang/Object;J)Z

    .line 65
    new-instance p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda1;

    invoke-direct {p1, p0, p3, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;Ljava/util/concurrent/atomic/AtomicReference;)V

    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->startListening(Lj$/util/function/Consumer;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    invoke-virtual {v0, p1}, Ljava/util/concurrent/atomic/AtomicReference;->set(Ljava/lang/Object;)V

    return-void
.end method
