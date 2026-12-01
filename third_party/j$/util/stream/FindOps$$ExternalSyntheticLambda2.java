package j$.util.stream;

import j$.util.OptionalInt;
import j$.util.function.BiConsumer;
import j$.util.function.BiFunction;
import j$.util.function.BinaryOperator;
import j$.util.function.Consumer;
import j$.util.function.Function;
import j$.util.function.IntBinaryOperator;
import j$.util.function.IntFunction;
import j$.util.function.LongBinaryOperator;
import j$.util.function.LongFunction;
import j$.util.function.ObjDoubleConsumer;
import j$.util.function.Predicate;
import j$.util.function.Supplier;
import j$.util.stream.Node;
import java.util.HashMap;
import java.util.List;
import java.util.Set;

public final class FindOps$$ExternalSyntheticLambda2 implements BiConsumer, BinaryOperator, Supplier, ObjDoubleConsumer, Predicate, IntFunction, IntBinaryOperator, LongBinaryOperator, LongFunction, Consumer {
    public static final FindOps$$ExternalSyntheticLambda2 INSTANCE$1 = new FindOps$$ExternalSyntheticLambda2();
    public static final FindOps$$ExternalSyntheticLambda2 INSTANCE$2 = new FindOps$$ExternalSyntheticLambda2();
    public static final FindOps$$ExternalSyntheticLambda2 INSTANCE$3 = new FindOps$$ExternalSyntheticLambda2();
    public static final FindOps$$ExternalSyntheticLambda2 INSTANCE$4 = new FindOps$$ExternalSyntheticLambda2();
    public static final FindOps$$ExternalSyntheticLambda2 INSTANCE = new FindOps$$ExternalSyntheticLambda2();
    public static final FindOps$$ExternalSyntheticLambda2 INSTANCE$5 = new FindOps$$ExternalSyntheticLambda2();
    public static final FindOps$$ExternalSyntheticLambda2 INSTANCE$6 = new FindOps$$ExternalSyntheticLambda2();
    public static final FindOps$$ExternalSyntheticLambda2 INSTANCE$7 = new FindOps$$ExternalSyntheticLambda2();
    public static final FindOps$$ExternalSyntheticLambda2 INSTANCE$8 = new FindOps$$ExternalSyntheticLambda2();
    public static final FindOps$$ExternalSyntheticLambda2 INSTANCE$9 = new FindOps$$ExternalSyntheticLambda2();

    @Override
    public void accept(Object obj) {
    }

    @Override
    public void accept(Object obj, double d) {
        double[] dArr = (double[]) obj;
        int i = DoublePipeline.$r8$clinit;
        Collectors.sumWithCompensation(dArr, d);
        dArr[2] = dArr[2] + d;
    }

    @Override
    public void accept(Object obj, Object obj2) {
        ((Set) obj).add(obj2);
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
    public Object apply(int i) {
        int i2 = ForEachOps$ForEachOrderedTask.$r8$clinit;
        return new Object[i];
    }

    @Override
    public Object apply(long j) {
        return Node.CC.intBuilder(j);
    }

    @Override
    public int applyAsInt(int i, int i2) {
        return Math.min(i, i2);
    }

    @Override
    public long applyAsLong(long j, long j2) {
        return Math.min(j, j2);
    }

    @Override
    public Object get() {
        return new HashMap();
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
        return ((OptionalInt) obj).isPresent();
    }

    @Override
    public Object apply(Object obj, Object obj2) {
        List list = (List) obj;
        Set set = Collectors.CH_ID;
        list.addAll((List) obj2);
        return list;
    }
}
