.class public Lcz/acrobits/libsoftphone/badge/BadgeServiceMock;
.super Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;
.source "BadgeServiceMock.java"

# interfaces
.implements Lcz/acrobits/libsoftphone/badge/BadgeService;


# annotations
.annotation system Ldalvik/annotation/Signature;
    value = {
        "Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService<",
        "Lcz/acrobits/libsoftphone/support/SDKServices$Service;",
        ">;",
        "Lcz/acrobits/libsoftphone/badge/BadgeService;"
    }
.end annotation


# instance fields
.field private final mBadgeCounts:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/util/Map<",
            "Lcz/acrobits/libsoftphone/badge/BadgeAddress;",
            "Ljava/lang/Integer;",
            ">;>;"
        }
    .end annotation
.end field


# direct methods
.method public constructor <init>()V
    .locals 2

    .line 15
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/internal/ServiceManager$RuntimeService;-><init>()V

    .line 20
    new-instance v0, Landroidx/lifecycle/MutableLiveData;

    new-instance v1, Ljava/util/HashMap;

    invoke-direct {v1}, Ljava/util/HashMap;-><init>()V

    invoke-direct {v0, v1}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock;->mBadgeCounts:Landroidx/lifecycle/MutableLiveData;

    return-void
.end method

.method private getBadgeCounts()Ljava/util/Map;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Ljava/util/Map<",
            "Lcz/acrobits/libsoftphone/badge/BadgeAddress;",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .line 120
    iget-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock;->mBadgeCounts:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {v0}, Landroidx/lifecycle/MutableLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Map;

    sget-object v1, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock$$ExternalSyntheticLambda3;->INSTANCE:Lcz/acrobits/libsoftphone/badge/BadgeServiceMock$$ExternalSyntheticLambda3;

    invoke-static {v0, v1}, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock$$ExternalSyntheticBackport0;->m(Ljava/lang/Object;Lj$/util/function/Supplier;)Ljava/lang/Object;

    move-result-object v0

    check-cast v0, Ljava/util/Map;

    return-object v0
.end method

