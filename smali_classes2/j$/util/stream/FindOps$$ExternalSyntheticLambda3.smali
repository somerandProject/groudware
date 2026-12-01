.class public final synthetic Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;
.super Ljava/lang/Object;

# interfaces
.implements Lj$/util/function/BiConsumer;
.implements Lj$/util/function/BinaryOperator;
.implements Lj$/util/function/Supplier;
.implements Lj$/util/function/Predicate;
.implements Lj$/util/function/IntFunction;
.implements Lj$/util/function/LongFunction;


# static fields
.field public static final synthetic INSTANCE:Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;

.field public static final synthetic INSTANCE$1:Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;

.field public static final synthetic INSTANCE$2:Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;

.field public static final synthetic INSTANCE$3:Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;

.field public static final synthetic INSTANCE$4:Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;

.field public static final synthetic INSTANCE$5:Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    .line 1
    new-instance v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;

    invoke-direct {v0}, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;-><init>()V

    sput-object v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;->INSTANCE$1:Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;

    .line 2
    new-instance v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;

    invoke-direct {v0}, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;-><init>()V

    sput-object v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;->INSTANCE$2:Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;

    .line 3
    new-instance v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;

    invoke-direct {v0}, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;-><init>()V

    sput-object v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;->INSTANCE$3:Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;

    .line 4
    new-instance v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;

    invoke-direct {v0}, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;-><init>()V

    sput-object v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;->INSTANCE:Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;

    .line 5
    new-instance v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;

    invoke-direct {v0}, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;-><init>()V

    sput-object v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;->INSTANCE$4:Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;

    .line 6
    new-instance v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;

    invoke-direct {v0}, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;-><init>()V

    sput-object v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;->INSTANCE$5:Lj$/util/stream/FindOps$$ExternalSyntheticLambda3;

    return-void
.end method

.method public synthetic constructor <init>()V
    .locals 0

    .line 1
    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public accept(Ljava/lang/Object;Ljava/lang/Object;)V
    .locals 0

    check-cast p1, Lj$/util/StringJoiner;

    check-cast p2, Ljava/lang/CharSequence;

    invoke-virtual {p1, p2}, Lj$/util/StringJoiner;->add(Ljava/lang/CharSequence;)Lj$/util/StringJoiner;

    return-void
.end method

.method public synthetic and(Lj$/util/function/Predicate;)Lj$/util/function/Predicate;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Predicate$-CC;->$default$and(Lj$/util/function/Predicate;Lj$/util/function/Predicate;)Lj$/util/function/Predicate;

    move-result-object p1

    return-object p1
.end method

.method public synthetic andThen(Lj$/util/function/BiConsumer;)Lj$/util/function/BiConsumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/BiConsumer$-CC;->$default$andThen(Lj$/util/function/BiConsumer;Lj$/util/function/BiConsumer;)Lj$/util/function/BiConsumer;

    move-result-object p1

    return-object p1
.end method

.method public synthetic andThen(Lj$/util/function/Function;)Lj$/util/function/BiFunction;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/BiFunction$-CC;->$default$andThen(Lj$/util/function/BiFunction;Lj$/util/function/Function;)Lj$/util/function/BiFunction;

    move-result-object p1

    return-object p1
.end method

.method public apply(I)Ljava/lang/Object;
    .locals 0

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    return-object p1
.end method

.method public apply(J)Ljava/lang/Object;
    .locals 0

    invoke-static {p1, p2}, Lj$/util/stream/Node$-CC;->longBuilder(J)Lj$/util/stream/Node$Builder$OfLong;

    move-result-object p1

    return-object p1
.end method

.method public apply(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 1

    check-cast p1, Ljava/util/Set;

    check-cast p2, Ljava/util/Set;

    sget-object v0, Lj$/util/stream/Collectors;->CH_ID:Ljava/util/Set;

    .line 1
    invoke-interface {p1, p2}, Ljava/util/Set;->addAll(Ljava/util/Collection;)Z

    return-object p1
.end method

.method public get()Ljava/lang/Object;
    .locals 1

    new-instance v0, Ljava/util/HashSet;

    invoke-direct {v0}, Ljava/util/HashSet;-><init>()V

    return-object v0
.end method

.method public synthetic negate()Lj$/util/function/Predicate;
    .locals 1

    invoke-static {p0}, Lj$/util/function/Predicate$-CC;->$default$negate(Lj$/util/function/Predicate;)Lj$/util/function/Predicate;

    move-result-object v0

    return-object v0
.end method

.method public synthetic or(Lj$/util/function/Predicate;)Lj$/util/function/Predicate;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Predicate$-CC;->$default$or(Lj$/util/function/Predicate;Lj$/util/function/Predicate;)Lj$/util/function/Predicate;

    move-result-object p1

    return-object p1
.end method

.method public test(Ljava/lang/Object;)Z
    .locals 0

    check-cast p1, Lj$/util/OptionalLong;

    invoke-virtual {p1}, Lj$/util/OptionalLong;->isPresent()Z

    move-result p1

    return p1
.end method
