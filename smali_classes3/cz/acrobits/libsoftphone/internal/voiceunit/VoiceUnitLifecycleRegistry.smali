.class public final Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;
.super Ljava/lang/Object;
.source "VoiceUnitLifecycleRegistry.java"

# interfaces
.implements Landroidx/lifecycle/LifecycleOwner;


# instance fields
.field private final mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

.field private final mVoiceUnitLifecycleDispatcher:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;


# direct methods
.method static bridge synthetic -$$Nest$fgetmVoiceUnitLifecycleDispatcher(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;)Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mVoiceUnitLifecycleDispatcher:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;

    return-object p0
.end method

.method public constructor <init>(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;)V
    .locals 2

    .line 22
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 17
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mVoiceUnitLifecycleDispatcher:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;

    .line 23
    new-instance v1, Landroidx/lifecycle/LifecycleRegistry;

    invoke-direct {v1, p0}, Landroidx/lifecycle/LifecycleRegistry;-><init>(Landroidx/lifecycle/LifecycleOwner;)V

    iput-object v1, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    .line 25
    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->addVoiceUnitLifecycle(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;)V

    .line 27
    new-instance p1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry$1;

    invoke-direct {p1, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry$1;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;)V

    invoke-virtual {v1, p1}, Landroidx/lifecycle/LifecycleRegistry;->addObserver(Landroidx/lifecycle/LifecycleObserver;)V

    return-void
.end method


