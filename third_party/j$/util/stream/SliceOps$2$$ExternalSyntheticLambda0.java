package j$.util.stream;

import j$.util.function.BiConsumer;
import j$.util.function.BiFunction;
import j$.util.function.BinaryOperator;
import j$.util.function.Function;
import j$.util.function.IntFunction;
import j$.util.function.Supplier;

public final class SliceOps$2$$ExternalSyntheticLambda0 implements Supplier, BiConsumer, BinaryOperator, IntFunction {
    public static final SliceOps$2$$ExternalSyntheticLambda0 INSTANCE$1 = new SliceOps$2$$ExternalSyntheticLambda0();
    public static final SliceOps$2$$ExternalSyntheticLambda0 INSTANCE$2 = new SliceOps$2$$ExternalSyntheticLambda0();
    public static final SliceOps$2$$ExternalSyntheticLambda0 INSTANCE$3 = new SliceOps$2$$ExternalSyntheticLambda0();
    public static final SliceOps$2$$ExternalSyntheticLambda0 INSTANCE = new SliceOps$2$$ExternalSyntheticLambda0();

    @Override
    public void accept(Object obj, Object obj2) {
        double[] dArr = (double[]) obj;
        double[] dArr2 = (double[]) obj2;
        int i = DoublePipeline.$r8$clinit;
        Collectors.sumWithCompensation(dArr, dArr2[0]);
        Collectors.sumWithCompensation(dArr, dArr2[1]);
        dArr[2] = dArr[2] + dArr2[2];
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
        int i2 = SliceOps$2.$r8$clinit;
        return new Integer[i];
    }

    @Override
    public Object apply(Object obj, Object obj2) {
        return new Nodes$ConcNode((Node) obj, (Node) obj2);
    }

    @Override
    public Object get() {
        int i = DoublePipeline.$r8$clinit;
        return new double[3];
    }
}
