.class public Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;
.super Ljava/lang/Object;
.source "ProcessLifecycleListeners.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mOnBecomeActive:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeActive;",
            ">;"
        }
    .end annotation
.end field

.field private final mOnBecomeBackground:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeBackground;",
            ">;"
        }
    .end annotation
.end field

.field private final mOnBecomeInactive:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeInactive;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 16
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 13
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 18
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->mOnBecomeActive:Ljava/util/Set;

    .line 19
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->mOnBecomeInactive:Ljava/util/Set;

    .line 20
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->mOnBecomeBackground:Ljava/util/Set;

    return-void
.end method


# virtual methods
.method public dispatch(Lcz/acrobits/libsoftphone/Instance$State;)V
    .locals 1

    .line 102
    sget-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners$1;->$SwitchMap$cz$acrobits$libsoftphone$Instance$State:[I

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/Instance$State;->ordinal()I

    move-result p1

    aget p1, v0, p1

    const/4 v0, 0x1

    if-eq p1, v0, :cond_2

    const/4 v0, 0x2

    if-eq p1, v0, :cond_1

    const/4 v0, 0x3

    if-eq p1, v0, :cond_0

    const/4 v0, 0x4

    if-eq p1, v0, :cond_0

    goto :goto_0

    .line 112
    :cond_0
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->onBecomeBackground()V

    goto :goto_0

    .line 108
    :cond_1
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->onBecomeInactive()V

    goto :goto_0

    .line 105
    :cond_2
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->onBecomeActive()V

    :goto_0
    return-void
.end method

.method public isAlreadyRegistered(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)Z
    .locals 2

    .line 65
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeActive;

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->mOnBecomeActive:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    return v1

    .line 67
    :cond_0
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeInactive;

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->mOnBecomeInactive:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    return v1

    .line 69
    :cond_1
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeBackground;

    if-eqz v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->mOnBecomeBackground:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_2

    return v1

    :cond_2
    const/4 p1, 0x0

    return p1
.end method

.method public onBecomeActive()V
    .locals 2

    .line 78
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->mOnBecomeActive:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeActive;

    .line 79
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeActive;->onProcessBecomeActive()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onBecomeBackground()V
    .locals 2

    .line 94
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->mOnBecomeBackground:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeBackground;

    .line 95
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeBackground;->onProcessBecomeBackground()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onBecomeInactive()V
    .locals 2

    .line 86
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->mOnBecomeInactive:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeInactive;

    .line 87
    invoke-interface {v1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeInactive;->onProcessBecomeInactive()V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public register(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V
    .locals 5

    .line 27
    new-instance v0, Lcz/acrobits/libsoftphone/support/Counter;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/support/Counter;-><init>()V

    .line 28
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeActive;

    if-eqz v1, :cond_0

    .line 29
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->mOnBecomeActive:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeActive;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 30
    :cond_0
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeInactive;

    if-eqz v1, :cond_1

    .line 31
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->mOnBecomeInactive:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeInactive;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 32
    :cond_1
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeBackground;

    if-eqz v1, :cond_2

    .line 33
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->mOnBecomeBackground:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnProcessBecomeBackground;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 35
    :cond_2
    sget-object v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x3

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    .line 36
    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v4

    invoke-virtual {v4}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v4

    aput-object v4, v2, v3

    const/4 v3, 0x1

    aput-object p1, v2, v3

    const/4 p1, 0x2

    iget v0, v0, Lcz/acrobits/libsoftphone/support/Counter;->success:I

    .line 38
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    aput-object v0, v2, p1

    const-string p1, "%s(%H): %d callbacks registered"

    .line 35
    invoke-virtual {v1, p1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public unregister(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V
    .locals 5

    .line 49
    new-instance v0, Lcz/acrobits/libsoftphone/support/Counter;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/support/Counter;-><init>()V

    .line 50
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->mOnBecomeActive:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 51
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->mOnBecomeInactive:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 52
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->mOnBecomeBackground:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 54
    sget-object v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ProcessLifecycleListeners;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x3

    new-array v2, v2, [Ljava/lang/Object;

    .line 55
    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v3

    invoke-virtual {v3}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v3

    const/4 v4, 0x0

    aput-object v3, v2, v4

    const/4 v3, 0x1

    aput-object p1, v2, v3

    iget p1, v0, Lcz/acrobits/libsoftphone/support/Counter;->success:I

    .line 57
    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    const/4 v0, 0x2

    aput-object p1, v2, v0

    const-string p1, "%s(%H): %d callbacks unregistered"

    .line 54
    invoke-virtual {v1, p1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method
