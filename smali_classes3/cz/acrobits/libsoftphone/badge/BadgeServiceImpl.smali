.class public Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "BadgeServiceImpl.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/badge/BadgeService;
.implements Lcz/acrobits/libsoftphone/badge/MutableBadgeService;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/libsoftphone/support/SDKServices$Service;",
        ">;",
        "Lcz/acrobits/libsoftphone/badge/BadgeService;",
        "Lcz/acrobits/libsoftphone/badge/MutableBadgeService;"
    }
.end annotation


# static fields
.field private static final LOG:Lcz/acrobits/ali/Log;


# instance fields
.field private final mBadgeInfo:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcz/acrobits/libsoftphone/badge/BadgeInfo;",
            ">;>;"
        }
    .end annotation
.end field


# direct methods
.method static constructor <clinit>()V
    .locals 2

    .line 25
    new-instance v0, Lcz/acrobits/ali/Log;

    const-class v1, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;

    invoke-direct {v0, v1}, Lcz/acrobits/ali/Log;-><init>(Ljava/lang/Class;)V

    sput-object v0, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    return-void
.end method

.method public constructor <init>()V
    .locals 2

    .line 20
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    .line 27
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    new-instance v1, Ljava/util/HashMap;

    invoke-direct {v1}, Ljava/util/HashMap;-><init>()V

    invoke-direct {v0, v1}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;->mBadgeInfo:Landroidx/lifecycle/MutableLiveData;

    return-void
.end method

