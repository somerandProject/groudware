.class public Lcz/acrobits/libsoftphone/internal/ServiceManager;
.super Ljava/lang/Object;
.source "ServiceManager.java"


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/libsoftphone/internal/ServiceManager$State;,
        Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;,
        Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<ServiceBase::",
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;",
        ">",
        "Ljava/lang/Object;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mInstances:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/Class<",
            "*>;",
            "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
            "*>;>;"
        }
    .end annotation
.end field

.field private mState:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;


# direct methods
.method static bridge synthetic -$$Nest$mgetInternal(Lcz/acrobits/libsoftphone/internal/ServiceManager;Ljava/lang/Class;)Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->getInternal(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;

    move-result-object p0

    return-object p0
.end method

.method static constructor <clinit>()V
    .locals 2

    .line 28
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/internal/ServiceManager;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 25
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 134
    new-instance v0, Lj$/util/concurrent/ConcurrentHashMap;

    invoke-direct {v0}, Lj$/util/concurrent/ConcurrentHashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mInstances:Ljava/util/Map;

    .line 135
    sget-object v0, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->Initialized:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mState:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    return-void
.end method

.method private getInternal(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:TServiceBase;>(",
            "Ljava/lang/Class<",
            "TT;>;)TT;"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/RuntimeException;
        }
    .end annotation

    .line 153
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mState:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->Registered:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->isAtLeast(Lcz/acrobits/libsoftphone/internal/ServiceManager$State;)Z

    move-result v0

    if-eqz v0, :cond_1

    .line 156
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mInstances:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;

    .line 159
    :try_start_0
    invoke-virtual {p1, v0}, Ljava/lang/Class;->cast(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;
    :try_end_0
    .catch Ljava/lang/ClassCastException; {:try_start_0 .. :try_end_0} :catch_0

    if-eqz v0, :cond_0

    return-object v0

    .line 166
    :catch_0
    :cond_0
    new-instance v0, Ljava/lang/RuntimeException;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Failed to find service "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v0, p1}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw v0

    .line 154
    :cond_1
    new-instance p1, Ljava/lang/RuntimeException;

    const-string v0, "Cannot get service before registration is concluded"

    invoke-direct {p1, v0}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method static synthetic lambda$concludeRegistrationAndStart$0(Landroid/content/Context;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V
    .locals 0

    .line 212
    invoke-virtual {p1, p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->setBaseContext(Landroid/content/Context;)V

    return-void
.end method

.method static synthetic lambda$concludeRegistrationAndStart$1(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)Z
    .locals 1

    .line 220
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object p0

    invoke-virtual {p0}, Landroidx/lifecycle/Lifecycle;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object p0

    sget-object v0, Landroidx/lifecycle/Lifecycle$State;->CREATED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {p0, v0}, Landroidx/lifecycle/Lifecycle$State;->isAtLeast(Landroidx/lifecycle/Lifecycle$State;)Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method static synthetic lambda$concludeRegistrationAndStart$2(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V
    .locals 1

    .line 223
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->onServiceCreated()V

    .line 224
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->-$$Nest$fgetmLifecycleRegistry(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)Landroidx/lifecycle/LifecycleRegistry;

    move-result-object p0

    sget-object v0, Landroidx/lifecycle/Lifecycle$Event;->ON_CREATE:Landroidx/lifecycle/Lifecycle$Event;

    invoke-virtual {p0, v0}, Landroidx/lifecycle/LifecycleRegistry;->handleLifecycleEvent(Landroidx/lifecycle/Lifecycle$Event;)V

    return-void
.end method

.method static synthetic lambda$concludeRegistrationAndStart$3(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)Z
    .locals 1

    .line 230
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object p0

    invoke-virtual {p0}, Landroidx/lifecycle/Lifecycle;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object p0

    sget-object v0, Landroidx/lifecycle/Lifecycle$State;->STARTED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {p0, v0}, Landroidx/lifecycle/Lifecycle$State;->isAtLeast(Landroidx/lifecycle/Lifecycle$State;)Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method static synthetic lambda$concludeRegistrationAndStart$4(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V
    .locals 1

    .line 233
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->onServiceStarted()V

    .line 234
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->-$$Nest$fgetmLifecycleRegistry(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)Landroidx/lifecycle/LifecycleRegistry;

    move-result-object p0

    sget-object v0, Landroidx/lifecycle/Lifecycle$Event;->ON_START:Landroidx/lifecycle/Lifecycle$Event;

    invoke-virtual {p0, v0}, Landroidx/lifecycle/LifecycleRegistry;->handleLifecycleEvent(Landroidx/lifecycle/Lifecycle$Event;)V

    return-void
.end method

.method static synthetic lambda$release$5(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)Z
    .locals 1

    .line 259
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->getLifecycle()Landroidx/lifecycle/Lifecycle;

    move-result-object p0

    invoke-virtual {p0}, Landroidx/lifecycle/Lifecycle;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object p0

    sget-object v0, Landroidx/lifecycle/Lifecycle$State;->STARTED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {p0, v0}, Landroidx/lifecycle/Lifecycle$State;->isAtLeast(Landroidx/lifecycle/Lifecycle$State;)Z

    move-result p0

    return p0
.end method

.method static synthetic lambda$release$6(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V
    .locals 2

    .line 262
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->-$$Nest$fgetmLifecycleRegistry(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)Landroidx/lifecycle/LifecycleRegistry;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LifecycleRegistry;->getCurrentState()Landroidx/lifecycle/Lifecycle$State;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$State;->RESUMED:Landroidx/lifecycle/Lifecycle$State;

    if-ne v0, v1, :cond_0

    .line 263
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->-$$Nest$fgetmLifecycleRegistry(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)Landroidx/lifecycle/LifecycleRegistry;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$Event;->ON_PAUSE:Landroidx/lifecycle/Lifecycle$Event;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/LifecycleRegistry;->handleLifecycleEvent(Landroidx/lifecycle/Lifecycle$Event;)V

    .line 265
    :cond_0
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->-$$Nest$fgetmLifecycleRegistry(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)Landroidx/lifecycle/LifecycleRegistry;

    move-result-object v0

    sget-object v1, Landroidx/lifecycle/Lifecycle$Event;->ON_STOP:Landroidx/lifecycle/Lifecycle$Event;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/LifecycleRegistry;->handleLifecycleEvent(Landroidx/lifecycle/Lifecycle$Event;)V

    .line 268
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->onServiceStopped()V

    .line 270
    invoke-static {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->-$$Nest$fgetmLifecycleRegistry(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)Landroidx/lifecycle/LifecycleRegistry;

    move-result-object p0

    sget-object v0, Landroidx/lifecycle/Lifecycle$Event;->ON_DESTROY:Landroidx/lifecycle/Lifecycle$Event;

    invoke-virtual {p0, v0}, Landroidx/lifecycle/LifecycleRegistry;->handleLifecycleEvent(Landroidx/lifecycle/Lifecycle$Event;)V

    return-void
.end method


# virtual methods
.method public concludeRegistrationAndStart(Landroid/content/Context;)V
    .locals 6

    .line 208
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mState:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->Registered:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->isAtLeast(Lcz/acrobits/libsoftphone/internal/ServiceManager$State;)Z

    move-result v0

    if-nez v0, :cond_0

    .line 211
    sget-object v0, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->Registered:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mState:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    .line 212
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mInstances:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$$ExternalSyntheticLambda0;

    invoke-direct {v1, p1}, Lcz/acrobits/libsoftphone/internal/ServiceManager$$ExternalSyntheticLambda0;-><init>(Landroid/content/Context;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    .line 216
    invoke-static {}, Lj$/time/Instant;->now()Lj$/time/Instant;

    move-result-object p1

    .line 217
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mInstances:Ljava/util/Map;

    .line 218
    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    .line 219
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/libsoftphone/internal/ServiceManager$$ExternalSyntheticLambda4;

    .line 220
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$$ExternalSyntheticLambda1;->INSTANCE:Lcz/acrobits/libsoftphone/internal/ServiceManager$$ExternalSyntheticLambda1;

    .line 221
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    .line 227
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mInstances:Ljava/util/Map;

    .line 228
    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    .line 229
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/libsoftphone/internal/ServiceManager$$ExternalSyntheticLambda5;

    .line 230
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$$ExternalSyntheticLambda2;->INSTANCE:Lcz/acrobits/libsoftphone/internal/ServiceManager$$ExternalSyntheticLambda2;

    .line 231
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    .line 236
    invoke-static {}, Lj$/time/Instant;->now()Lj$/time/Instant;

    move-result-object v0

    .line 238
    sget-object v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->Started:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    iput-object v1, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mState:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    .line 240
    sget-object v1, Lcz/acrobits/libsoftphone/internal/ServiceManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    invoke-static {p1, v0}, Lj$/time/Duration;->between(Lj$/time/temporal/Temporal;Lj$/time/temporal/Temporal;)Lj$/time/Duration;

    move-result-object p1

    invoke-virtual {p1}, Lj$/time/Duration;->toMillis()J

    move-result-wide v4

    invoke-static {v4, v5}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object p1

    aput-object p1, v2, v3

    const-string p1, "Service initialization took %s ms"

    invoke-virtual {v1, p1, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void

    .line 209
    :cond_0
    new-instance p1, Ljava/lang/RuntimeException;

    const-string v0, "Registration already concluded"

    invoke-direct {p1, v0}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public get(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:TServiceBase;>(",
            "Ljava/lang/Class<",
            "TT;>;)TT;"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/RuntimeException;
        }
    .end annotation

    .line 142
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mState:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->Started:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->isAtLeast(Lcz/acrobits/libsoftphone/internal/ServiceManager$State;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 145
    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/ServiceManager;->getInternal(Ljava/lang/Class;)Lcz/acrobits/libsoftphone/internal/ServiceManager$Service;

    move-result-object p1

    return-object p1

    .line 143
    :cond_0
    new-instance p1, Ljava/lang/RuntimeException;

    const-string v0, "Cannot get service before services are started"

    invoke-direct {p1, v0}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public getState()Lcz/acrobits/libsoftphone/internal/ServiceManager$State;
    .locals 1

    .line 247
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mState:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    return-object v0
.end method

.method public register(Ljava/lang/Class;Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;)V
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:TServiceBase;>(",
            "Ljava/lang/Class<",
            "TT;>;",
            "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
            "TServiceBase;>;)V"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/RuntimeException;
        }
    .end annotation

    .line 173
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mState:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->Registered:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->isAtLeast(Lcz/acrobits/libsoftphone/internal/ServiceManager$State;)Z

    move-result v0

    if-nez v0, :cond_2

    .line 176
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mInstances:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 179
    invoke-virtual {p1, p2}, Ljava/lang/Class;->isInstance(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 182
    invoke-static {p2, p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;->-$$Nest$fputmServiceManager(Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;Lcz/acrobits/libsoftphone/internal/ServiceManager;)V

    .line 184
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mInstances:Ljava/util/Map;

    invoke-interface {v0, p1, p2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 186
    sget-object p2, Lcz/acrobits/libsoftphone/internal/ServiceManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v0, 0x1

    new-array v0, v0, [Ljava/lang/Object;

    const/4 v1, 0x0

    invoke-virtual {p1}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v0, v1

    const-string p1, "Registered service %s"

    invoke-virtual {p2, p1, v0}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void

    .line 180
    :cond_0
    new-instance p1, Ljava/lang/RuntimeException;

    const-string p2, "Service has invalid instance"

    invoke-direct {p1, p2}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 177
    :cond_1
    new-instance p1, Ljava/lang/RuntimeException;

    const-string p2, "Service already registered"

    invoke-direct {p1, p2}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 174
    :cond_2
    new-instance p1, Ljava/lang/RuntimeException;

    const-string p2, "Cannot register service after registration has concluded"

    invoke-direct {p1, p2}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw p1
.end method

.method public release()V
    .locals 2

    .line 255
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mState:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->Registered:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->isAtLeast(Lcz/acrobits/libsoftphone/internal/ServiceManager$State;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 256
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mInstances:Ljava/util/Map;

    .line 257
    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    .line 258
    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/libsoftphone/internal/ServiceManager$$ExternalSyntheticLambda6;

    .line 259
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/libsoftphone/internal/ServiceManager$$ExternalSyntheticLambda3;

    .line 260
    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->forEach(Lj$/util/function/Consumer;)V

    .line 273
    :cond_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mInstances:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->clear()V

    .line 275
    sget-object v0, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->Initialized:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mState:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    .line 277
    sget-object v0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Released"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-void
.end method

.method public unregister(Ljava/lang/Class;)V
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:TServiceBase;>(",
            "Ljava/lang/Class<",
            "TT;>;)V"
        }
    .end annotation

    .annotation system Ldalvik/annotation/Throws;
        value = {
            Ljava/lang/RuntimeException;
        }
    .end annotation

    .line 193
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mState:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->Registered:Lcz/acrobits/libsoftphone/internal/ServiceManager$State;

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/internal/ServiceManager$State;->isAtLeast(Lcz/acrobits/libsoftphone/internal/ServiceManager$State;)Z

    move-result v0

    if-nez v0, :cond_1

    .line 196
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mInstances:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 199
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->mInstances:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 201
    sget-object v0, Lcz/acrobits/libsoftphone/internal/ServiceManager;->LOG:Lcz/acrobits/ali/Log;

    const/4 v1, 0x1

    new-array v1, v1, [Ljava/lang/Object;

    const/4 v2, 0x0

    invoke-virtual {p1}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object p1

    aput-object p1, v1, v2

    const-string p1, "Unregistered service %s"

    invoke-virtual {v0, p1, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void

    .line 197
    :cond_0
    new-instance p1, Ljava/lang/RuntimeException;

    const-string v0, "Service not found"

    invoke-direct {p1, v0}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw p1

    .line 194
    :cond_1
    new-instance p1, Ljava/lang/RuntimeException;

    const-string v0, "Cannot unregister service after registration has concluded"

    invoke-direct {p1, v0}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
