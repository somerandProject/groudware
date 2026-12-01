.class public Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;
.super Ljava/lang/Object;
.source "VoiceUnitLifecycleDispatcher.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;


# instance fields
.field private final mVoiceUnitLifecycles:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 1

    .line 7
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 10
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->mVoiceUnitLifecycles:Ljava/util/Set;

    return-void
.end method


# virtual methods
.method public addVoiceUnitLifecycle(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;)V
    .locals 1

    .line 16
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->mVoiceUnitLifecycles:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    return-void
.end method

.method public onCreate()V
    .locals 2

    .line 31
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->mVoiceUnitLifecycles:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;

    .line 33
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;->onCreate()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onDestroy()V
    .locals 2

    .line 86
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->mVoiceUnitLifecycles:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;

    .line 88
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;->onDestroy()V

    goto :goto_0

    .line 91
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->mVoiceUnitLifecycles:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->clear()V

    return-void
.end method

.method public onPause()V
    .locals 2

    .line 75
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->mVoiceUnitLifecycles:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;

    .line 77
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;->onPause()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onResume()V
    .locals 2

    .line 64
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->mVoiceUnitLifecycles:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;

    .line 66
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;->onResume()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onStart()V
    .locals 2

    .line 42
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->mVoiceUnitLifecycles:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;

    .line 44
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;->onStart()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onStop()V
    .locals 2

    .line 53
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->mVoiceUnitLifecycles:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;

    .line 55
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;->onStop()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public removeVoiceUnitLifecycle(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;)V
    .locals 1

    .line 23
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->mVoiceUnitLifecycles:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    return-void
.end method
