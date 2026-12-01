.class final Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;
.super Ljava/lang/Object;
.source "PrivilegedContextHolder.java"


# static fields
.field static final synthetic $assertionsDisabled:Z

.field private static final POSSIBLE_SERVICES:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBase;",
            ">;",
            "Lcz/acrobits/libsoftphone/internal/process/Privilege;",
            ">;"
        }
    .end annotation
.end field


# instance fields
.field private final mAvailableServices:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcz/acrobits/libsoftphone/internal/process/Privilege;",
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBase;",
            ">;>;"
        }
    .end annotation
.end field

.field private final mContext:Landroid/content/Context;

.field private final mContexts:Ljava/util/Map;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/Map<",
            "Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;",
            "Ljava/util/Set<",
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBase;",
            ">;>;>;"
        }
    .end annotation
.end field

.field private final mPackageManager:Landroid/content/pm/PackageManager;

.field private final mServiceConnectionOwner:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;


# direct methods
.method public static synthetic $r8$lambda$Kz7DXThkQgS0_QLvYF84LUuY92g(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;Ljava/util/Set;)V
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->updateContextStates(Ljava/util/Set;)V

    return-void
.end method

.method public static synthetic $r8$lambda$PxQuHjnOIIMvPw6q3qMBMuF0f5w(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;Lcz/acrobits/libsoftphone/internal/process/Privilege;)Ljava/lang/Class;
    .locals 0

    invoke-direct {p0, p1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->getTargetService(Lcz/acrobits/libsoftphone/internal/process/Privilege;)Ljava/lang/Class;

    move-result-object p0

    return-object p0
.end method

.method static bridge synthetic -$$Nest$fgetmContexts(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;)Ljava/util/Map;
    .locals 0

    iget-object p0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mContexts:Ljava/util/Map;

    return-object p0
.end method

.method static bridge synthetic -$$Nest$mdowngradeContext(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;)V
    .locals 0

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->downgradeContext()V

    return-void
.end method

.method static bridge synthetic -$$Nest$sfgetPOSSIBLE_SERVICES()Ljava/util/Map;
    .locals 1

    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->POSSIBLE_SERVICES:Ljava/util/Map;

    return-object v0
.end method

.method static constructor <clinit>()V
    .locals 6

    .line 37
    const-class v0, Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$PhoneCallService;

    sget-object v1, Lcz/acrobits/libsoftphone/internal/process/Privilege;->PhoneCall:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    const-class v2, Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$MicrophoneService;

    sget-object v3, Lcz/acrobits/libsoftphone/internal/process/Privilege;->Microphone:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    const-class v4, Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$LocationService;

    sget-object v5, Lcz/acrobits/libsoftphone/internal/process/Privilege;->Location:Lcz/acrobits/libsoftphone/internal/process/Privilege;

    invoke-static/range {v0 .. v5}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticBackport0;->m(Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;Ljava/lang/Object;)Ljava/util/Map;

    move-result-object v0

    sput-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->POSSIBLE_SERVICES:Ljava/util/Map;

    return-void
.end method

.method public constructor <init>(Landroid/content/Context;Landroid/content/pm/PackageManager;Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;)V
    .locals 1

    .line 56
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 51
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mContexts:Ljava/util/Map;

    .line 57
    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mContext:Landroid/content/Context;

    .line 58
    iput-object p2, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mPackageManager:Landroid/content/pm/PackageManager;

    .line 59
    iput-object p3, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mServiceConnectionOwner:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    .line 61
    invoke-virtual {p3}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->getConnectedBindings()Landroidx/lifecycle/LiveData;

    move-result-object p1

    new-instance p2, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticLambda2;

    invoke-direct {p2, p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticLambda2;-><init>(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;)V

    invoke-virtual {p1, p2}, Landroidx/lifecycle/LiveData;->observeForever(Landroidx/lifecycle/Observer;)V

    .line 62
    new-instance p1, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$1;

    invoke-direct {p1, p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$1;-><init>(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;)V

    invoke-virtual {p3, p1}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->registerListener(Lcz/acrobits/libsoftphone/internal/process/ServiceBindingChangedListener;)V

    .line 109
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->getRegisteredServices()Ljava/util/Map;

    move-result-object p1

    iput-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mAvailableServices:Ljava/util/Map;

    return-void
.end method

.method private downgradeContext()V
    .locals 4

    .line 179
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mServiceConnectionOwner:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->getConnectedBindings()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Set;

    .line 181
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->getTargetComponentNames()Ljava/util/Set;

    move-result-object v1

    .line 182
    new-instance v2, Ljava/util/HashMap;

    invoke-direct {v2}, Ljava/util/HashMap;-><init>()V

    .line 184
    new-instance v2, Ljava/util/HashSet;

    invoke-direct {v2, v0}, Ljava/util/HashSet;-><init>(Ljava/util/Collection;)V

    invoke-virtual {v2}, Ljava/util/HashSet;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :cond_0
    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Landroid/content/ComponentName;

    .line 186
    invoke-interface {v1, v2}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v3

    if-nez v3, :cond_0

    .line 187
    iget-object v3, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mServiceConnectionOwner:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-virtual {v3, v2}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->unbind(Landroid/content/ComponentName;)V

    goto :goto_0

    .line 189
    :cond_1
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Context downgrade finished"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    return-void
.end method

.method private getRegisteredServices()Ljava/util/Map;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Lcz/acrobits/libsoftphone/internal/process/Privilege;",
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBase;",
            ">;>;"
        }
    .end annotation

    .line 293
    :try_start_0
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mPackageManager:Landroid/content/pm/PackageManager;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mContext:Landroid/content/Context;

    invoke-virtual {v1}, Landroid/content/Context;->getPackageName()Ljava/lang/String;

    move-result-object v1

    const/4 v2, 0x4

    invoke-virtual {v0, v1, v2}, Landroid/content/pm/PackageManager;->getPackageInfo(Ljava/lang/String;I)Landroid/content/pm/PackageInfo;

    move-result-object v0
    :try_end_0
    .catch Landroid/content/pm/PackageManager$NameNotFoundException; {:try_start_0 .. :try_end_0} :catch_0

    .line 300
    iget-object v1, v0, Landroid/content/pm/PackageInfo;->services:[Landroid/content/pm/ServiceInfo;

    if-nez v1, :cond_0

    .line 301
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    return-object v0

    .line 303
    :cond_0
    iget-object v0, v0, Landroid/content/pm/PackageInfo;->services:[Landroid/content/pm/ServiceInfo;

    invoke-static {v0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticLambda7;->INSTANCE:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticLambda7;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Set;

    .line 304
    new-instance v1, Ljava/util/HashMap;

    invoke-direct {v1}, Ljava/util/HashMap;-><init>()V

    .line 306
    sget-object v2, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->POSSIBLE_SERVICES:Ljava/util/Map;

    invoke-interface {v2}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v2

    invoke-interface {v2}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :cond_1
    :goto_0
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    if-eqz v3, :cond_2

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/util/Map$Entry;

    .line 308
    invoke-interface {v3}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/lang/Class;

    invoke-virtual {v4}, Ljava/lang/Class;->getName()Ljava/lang/String;

    move-result-object v4

    invoke-interface {v0, v4}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v4

    if-eqz v4, :cond_1

    .line 309
    invoke-interface {v3}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Lcz/acrobits/libsoftphone/internal/process/Privilege;

    invoke-interface {v3}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v3

    check-cast v3, Ljava/lang/Class;

    invoke-interface {v1, v4, v3}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    goto :goto_0

    :cond_2
    return-object v1

    :catch_0
    move-exception v0

    .line 297
    new-instance v1, Ljava/lang/RuntimeException;

    invoke-direct {v1, v0}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/Throwable;)V

    throw v1
.end method

.method private getTargetComponentNames()Ljava/util/Set;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Landroid/content/ComponentName;",
            ">;"
        }
    .end annotation

    .line 164
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->getTargetContexts()Ljava/util/Set;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticLambda4;

    invoke-direct {v1, p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticLambda4;-><init>(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;)V

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Set;

    return-object v0
.end method

.method private getTargetContexts()Ljava/util/Set;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Set<",
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBase;",
            ">;>;"
        }
    .end annotation

    .line 172
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mContexts:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->values()Ljava/util/Collection;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticLambda8;->INSTANCE:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticLambda8;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->flatMap(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Set;

    return-object v0
.end method

.method private getTargetService(Lcz/acrobits/libsoftphone/internal/process/Privilege;)Ljava/lang/Class;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/internal/process/Privilege;",
            ")",
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBase;",
            ">;"
        }
    .end annotation

    .line 274
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mAvailableServices:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/lang/Class;

    if-eqz v0, :cond_0

    return-object v0

    .line 276
    :cond_0
    new-instance v0, Ljava/lang/RuntimeException;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Cannot satisfy privilege "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/process/Privilege;->name()Ljava/lang/String;

    move-result-object p1

    invoke-virtual {v1, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-direct {v0, p1}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw v0
.end method

.method private getTargetServices(Ljava/util/EnumSet;)Ljava/util/Set;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/EnumSet<",
            "Lcz/acrobits/libsoftphone/internal/process/Privilege;",
            ">;)",
            "Ljava/util/Set<",
            "Ljava/lang/Class<",
            "+",
            "Lcz/acrobits/libsoftphone/internal/process/ServiceBundle$ServiceBase;",
            ">;>;"
        }
    .end annotation

    .line 266
    invoke-static {p1}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object p1

    new-instance v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticLambda3;

    invoke-direct {v0, p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticLambda3;-><init>(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;)V

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object p1

    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v0

    invoke-interface {p1, v0}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/util/Set;

    return-object p1
.end method

.method static synthetic lambda$getRegisteredServices$2(Landroid/content/pm/ServiceInfo;)Ljava/lang/String;
    .locals 0

    .line 303
    iget-object p0, p0, Landroid/content/pm/ServiceInfo;->name:Ljava/lang/String;

    return-object p0
.end method

.method private logTargetPrivileges()V
    .locals 4

    .line 153
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->getTargetComponentNames()Ljava/util/Set;

    move-result-object v0

    invoke-static {v0}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v1, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticLambda6;->INSTANCE:Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticLambda6;

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v1

    invoke-interface {v0, v1}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Set;

    .line 154
    invoke-interface {v0}, Ljava/util/Set;->isEmpty()Z

    move-result v1

    if-eqz v1, :cond_0

    .line 155
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Target privileges: <none>"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    goto :goto_0

    .line 157
    :cond_0
    sget-object v1, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v2, Ljava/lang/StringBuilder;

    invoke-direct {v2}, Ljava/lang/StringBuilder;-><init>()V

    const-string v3, "Target privileges: "

    invoke-virtual {v2, v3}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v3, ", "

    invoke-static {v3, v0}, Landroid/text/TextUtils;->join(Ljava/lang/CharSequence;Ljava/lang/Iterable;)Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v2, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v2}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    invoke-virtual {v1, v0}, Lcz/acrobits/ali/Log;->info(Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method private updateContextStates(Ljava/util/Set;)V
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Landroid/content/ComponentName;",
            ">;)V"
        }
    .end annotation

    .line 250
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mContexts:Ljava/util/Map;

    invoke-interface {v0}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_0
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 252
    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Set;

    invoke-static {v2}, Lj$/util/Collection$-EL;->stream(Ljava/util/Collection;)Lj$/util/stream/Stream;

    move-result-object v2

    new-instance v3, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticLambda5;

    invoke-direct {v3, p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder$$ExternalSyntheticLambda5;-><init>(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;)V

    invoke-interface {v2, v3}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v2

    invoke-static {}, Lj$/util/stream/Collectors;->toSet()Lj$/util/stream/Collector;

    move-result-object v3

    invoke-interface {v2, v3}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/util/Set;

    .line 253
    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;

    invoke-virtual {v1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;->getLifecycleRegistry()Landroidx/lifecycle/LifecycleRegistry;

    move-result-object v1

    .line 254
    invoke-interface {p1, v2}, Ljava/util/Set;->containsAll(Ljava/util/Collection;)Z

    move-result v2

    if-eqz v2, :cond_0

    .line 255
    sget-object v2, Landroidx/lifecycle/Lifecycle$State;->STARTED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {v1, v2}, Landroidx/lifecycle/LifecycleRegistry;->setCurrentState(Landroidx/lifecycle/Lifecycle$State;)V

    goto :goto_0

    .line 257
    :cond_0
    sget-object v2, Landroidx/lifecycle/Lifecycle$State;->CREATED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {v1, v2}, Landroidx/lifecycle/LifecycleRegistry;->setCurrentState(Landroidx/lifecycle/Lifecycle$State;)V

    goto :goto_0

    :cond_1
    return-void
.end method

.method private upgradeContext()Z
    .locals 10

    .line 196
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mServiceConnectionOwner:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->getConnectedBindings()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Set;

    .line 200
    new-instance v1, Ljava/util/HashMap;

    invoke-direct {v1}, Ljava/util/HashMap;-><init>()V

    .line 201
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->getTargetContexts()Ljava/util/Set;

    move-result-object v2

    invoke-interface {v2}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v2

    const/4 v3, 0x1

    const/4 v4, 0x0

    move v5, v3

    move v6, v4

    :cond_0
    :goto_0
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v7

    if-eqz v7, :cond_2

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v7

    check-cast v7, Ljava/lang/Class;

    .line 203
    new-instance v8, Landroid/content/ComponentName;

    iget-object v9, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mContext:Landroid/content/Context;

    invoke-direct {v8, v9, v7}, Landroid/content/ComponentName;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    invoke-interface {v0, v8}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v8

    if-nez v8, :cond_0

    .line 206
    sget-object v6, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v8, Ljava/lang/StringBuilder;

    invoke-direct {v8}, Ljava/lang/StringBuilder;-><init>()V

    const-string v9, "Upgrading context to include "

    invoke-virtual {v8, v9}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v7}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v9

    invoke-virtual {v8, v9}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v8}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v8

    invoke-virtual {v6, v8}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 210
    :try_start_0
    iget-object v6, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mServiceConnectionOwner:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-virtual {v6, v7}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->bind(Ljava/lang/Class;)Z

    move-result v6
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_1

    :catchall_0
    move-exception v6

    .line 214
    invoke-virtual {v7}, Ljava/lang/Class;->getSimpleName()Ljava/lang/String;

    move-result-object v7

    invoke-interface {v1, v7, v6}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move v6, v4

    :goto_1
    if-nez v6, :cond_1

    move v6, v3

    move v5, v4

    goto :goto_0

    :cond_1
    move v6, v3

    goto :goto_0

    :cond_2
    if-eqz v5, :cond_3

    .line 223
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Context upgrade passed"

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    if-nez v6, :cond_4

    .line 226
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "No services needed, updating context states"

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 227
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mServiceConnectionOwner:Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;

    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/internal/process/ServiceConnectionOwner;->getConnectedBindings()Landroidx/lifecycle/LiveData;

    move-result-object v0

    invoke-virtual {v0}, Landroidx/lifecycle/LiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Set;

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->updateContextStates(Ljava/util/Set;)V

    goto :goto_2

    .line 231
    :cond_3
    sget-object v0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    const-string v2, "Context upgrade failed"

    invoke-virtual {v0, v2}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 233
    :cond_4
    :goto_2
    invoke-interface {v1}, Ljava/util/Map;->entrySet()Ljava/util/Set;

    move-result-object v0

    invoke-interface {v0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object v0

    :goto_3
    invoke-interface {v0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_5

    invoke-interface {v0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/util/Map$Entry;

    .line 235
    sget-object v2, Lcz/acrobits/libsoftphone/internal/process/PrivilegedManager;->LOG:Lcz/acrobits/ali/Log;

    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v4, "Component "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {v1}, Ljava/util/Map$Entry;->getKey()Ljava/lang/Object;

    move-result-object v4

    check-cast v4, Ljava/lang/String;

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v4, " failed with exceptions "

    invoke-virtual {v3, v4}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {v1}, Ljava/util/Map$Entry;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Throwable;

    invoke-virtual {v1}, Ljava/lang/Throwable;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v3, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v2, v1}, Lcz/acrobits/ali/Log;->warning(Ljava/lang/Object;)V

    goto :goto_3

    :cond_5
    return v5
.end method


# virtual methods
.method public synthetic lambda$getTargetComponentNames$0$cz-acrobits-libsoftphone-internal-process-PrivilegedContextHolder(Ljava/lang/Class;)Landroid/content/ComponentName;
    .locals 2

    .line 164
    new-instance v0, Landroid/content/ComponentName;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mContext:Landroid/content/Context;

    invoke-direct {v0, v1, p1}, Landroid/content/ComponentName;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    return-object v0
.end method

.method public synthetic lambda$updateContextStates$1$cz-acrobits-libsoftphone-internal-process-PrivilegedContextHolder(Ljava/lang/Class;)Landroid/content/ComponentName;
    .locals 2

    .line 252
    new-instance v0, Landroid/content/ComponentName;

    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mContext:Landroid/content/Context;

    invoke-direct {v0, v1, p1}, Landroid/content/ComponentName;-><init>(Landroid/content/Context;Ljava/lang/Class;)V

    return-object v0
.end method

.method public start(Lj$/util/function/Supplier;)Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;",
            ">(",
            "Lj$/util/function/Supplier<",
            "TT;>;)TT;"
        }
    .end annotation

    .line 117
    invoke-interface {p1}, Lj$/util/function/Supplier;->get()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;

    .line 119
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;->getPrivileges()Ljava/util/EnumSet;

    move-result-object v0

    invoke-direct {p0, v0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->getTargetServices(Ljava/util/EnumSet;)Ljava/util/Set;

    move-result-object v0

    .line 120
    iget-object v1, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mContexts:Ljava/util/Map;

    invoke-interface {v1, p1, v0}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 121
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mContext:Landroid/content/Context;

    invoke-virtual {p1, v0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;->attachContext(Landroid/content/Context;)V

    .line 123
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->logTargetPrivileges()V

    .line 124
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mContext:Landroid/content/Context;

    const/4 v1, 0x1

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->logCurrentStandbyBucket(Landroid/content/Context;Z)V

    .line 125
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->upgradeContext()Z

    move-result v0

    if-nez v0, :cond_0

    .line 127
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mContexts:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 128
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->downgradeContext()V

    const/4 p1, 0x0

    :cond_0
    return-object p1
.end method

.method public stop(Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;)V
    .locals 1

    .line 138
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mContexts:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->containsKey(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    .line 141
    iget-object v0, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mContexts:Ljava/util/Map;

    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 143
    invoke-virtual {p1}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContext;->getLifecycleRegistry()Landroidx/lifecycle/LifecycleRegistry;

    move-result-object p1

    sget-object v0, Landroidx/lifecycle/Lifecycle$State;->DESTROYED:Landroidx/lifecycle/Lifecycle$State;

    invoke-virtual {p1, v0}, Landroidx/lifecycle/LifecycleRegistry;->setCurrentState(Landroidx/lifecycle/Lifecycle$State;)V

    .line 144
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->logTargetPrivileges()V

    .line 145
    iget-object p1, p0, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->mContext:Landroid/content/Context;

    const/4 v0, 0x1

    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/internal/util/StandbyBucketUtil;->logCurrentStandbyBucket(Landroid/content/Context;Z)V

    .line 146
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/process/PrivilegedContextHolder;->downgradeContext()V

    return-void

    .line 139
    :cond_0
    new-instance p1, Ljava/lang/RuntimeException;

    const-string v0, "Context not found"

    invoke-direct {p1, v0}, Ljava/lang/RuntimeException;-><init>(Ljava/lang/String;)V

    throw p1
.end method
