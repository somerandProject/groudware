.class public final synthetic Lj$/util/function/IntPredicate$VivifiedWrapper;
.super Ljava/lang/Object;

# interfaces
.implements Lj$/util/function/BinaryOperator;
.implements Lj$/util/function/DoubleBinaryOperator;
.implements Lj$/util/function/DoubleFunction;
.implements Lj$/util/function/DoubleToLongFunction;
.implements Lj$/util/function/IntBinaryOperator;
.implements Lj$/util/function/IntToLongFunction;
.implements Lj$/util/function/LongBinaryOperator;
.implements Lj$/util/function/LongFunction;
.implements Lj$/util/function/LongUnaryOperator;
.implements Lj$/util/function/ObjDoubleConsumer;
.implements Lj$/util/function/ObjIntConsumer;
.implements Lj$/util/function/ObjLongConsumer;


# instance fields
.field final synthetic wrappedValue:Ljava/lang/Object;


# direct methods
.method public synthetic constructor <init>(Ljava/lang/Object;)V
    .locals 0

    .line 1
    iput-object p1, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    invoke-direct {p0}, Ljava/lang/Object;-><init>()V

    return-void
.end method

.method public static synthetic convert(Ljava/util/function/BinaryOperator;)Lj$/util/function/BinaryOperator;
    .locals 1

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    :cond_0
    new-instance v0, Lj$/util/function/IntPredicate$VivifiedWrapper;

    invoke-direct {v0, p0}, Lj$/util/function/IntPredicate$VivifiedWrapper;-><init>(Ljava/lang/Object;)V

    return-object v0
.end method

.method public static synthetic convert(Ljava/util/function/DoublePredicate;)Lj$/util/function/IntPredicate$VivifiedWrapper;
    .locals 1

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    :cond_0
    new-instance v0, Lj$/util/function/IntPredicate$VivifiedWrapper;

    invoke-direct {v0, p0}, Lj$/util/function/IntPredicate$VivifiedWrapper;-><init>(Ljava/lang/Object;)V

    return-object v0
.end method

.method public static synthetic convert(Ljava/util/function/IntPredicate;)Lj$/util/function/IntPredicate$VivifiedWrapper;
    .locals 1

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    :cond_0
    new-instance v0, Lj$/util/function/IntPredicate$VivifiedWrapper;

    invoke-direct {v0, p0}, Lj$/util/function/IntPredicate$VivifiedWrapper;-><init>(Ljava/lang/Object;)V

    return-object v0
.end method

.method public static synthetic convert(Ljava/util/function/LongPredicate;)Lj$/util/function/IntPredicate$VivifiedWrapper;
    .locals 1

    if-nez p0, :cond_0

    const/4 p0, 0x0

    return-object p0

    :cond_0
    new-instance v0, Lj$/util/function/IntPredicate$VivifiedWrapper;

    invoke-direct {v0, p0}, Lj$/util/function/IntPredicate$VivifiedWrapper;-><init>(Ljava/lang/Object;)V

    return-object v0
.end method


# virtual methods
.method public synthetic accept(Ljava/lang/Object;D)V
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/ObjDoubleConsumer;

    invoke-interface {v0, p1, p2, p3}, Ljava/util/function/ObjDoubleConsumer;->accept(Ljava/lang/Object;D)V

    return-void
.end method

.method public synthetic accept(Ljava/lang/Object;I)V
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/ObjIntConsumer;

    invoke-interface {v0, p1, p2}, Ljava/util/function/ObjIntConsumer;->accept(Ljava/lang/Object;I)V

    return-void
.end method

.method public synthetic accept(Ljava/lang/Object;J)V
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/ObjLongConsumer;

    invoke-interface {v0, p1, p2, p3}, Ljava/util/function/ObjLongConsumer;->accept(Ljava/lang/Object;J)V

    return-void
.end method

.method public synthetic andThen(Lj$/util/function/Function;)Lj$/util/function/BiFunction;
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/BinaryOperator;

    invoke-static {p1}, Lj$/util/function/Function$Wrapper;->convert(Lj$/util/function/Function;)Ljava/util/function/Function;

    move-result-object p1

    invoke-interface {v0, p1}, Ljava/util/function/BinaryOperator;->andThen(Ljava/util/function/Function;)Ljava/util/function/BiFunction;

    move-result-object p1

    invoke-static {p1}, Lj$/util/function/BiFunction$VivifiedWrapper;->convert(Ljava/util/function/BiFunction;)Lj$/util/function/BiFunction;

    move-result-object p1

    return-object p1
