package j$.util.stream;

import j$.util.function.BiConsumer;
import j$.util.function.BiFunction;
import j$.util.function.BinaryOperator;
import j$.util.function.Function;
import j$.util.function.IntFunction;
import j$.util.function.Supplier;
import j$.util.stream.Node;
import j$.util.stream.Nodes$ConcNode;

public final class SliceOps$$ExternalSyntheticLambda0 implements Supplier, BiConsumer, BinaryOperator, IntFunction {
    public static final SliceOps$$ExternalSyntheticLambda0 INSTANCE$1 = new SliceOps$$ExternalSyntheticLambda0();
    public static final SliceOps$$ExternalSyntheticLambda0 INSTANCE$2 = new SliceOps$$ExternalSyntheticLambda0();
    public static final SliceOps$$ExternalSyntheticLambda0 INSTANCE$3 = new SliceOps$$ExternalSyntheticLambda0();
    public static final SliceOps$$ExternalSyntheticLambda0 INSTANCE = new SliceOps$$ExternalSyntheticLambda0();

    @Override
    public void accept(Object obj, Object obj2) {
        double[] dArr = (double[]) obj;
        double[] dArr2 = (double[]) obj2;
        int i = DoublePipeline.$r8$clinit;
        Collectors.sumWithCompensation(dArr, dArr2[0]);
        Collectors.sumWithCompensation(dArr, dArr2[1]);
        dArr[2] = dArr[2] + dArr2[2];
        dArr[3] = dArr[3] + dArr2[3];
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
        return new Object[i];
    }

    @Override
    public Object apply(Object obj, Object obj2) {
        return new Nodes$ConcNode.OfLong((Node.OfLong) obj, (Node.OfLong) obj2);
    }

    @Override
    public Object get() {
        int i = DoublePipeline.$r8$clinit;
        return new double[4];
    }
}
