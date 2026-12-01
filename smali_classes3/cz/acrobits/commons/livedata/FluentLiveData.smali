.class public final Lcz/acrobits/commons/livedata/FluentLiveData;
.super Ljava/lang/Object;
.source "FluentLiveData.java"

# interfaces
.implements Lj$/util/function/Supplier;


# annotations
.annotation system Ldalvik/annotation/MemberClasses;
    value = {
        Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;
    }
.end annotation

.annotation system Ldalvik/annotation/Signature;
    value = {
        "<T:",
        "Ljava/lang/Object;",
        ">",
        "Ljava/lang/Object;",
        "Lj$/util/function/Supplier<",
        "Landroidx/lifecycle/LiveData<",
        "TT;>;>;"
    }
.end annotation


# instance fields
.field private final mData:Landroidx/lifecycle/LiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/LiveData<",
            "TT;>;"
        }
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$ne5mTieEERKnapZF92XHH5TVph4(Landroidx/lifecycle/MediatorLiveData;Ljava/lang/Object;)V
    .locals 0

    invoke-virtual {p0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method private constructor <init>(Landroidx/lifecycle/LiveData;)V
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroidx/lifecycle/LiveData<",
            "TT;>;)V"
        }
    .end annotation

    .line 30
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    .line 31
    iput-object p1, p0, Lcz/acrobits/commons/livedata/FluentLiveData;->mData:Landroidx/lifecycle/LiveData;

    return-void
.end method

.method public static just(Ljava/lang/Object;)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(TT;)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    .line 47
    new-instance v0, Lcz/acrobits/commons/livedata/FluentLiveData;

    new-instance v1, Landroidx/lifecycle/MutableLiveData;

    invoke-direct {v1, p0}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    invoke-direct {v0, v1}, Lcz/acrobits/commons/livedata/FluentLiveData;-><init>(Landroidx/lifecycle/LiveData;)V

    return-object v0
.end method

