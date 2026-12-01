.class public final synthetic Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Lj$/util/function/Consumer;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;

.field public final synthetic f$1:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;

.field public final synthetic f$2:Ljava/util/concurrent/atomic/AtomicReference;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;Ljava/util/concurrent/atomic/AtomicReference;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;

    iput-object p3, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda1;->f$2:Ljava/util/concurrent/atomic/AtomicReference;

    return-void
.end method


# virtual methods
.method public final accept(Ljava/lang/Object;)V
    .locals 3

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda1;->f$1:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;

    iget-object v2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$$ExternalSyntheticLambda1;->f$2:Ljava/util/concurrent/atomic/AtomicReference;

    check-cast p1, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;

    invoke-virtual {v0, v1, v2, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase;->lambda$waitForModeSwitch$1$cz-acrobits-libsoftphone-internal-voiceunit-AudioModeObserverApiBase(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApiBase$Listener;Ljava/util/concurrent/atomic/AtomicReference;Lcz/acrobits/libsoftphone/internal/voiceunit/AudioMode;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Consumer;)Lj$/util/function/Consumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Consumer$-CC;->$default$andThen(Lj$/util/function/Consumer;Lj$/util/function/Consumer;)Lj$/util/function/Consumer;

    move-result-object p1

    return-object p1
.end method
