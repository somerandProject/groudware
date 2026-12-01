.class public abstract Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;
.super Ljava/lang/Object;
.source "VoiceUnitManager.java"

# interfaces
.implements Landroidx/lifecycle/LifecycleOwner;
.implements Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle;


# static fields
.field static LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mLifecycleRegistry:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;


# direct methods
.method static constructor <clinit>()V
    .locals 3

    .line 16
    new-instance v0, Lcz/acrobits/ali/Log;

    const/4 v1, 0x0

    new-array v1, v1, [Ljava/lang/String;

    const-string v2, "VoiceUnit"

    invoke-direct {v0, v2, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/String;[Ljava/lang/String;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 2
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 25
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 18
    new-instance v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->mLifecycleRegistry:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    .line 27
    new-instance v1, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;)V

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->addObserver(Landroidx/lifecycle/LifecycleObserver;)V

    return-void
.end method

.method private create()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 36
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->mLifecycleRegistry:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->handleOnCreate()V

    return-void
.end method

.method private destroy()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 45
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->mLifecycleRegistry:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->handleOnDestroy()V

    return-void
.end method

.method private getMyClassName()Ljava/lang/String;
    .locals 1

    .line 111
    invoke-virtual {p0}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v0

    invoke-virtual {v0}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v0

    return-object v0
.end method

.method private logLifecycleEvent(Ljava/lang/String;)V
    .locals 4

    .line 118
    sget-object v0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x2

    new-array v1, v1, [Ljava/lang/Object;

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->getMyClassName()Ljava/lang/String;

    move-result-object v2

    const/4 v3, 0x0

    aput-object v2, v1, v3

    const/4 v2, 0x1

    aput-object p1, v1, v2

    const-string p1, "%s: %s"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method private pause()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 81
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->mLifecycleRegistry:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->handleOnPause()V

    return-void
.end method

.method private resume()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 72
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->mLifecycleRegistry:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->handleOnResume()V

    return-void
.end method

.method private start()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 54
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->mLifecycleRegistry:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->handleOnStart()V

    return-void
.end method

.method private stop()V
    .locals 1
    .annotation runtime Lcz/acrobits/ali/JNI;
    .end annotation

    .line 63
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->mLifecycleRegistry:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->handleOnStop()V

    return-void
.end method


# virtual methods
.method protected final attachChildLifecycle(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;)V
    .locals 1

    .line 97
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->mLifecycleRegistry:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->attachChildLifecycle(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;)V

    return-void
.end method

.method protected final detachChildLifecycle(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;)V
    .locals 1

    .line 104
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->mLifecycleRegistry:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    invoke-virtual {v0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->detachChildLifecycle(Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycle;)V

    return-void
.end method

.method public final getLifecycle()Landroidx/lifecycle/Lifecycle;
    .locals 1

    .line 90
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->mLifecycleRegistry:Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitLifecycleRegistry;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object v0

    return-object v0
.end method

.method public synthetic lambda$new$0$cz-acrobits-libsoftphone-internal-voiceunit-VoiceUnitManager(Landroidx/lifecycle/LifecycleOwner;Landroidx/lifecycle/Lifecycle$Event;)V
    .locals 0

    .line 27
    invoke-virtual {p2}, Landroidx/lifecycle/Lifecycle$Event;->name()Ljava/lang/String;

    move-result-object p1

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager;->logLifecycleEvent(Ljava/lang/String;)V

    return-void
.end method

.method public synthetic onCreate()V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle$-CC;->$default$onCreate(Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle;)V

    return-void
.end method

.method public synthetic onDestroy()V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle$-CC;->$default$onDestroy(Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle;)V

    return-void
.end method

.method public synthetic onPause()V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle$-CC;->$default$onPause(Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle;)V

    return-void
.end method

.method public synthetic onResume()V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle$-CC;->$default$onResume(Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle;)V

    return-void
.end method

.method public synthetic onStart()V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle$-CC;->$default$onStart(Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle;)V

    return-void
.end method

.method public synthetic onStop()V
    .locals 0

    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle$-CC;->$default$onStop(Lcz/acrobits/libsoftphone/internal/voiceunit/DefaultVoiceUnitLifecycle;)V

    return-void
.end method
