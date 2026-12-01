package j$.util.stream;

import j$.util.DoubleSummaryStatistics;
import j$.util.IntSummaryStatistics;
import j$.util.LongSummaryStatistics;
import j$.util.Optional;
import j$.util.function.BiConsumer;
import j$.util.function.BiFunction;
import j$.util.function.BinaryOperator;
import j$.util.function.Consumer;
import j$.util.function.DoubleBinaryOperator;
import j$.util.function.DoubleFunction;
import j$.util.function.DoubleToLongFunction;
import j$.util.function.Function;
import j$.util.function.IntBinaryOperator;
import j$.util.function.IntFunction;
import j$.util.function.IntToLongFunction;
import j$.util.function.LongBinaryOperator;
import j$.util.function.LongFunction;
import j$.util.function.LongUnaryOperator;
import j$.util.function.ObjDoubleConsumer;
import j$.util.function.ObjIntConsumer;
import j$.util.function.ObjLongConsumer;
import j$.util.function.Predicate;
import j$.util.function.Supplier;
import j$.util.function.ToDoubleFunction;
import j$.util.function.ToIntFunction;
import j$.util.function.ToLongFunction;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Set;

public final class Node$$ExternalSyntheticLambda0 implements IntFunction, BiConsumer, BinaryOperator, Function, Supplier, ObjDoubleConsumer, ToDoubleFunction, DoubleBinaryOperator, DoubleFunction, DoubleToLongFunction, Predicate, ObjIntConsumer, ToIntFunction, IntBinaryOperator, IntToLongFunction, ObjLongConsumer, ToLongFunction, LongBinaryOperator, LongFunction, LongUnaryOperator, Consumer {
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$1 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$2 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$3 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$4 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$5 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$6 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$7 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$8 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$9 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$10 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$11 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$12 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$13 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$14 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$15 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$16 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$17 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$18 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$19 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE$20 = new Node$$ExternalSyntheticLambda0();
    public static final Node$$ExternalSyntheticLambda0 INSTANCE = new Node$$ExternalSyntheticLambda0();

    @Override
    public void accept(Object obj) {
    }

    @Override
    public void accept(Object obj, double d) {
        ((DoubleSummaryStatistics) obj).accept(d);
    }

    @Override
    public void accept(Object obj, int i) {
        ((IntSummaryStatistics) obj).accept(i);
    }

    @Override
    public void accept(Object obj, long j) {
        ((LongSummaryStatistics) obj).accept(j);
    }

    @Override
    public void accept(Object obj, Object obj2) {
        ((Collection) obj).add(obj2);
    }

    @Override
    public Predicate and(Predicate predicate) {
        return Predicate.CC.$default$and(this, predicate);
    }

    @Override
    public BiConsumer andThen(BiConsumer biConsumer) {
        return BiConsumer.CC.$default$andThen(this, biConsumer);
    }

    @Override
    public BiFunction andThen(Function function) {
        return BiFunction.CC.$default$andThen(this, function);
    }

    @Override
    public Consumer andThen(Consumer consumer) {
        return Consumer.CC.$default$andThen(this, consumer);
    }

    @Override
    public Function mo1414andThen(Function function) {
        return Function.CC.$default$andThen(this, function);
    }

    @Override
    public Object apply(double d) {
        return Double.valueOf(d);
    }

    @Override
    public Object apply(int i) {
        int i2 = AbstractPipeline.$r8$clinit;
        return new Object[i];
    }

    @Override
    public Object apply(long j) {
        return Long.valueOf(j);
    }

    @Override
    public Object apply(Object obj) {
        Set set = Collectors.CH_ID;
        return obj;
    }

    @Override
    public double applyAsDouble(double d, double d2) {
        return Math.max(d, d2);
    }

    @Override
    public double applyAsDouble(Object obj) {
        int i = DoublePipeline.$r8$clinit;
        return ((Double) obj).doubleValue();
    }

    @Override
    public int applyAsInt(int i, int i2) {
        return i + i2;
    }

    @Override
    public int applyAsInt(Object obj) {
        int i = IntPipeline.$r8$clinit;
        return ((Integer) obj).intValue();
    }

    @Override
    public long applyAsLong(double d) {
        int i = DoublePipeline.$r8$clinit;
        return 1L;
    }

    @Override
    public long applyAsLong(int i) {
        int i2 = IntPipeline.$r8$clinit;
        return 1L;
    }

    @Override
    public long applyAsLong(long j) {
        int i = LongPipeline.$r8$clinit;
        return 1L;
    }

    @Override
    public long applyAsLong(long j, long j2) {
        return j + j2;
    }

    @Override
    public long applyAsLong(Object obj) {
        int i = LongPipeline.$r8$clinit;
        return ((Long) obj).longValue();
    }

    @Override
    public Function compose(Function function) {
        return Function.CC.$default$compose(this, function);
    }

    @Override
    public Object get() {
        return new ArrayList();
    }

    @Override
    public Predicate negate() {
        return Predicate.CC.$default$negate(this);
    }

    @Override
    public Predicate or(Predicate predicate) {
        return Predicate.CC.$default$or(this, predicate);
    }

    @Override
    public boolean test(Object obj) {
        return ((Optional) obj).isPresent();
    }

    @Override
    public Object apply(Object obj, Object obj2) {
        Set set = Collectors.CH_ID;
        throw new IllegalStateException(String.format("Duplicate key %s", obj));
    }
}
