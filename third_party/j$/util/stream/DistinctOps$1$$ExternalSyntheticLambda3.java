package j$.util.stream;

import j$.util.DoubleSummaryStatistics;
import j$.util.function.BiConsumer;
import j$.util.function.BiFunction;
import j$.util.function.BinaryOperator;
import j$.util.function.Function;
import j$.util.function.IntFunction;
import j$.util.function.Supplier;
import j$.util.stream.Node;
import j$.util.stream.Nodes$ConcNode;
import java.util.LinkedHashSet;

public final class DistinctOps$1$$ExternalSyntheticLambda3 implements Supplier, BiConsumer, BinaryOperator, IntFunction {
    public static final DistinctOps$1$$ExternalSyntheticLambda3 INSTANCE = new DistinctOps$1$$ExternalSyntheticLambda3();
    public static final DistinctOps$1$$ExternalSyntheticLambda3 INSTANCE$1 = new DistinctOps$1$$ExternalSyntheticLambda3();
    public static final DistinctOps$1$$ExternalSyntheticLambda3 INSTANCE$2 = new DistinctOps$1$$ExternalSyntheticLambda3();
    public static final DistinctOps$1$$ExternalSyntheticLambda3 INSTANCE$3 = new DistinctOps$1$$ExternalSyntheticLambda3();

    @Override
    public void accept(Object obj, Object obj2) {
        ((DoubleSummaryStatistics) obj).combine((DoubleSummaryStatistics) obj2);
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
        int i2 = ReferencePipeline.$r8$clinit;
        return new Object[i];
    }

    @Override
    public Object apply(Object obj, Object obj2) {
        return new Nodes$ConcNode.OfInt((Node.OfInt) obj, (Node.OfInt) obj2);
    }

    @Override
    public Object get() {
        return new LinkedHashSet();
    }
}
