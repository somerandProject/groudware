.class public Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;
.super Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;
.source "AudioModeObserverApi31Impl.java"


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mAudioModeLiveData:Landroidx/lifecycle/LiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/LiveData<",
            "Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static bridge synthetic -$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;
    .locals 1

    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;->LOG:Lcz/acrobits/ali/Log;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 20
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->scopedFor(Ljava/lang/Class;)Lcz/acrobits/ali/Log;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>(Landroid/media/AudioManager;)V
    .locals 1

    .line 28
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;-><init>(Landroid/media/AudioManager;)V

    .line 30
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$1;

    invoke-direct {v0, p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$1;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;Landroid/media/AudioManager;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;->mAudioModeLiveData:Landroidx/lifecycle/LiveData;

    return-void
.end method

.method static synthetic lambda$startListening$0(Lj$/util/function/Consumer;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V
    .locals 3

    .line 60
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    aput-object p1, v1, v2

    const-string v2, "Audio mode changed to %s"

    invoke-virtual {v0, v2, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    .line 61
    invoke-interface {p0, p1}, Lj$/util/function/Consumer;->accept(Ljava/lang/Object;)V

    return-void
.end method


# virtual methods
.method public synthetic lambda$startListening$1$cz-acrobits-libsoftphone-internal-voiceunit-AudioModeObserverApi31Impl(Landroidx/lifecycle/Observer;)V
    .locals 1

    .line 65
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;->mAudioModeLiveData:Landroidx/lifecycle/LiveData;

    invoke-virtual {v0, p1}, Landroidx/lifecycle/LiveData;->removeObserver(Landroidx/lifecycle/Observer;)V

    return-void
.end method

.method protected startListening(Lj$/util/function/Consumer;)Lcz/acrobits/commons/Disposable;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Consumer<",
            "Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;",
            ">;)",
            "Lcz/acrobits/commons/Disposable;"
        }
    .end annotation

    .line 59
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$$ExternalSyntheticLambda0;

    invoke-direct {v0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$$ExternalSyntheticLambda0;-><init>(Lj$/util/function/Consumer;)V

    .line 63
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;->mAudioModeLiveData:Landroidx/lifecycle/LiveData;

    invoke-virtual {p1, v0}, Landroidx/lifecycle/LiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    .line 65
    new-instance p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$$ExternalSyntheticLambda1;

    invoke-direct {p1, p0, v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;Landroidx/lifecycle/Observer;)V

    invoke-static {p1}, Lcz/acrobits/commons/Disposable$-CC;->fromRunnable(Ljava/lang/Runnable;)Lcz/acrobits/commons/Disposable;

    move-result-object p1

    return-object p1
.end method
