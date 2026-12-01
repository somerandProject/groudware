.class public final synthetic Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$$ExternalSyntheticLambda1;
.super Ljava/lang/Object;
.source "D8$$SyntheticClass"

# interfaces
.implements Ljava/lang/Runnable;


# instance fields
.field public final synthetic f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;

.field public final synthetic f$1:Landroidx/lifecycle/Observer;


# direct methods
.method public synthetic constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;Landroidx/lifecycle/Observer;)V
    .locals 0

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;

    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$$ExternalSyntheticLambda1;->f$1:Landroidx/lifecycle/Observer;

    return-void
.end method


# virtual methods
.method public final run()V
    .locals 2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$$ExternalSyntheticLambda1;->f$0:Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl$$ExternalSyntheticLambda1;->f$1:Landroidx/lifecycle/Observer;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/AudioModeObserverApi31Impl;->lambda$startListening$1$cz-acrobits-libsoftphone-internal-voiceunit-AudioModeObserverApi31Impl(Landroidx/lifecycle/Observer;)V

    return-void
.end method
