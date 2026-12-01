.class public final synthetic Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;
.super Ljava/lang/Object;

# interfaces
.implements Lj$/util/function/Supplier;
.implements Lj$/util/function/BiConsumer;
.implements Lj$/util/function/BinaryOperator;
.implements Lj$/util/function/IntFunction;


# static fields
.field public static final synthetic INSTANCE:Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;

.field public static final synthetic INSTANCE$1:Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;

.field public static final synthetic INSTANCE$2:Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;

.field public static final synthetic INSTANCE$3:Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    .line 1
    new-instance v0, Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;

    invoke-direct {v0}, Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;-><init>()V

    sput-object v0, Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;->INSTANCE$1:Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;

    .line 2
    new-instance v0, Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;

    invoke-direct {v0}, Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;-><init>()V

    sput-object v0, Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;->INSTANCE$2:Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;

    .line 3
    new-instance v0, Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;

    invoke-direct {v0}, Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;-><init>()V

    sput-object v0, Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;->INSTANCE$3:Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;

    .line 4
    new-instance v0, Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;

    invoke-direct {v0}, Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;-><init>()V

    sput-object v0, Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;->INSTANCE:Lj$/util/stream/SliceOps$$ExternalSyntheticLambda0;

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
    .locals 5

    check-cast p1, [D

    check-cast p2, [D

    sget v0, Lj$/util/stream/DoublePipeline;->$r8$clinit:I

    const/4 v0, 0x0

    .line 1
    aget-wide v0, p2, v0

    invoke-static {p1, v0, v1}, Lj$/util/stream/Collectors;->sumWithCompensation([DD)[D

    const/4 v0, 0x1

    aget-wide v0, p2, v0

    invoke-static {p1, v0, v1}, Lj$/util/stream/Collectors;->sumWithCompensation([DD)[D

    const/4 v0, 0x2

    aget-wide v1, p1, v0

    aget-wide v3, p2, v0

    add-double/2addr v1, v3

    aput-wide v1, p1, v0

    const/4 v0, 0x3

    aget-wide v1, p1, v0

    aget-wide v3, p2, v0

    add-double/2addr v1, v3

    aput-wide v1, p1, v0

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
    .locals 0

    .line 1
    new-array p1, p1, [Ljava/lang/Object;

    return-object p1
.end method

.method public apply(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 1

    new-instance v0, Lj$/util/stream/Nodes$ConcNode$OfLong;

    check-cast p1, Lj$/util/stream/Node$OfLong;

    check-cast p2, Lj$/util/stream/Node$OfLong;

    invoke-direct {v0, p1, p2}, Lj$/util/stream/Nodes$ConcNode$OfLong;-><init>(Lj$/util/stream/Node$OfLong;Lj$/util/stream/Node$OfLong;)V

    return-object v0
.end method

.method public get()Ljava/lang/Object;
    .locals 1

    sget v0, Lj$/util/stream/DoublePipeline;->$r8$clinit:I

    const/4 v0, 0x4

    new-array v0, v0, [D

    return-object v0
.end method
