package j$.util.stream;

import j$.util.function.BiConsumer;
import j$.util.function.Supplier;
import j$.util.stream.FindOps$FindSink;

public final class FindOps$$ExternalSyntheticLambda7 implements Supplier, BiConsumer {
    public static final FindOps$$ExternalSyntheticLambda7 INSTANCE = new FindOps$$ExternalSyntheticLambda7();
    public static final FindOps$$ExternalSyntheticLambda7 INSTANCE$1 = new FindOps$$ExternalSyntheticLambda7();

    @Override
    public void accept(Object obj, Object obj2) {
        long[] jArr = (long[]) obj;
        long[] jArr2 = (long[]) obj2;
        int i = LongPipeline.$r8$clinit;
        jArr[0] = jArr[0] + jArr2[0];
        jArr[1] = jArr[1] + jArr2[1];
    }

    @Override
    public BiConsumer andThen(BiConsumer biConsumer) {
        return BiConsumer.CC.$default$andThen(this, biConsumer);
    }

    @Override
    public Object get() {
        return new FindOps$FindSink.OfRef();
    }
}