.method static synthetic lambda$getBadgeCountLiveData$0(Lcz/acrobits/libsoftphone/badge/BadgeAddress;Ljava/util/Map;)Ljava/lang/Integer;
    .locals 0

    .line 75
    invoke-interface {p1, p0}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Integer;

    const/4 p1, 0x0

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-static {p0, p1}, Lcz/acrobits/libsoftphone/badge/BadgeInfo$$ExternalSyntheticBackport0;->m(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Ljava/lang/Integer;

    return-object p0
.end method

.method static synthetic lambda$getBadgeCountsLiveData$1(Ljava/util/Set;Ljava/util/Map;)Ljava/lang/Integer;
    .locals 2

    .line 88
    invoke-interface {p0}, Ljava/util/Set;->iterator()Ljava/util/Iterator;

    move-result-object p0

    const/16 v0, 0xa

    :cond_0
    :goto_0
    invoke-interface {p0}, Ljava/util/Iterator;->hasNext()Z

    move-result v1

    if-eqz v1, :cond_1

    invoke-interface {p0}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcz/acrobits/libsoftphone/badge/BadgeAddress;

    .line 90
    invoke-interface {p1, v1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    if-eqz v1, :cond_0

    .line 92
    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    add-int/2addr v0, v1

    goto :goto_0

    .line 94
    :cond_1
    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p0

    return-object p0
.end method


# virtual methods
.method public clearCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V
    .locals 1

    .line 104
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock;->getBadgeCounts()Ljava/util/Map;

    move-result-object v0

    .line 105
    invoke-interface {v0, p1}, Ljava/util/Map;->remove(Ljava/lang/Object;)Ljava/lang/Object;

    .line 106
    iget-object p1, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock;->mBadgeCounts:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {p1, v0}, Landroidx/lifecycle/MutableLiveData;->postValue(Ljava/lang/Object;)V

    return-void
.end method

.method public decrement(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V
    .locals 3

    .line 37
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock;->getBadgeCounts()Ljava/util/Map;

    move-result-object v0

    .line 38
    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    if-eqz v1, :cond_0

    .line 41
    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    add-int/lit8 v1, v1, -0x1

    const/4 v2, 0x0

    invoke-static {v1, v2}, Ljava/lang/Math;->max(II)I

    move-result v1

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-interface {v0, p1, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 42
    iget-object p1, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock;->mBadgeCounts:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {p1, v0}, Landroidx/lifecycle/MutableLiveData;->postValue(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method public getBadgeCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)I
    .locals 1

    .line 65
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock;->getBadgeCounts()Ljava/util/Map;

    move-result-object v0

    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Ljava/lang/Integer;

    const/4 v0, 0x0

    invoke-static {v0}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v0

    invoke-static {p1, v0}, Lcz/acrobits/libsoftphone/badge/BadgeInfo$$ExternalSyntheticBackport0;->m(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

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

    .line 73
    iget-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock;->mBadgeCounts:Landroidx/lifecycle/MutableLiveData;

    .line 74
    invoke-static {v0}, Lcz/acrobits/commons/livedata/FluentLiveData;->of(Landroidx/lifecycle/LiveData;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock$$ExternalSyntheticLambda1;

    invoke-direct {v1, p1}, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock$$ExternalSyntheticLambda1;-><init>(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V

    .line 75
    invoke-virtual {v0, v1}, Lcz/acrobits/commons/livedata/FluentLiveData;->map(Landroidx/arch/core/util/Function;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p1

    .line 76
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

    .line 84
    iget-object v0, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock;->mBadgeCounts:Landroidx/lifecycle/MutableLiveData;

    .line 85
    invoke-static {v0}, Lcz/acrobits/commons/livedata/FluentLiveData;->of(Landroidx/lifecycle/LiveData;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object v0

    new-instance v1, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock$$ExternalSyntheticLambda2;

    invoke-direct {v1, p1}, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock$$ExternalSyntheticLambda2;-><init>(Ljava/util/Set;)V

    .line 86
    invoke-virtual {v0, v1}, Lcz/acrobits/commons/livedata/FluentLiveData;->map(Landroidx/arch/core/util/Function;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p1

    .line 96
    invoke-virtual {p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->get()Landroidx/lifecycle/LiveData;

    move-result-object p1

    return-object p1
.end method

.method public increment(Lcz/acrobits/libsoftphone/badge/BadgeAddress;)V
    .locals 2

    .line 51
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock;->getBadgeCounts()Ljava/util/Map;

    move-result-object v0

    .line 52
    invoke-interface {v0, p1}, Ljava/util/Map;->get(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Ljava/lang/Integer;

    if-eqz v1, :cond_0

    .line 55
    invoke-virtual {v1}, Ljava/lang/Integer;->intValue()I

    move-result v1

    add-int/lit8 v1, v1, 0x1

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-interface {v0, p1, v1}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 56
    iget-object p1, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock;->mBadgeCounts:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {p1, v0}, Landroidx/lifecycle/MutableLiveData;->postValue(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method public onServiceCreated()V
    .locals 0

    return-void
.end method

.method public setBadgeCount(Lcz/acrobits/libsoftphone/badge/BadgeAddress;I)V
    .locals 1

    .line 27
    invoke-direct {p0}, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock;->getBadgeCounts()Ljava/util/Map;

    move-result-object v0

    .line 28
    invoke-static {p2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p2

    invoke-interface {v0, p1, p2}, Ljava/util/Map;->put(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    .line 29
    iget-object p1, p0, Lcz/acrobits/libsoftphone/badge/BadgeServiceMock;->mBadgeCounts:Landroidx/lifecycle/MutableLiveData;

    invoke-virtual {p1, v0}, Landroidx/lifecycle/MutableLiveData;->postValue(Ljava/lang/Object;)V

    return-void
.end method