# virtual methods
.method public declared-synchronized addObserver(Landroidx/lifecycle/LifecycleObserver;)V
    .locals 1

    monitor-enter p0

    .line 83
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    invoke-virtual {v0, p1}, Landroidx/lifecycle/LifecycleRegistry;->addObserver(Landroidx/lifecycle/LifecycleObserver;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 84
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public declared-synchronized attachChildLifecycle(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;)V
    .locals 2

    monitor-enter p0

    .line 114
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mVoiceUnitLifecycleDispatcher:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->addVoiceUnitLifecycle(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;)V

    .line 116
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    invoke-virtual {v0}, Landroidx/lifecycle/LifecycleRegistry;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->CREATED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/Lifecycle$State;->isAtLeast(Landroidx/lifecycle/Lifecycle$State;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 117
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;->onCreate()V

    .line 118
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    invoke-virtual {v0}, Landroidx/lifecycle/LifecycleRegistry;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->STARTED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/Lifecycle$State;->isAtLeast(Landroidx/lifecycle/Lifecycle$State;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 119
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;->onStart()V

    .line 120
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    invoke-virtual {v0}, Landroidx/lifecycle/LifecycleRegistry;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->RESUMED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/Lifecycle$State;->isAtLeast(Landroidx/lifecycle/Lifecycle$State;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 121
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;->onResume()V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 122
    :cond_2
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public declared-synchronized detachChildLifecycle(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;)V
    .locals 2

    monitor-enter p0

    .line 128
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mVoiceUnitLifecycleDispatcher:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleDispatcher;->removeVoiceUnitLifecycle(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;)V

    .line 130
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    invoke-virtual {v0}, Landroidx/lifecycle/LifecycleRegistry;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->RESUMED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/Lifecycle$State;->isAtLeast(Landroidx/lifecycle/Lifecycle$State;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 131
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;->onPause()V

    .line 132
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    invoke-virtual {v0}, Landroidx/lifecycle/LifecycleRegistry;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->STARTED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/Lifecycle$State;->isAtLeast(Landroidx/lifecycle/Lifecycle$State;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 133
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;->onStop()V

    .line 134
    :cond_1
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    invoke-virtual {v0}, Landroidx/lifecycle/LifecycleRegistry;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->CREATED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/Lifecycle$State;->isAtLeast(Landroidx/lifecycle/Lifecycle$State;)Z

    move-result v0

    if-eqz v0, :cond_2

    .line 135
    invoke-interface {p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;->onDestroy()V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 136
    :cond_2
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method

.method public declared-synchronized getCurrentState()Landroidx/lifecycle/Lifecycle$State;
    .locals 1

    monitor-enter p0

    .line 98
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    invoke-virtual {v0}, Landroidx/lifecycle/LifecycleRegistry;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    monitor-exit p0

    return-object v0

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public getLifecycle()Landroidx/lifecycle/Lifecycle;
    .locals 1

    .line 107
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    return-object v0
.end method

.method public declared-synchronized handleOnCreate()V
    .locals 2

    monitor-enter p0

    .line 142
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    sget-object v1, Landroidx/lifecycle/Lifecycle$Event;->ON_CREATE:Landroidx/lifecycle/Lifecycle$Event;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/LifecycleRegistry;->handleLifecycleEvent(Landroidx/lifecycle/Lifecycle$Event;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 143
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public declared-synchronized handleOnDestroy()V
    .locals 2

    monitor-enter p0

    .line 149
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    sget-object v1, Landroidx/lifecycle/Lifecycle$Event;->ON_DESTROY:Landroidx/lifecycle/Lifecycle$Event;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/LifecycleRegistry;->handleLifecycleEvent(Landroidx/lifecycle/Lifecycle$Event;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 150
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public declared-synchronized handleOnPause()V
    .locals 2

    monitor-enter p0

    .line 180
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    invoke-virtual {v0}, Landroidx/lifecycle/LifecycleRegistry;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->RESUMED:Landroidx/lifecycle/Lifecycle$State;

    if-ne v0, v1, :cond_0

    .line 181
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    sget-object v1, Landroidx/lifecycle/Lifecycle$Event;->ON_PAUSE:Landroidx/lifecycle/Lifecycle$Event;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/LifecycleRegistry;->handleLifecycleEvent(Landroidx/lifecycle/Lifecycle$Event;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 182
    :cond_0
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public declared-synchronized handleOnResume()V
    .locals 2

    monitor-enter p0

    .line 172
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    invoke-virtual {v0}, Landroidx/lifecycle/LifecycleRegistry;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->RESUMED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/Lifecycle$State;->isAtLeast(Landroidx/lifecycle/Lifecycle$State;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 173
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    sget-object v1, Landroidx/lifecycle/Lifecycle$Event;->ON_RESUME:Landroidx/lifecycle/Lifecycle$Event;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/LifecycleRegistry;->handleLifecycleEvent(Landroidx/lifecycle/Lifecycle$Event;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 174
    :cond_0
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public declared-synchronized handleOnStart()V
    .locals 2

    monitor-enter p0

    .line 156
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    invoke-virtual {v0}, Landroidx/lifecycle/LifecycleRegistry;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->STARTED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/Lifecycle$State;->isAtLeast(Landroidx/lifecycle/Lifecycle$State;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 157
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    sget-object v1, Landroidx/lifecycle/Lifecycle$Event;->ON_START:Landroidx/lifecycle/Lifecycle$Event;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/LifecycleRegistry;->handleLifecycleEvent(Landroidx/lifecycle/Lifecycle$Event;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 158
    :cond_0
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public declared-synchronized handleOnStop()V
    .locals 2

    monitor-enter p0

    .line 164
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    invoke-virtual {v0}, Landroidx/lifecycle/LifecycleRegistry;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->STARTED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/Lifecycle$State;->isAtLeast(Landroidx/lifecycle/Lifecycle$State;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 165
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    sget-object v1, Landroidx/lifecycle/Lifecycle$Event;->ON_STOP:Landroidx/lifecycle/Lifecycle$Event;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/LifecycleRegistry;->handleLifecycleEvent(Landroidx/lifecycle/Lifecycle$Event;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 166
    :cond_0
    monitor-exit p0

    return-void

    :catchall_0
    move-exception v0

    monitor-exit p0

    throw v0
.end method

.method public declared-synchronized removeObserver(Landroidx/lifecycle/LifecycleObserver;)V
    .locals 1

    monitor-enter p0

    .line 90
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->mLifecycleRegistry:Landroidx/lifecycle/LifecycleRegistry;

    invoke-virtual {v0, p1}, Landroidx/lifecycle/LifecycleRegistry;->removeObserver(Landroidx/lifecycle/LifecycleObserver;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    .line 91
    monitor-exit p0

    return-void

    :catchall_0
    move-exception p1

    monitor-exit p0

    throw p1
.end method
