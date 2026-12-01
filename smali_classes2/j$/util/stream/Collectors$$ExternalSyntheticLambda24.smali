.class public final synthetic Lj$/util/stream/Collectors$$ExternalSyntheticLambda24;
.super Ljava/lang/Object;

# interfaces
.implements Lj$/util/function/BiFunction;
.implements Lj$/util/function/Function;


# instance fields
.field public final synthetic f$0:Lj$/util/function/Function;


# direct methods
.method public synthetic constructor <init>(Lj$/util/function/Function;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda24;->f$0:Lj$/util/function/Function;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method


# virtual methods
.method public synthetic andThen(Lj$/util/function/Function;)Lj$/util/function/BiFunction;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/BiFunction$-CC;->$default$andThen(Lj$/util/function/BiFunction;Lj$/util/function/Function;)Lj$/util/function/BiFunction;

    move-result-object p1

    return-object p1
.end method

.method public synthetic andThen(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$andThen(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method

.method public apply(Ljava/lang/Object;)Ljava/lang/Object;
    .locals 2

    iget-object v0, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda24;->f$0:Lj$/util/function/Function;

    check-cast p1, Ljava/util/Map;

    sget-object v1, Lj$/util/stream/Collectors;->CH_ID:Ljava/util/Set;

    .line 1
    new-instance v1, Lj$/util/stream/Collectors$$ExternalSyntheticLambda24;

    invoke-direct {v1, v0}, Lj$/util/stream/Collectors$$ExternalSyntheticLambda24;-><init>(Lj$/util/function/Function;)V

    invoke-static {p1, v1}, Lj$/util/Map$-EL;->replaceAll(Ljava/util/Map;Lj$/util/function/BiFunction;)V

    return-object p1
.end method

.method public apply(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 1

    iget-object p1, p0, Lj$/util/stream/Collectors$$ExternalSyntheticLambda24;->f$0:Lj$/util/function/Function;

    sget-object v0, Lj$/util/stream/Collectors;->CH_ID:Ljava/util/Set;

    .line 2
    invoke-interface {p1, p2}, Lj$/util/function/Function;->apply(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public synthetic compose(Lj$/util/function/Function;)Lj$/util/function/Function;
    .locals 0

    invoke-static {p0, p1}, Lj$/util/function/Function$-CC;->$default$compose(Lj$/util/function/Function;Lj$/util/function/Function;)Lj$/util/function/Function;

    move-result-object p1

    return-object p1
.end method
