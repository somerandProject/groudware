.class public final synthetic Lj$/util/stream/FindOps$$ExternalSyntheticLambda5;
.super Ljava/lang/Object;

# interfaces
.implements Lj$/util/function/Supplier;
.implements Lj$/util/function/BiConsumer;
.implements Lj$/util/function/IntFunction;


# static fields
.field public static final synthetic INSTANCE:Lj$/util/stream/FindOps$$ExternalSyntheticLambda5;

.field public static final synthetic INSTANCE$1:Lj$/util/stream/FindOps$$ExternalSyntheticLambda5;

.field public static final synthetic INSTANCE$2:Lj$/util/stream/FindOps$$ExternalSyntheticLambda5;


# direct methods
.method static synthetic constructor <clinit>()V
    .locals 1

    .line 1
    new-instance v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda5;

    invoke-direct {v0}, Lj$/util/stream/FindOps$$ExternalSyntheticLambda5;-><init>()V

    sput-object v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda5;->INSTANCE:Lj$/util/stream/FindOps$$ExternalSyntheticLambda5;

    .line 2
    new-instance v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda5;

    invoke-direct {v0}, Lj$/util/stream/FindOps$$ExternalSyntheticLambda5;-><init>()V

    sput-object v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda5;->INSTANCE$1:Lj$/util/stream/FindOps$$ExternalSyntheticLambda5;

    .line 3
    new-instance v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda5;

    invoke-direct {v0}, Lj$/util/stream/FindOps$$ExternalSyntheticLambda5;-><init>()V

    sput-object v0, Lj$/util/stream/FindOps$$ExternalSyntheticLambda5;->INSTANCE$2:Lj$/util/stream/FindOps$$ExternalSyntheticLambda5;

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

    check-cast p1, [J

    check-cast p2, [J

    sget v0, Lj$/util/stream/IntPipeline;->$r8$clinit:I

    const/4 v0, 0x0

    .line 1
    aget-wide v1, p1, v0

    aget-wide v3, p2, v0

    add-long/2addr v1, v3

    aput-wide v1, p1, v0

    const/4 v0, 0x1

    aget-wide v1, p1, v0

    aget-wide v3, p2, v0

    add-long/2addr v1, v3

    aput-wide v1, p1, v0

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

    sget v0, Lj$/util/stream/SliceOps$4;->$r8$clinit:I

    .line 1
    new-array p1, p1, [Ljava/lang/Double;

    return-object p1
.end method

.method public get()Ljava/lang/Object;
    .locals 1

    new-instance v0, Lj$/util/stream/FindOps$FindSink$OfInt;

    invoke-direct {v0}, Lj$/util/stream/FindOps$FindSink$OfInt;-><init>()V

    return-object v0
.end method
