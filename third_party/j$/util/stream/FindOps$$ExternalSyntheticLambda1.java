package j$.util.stream;

import j$.util.DoubleSummaryStatistics;
import j$.util.OptionalDouble;
import j$.util.StringJoiner;
import j$.util.function.BiConsumer;
import j$.util.function.BiFunction;
import j$.util.function.BinaryOperator;
import j$.util.function.Consumer;
import j$.util.function.DoubleBinaryOperator;
import j$.util.function.Function;
import j$.util.function.IntBinaryOperator;
import j$.util.function.IntFunction;
import j$.util.function.LongBinaryOperator;
import j$.util.function.LongFunction;
import j$.util.function.ObjDoubleConsumer;
import j$.util.function.ObjIntConsumer;
import j$.util.function.ObjLongConsumer;
import j$.util.function.Predicate;
import j$.util.function.Supplier;
import j$.util.function.ToLongFunction;
import j$.util.stream.Node;
import java.util.Collection;
import java.util.List;
import java.util.Set;

public final class FindOps$$ExternalSyntheticLambda1 implements BiConsumer, BinaryOperator, Function, Supplier, ObjDoubleConsumer, DoubleBinaryOperator, IntFunction, Predicate, ObjIntConsumer, IntBinaryOperator, ObjLongConsumer, LongBinaryOperator, LongFunction, ToLongFunction, Consumer {
    public static final FindOps$$ExternalSyntheticLambda1 INSTANCE$1 = new FindOps$$ExternalSyntheticLambda1();
    public static final FindOps$$ExternalSyntheticLambda1 INSTANCE$2 = new FindOps$$ExternalSyntheticLambda1();
    public static final FindOps$$ExternalSyntheticLambda1 INSTANCE$3 = new FindOps$$ExternalSyntheticLambda1();
    public static final FindOps$$ExternalSyntheticLambda1 INSTANCE$4 = new FindOps$$ExternalSyntheticLambda1();
    public static final FindOps$$ExternalSyntheticLambda1 INSTANCE$5 = new FindOps$$ExternalSyntheticLambda1();
    public static final FindOps$$ExternalSyntheticLambda1 INSTANCE$6 = new FindOps$$ExternalSyntheticLambda1();
    public static final FindOps$$ExternalSyntheticLambda1 INSTANCE$7 = new FindOps$$ExternalSyntheticLambda1();
    public static final FindOps$$ExternalSyntheticLambda1 INSTANCE = new FindOps$$ExternalSyntheticLambda1();
    public static final FindOps$$ExternalSyntheticLambda1 INSTANCE$8 = new FindOps$$ExternalSyntheticLambda1();
    public static final FindOps$$ExternalSyntheticLambda1 INSTANCE$9 = new FindOps$$ExternalSyntheticLambda1();
    public static final FindOps$$ExternalSyntheticLambda1 INSTANCE$10 = new FindOps$$ExternalSyntheticLambda1();
    public static final FindOps$$ExternalSyntheticLambda1 INSTANCE$11 = new FindOps$$ExternalSyntheticLambda1();
    public static final FindOps$$ExternalSyntheticLambda1 INSTANCE$12 = new FindOps$$ExternalSyntheticLambda1();
    public static final FindOps$$ExternalSyntheticLambda1 INSTANCE$13 = new FindOps$$ExternalSyntheticLambda1();
    public static final FindOps$$ExternalSyntheticLambda1 INSTANCE$14 = new FindOps$$ExternalSyntheticLambda1();

    @Override
    public void accept(Object obj) {
    }

    @Override
    public void accept(Object obj, double d) {
        double[] dArr = (double[]) obj;
        int i = DoublePipeline.$r8$clinit;
        dArr[2] = dArr[2] + 1.0d;
        Collectors.sumWithCompensation(dArr, d);
        dArr[3] = dArr[3] + d;
    }

    @Override
    public void accept(Object obj, Object obj2) {
        ((List) obj).add(obj2);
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
    public Object apply(int i) {
        int i2 = DoublePipeline.$r8$clinit;
        return new Double[i];
    }

    @Override
    public Object apply(long j) {
        return Node.CC.doubleBuilder(j);
    }

    @Override
    public Object apply(Object obj) {
        return ((StringJoiner) obj).toString();
    }

    @Override
    public double applyAsDouble(double d, double d2) {
        return Math.min(d, d2);
    }

    @Override
    public int applyAsInt(int i, int i2) {
        return Math.max(i, i2);
    }

    @Override
    public long applyAsLong(long j, long j2) {
        return Math.max(j, j2);
    }

    @Override
    public long applyAsLong(Object obj) {
        int i = ReferencePipeline.$r8$clinit;
        return 1L;
    }

    @Override
    public Function compose(Function function) {
        return Function.CC.$default$compose(this, function);
    }

    @Override
    public Object get() {
        return new DoubleSummaryStatistics();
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
        return ((OptionalDouble) obj).isPresent();
    }

    @Override
    public void accept(Object obj, int i) {
        long[] jArr = (long[]) obj;
        int i2 = IntPipeline.$r8$clinit;
        jArr[0] = jArr[0] + 1;
        jArr[1] = jArr[1] + i;
    }

    @Override
    public Object apply(Object obj, Object obj2) {
        Collection collection = (Collection) obj;
        Set set = Collectors.CH_ID;
        collection.addAll((Collection) obj2);
        return collection;
    }

    @Override
    public void accept(Object obj, long j) {
        long[] jArr = (long[]) obj;
        int i = LongPipeline.$r8$clinit;
        jArr[0] = jArr[0] + 1;
        jArr[1] = jArr[1] + j;
    }
}
