.class Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$1;
.super Landroidx/lifecycle/LiveData;
.source "AudioModeObserverApi31Impl.java"


# annotations
.annotation system Ldalvik/annotation/EnclosingMethod;
    value = Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;-><init>(Landroid/media/AudioManager;)V
.end annotation

.annotation system Ldalvik/annotation/InnerClass;
    accessFlags = 0x0
    name = null
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "Landroidx/lifecycle/LiveData<",
        "Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;",
        ">;"
    }
.end annotation


# instance fields
.field private final mOnModeChangedListener:Landroid/media/AudioManager$OnModeChangedListener;

.field final synthetic this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;

.field final synthetic val$audioManager:Landroid/media/AudioManager;


# direct methods
.method constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;Landroid/media/AudioManager;)V
    .locals 0

    .line 31
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$1;->this$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$1;->val$audioManager:Landroid/media/AudioManager;

    invoke-direct {p0}, Landroidx/lifecycle/LiveData;-><init>()V

    .line 32
    new-instance p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$1$$ExternalSyntheticLambda0;

    invoke-direct {p1, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$1$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$1;)V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$1;->mOnModeChangedListener:Landroid/media/AudioManager$OnModeChangedListener;

    return-void
.end method


# virtual methods
.method public synthetic lambda$$0$cz-acrobits-libsoftphone-internal-voiceunit-AudioModeObserverApi31Impl$1(I)V
    .locals 0

    .line 32
    invoke-static {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;->fromValue(I)Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    move-result-object p1

    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$1;->postValue(Ljava/lang/Object;)V

    return-void
.end method

.method protected onActive()V
    .locals 3

    .line 39
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v1, "Starting audio mode observer"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 40
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$1;->val$audioManager:Landroid/media/AudioManager;

    invoke-static {}, Lcz/acrobits/ali/AndroidUtil;->getContext()Landroid/content/Context;

    move-result-object v1

    invoke-virtual {v1}, Landroid/content/Context;->getMainExecutor()Ljava/util/concurrent/Executor;

    move-result-object v1

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$1;->mOnModeChangedListener:Landroid/media/AudioManager$OnModeChangedListener;

    invoke-virtual {v0, v1, v2}, Landroid/media/AudioManager;->addOnModeChangedListener(Ljava/util/concurrent/Executor;Landroid/media/AudioManager$OnModeChangedListener;)V

    return-void
.end method

.method protected onInactive()V
    .locals 2

    .line 48
    invoke-static {}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;->-$$Nest$sfgetLOG()Lcz/acrobits/ali/Log;

    move-result-object v0

    const-string v1, "Stopping audio mode observer"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    .line 49
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$1;->val$audioManager:Landroid/media/AudioManager;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$1;->mOnModeChangedListener:Landroid/media/AudioManager$OnModeChangedListener;

    invoke-virtual {v0, v1}, Landroid/media/AudioManager;->removeOnModeChangedListener(Landroid/media/AudioManager$OnModeChangedListener;)V

    return-void
.end method