.method static synthetic lambda$combineLatest$2(Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Landroidx/lifecycle/MediatorLiveData;Lj$/util/function/BiFunction;Ljava/lang/Object;)V
    .locals 0

    .line 133
    invoke-virtual {p0, p4}, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->set(Ljava/lang/Object;)V

    .line 134
    invoke-virtual {p0}, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->isSet()Z

    move-result p4

    if-eqz p4, :cond_0

    invoke-virtual {p1}, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->isSet()Z

    move-result p4

    if-eqz p4, :cond_0

    .line 135
    invoke-virtual {p0}, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->get()Ljava/lang/Object;

    move-result-object p0

    invoke-virtual {p1}, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->get()Ljava/lang/Object;

    move-result-object p1

    invoke-interface {p3, p0, p1}, Lj$/util/function/BiFunction;->apply(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    invoke-virtual {p2, p0}, Landroidx/lifecycle/MediatorLiveData;->setValue(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method static synthetic lambda$combineLatest$3(Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Landroidx/lifecycle/MediatorLiveData;Lj$/util/function/BiFunction;Ljava/lang/Object;)V
    .locals 0

    .line 139
    invoke-virtual {p0, p4}, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->set(Ljava/lang/Object;)V

    .line 140
    invoke-virtual {p1}, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->isSet()Z

    move-result p4

    if-eqz p4, :cond_0

    invoke-virtual {p0}, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->isSet()Z

    move-result p4

    if-eqz p4, :cond_0

    .line 141
    invoke-virtual {p1}, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->get()Ljava/lang/Object;

    move-result-object p1

    invoke-virtual {p0}, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->get()Ljava/lang/Object;

    move-result-object p0

    invoke-interface {p3, p1, p0}, Lj$/util/function/BiFunction;->apply(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    invoke-virtual {p2, p0}, Landroidx/lifecycle/MediatorLiveData;->setValue(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method static synthetic lambda$distinct$6(Ljava/util/Set;Ljava/lang/Object;)Z
    .locals 1

    .line 201
    invoke-interface {p0, p1}, Ljava/util/Set;->contains(Ljava/lang/Object;)Z

    move-result v0

    if-eqz v0, :cond_0

    const/4 p0, 0x0

    return p0

    .line 203
    :cond_0
    invoke-interface {p0, p1}, Ljava/util/Set;->add(Ljava/lang/Object;)Z

    const/4 p0, 0x1

    return p0
.end method

.method static synthetic lambda$fill$14(Lj$/util/function/Predicate;Ljava/util/concurrent/atomic/AtomicBoolean;Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Landroidx/lifecycle/MediatorLiveData;Ljava/lang/Object;)V
    .locals 0

    .line 291
    invoke-interface {p0, p4}, Lj$/util/function/Predicate;->test(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_0

    const/4 p0, 0x1

    .line 293
    invoke-virtual {p1, p0}, Ljava/util/concurrent/atomic/AtomicBoolean;->set(Z)V

    .line 294
    invoke-virtual {p2}, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->isSet()Z

    move-result p0

    if-eqz p0, :cond_1

    .line 295
    invoke-virtual {p2}, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->get()Ljava/lang/Object;

    move-result-object p0

    invoke-virtual {p3, p0}, Landroidx/lifecycle/MediatorLiveData;->setValue(Ljava/lang/Object;)V

    goto :goto_0

    :cond_0
    const/4 p0, 0x0

    .line 299
    invoke-virtual {p1, p0}, Ljava/util/concurrent/atomic/AtomicBoolean;->set(Z)V

    .line 300
    invoke-virtual {p3, p4}, Landroidx/lifecycle/MediatorLiveData;->setValue(Ljava/lang/Object;)V

    :cond_1
    :goto_0
    return-void
.end method

.method static synthetic lambda$fill$15(Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Ljava/util/concurrent/atomic/AtomicBoolean;Landroidx/lifecycle/MediatorLiveData;Ljava/lang/Object;)V
    .locals 0

    .line 304
    invoke-virtual {p0, p3}, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;->set(Ljava/lang/Object;)V

    .line 305
    invoke-virtual {p1}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result p0

    if-eqz p0, :cond_0

    .line 306
    invoke-virtual {p2, p3}, Landroidx/lifecycle/MediatorLiveData;->setValue(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method static synthetic lambda$filter$1(Lj$/util/function/Predicate;Landroidx/lifecycle/MediatorLiveData;Ljava/lang/Object;)V
    .locals 0

    .line 82
    invoke-interface {p0, p2}, Lj$/util/function/Predicate;->test(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_0

    .line 83
    invoke-virtual {p1, p2}, Landroidx/lifecycle/MediatorLiveData;->setValue(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method static synthetic lambda$map$0(Landroidx/arch/core/util/Function;Landroidx/lifecycle/MediatorLiveData;Ljava/lang/Object;)V
    .locals 0

    .line 70
    invoke-interface {p0, p2}, Landroidx/arch/core/util/Function;->apply(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p0

    .line 71
    invoke-virtual {p1, p0}, Landroidx/lifecycle/MediatorLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method static synthetic lambda$scan$13(Landroidx/lifecycle/MediatorLiveData;Lj$/util/function/BiFunction;Ljava/lang/Object;)V
    .locals 1

    .line 278
    invoke-virtual {p0}, Landroidx/lifecycle/MediatorLiveData;->getValue()Ljava/lang/Object;

    move-result-object v0

    invoke-interface {p1, p2, v0}, Lj$/util/function/BiFunction;->apply(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    invoke-virtual {p0, p1}, Landroidx/lifecycle/MediatorLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method static synthetic lambda$skip$5(Ljava/util/concurrent/atomic/AtomicInteger;Ljava/lang/Object;)Z
    .locals 0

    .line 188
    invoke-virtual {p0}, Ljava/util/concurrent/atomic/AtomicInteger;->get()I

    move-result p1

    if-nez p1, :cond_0

    const/4 p0, 0x1

    return p0

    .line 190
    :cond_0
    invoke-virtual {p0}, Ljava/util/concurrent/atomic/AtomicInteger;->getAndDecrement()I

    const/4 p0, 0x0

    return p0
.end method

.method static synthetic lambda$skipUntil$10(Ljava/util/concurrent/atomic/AtomicBoolean;Ljava/lang/Object;)V
    .locals 0

    const/4 p1, 0x1

    .line 254
    invoke-virtual {p0, p1}, Ljava/util/concurrent/atomic/AtomicBoolean;->set(Z)V

    return-void
.end method

.method static synthetic lambda$skipUntil$9(Ljava/util/concurrent/atomic/AtomicBoolean;Landroidx/lifecycle/MediatorLiveData;Ljava/lang/Object;)V
    .locals 0

    .line 251
    invoke-virtual {p0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result p0

    if-eqz p0, :cond_0

    .line 252
    invoke-virtual {p1, p2}, Landroidx/lifecycle/MediatorLiveData;->setValue(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method static synthetic lambda$skipWhile$7(Lj$/util/function/Predicate;Ljava/util/concurrent/atomic/AtomicBoolean;Landroidx/lifecycle/MediatorLiveData;Ljava/lang/Object;)V
    .locals 0

    .line 221
    invoke-interface {p0, p3}, Lj$/util/function/Predicate;->test(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_0

    const/4 p0, 0x1

    .line 222
    invoke-virtual {p1, p0}, Ljava/util/concurrent/atomic/AtomicBoolean;->set(Z)V

    .line 223
    :cond_0
    invoke-virtual {p1}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result p0

    if-eqz p0, :cond_1

    .line 224
    invoke-virtual {p2, p3}, Landroidx/lifecycle/MediatorLiveData;->setValue(Ljava/lang/Object;)V

    :cond_1
    return-void
.end method

.method static synthetic lambda$take$4(Ljava/util/concurrent/atomic/AtomicInteger;Ljava/lang/Object;)Z
    .locals 0

    .line 169
    invoke-virtual {p0}, Ljava/util/concurrent/atomic/AtomicInteger;->get()I

    move-result p1

    if-nez p1, :cond_0

    const/4 p0, 0x0

    return p0

    .line 171
    :cond_0
    invoke-virtual {p0}, Ljava/util/concurrent/atomic/AtomicInteger;->getAndDecrement()I

    const/4 p0, 0x1

    return p0
.end method

.method static synthetic lambda$takeUntil$11(Ljava/util/concurrent/atomic/AtomicBoolean;Landroidx/lifecycle/MediatorLiveData;Ljava/lang/Object;)V
    .locals 0

    .line 265
    invoke-virtual {p0}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result p0

    if-eqz p0, :cond_0

    .line 266
    invoke-virtual {p1, p2}, Landroidx/lifecycle/MediatorLiveData;->setValue(Ljava/lang/Object;)V

    :cond_0
    return-void
.end method

.method static synthetic lambda$takeUntil$12(Ljava/util/concurrent/atomic/AtomicBoolean;Ljava/lang/Object;)V
    .locals 0

    const/4 p1, 0x0

    .line 268
    invoke-virtual {p0, p1}, Ljava/util/concurrent/atomic/AtomicBoolean;->set(Z)V

    return-void
.end method

.method static synthetic lambda$takeWhile$8(Lj$/util/function/Predicate;Ljava/util/concurrent/atomic/AtomicBoolean;Landroidx/lifecycle/MediatorLiveData;Ljava/lang/Object;)V
    .locals 0

    .line 236
    invoke-interface {p0, p3}, Lj$/util/function/Predicate;->test(Ljava/lang/Object;)Z

    move-result p0

    if-eqz p0, :cond_0

    const/4 p0, 0x0

    .line 237
    invoke-virtual {p1, p0}, Ljava/util/concurrent/atomic/AtomicBoolean;->set(Z)V

    .line 238
    :cond_0
    invoke-virtual {p1}, Ljava/util/concurrent/atomic/AtomicBoolean;->get()Z

    move-result p0

    if-eqz p0, :cond_1

    .line 239
    invoke-virtual {p2, p3}, Landroidx/lifecycle/MediatorLiveData;->setValue(Ljava/lang/Object;)V

    :cond_1
    return-void
.end method

.method public static of(Landroidx/lifecycle/LiveData;)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Landroidx/lifecycle/LiveData<",
            "TT;>;)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    const-string v0, "liveData is null"

    .line 38
    invoke-static {p0, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 40
    new-instance v0, Lcz/acrobits/commons/livedata/FluentLiveData;

    invoke-direct {v0, p0}, Lcz/acrobits/commons/livedata/FluentLiveData;-><init>(Landroidx/lifecycle/LiveData;)V

    return-object v0
.end method


# virtual methods
.method public combineLatest(Lcz/acrobits/commons/livedata/FluentLiveData;Lj$/util/function/BiFunction;)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<I:",
            "Ljava/lang/Object;",
            "R:",
            "Ljava/lang/Object;",
            ">(",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TI;>;",
            "Lj$/util/function/BiFunction<",
            "TT;TI;TR;>;)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TR;>;"
        }
    .end annotation

    const-string v0, "other is null"

    .line 125
    invoke-static {p1, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    const-string v0, "combiner is null"

    .line 126
    invoke-static {p2, v0}, Ljava/util/Objects;->requireNonNull(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;

    .line 128
    new-instance v0, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;-><init>(Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty-IA;)V

    .line 129
    new-instance v2, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;

    invoke-direct {v2, v1}, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;-><init>(Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty-IA;)V

    .line 131
    new-instance v1, Landroidx/lifecycle/MediatorLiveData;

    invoke-direct {v1}, Landroidx/lifecycle/MediatorLiveData;-><init>()V

    .line 132
    iget-object v3, p0, Lcz/acrobits/commons/livedata/FluentLiveData;->mData:Landroidx/lifecycle/LiveData;

    new-instance v4, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda10;

    invoke-direct {v4, v0, v2, v1, p2}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda10;-><init>(Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Landroidx/lifecycle/MediatorLiveData;Lj$/util/function/BiFunction;)V

    invoke-virtual {v1, v3, v4}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    .line 138
    iget-object p1, p1, Lcz/acrobits/commons/livedata/FluentLiveData;->mData:Landroidx/lifecycle/LiveData;

    new-instance v3, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda11;

    invoke-direct {v3, v2, v0, v1, p2}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda11;-><init>(Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Landroidx/lifecycle/MediatorLiveData;Lj$/util/function/BiFunction;)V

    invoke-virtual {v1, p1, v3}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    .line 144
    new-instance p1, Lcz/acrobits/commons/livedata/FluentLiveData;

    invoke-direct {p1, v1}, Lcz/acrobits/commons/livedata/FluentLiveData;-><init>(Landroidx/lifecycle/LiveData;)V

    return-object p1
.end method

.method public distinct()Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    .line 198
    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    .line 200
    new-instance v1, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda5;

    invoke-direct {v1, v0}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda5;-><init>(Ljava/util/Set;)V

    invoke-virtual {p0, v1}, Lcz/acrobits/commons/livedata/FluentLiveData;->filter(Lj$/util/function/Predicate;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object v0

    return-object v0
.end method

.method public distinctUntilChanged()Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    .line 118
    new-instance v0, Lcz/acrobits/commons/livedata/FluentLiveData;

    iget-object v1, p0, Lcz/acrobits/commons/livedata/FluentLiveData;->mData:Landroidx/lifecycle/LiveData;

    invoke-static {v1}, Landroidx/lifecycle/Transformations;->distinctUntilChanged(Landroidx/lifecycle/LiveData;)Landroidx/lifecycle/LiveData;

    move-result-object v1

    invoke-direct {v0, v1}, Lcz/acrobits/commons/livedata/FluentLiveData;-><init>(Landroidx/lifecycle/LiveData;)V

    return-object v0
.end method

.method public elementAt(I)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    .line 179
    invoke-virtual {p0, p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->skip(I)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->first()Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p1

    return-object p1
.end method

.method public fill(Landroidx/lifecycle/LiveData;Lj$/util/function/Predicate;)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 5
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroidx/lifecycle/LiveData<",
            "TT;>;",
            "Lj$/util/function/Predicate<",
            "TT;>;)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    .line 286
    new-instance v0, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;-><init>(Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty-IA;)V

    .line 287
    new-instance v1, Ljava/util/concurrent/atomic/AtomicBoolean;

    const/4 v2, 0x1

    invoke-direct {v1, v2}, Ljava/util/concurrent/atomic/AtomicBoolean;-><init>(Z)V

    .line 289
    new-instance v2, Landroidx/lifecycle/MediatorLiveData;

    invoke-direct {v2}, Landroidx/lifecycle/MediatorLiveData;-><init>()V

    .line 290
    iget-object v3, p0, Lcz/acrobits/commons/livedata/FluentLiveData;->mData:Landroidx/lifecycle/LiveData;

    new-instance v4, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda4;

    invoke-direct {v4, p2, v1, v0, v2}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda4;-><init>(Lj$/util/function/Predicate;Ljava/util/concurrent/atomic/AtomicBoolean;Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Landroidx/lifecycle/MediatorLiveData;)V

    invoke-virtual {v2, v3, v4}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    .line 303
    new-instance p2, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda12;

    invoke-direct {p2, v0, v1, v2}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda12;-><init>(Lcz/acrobits/commons/livedata/FluentLiveData$ReSettableProperty;Ljava/util/concurrent/atomic/AtomicBoolean;Landroidx/lifecycle/MediatorLiveData;)V

    invoke-virtual {v2, p1, p2}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    .line 308
    new-instance p1, Lcz/acrobits/commons/livedata/FluentLiveData;

    invoke-direct {p1, v2}, Lcz/acrobits/commons/livedata/FluentLiveData;-><init>(Landroidx/lifecycle/LiveData;)V

    return-object p1
.end method

.method public filter(Lj$/util/function/Predicate;)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Predicate<",
            "TT;>;)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    .line 80
    new-instance v0, Landroidx/lifecycle/MediatorLiveData;

    invoke-direct {v0}, Landroidx/lifecycle/MediatorLiveData;-><init>()V

    .line 81
    iget-object v1, p0, Lcz/acrobits/commons/livedata/FluentLiveData;->mData:Landroidx/lifecycle/LiveData;

    new-instance v2, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda1;

    invoke-direct {v2, p1, v0}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda1;-><init>(Lj$/util/function/Predicate;Landroidx/lifecycle/MediatorLiveData;)V

    invoke-virtual {v0, v1, v2}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    .line 85
    new-instance p1, Lcz/acrobits/commons/livedata/FluentLiveData;

    invoke-direct {p1, v0}, Lcz/acrobits/commons/livedata/FluentLiveData;-><init>(Landroidx/lifecycle/LiveData;)V

    return-object p1
.end method

.method public find(Lj$/util/function/Predicate;)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 0
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Predicate<",
            "TT;>;)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    .line 211
    invoke-virtual {p0, p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->filter(Lj$/util/function/Predicate;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p1

    invoke-virtual {p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->first()Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p1

    return-object p1
.end method

.method public first()Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    const/4 v0, 0x1

    .line 160
    invoke-virtual {p0, v0}, Lcz/acrobits/commons/livedata/FluentLiveData;->take(I)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object v0

    return-object v0
.end method

.method public get()Landroidx/lifecycle/LiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "TT;>;"
        }
    .end annotation

    .line 52
    iget-object v0, p0, Lcz/acrobits/commons/livedata/FluentLiveData;->mData:Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public bridge synthetic get()Ljava/lang/Object;
    .locals 1

    .line 25
    invoke-virtual {p0}, Lcz/acrobits/commons/livedata/FluentLiveData;->get()Landroidx/lifecycle/LiveData;

    move-result-object v0

    return-object v0
.end method

.method public map(Landroidx/arch/core/util/Function;)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<R:",
            "Ljava/lang/Object;",
            ">(",
            "Landroidx/arch/core/util/Function<",
            "TT;TR;>;)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TR;>;"
        }
    .end annotation

    .line 68
    new-instance v0, Landroidx/lifecycle/MediatorLiveData;

    invoke-direct {v0}, Landroidx/lifecycle/MediatorLiveData;-><init>()V

    .line 69
    iget-object v1, p0, Lcz/acrobits/commons/livedata/FluentLiveData;->mData:Landroidx/lifecycle/LiveData;

    new-instance v2, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda0;

    invoke-direct {v2, p1, v0}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda0;-><init>(Landroidx/arch/core/util/Function;Landroidx/lifecycle/MediatorLiveData;)V

    invoke-virtual {v0, v1, v2}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    .line 73
    new-instance p1, Lcz/acrobits/commons/livedata/FluentLiveData;

    invoke-direct {p1, v0}, Lcz/acrobits/commons/livedata/FluentLiveData;-><init>(Landroidx/lifecycle/LiveData;)V

    return-object p1
.end method

.method public merge(Landroidx/lifecycle/LiveData;)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroidx/lifecycle/LiveData<",
            "TT;>;)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    .line 151
    new-instance v0, Landroidx/lifecycle/MediatorLiveData;

    invoke-direct {v0}, Landroidx/lifecycle/MediatorLiveData;-><init>()V

    .line 152
    iget-object v1, p0, Lcz/acrobits/commons/livedata/FluentLiveData;->mData:Landroidx/lifecycle/LiveData;

    new-instance v2, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda8;

    invoke-direct {v2, v0}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda8;-><init>(Landroidx/lifecycle/MediatorLiveData;)V

    invoke-virtual {v0, v1, v2}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    .line 153
    new-instance v1, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda8;

    invoke-direct {v1, v0}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda8;-><init>(Landroidx/lifecycle/MediatorLiveData;)V

    invoke-virtual {v0, p1, v1}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    .line 154
    new-instance p1, Lcz/acrobits/commons/livedata/FluentLiveData;

    invoke-direct {p1, v0}, Lcz/acrobits/commons/livedata/FluentLiveData;-><init>(Landroidx/lifecycle/LiveData;)V

    return-object p1
.end method

.method public scan(Ljava/lang/Object;Lj$/util/function/BiFunction;)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;",
            "Lj$/util/function/BiFunction<",
            "TT;TT;TT;>;)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    .line 276
    new-instance v0, Landroidx/lifecycle/MediatorLiveData;

    invoke-direct {v0}, Landroidx/lifecycle/MediatorLiveData;-><init>()V

    .line 277
    invoke-virtual {v0, p1}, Landroidx/lifecycle/MediatorLiveData;->setValue(Ljava/lang/Object;)V

    .line 278
    iget-object p1, p0, Lcz/acrobits/commons/livedata/FluentLiveData;->mData:Landroidx/lifecycle/LiveData;

    new-instance v1, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda9;

    invoke-direct {v1, v0, p2}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda9;-><init>(Landroidx/lifecycle/MediatorLiveData;Lj$/util/function/BiFunction;)V

    invoke-virtual {v0, p1, v1}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    .line 279
    new-instance p1, Lcz/acrobits/commons/livedata/FluentLiveData;

    invoke-direct {p1, v0}, Lcz/acrobits/commons/livedata/FluentLiveData;-><init>(Landroidx/lifecycle/LiveData;)V

    return-object p1
.end method

.method public skip(I)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    .line 185
    new-instance v0, Ljava/util/concurrent/atomic/AtomicInteger;

    invoke-direct {v0, p1}, Ljava/util/concurrent/atomic/AtomicInteger;-><init>(I)V

    .line 187
    new-instance p1, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda6;

    invoke-direct {p1, v0}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda6;-><init>(Ljava/util/concurrent/atomic/AtomicInteger;)V

    invoke-virtual {p0, p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->filter(Lj$/util/function/Predicate;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p1

    return-object p1
.end method

.method public skipUntil(Landroidx/lifecycle/LiveData;)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroidx/lifecycle/LiveData<",
            "TT;>;)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    .line 248
    new-instance v0, Ljava/util/concurrent/atomic/AtomicBoolean;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Ljava/util/concurrent/atomic/AtomicBoolean;-><init>(Z)V

    .line 249
    new-instance v1, Landroidx/lifecycle/MediatorLiveData;

    invoke-direct {v1}, Landroidx/lifecycle/MediatorLiveData;-><init>()V

    .line 250
    iget-object v2, p0, Lcz/acrobits/commons/livedata/FluentLiveData;->mData:Landroidx/lifecycle/LiveData;

    new-instance v3, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda15;

    invoke-direct {v3, v0, v1}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda15;-><init>(Ljava/util/concurrent/atomic/AtomicBoolean;Landroidx/lifecycle/MediatorLiveData;)V

    invoke-virtual {v1, v2, v3}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    .line 254
    new-instance v2, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda13;

    invoke-direct {v2, v0}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda13;-><init>(Ljava/util/concurrent/atomic/AtomicBoolean;)V

    invoke-virtual {v1, p1, v2}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    .line 255
    new-instance p1, Lcz/acrobits/commons/livedata/FluentLiveData;

    invoke-direct {p1, v1}, Lcz/acrobits/commons/livedata/FluentLiveData;-><init>(Landroidx/lifecycle/LiveData;)V

    return-object p1
.end method

.method public skipWhile(Lj$/util/function/Predicate;)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Predicate<",
            "TT;>;)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    .line 218
    new-instance v0, Ljava/util/concurrent/atomic/AtomicBoolean;

    const/4 v1, 0x0

    invoke-direct {v0, v1}, Ljava/util/concurrent/atomic/AtomicBoolean;-><init>(Z)V

    .line 219
    new-instance v1, Landroidx/lifecycle/MediatorLiveData;

    invoke-direct {v1}, Landroidx/lifecycle/MediatorLiveData;-><init>()V

    .line 220
    iget-object v2, p0, Lcz/acrobits/commons/livedata/FluentLiveData;->mData:Landroidx/lifecycle/LiveData;

    new-instance v3, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda2;

    invoke-direct {v3, p1, v0, v1}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda2;-><init>(Lj$/util/function/Predicate;Ljava/util/concurrent/atomic/AtomicBoolean;Landroidx/lifecycle/MediatorLiveData;)V

    invoke-virtual {v1, v2, v3}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    .line 226
    new-instance p1, Lcz/acrobits/commons/livedata/FluentLiveData;

    invoke-direct {p1, v1}, Lcz/acrobits/commons/livedata/FluentLiveData;-><init>(Landroidx/lifecycle/LiveData;)V

    return-object p1
.end method

.method public startWith(Ljava/lang/Object;)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(TT;)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    .line 58
    new-instance v0, Landroidx/lifecycle/MediatorLiveData;

    invoke-direct {v0}, Landroidx/lifecycle/MediatorLiveData;-><init>()V

    .line 59
    invoke-virtual {v0, p1}, Landroidx/lifecycle/MediatorLiveData;->setValue(Ljava/lang/Object;)V

    .line 60
    iget-object p1, p0, Lcz/acrobits/commons/livedata/FluentLiveData;->mData:Landroidx/lifecycle/LiveData;

    new-instance v1, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda8;

    invoke-direct {v1, v0}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda8;-><init>(Landroidx/lifecycle/MediatorLiveData;)V

    invoke-virtual {v0, p1, v1}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    .line 61
    new-instance p1, Lcz/acrobits/commons/livedata/FluentLiveData;

    invoke-direct {p1, v0}, Lcz/acrobits/commons/livedata/FluentLiveData;-><init>(Landroidx/lifecycle/LiveData;)V

    return-object p1
.end method

.method public switchMap(Landroidx/arch/core/util/Function;)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 3
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<R:",
            "Ljava/lang/Object;",
            ">(",
            "Landroidx/arch/core/util/Function<",
            "TT;",
            "Landroidx/lifecycle/LiveData<",
            "TR;>;>;)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TR;>;"
        }
    .end annotation

    .line 92
    new-instance v0, Landroidx/lifecycle/MediatorLiveData;

    invoke-direct {v0}, Landroidx/lifecycle/MediatorLiveData;-><init>()V

    .line 93
    iget-object v1, p0, Lcz/acrobits/commons/livedata/FluentLiveData;->mData:Landroidx/lifecycle/LiveData;

    new-instance v2, Lcz/acrobits/commons/livedata/FluentLiveData$1;

    invoke-direct {v2, p0, p1, v0}, Lcz/acrobits/commons/livedata/FluentLiveData$1;-><init>(Lcz/acrobits/commons/livedata/FluentLiveData;Landroidx/arch/core/util/Function;Landroidx/lifecycle/MediatorLiveData;)V

    invoke-virtual {v0, v1, v2}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    .line 111
    new-instance p1, Lcz/acrobits/commons/livedata/FluentLiveData;

    invoke-direct {p1, v0}, Lcz/acrobits/commons/livedata/FluentLiveData;-><init>(Landroidx/lifecycle/LiveData;)V

    return-object p1
.end method

.method public take(I)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(I)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    .line 166
    new-instance v0, Ljava/util/concurrent/atomic/AtomicInteger;

    invoke-direct {v0, p1}, Ljava/util/concurrent/atomic/AtomicInteger;-><init>(I)V

    .line 168
    new-instance p1, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda7;

    invoke-direct {p1, v0}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda7;-><init>(Ljava/util/concurrent/atomic/AtomicInteger;)V

    invoke-virtual {p0, p1}, Lcz/acrobits/commons/livedata/FluentLiveData;->filter(Lj$/util/function/Predicate;)Lcz/acrobits/commons/livedata/FluentLiveData;

    move-result-object p1

    return-object p1
.end method

.method public takeUntil(Landroidx/lifecycle/LiveData;)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Landroidx/lifecycle/LiveData<",
            "TT;>;)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    .line 262
    new-instance v0, Ljava/util/concurrent/atomic/AtomicBoolean;

    const/4 v1, 0x1

    invoke-direct {v0, v1}, Ljava/util/concurrent/atomic/AtomicBoolean;-><init>(Z)V

    .line 263
    new-instance v1, Landroidx/lifecycle/MediatorLiveData;

    invoke-direct {v1}, Landroidx/lifecycle/MediatorLiveData;-><init>()V

    .line 264
    iget-object v2, p0, Lcz/acrobits/commons/livedata/FluentLiveData;->mData:Landroidx/lifecycle/LiveData;

    new-instance v3, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda16;

    invoke-direct {v3, v0, v1}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda16;-><init>(Ljava/util/concurrent/atomic/AtomicBoolean;Landroidx/lifecycle/MediatorLiveData;)V

    invoke-virtual {v1, v2, v3}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    .line 268
    new-instance v2, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda14;

    invoke-direct {v2, v0}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda14;-><init>(Ljava/util/concurrent/atomic/AtomicBoolean;)V

    invoke-virtual {v1, p1, v2}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    .line 269
    new-instance p1, Lcz/acrobits/commons/livedata/FluentLiveData;

    invoke-direct {p1, v1}, Lcz/acrobits/commons/livedata/FluentLiveData;-><init>(Landroidx/lifecycle/LiveData;)V

    return-object p1
.end method

.method public takeWhile(Lj$/util/function/Predicate;)Lcz/acrobits/commons/livedata/FluentLiveData;
    .locals 4
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lj$/util/function/Predicate<",
            "TT;>;)",
            "Lcz/acrobits/commons/livedata/FluentLiveData<",
            "TT;>;"
        }
    .end annotation

    .line 233
    new-instance v0, Ljava/util/concurrent/atomic/AtomicBoolean;

    const/4 v1, 0x1

    invoke-direct {v0, v1}, Ljava/util/concurrent/atomic/AtomicBoolean;-><init>(Z)V

    .line 234
    new-instance v1, Landroidx/lifecycle/MediatorLiveData;

    invoke-direct {v1}, Landroidx/lifecycle/MediatorLiveData;-><init>()V

    .line 235
    iget-object v2, p0, Lcz/acrobits/commons/livedata/FluentLiveData;->mData:Landroidx/lifecycle/LiveData;

    new-instance v3, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda3;

    invoke-direct {v3, p1, v0, v1}, Lcz/acrobits/commons/livedata/FluentLiveData$$ExternalSyntheticLambda3;-><init>(Lj$/util/function/Predicate;Ljava/util/concurrent/atomic/AtomicBoolean;Landroidx/lifecycle/MediatorLiveData;)V

    invoke-virtual {v1, v2, v3}, Landroidx/lifecycle/MediatorLiveData;->addSource(Landroidx/lifecycle/LiveData;Landroidx/lifecycle/Observer;)V

    .line 241
    new-instance p1, Lcz/acrobits/commons/livedata/FluentLiveData;

    invoke-direct {p1, v1}, Lcz/acrobits/commons/livedata/FluentLiveData;-><init>(Landroidx/lifecycle/LiveData;)V

    return-object p1
.end method