.end method

.method public synthetic apply(D)Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/DoubleFunction;

    invoke-interface {v0, p1, p2}, Ljava/util/function/DoubleFunction;->apply(D)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public synthetic apply(J)Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/LongFunction;

    invoke-interface {v0, p1, p2}, Ljava/util/function/LongFunction;->apply(J)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public synthetic apply(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/BinaryOperator;

    invoke-interface {v0, p1, p2}, Ljava/util/function/BinaryOperator;->apply(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method public applyAsDouble(D)D
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/DoubleUnaryOperator;

    invoke-interface {v0, p1, p2}, Ljava/util/function/DoubleUnaryOperator;->applyAsDouble(D)D

    move-result-wide p1

    return-wide p1
.end method

.method public synthetic applyAsDouble(DD)D
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/DoubleBinaryOperator;

    invoke-interface {v0, p1, p2, p3, p4}, Ljava/util/function/DoubleBinaryOperator;->applyAsDouble(DD)D

    move-result-wide p1

    return-wide p1
.end method

.method public applyAsDouble(I)D
    .locals 2

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/IntToDoubleFunction;

    invoke-interface {v0, p1}, Ljava/util/function/IntToDoubleFunction;->applyAsDouble(I)D

    move-result-wide v0

    return-wide v0
.end method

.method public applyAsDouble(J)D
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/LongToDoubleFunction;

    invoke-interface {v0, p1, p2}, Ljava/util/function/LongToDoubleFunction;->applyAsDouble(J)D

    move-result-wide p1

    return-wide p1
.end method

.method public applyAsInt(D)I
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/DoubleToIntFunction;

    invoke-interface {v0, p1, p2}, Ljava/util/function/DoubleToIntFunction;->applyAsInt(D)I

    move-result p1

    return p1
.end method

.method public applyAsInt(I)I
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/IntUnaryOperator;

    invoke-interface {v0, p1}, Ljava/util/function/IntUnaryOperator;->applyAsInt(I)I

    move-result p1

    return p1
.end method

.method public synthetic applyAsInt(II)I
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/IntBinaryOperator;

    invoke-interface {v0, p1, p2}, Ljava/util/function/IntBinaryOperator;->applyAsInt(II)I

    move-result p1

    return p1
.end method

.method public applyAsInt(J)I
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/LongToIntFunction;

    invoke-interface {v0, p1, p2}, Ljava/util/function/LongToIntFunction;->applyAsInt(J)I

    move-result p1

    return p1
.end method

.method public synthetic applyAsLong(D)J
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/DoubleToLongFunction;

    invoke-interface {v0, p1, p2}, Ljava/util/function/DoubleToLongFunction;->applyAsLong(D)J

    move-result-wide p1

    return-wide p1
.end method

.method public synthetic applyAsLong(I)J
    .locals 2

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/IntToLongFunction;

    invoke-interface {v0, p1}, Ljava/util/function/IntToLongFunction;->applyAsLong(I)J

    move-result-wide v0

    return-wide v0
.end method

.method public synthetic applyAsLong(J)J
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/LongUnaryOperator;

    invoke-interface {v0, p1, p2}, Ljava/util/function/LongUnaryOperator;->applyAsLong(J)J

    move-result-wide p1

    return-wide p1
.end method

.method public synthetic applyAsLong(JJ)J
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/LongBinaryOperator;

    invoke-interface {v0, p1, p2, p3, p4}, Ljava/util/function/LongBinaryOperator;->applyAsLong(JJ)J

    move-result-wide p1

    return-wide p1
.end method

.method public test(D)Z
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/DoublePredicate;

    invoke-interface {v0, p1, p2}, Ljava/util/function/DoublePredicate;->test(D)Z

    move-result p1

    return p1
.end method

.method public test(I)Z
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/IntPredicate;

    invoke-interface {v0, p1}, Ljava/util/function/IntPredicate;->test(I)Z

    move-result p1

    return p1
.end method

.method public test(J)Z
    .locals 1

    iget-object v0, p0, Lj$/util/function/IntPredicate$VivifiedWrapper;->wrappedValue:Ljava/lang/Object;

    check-cast v0, Ljava/util/function/LongPredicate;

    invoke-interface {v0, p1, p2}, Ljava/util/function/LongPredicate;->test(J)Z

    move-result p1

    return p1
.end method
