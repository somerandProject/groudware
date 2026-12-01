package j$.util.stream;

import j$.util.OptionalLong;
import j$.util.StringJoiner;
import j$.util.function.BiConsumer;
import j$.util.function.BiFunction;
import j$.util.function.BinaryOperator;
import j$.util.function.Function;
import j$.util.function.IntFunction;
import j$.util.function.LongFunction;
import j$.util.function.Predicate;
import j$.util.function.Supplier;
import j$.util.stream.Node;
import java.util.HashSet;
import java.util.Set;

public final class FindOps$$ExternalSyntheticLambda3 implements BiConsumer, BinaryOperator, Supplier, Predicate, IntFunction, LongFunction {
    public static final FindOps$$ExternalSyntheticLambda3 INSTANCE$1 = new FindOps$$ExternalSyntheticLambda3();
    public static final FindOps$$ExternalSyntheticLambda3 INSTANCE$2 = new FindOps$$ExternalSyntheticLambda3();
    public static final FindOps$$ExternalSyntheticLambda3 INSTANCE$3 = new FindOps$$ExternalSyntheticLambda3();
    public static final FindOps$$ExternalSyntheticLambda3 INSTANCE = new FindOps$$ExternalSyntheticLambda3();
    public static final FindOps$$ExternalSyntheticLambda3 INSTANCE$4 = new FindOps$$ExternalSyntheticLambda3();
    public static final FindOps$$ExternalSyntheticLambda3 INSTANCE$5 = new FindOps$$ExternalSyntheticLambda3();

    @Override
    public void accept(Object obj, Object obj2) {
        ((StringJoiner) obj).add((CharSequence) obj2);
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
    public Object apply(int i) {
        return Integer.valueOf(i);
    }

    @Override
    public Object apply(long j) {
        return Node.CC.longBuilder(j);
    }

    @Override
    public Object apply(Object obj, Object obj2) {
        Set set = (Set) obj;
        Set set2 = Collectors.CH_ID;
        set.addAll((Set) obj2);
        return set;
    }

    @Override
    public Object get() {
        return new HashSet();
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
        return ((OptionalLong) obj).isPresent();
    }
}
