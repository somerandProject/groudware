package j$.util.stream;

import j$.util.Objects;
import j$.util.Spliterator;
import j$.util.concurrent.ConcurrentHashMap;
import j$.util.function.Consumer;
import java.util.Comparator;

final class StreamSpliterators$DistinctSpliterator implements Spliterator, Consumer {
    private static final Object NULL_VALUE = new Object();
    private final Spliterator s;
    private final ConcurrentHashMap seen;
    private Object tmpSlot;

    StreamSpliterators$DistinctSpliterator(Spliterator spliterator) {
        ConcurrentHashMap concurrentHashMap = new ConcurrentHashMap();
        this.s = spliterator;
        this.seen = concurrentHashMap;
    }

    private StreamSpliterators$DistinctSpliterator(Spliterator spliterator, ConcurrentHashMap concurrentHashMap) {
        this.s = spliterator;
        this.seen = concurrentHashMap;
    }

    @Override
    public void accept(Object obj) {
        this.tmpSlot = obj;
    }

    @Override
    public Consumer andThen(Consumer consumer) {
        return Consumer.CC.$default$andThen(this, consumer);
    }

    @Override
    public int characteristics() {
        return (this.s.characteristics() & (-16469)) | 1;
    }

    @Override
    public long estimateSize() {
        return this.s.estimateSize();
    }

    @Override
    public void forEachRemaining(Consumer consumer) {
        this.s.forEachRemaining(new MatchOps$$ExternalSyntheticLambda0(this, consumer, 6));
    }

    @Override
    public Comparator getComparator() {
        return this.s.getComparator();
    }

    @Override
    public long getExactSizeIfKnown() {
        return Objects.$default$getExactSizeIfKnown(this);
    }

    @Override
    public boolean hasCharacteristics(int i) {
        return Objects.$default$hasCharacteristics(this, i);
    }

    public void m1415xb9bff3f1(Consumer consumer, Object obj) {
        if (this.seen.putIfAbsent(obj != null ? obj : NULL_VALUE, Boolean.TRUE) == null) {
            consumer.accept(obj);
        }
    }

    @Override
    public boolean tryAdvance(Consumer consumer) {
        while (this.s.tryAdvance(this)) {
            ConcurrentHashMap concurrentHashMap = this.seen;
            Object obj = this.tmpSlot;
            if (obj == null) {
                obj = NULL_VALUE;
            }
            if (concurrentHashMap.putIfAbsent(obj, Boolean.TRUE) == null) {
                consumer.accept(this.tmpSlot);
                this.tmpSlot = null;
                return true;
            }
        }
        return false;
    }

    @Override
    public Spliterator trySplit() {
        Spliterator trySplit = this.s.trySplit();
        if (trySplit != null) {
            return new StreamSpliterators$DistinctSpliterator(trySplit, this.seen);
        }
        return null;
    }
}
