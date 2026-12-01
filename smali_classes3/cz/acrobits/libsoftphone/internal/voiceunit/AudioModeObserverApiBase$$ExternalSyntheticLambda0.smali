.class public final synthetic Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;

.field public final synthetic f$1:Ljava/util/concurrent/atomic/AtomicReference;

.field public final synthetic f$2:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;Ljava/util/concurrent/atomic/AtomicReference;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda0;->f$1:Ljava/util/concurrent/atomic/AtomicReference;

    iput-object p3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda0;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda0;->f$1:Ljava/util/concurrent/atomic/AtomicReference;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda0;->f$2:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;

    invoke-virtual {v0, v1, v2}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->lambda$waitForModeSwitch$0$cz-acrobits-libsoftphone-internal-voiceunit-AudioModeObserverApiBase(Ljava/util/concurrent/atomic/AtomicReference;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;)V

    return-void
.end method
