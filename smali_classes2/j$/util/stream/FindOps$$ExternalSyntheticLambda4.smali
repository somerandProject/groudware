.class public final synthetic Lj$/util/stream/FindOps$$ExternalSyntheticLambda4;
.super Ljava/lang/Object;

# interfaces
.implements Lj$/util/function/Supplier;
.implements Lj$/util/function/BiConsumer;
.implements Lj$/util/function/IntFunction;


# static fields
.field public static final synthetic INSTANCE:Lj$/util/stream/FindOps$$ExternalSyntheticLambda4;

.field public static final synthetic INSTANCE$1:Lj$/util/stream/FindOps$$ExternalSyntheticLambda4;

.field public static final synthetic INSTANCE$2:Lj$/util/stream/FindOps$$ExternalSyntheticLambda4;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    .line 1
    new-instance v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda4;

    invoke-direct {v0}, Lj$/util/stream/FindOps$$ExternalSyntheticLambda4;-><init>()V

    sput-object v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda4;->INSTANCE:Lj$/util/stream/FindOps$$ExternalSyntheticLambda4;

    .line 2
    new-instance v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda4;

    invoke-direct {v0}, Lj$/util/stream/FindOps$$ExternalSyntheticLambda4;-><init>()V

    sput-object v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda4;->INSTANCE$1:Lj$/util/stream/FindOps$$ExternalSyntheticLambda4;

    .line 3
    new-instance v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda4;

    invoke-direct {v0}, Lj$/util/stream/FindOps$$ExternalSyntheticLambda4;-><init>()V

    sput-object v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda4;->INSTANCE$2:Lj$/util/stream/FindOps$$ExternalSyntheticLambda4;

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

    check-cast p1, Lj$/util/IntSummaryStatistics;

    check-cast p2, Lj$/util/IntSummaryStatistics;

    invoke-virtual {p1, p2}, Lj$/util/IntSummaryStatistics;->combine(Lj$/util/IntSummaryStatistics;)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/BiConsumer;)Lj$/util/function/BiConsumer;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/BiConsumer$-CC;->$default$andThen(Lj$/util/function/BiConsumer;Lj$/util/function/BiConsumer;)Lj$/util/function/BiConsumer;

    move-result-object p1

    return-object p1
.end method

.method public apply(I)Ljava/lang/Object;
    .locals 1

    sget v0, Lj$/util/stream/SliceOps$3;->$r8$clinit:I

    .line 1
    new-array p1, p1, [Ljava/lang/Long;

    return-object p1
.end method

.method public get()Ljava/lang/Object;
    .locals 1

    new-instance v0, Lj$/util/stream/FindOps$FindSink$OfDouble;

    invoke-direct {v0}, Lj$/util/stream/FindOps$FindSink$OfDouble;-><init>()V

    return-object v0
.end method
