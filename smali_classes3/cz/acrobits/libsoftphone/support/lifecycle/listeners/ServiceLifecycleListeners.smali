.class public Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;
.super Ljava/lang/Object;
.source "ServiceLifecycleListeners.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners;


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mOnServiceBound:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceBound;",
            ">;"
        }
    .end annotation
.end field

.field private final mOnServiceCreated:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceCreated;",
            ">;"
        }
    .end annotation
.end field

.field private final mOnServiceDestroyed:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceDestroyed;",
            ">;"
        }
    .end annotation
.end field

.field private final mOnServiceStarted:Ljava/util/Set;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceStarted;",
            ">;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 17
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 1

    .line 14
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 19
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceCreated:Ljava/util/Set;

    .line 20
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceStarted:Ljava/util/Set;

    .line 21
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceBound:Ljava/util/Set;

    .line 22
    new-instance v0, Ljava/util/LinkedHashSet;

    invoke-direct {v0}, Ljava/util/LinkedHashSet;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceDestroyed:Ljava/util/Set;

    return-void
.end method


# virtual methods
.method public isAlreadyRegistered(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)Z
    .locals 2

    .line 70
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceCreated;

    const/4 v1, 0x1

    if-eqz v0, :cond_0

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceCreated:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    return v1

    .line 72
    :cond_0
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceBound;

    if-eqz v0, :cond_1

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceBound:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_1

    return v1

    .line 74
    :cond_1
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceStarted;

    if-eqz v0, :cond_2

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceStarted:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_2

    return v1

    .line 76
    :cond_2
    instance-of v0, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceDestroyed;

    if-eqz v0, :cond_3

    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceDestroyed:Ljava/util/Set;

    invoke-interface {v0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result p1

    if-eqz p1, :cond_3

    return v1

    :cond_3
    const/4 p1, 0x0

    return p1
.end method

.method public onServiceBound(Landroid/app/Service;)V
    .locals 2

    .line 101
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceBound:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceBound;

    .line 102
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceBound;->onServiceBound(Landroid/app/Service;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onServiceCreated(Landroid/app/Service;)V
    .locals 2

    .line 85
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceCreated:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceCreated;

    .line 86
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceCreated;->onServiceCreated(Landroid/app/Service;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onServiceDestroyed(Landroid/app/Service;)V
    .locals 2

    .line 109
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceDestroyed:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceDestroyed;

    .line 110
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceDestroyed;->onServiceDestroyed(Landroid/app/Service;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public onServiceStarted(Landroid/app/Service;)V
    .locals 2

    .line 93
    iget-object v0, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceStarted:Ljava/util/Set;

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceStarted;

    .line 94
    invoke-interface {v1, p1}, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceStarted;->onServiceStarted(Landroid/app/Service;)V

    goto :goto_0

    :cond_0
    return-void
.end method

.method public register(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V
    .locals 5

    .line 29
    new-instance v0, Lcz/acrobits/libsoftphone/support/Counter;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/support/Counter;-><init>()V

    .line 30
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceCreated;

    if-eqz v1, :cond_0

    .line 31
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceCreated:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceCreated;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 32
    :cond_0
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceStarted;

    if-eqz v1, :cond_1

    .line 33
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceStarted:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceStarted;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 34
    :cond_1
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceBound;

    if-eqz v1, :cond_2

    .line 35
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceBound:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceBound;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 36
    :cond_2
    instance-of v1, p1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceDestroyed;

    if-eqz v1, :cond_3

    .line 37
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceDestroyed:Ljava/util/Set;

    move-object v2, p1

    check-cast v2, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$OnServiceDestroyed;

    invoke-interface {v1, v2}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 39
    :cond_3
    sget-object v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x3

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    .line 40
    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v4

    invoke-virtual {v4}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v4

    aput-object v4, v2, v3

    const/4 v3, 0x1

    aput-object p1, v2, v3

    const/4 p1, 0x2

    iget v0, v0, Lcz/acrobits/libsoftphone/support/Counter;->success:I

    .line 42
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    aput-object v0, v2, p1

    const-string p1, "%s(%H): %d callbacks registered"

    .line 39
    invoke-virtual {v1, p1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method

.method public unregister(Lcz/acrobits/libsoftphone/support/lifecycle/listeners/LifecycleListeners$Any;)V
    .locals 5

    .line 53
    new-instance v0, Lcz/acrobits/libsoftphone/support/Counter;

    invoke-direct {v0}, Lcz/acrobits/libsoftphone/support/Counter;-><init>()V

    .line 54
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceCreated:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 55
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceStarted:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 56
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceBound:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 57
    iget-object v1, p0, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->mOnServiceDestroyed:Ljava/util/Set;

    invoke-interface {v1, p1}, Ljava/util/Set;->remove(Ljava/lang/Object;)Z

    move-result v1

    invoke-virtual {v0, v1}, Lcz/acrobits/libsoftphone/support/Counter;->count(Z)V

    .line 59
    sget-object v1, Lcz/acrobits/libsoftphone/support/lifecycle/listeners/ServiceLifecycleListeners;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x3

    new-array v2, v2, [Ljava/lang/Object;

    .line 60
    invoke-virtual {p1}, Ljava/lang/Object;->getClass()Ljava/lang/Class;

    move-result-object v3

    invoke-virtual {v3}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v3

    const/4 v4, 0x0

    aput-object v3, v2, v4

    const/4 v3, 0x1

    aput-object p1, v2, v3

    iget p1, v0, Lcz/acrobits/libsoftphone/support/Counter;->success:I

    .line 62
    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    const/4 v0, 0x2

    aput-object p1, v2, v0

    const-string p1, "%s(%H): %d callbacks unregistered"

    .line 59
    invoke-virtual {v1, p1, v2}, Lcz/acrobits/ali/Log;->info(Ljava/lang/String;[Ljava/lang/Object;)V

    return-void
.end method