.method private collectBadgeInfo(Ljava/lang/String;)Lcz/acrobits/libsoftphone/badge/BadgeInfo;
    .locals 4

    .line 162
    invoke-static {p1}, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;->ofChannel(Ljava/lang/String;)Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;

    move-result-object v0

    .line 163
    invoke-virtual {v0}, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;->build()Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    move-result-object v0

    .line 165
    new-instance v1, Ljava/util/HashMap;

    invoke-direct {v1}, Ljava/util/HashMap;-><init>()V

    .line 168
    invoke-static {v0}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager;->getCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)Ljava/lang/Integer;

    move-result-object v2

    const/4 v3, 0x0

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    invoke-static {v2, v3}, Lcz/acrobits/libsoftphone/badge/BadgeInfo$$ExternalSyntheticBackport0;->m(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/Integer;

    .line 166
    invoke-interface {v1, v0, v2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 171
    invoke-static {p1}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager;->getSubChannelsNative(Ljava/lang/String;)[Ljava/lang/String;

    move-result-object v0

    invoke-static {v0}, Lj$/util/DesugarArrays;->stream([Ljava/lang/Object;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v2, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl$$ExternalSyntheticLambda5;->INSTANCE:Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl$$ExternalSyntheticLambda5;

    .line 172
    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->filter(Lj$/util/function/Predicate;)Lj$/util/stream/Stream;

    move-result-object v0

    new-instance v2, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl$$ExternalSyntheticLambda2;

    invoke-direct {v2, p1}, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl$$ExternalSyntheticLambda2;-><init>(Ljava/lang/String;)V

    .line 173
    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->map(Lj$/util/function/Function;)Lj$/util/stream/Stream;

    move-result-object v0

    sget-object v2, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl$$ExternalSyntheticLambda3;

    sget-object v3, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl$$ExternalSyntheticLambda4;->INSTANCE:Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl$$ExternalSyntheticLambda4;

    .line 177
    invoke-static {v2, v3}, Lj$/util/stream/Collectors;->toMap(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/stream/Collector;

    move-result-object v2

    invoke-interface {v0, v2}, Lj$/util/stream/Stream;->collect(Lj$/util/stream/Collector;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Map;

    .line 181
    invoke-interface {v1, v0}, Ljava/util/Map;->putAll(Ljava/util/Map;)V

    .line 183
    new-instance v0, Lcz/acrobits/libsoftphone/badge/BadgeInfo;

    invoke-direct {v0, p1, v1}, Lcz/acrobits/libsoftphone/badge/BadgeInfo;-><init>(Ljava/lang/String;Ljava/util/Map;)V

    return-object v0
.end method

.method private collectBadgeInfoMap()Ljava/util/Map;
    .locals 6
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcz/acrobits/libsoftphone/badge/BadgeInfo;",
            ">;"
        }
    .end annotation

    .line 150
    new-instance v0, Ljava/util/HashMap;

    invoke-direct {v0}, Ljava/util/HashMap;-><init>()V

    .line 151
    invoke-static {}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager;->getChannelsNative()[Ljava/lang/String;

    move-result-object v1

    array-length v2, v1

    const/4 v3, 0x0

    :goto_0
    if-ge v3, v2, :cond_0

    aget-object v4, v1, v3

    .line 152
    invoke-direct {p0, v4}, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;->collectBadgeInfo(Ljava/lang/String;)Lcz/acrobits/libsoftphone/badge/BadgeInfo;

    move-result-object v5

    invoke-interface {v0, v4, v5}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    add-int/lit8 v3, v3, 0x1

    goto :goto_0

    :cond_0
    return-object v0
.end method

.method static synthetic lambda$collectBadgeInfo$2(Ljava/lang/String;)Z
    .locals 0

    .line 172
    invoke-static {p0}, Landroid/text/TextUtils;->isEmpty(Ljava/lang/CharSequence;)Z

    move-result p0

    xor-int/lit8 p0, p0, 0x1

    return p0
.end method

.method static synthetic lambda$collectBadgeInfo$3(Ljava/lang/String;Ljava/lang/String;)Lcz/acrobits/libsoftphone/badge/BadgeAddress;
    .locals 0

    .line 174
    invoke-static {p0}, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;->ofChannel(Ljava/lang/String;)Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;

    move-result-object p0

    .line 175
    invoke-virtual {p0, p1}, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;->setSubChannel(Ljava/lang/String;)Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;

    move-result-object p0

    .line 176
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/badge/BadgeAddress$Builder;->build()Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    move-result-object p0

    return-object p0
.end method

.method static synthetic lambda$collectBadgeInfo$4(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)Lcz/acrobits/libsoftphone/badge/BadgeAddress;
    .locals 0

    return-object p0
.end method

.method static synthetic lambda$collectBadgeInfo$5(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)Ljava/lang/Integer;
    .locals 1

    .line 179
    invoke-static {p0}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager;->getCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)Ljava/lang/Integer;

    move-result-object p0

    const/4 v0, 0x0

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    invoke-static {p0, v0}, Lcz/acrobits/libsoftphone/badge/BadgeInfo$$ExternalSyntheticBackport0;->m(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Integer;

    return-object p0
.end method

.method private resolveCount(Ljava/util/Map;Lcz/acrobits/libsoftphone/badge/BadgeAddress;)I
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Map<",
            "Ljava/lang/String;",
            "Lcz/acrobits/libsoftphone/badge/BadgeInfo;",
            ">;",
            "Lcz/acrobits/libsoftphone/badge/BadgeAddress;",
            ")I"
        }
    .end annotation

    .line 190
    invoke-interface {p2}, Lcz/acrobits/libsoftphone/badge/BadgeAddress;->getChannel()Ljava/lang/String;

    move-result-object v0

    invoke-interface {p1, v0}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcz/acrobits/libsoftphone/badge/BadgeInfo;

    if-eqz p1, :cond_0

    .line 191
    invoke-virtual {p1, p2}, Lcz/acrobits/libsoftphone/badge/BadgeInfo;->getCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)I

    move-result p1

    goto :goto_0

    :cond_0
    const/4 p1, 0x0

    :goto_0
    return p1
.end method


# virtual methods
.method public clearCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V
    .locals 3

    .line 141
    sget-object v0, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Badge count cleared for "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/badge/BadgeAddress;->getChannel()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v2, ":"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/badge/BadgeAddress;->getSubChannel()Lj$/util/Optional;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 143
    invoke-static {p1}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager;->clearCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V

    return-void
.end method

.method public decrement(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V
    .locals 3

    .line 76
    sget-object v0, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Badge count decremented for "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/badge/BadgeAddress;->getChannel()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v2, ":"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/badge/BadgeAddress;->getSubChannel()Lj$/util/Optional;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 78
    invoke-static {p1}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager;->getCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)Ljava/lang/Integer;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    :cond_0
    const/4 v1, 0x0

    .line 81
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    add-int/lit8 v0, v0, -0x1

    invoke-static {v1, v0}, Ljava/lang/Math;->max(II)I

    move-result v0

    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager;->setCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;I)V

    return-void
.end method

.method public getBadgeCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)I
    .locals 1

    .line 103
    invoke-static {p1}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager;->getCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)Ljava/lang/Integer;

    move-result-object p1

    invoke-static {p1}, Lj$/util/Optional;->ofNullable(Ljava/lang/Object;)Lj$/util/Optional;

    move-result-object p1

    const/4 v0, 0x0

    .line 104
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    invoke-virtual {p1, v0}, Lj$/util/Optional;->orElse(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Integer;

    invoke-virtual {p1}, Ljava/lang/Integer;->intValue()I

    move-result p1

    return p1
.end method

.method public getBadgeCountLiveData(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)Landroidx/lifecycle/LiveData;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcz/acrobits/libsoftphone/badge/BadgeAddress;",
            ")",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .line 112
    iget-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;->mBadgeInfo:Landroidx/lifecycle/MutableLiveData;

    .line 113
    invoke-static {v0}, Lcz/acrobits/commons/livedata/FluentLiveData;->of(Landroidx/lifecycle/LiveData;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl$$ExternalSyntheticLambda0;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl$$ExternalSyntheticLambda0;-><init>(Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V

    .line 114
    invoke-virtual {v0, v1}, Lcz/acrobits/commons/livedata/FluentLiveData;->map(Landroidx/arch/core/util/Function;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p1

    .line 115
    invoke-virtual {p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->distinctUntilChanged()Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p1

    .line 116
    invoke-virtual {p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->get()Landroidx/lifecycle/LiveData;

    move-result-object p1

    return-object p1
.end method

.method public getBadgeCountsLiveData(Ljava/util/Set;)Landroidx/lifecycle/LiveData;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/Set<",
            "Lcz/acrobits/libsoftphone/badge/BadgeAddress;",
            ">;)",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .line 124
    iget-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;->mBadgeInfo:Landroidx/lifecycle/MutableLiveData;

    .line 125
    invoke-static {v0}, Lcz/acrobits/commons/livedata/FluentLiveData;->of(Landroidx/lifecycle/LiveData;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl$$ExternalSyntheticLambda1;

    invoke-direct {v1, p0, p1}, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;Ljava/util/Set;)V

    .line 126
    invoke-virtual {v0, v1}, Lcz/acrobits/commons/livedata/FluentLiveData;->map(Landroidx/arch/core/util/Function;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p1

    .line 132
    invoke-virtual {p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->distinctUntilChanged()Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p1

    .line 133
    invoke-virtual {p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->get()Landroidx/lifecycle/LiveData;

    move-result-object p1

    return-object p1
.end method

.method public increment(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V
    .locals 3

    .line 89
    sget-object v0, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Badge count incremented for "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/badge/BadgeAddress;->getChannel()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v2, ":"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/badge/BadgeAddress;->getSubChannel()Lj$/util/Optional;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 91
    invoke-static {p1}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager;->getCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)Ljava/lang/Integer;

    move-result-object v0

    if-nez v0, :cond_0

    return-void

    .line 94
    :cond_0
    invoke-virtual {v0}, Ljava/lang/Integer;->intValue()I

    move-result v0

    add-int/lit8 v0, v0, 0x1

    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager;->setCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;I)V

    return-void
.end method

.method public synthetic lambda$getBadgeCountLiveData$0$cz-acrobits-libsoftphone-badge-BadgeServiceImpl(Lcz/acrobits/libsoftphone/badge/BadgeAddress;Ljava/util/Map;)Ljava/lang/Integer;
    .locals 0

    .line 114
    invoke-direct {p0, p2, p1}, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;->resolveCount(Ljava/util/Map;Lcz/acrobits/libsoftphone/badge/BadgeAddress;)I

    move-result p1

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    return-object p1
.end method

.method public synthetic lambda$getBadgeCountsLiveData$1$cz-acrobits-libsoftphone-badge-BadgeServiceImpl(Ljava/util/Set;Ljava/util/Map;)Ljava/lang/Integer;
    .locals 2

    .line 128
    invoke-interface {p1}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p1

    const/4 v0, 0x0

    :goto_0
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_0

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    .line 129
    invoke-direct {p0, p2, v1}, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;->resolveCount(Ljava/util/Map;Lcz/acrobits/libsoftphone/badge/BadgeAddress;)I

    move-result v1

    add-int/2addr v0, v1

    goto :goto_0

    .line 130
    :cond_0
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    return-object p1
.end method

.method public notifyDatasetChanged()V
    .locals 4

    .line 52
    :try_start_0
    sget-object v0, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const-string v1, "Badge count changed"

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 53
    iget-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;->mBadgeInfo:Landroidx/lifecycle/MutableLiveData;

    invoke-direct {p0}, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;->collectBadgeInfoMap()Ljava/util/Map;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->postValue(Ljava/lang/Object;)V
    :try_end_0
    .catchall {:try_start_0 .. :try_end_0} :catchall_0

    goto :goto_0

    :catchall_0
    move-exception v0

    .line 57
    sget-object v1, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    const/4 v2, 0x1

    new-array v2, v2, [Ljava/lang/Object;

    const/4 v3, 0x0

    invoke-virtual {v0}, Ljava/lang/Throwable;->getMessage()Ljava/lang/String;

    move-result-object v0

    aput-object v0, v2, v3

    const-string v0, "Failed to post badge info : %s"

    invoke-virtual {v1, v0, v2}, Lcz/acrobits/ali/Log;->error(Ljava/lang/String;[Ljava/lang/Object;)V

    :goto_0
    return-void
.end method

.method public onServiceCreated()V
    .locals 0

    return-void
.end method

.method public onServiceStarted()V
    .locals 0

    .line 42
    invoke-virtual {p0}, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;->notifyDatasetChanged()V

    return-void
.end method

.method public setBadgeCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;I)V
    .locals 3

    .line 66
    sget-object v0, Lcz/acrobits/libsoftphone/badge/BadgeServiceImpl;->LOG:Lcz/acrobits/ali/Log;

    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    const-string v2, "Badge count set for "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/badge/BadgeAddress;->getChannel()Ljava/lang/String;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v2, ":"

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-interface {p1}, Lcz/acrobits/libsoftphone/badge/BadgeAddress;->getSubChannel()Lj$/util/Optional;

    move-result-object v2

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v2, " to "

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v1

    invoke-virtual {v0, v1}, Lcz/acrobits/ali/Log;->debug(Ljava/lang/Object;)V

    .line 68
    invoke-static {p1, p2}, Lcz/acrobits/libsoftphone/badge/NativeBadgeManager;->setCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;I)V

    return-void
.end method
