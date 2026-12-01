package j$.util.stream;

import j$.util.IntSummaryStatistics;
import j$.util.StringJoiner;
import j$.util.function.BiConsumer;
import j$.util.function.BiFunction;
import j$.util.function.BinaryOperator;
import j$.util.function.Function;
import j$.util.function.IntFunction;
import j$.util.function.Supplier;
import java.util.LinkedHashSet;

public final class Collectors$$ExternalSyntheticLambda39 implements BinaryOperator, Supplier, BiConsumer, IntFunction {
    public static final Collectors$$ExternalSyntheticLambda39 INSTANCE = new Collectors$$ExternalSyntheticLambda39();
    public static final Collectors$$ExternalSyntheticLambda39 INSTANCE$1 = new Collectors$$ExternalSyntheticLambda39();
    public static final Collectors$$ExternalSyntheticLambda39 INSTANCE$2 = new Collectors$$ExternalSyntheticLambda39();
    public static final Collectors$$ExternalSyntheticLambda39 INSTANCE$3 = new Collectors$$ExternalSyntheticLambda39();

    @Override
    public void accept(Object obj, Object obj2) {
        ((LinkedHashSet) obj).add(obj2);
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
        int i2 = IntPipeline.$r8$clinit;
        return new Integer[i];
    }

    @Override
    public Object apply(Object obj, Object obj2) {
        StringJoiner stringJoiner = (StringJoiner) obj;
        stringJoiner.merge((StringJoiner) obj2);
        return stringJoiner;
    }

    @Override
    public Object get() {
        return new IntSummaryStatistics();
    }
}
