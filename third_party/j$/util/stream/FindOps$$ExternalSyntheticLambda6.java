package j$.util.stream;

import j$.util.LongSummaryStatistics;
import j$.util.function.BiConsumer;
import j$.util.function.Supplier;
import j$.util.stream.FindOps$FindSink;

public final class FindOps$$ExternalSyntheticLambda6 implements Supplier, BiConsumer {
    public static final FindOps$$ExternalSyntheticLambda6 INSTANCE = new FindOps$$ExternalSyntheticLambda6();
    public static final FindOps$$ExternalSyntheticLambda6 INSTANCE$1 = new FindOps$$ExternalSyntheticLambda6();

    @Override
    public void accept(Object obj, Object obj2) {
        ((LongSummaryStatistics) obj).combine((LongSummaryStatistics) obj2);
    }

    @Override
    public BiConsumer andThen(BiConsumer biConsumer) {
        return BiConsumer.CC.$default$andThen(this, biConsumer);
    }

    @Override
    public Object get() {
        return new FindOps$FindSink.OfLong();
    }
}
