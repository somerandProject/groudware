package j$.util.stream;

import j$.util.LongSummaryStatistics;
import j$.util.function.BiConsumer;
import j$.util.function.BiFunction;
import j$.util.function.BinaryOperator;
import j$.util.function.Function;
import j$.util.function.IntFunction;
import j$.util.function.Supplier;
import j$.util.stream.Node;
import j$.util.stream.Nodes$ConcNode;
import java.util.LinkedHashSet;

public final class Collectors$$ExternalSyntheticLambda82 implements Supplier, BiConsumer, IntFunction, BinaryOperator {
    public static final Collectors$$ExternalSyntheticLambda82 INSTANCE = new Collectors$$ExternalSyntheticLambda82();
    public static final Collectors$$ExternalSyntheticLambda82 INSTANCE$1 = new Collectors$$ExternalSyntheticLambda82();
    public static final Collectors$$ExternalSyntheticLambda82 INSTANCE$2 = new Collectors$$ExternalSyntheticLambda82();
    public static final Collectors$$ExternalSyntheticLambda82 INSTANCE$3 = new Collectors$$ExternalSyntheticLambda82();

    @Override
    public void accept(Object obj, Object obj2) {
        ((LinkedHashSet) obj).addAll((LinkedHashSet) obj2);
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
        int i2 = LongPipeline.$r8$clinit;
        return new Long[i];
    }

    @Override
    public Object apply(Object obj, Object obj2) {
        return new Nodes$ConcNode.OfDouble((Node.OfDouble) obj, (Node.OfDouble) obj2);
    }

    @Override
    public Object get() {
        return new LongSummaryStatistics();
    }
}
