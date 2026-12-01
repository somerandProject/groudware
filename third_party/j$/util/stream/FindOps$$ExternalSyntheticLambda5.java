package j$.util.stream;

import j$.util.function.BiConsumer;
import j$.util.function.IntFunction;
import j$.util.function.Supplier;
import j$.util.stream.FindOps$FindSink;

public final class FindOps$$ExternalSyntheticLambda5 implements Supplier, BiConsumer, IntFunction {
    public static final FindOps$$ExternalSyntheticLambda5 INSTANCE = new FindOps$$ExternalSyntheticLambda5();
    public static final FindOps$$ExternalSyntheticLambda5 INSTANCE$1 = new FindOps$$ExternalSyntheticLambda5();
    public static final FindOps$$ExternalSyntheticLambda5 INSTANCE$2 = new FindOps$$ExternalSyntheticLambda5();

    @Override
    public void accept(Object obj, Object obj2) {
        long[] jArr = (long[]) obj;
        long[] jArr2 = (long[]) obj2;
        int i = IntPipeline.$r8$clinit;
        jArr[0] = jArr[0] + jArr2[0];
        jArr[1] = jArr[1] + jArr2[1];
    }

    @Override
    public BiConsumer andThen(BiConsumer biConsumer) {
        return BiConsumer.CC.$default$andThen(this, biConsumer);
    }

    @Override
    public Object apply(int i) {
        int i2 = SliceOps$4.$r8$clinit;
        return new Double[i];
    }

    @Override
    public Object get() {
        return new FindOps$FindSink.OfInt();
    }
}
