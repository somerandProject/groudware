package j$.util.stream;

import j$.util.IntSummaryStatistics;
import j$.util.function.BiConsumer;
import j$.util.function.IntFunction;
import j$.util.function.Supplier;
import j$.util.stream.FindOps$FindSink;

public final class FindOps$$ExternalSyntheticLambda4 implements Supplier, BiConsumer, IntFunction {
    public static final FindOps$$ExternalSyntheticLambda4 INSTANCE = new FindOps$$ExternalSyntheticLambda4();
    public static final FindOps$$ExternalSyntheticLambda4 INSTANCE$1 = new FindOps$$ExternalSyntheticLambda4();
    public static final FindOps$$ExternalSyntheticLambda4 INSTANCE$2 = new FindOps$$ExternalSyntheticLambda4();

    @Override
    public void accept(Object obj, Object obj2) {
        ((IntSummaryStatistics) obj).combine((IntSummaryStatistics) obj2);
    }

    @Override
    public BiConsumer andThen(BiConsumer biConsumer) {
        return BiConsumer.CC.$default$andThen(this, biConsumer);
    }

    @Override
    public Object apply(int i) {
        int i2 = SliceOps$3.$r8$clinit;
        return new Long[i];
    }

    @Override
    public Object get() {
        return new FindOps$FindSink.OfDouble();
    }
}
