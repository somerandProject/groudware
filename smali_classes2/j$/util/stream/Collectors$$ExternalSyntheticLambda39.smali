.class public final synthetic Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;
.super Ljava/lang/Object;

# interfaces
.implements Lj$/util/function/BinaryOperator;
.implements Lj$/util/function/Supplier;
.implements Lj$/util/function/BiConsumer;
.implements Lj$/util/function/IntFunction;


# static fields
.field public static final synthetic INSTANCE:Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;

.field public static final synthetic INSTANCE$1:Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;

.field public static final synthetic INSTANCE$2:Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;

.field public static final synthetic INSTANCE$3:Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    .line 1
    new-instance v0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;

    invoke-direct {v0}, Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;-><init>()V

    sput-object v0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;->INSTANCE:Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;

    .line 2
    new-instance v0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;

    invoke-direct {v0}, Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;-><init>()V

    sput-object v0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;->INSTANCE$1:Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;

    .line 3
    new-instance v0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;

    invoke-direct {v0}, Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;-><init>()V

    sput-object v0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;->INSTANCE$2:Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;

    .line 4
    new-instance v0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;

    invoke-direct {v0}, Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;-><init>()V

    sput-object v0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;->INSTANCE$3:Lj$/util/stream/Collectors$$ExternalSyntheticLambda39;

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

    check-cast p1, Ljava/util/LinkedHashSet;

    invoke-virtual {p1, p2}, Ljava/util/HashSet;->add(Ljava/lang/Object;)Z

    return-void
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
    .locals 1

    sget v0, Lj$/util/stream/IntPipeline;->$r8$clinit:I

    .line 1
    new-array p1, p1, [Ljava/lang/Integer;

    return-object p1
.end method

.method public apply(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 0

    check-cast p1, Lj$/util/StringJoiner;

    check-cast p2, Lj$/util/StringJoiner;

    invoke-virtual {p1, p2}, Lj$/util/StringJoiner;->merge(Lj$/util/StringJoiner;)Lj$/util/StringJoiner;

    return-object p1
.end method

.method public get()Ljava/lang/Object;
    .locals 1

    new-instance v0, Lj$/util/IntSummaryStatistics;

    invoke-direct {v0}, Lj$/util/IntSummaryStatistics;-><init>()V

    return-object v0
.end method
