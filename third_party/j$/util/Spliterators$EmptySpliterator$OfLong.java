package j$.util;

import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.LongConsumer;

final class Spliterators$EmptySpliterator$OfLong extends Objects implements Spliterator.OfLong {
    Spliterators$EmptySpliterator$OfLong() {
    }

    @Override
    public void forEachRemaining(Consumer consumer) {
        Objects.$default$forEachRemaining(this, consumer);
    }

    @Override
    public void forEachRemaining(LongConsumer longConsumer) {
        java.util.Objects.requireNonNull(longConsumer);
    }

    @Override
    public java.util.Comparator getComparator() {
        throw new IllegalStateException();
    }

    @Override
    public long getExactSizeIfKnown() {
        return Objects.$default$getExactSizeIfKnown(this);
    }

    @Override
    public boolean hasCharacteristics(int i) {
        return Objects.$default$hasCharacteristics(this, i);
    }

    @Override
    public boolean tryAdvance(Consumer consumer) {
        return Objects.$default$tryAdvance(this, consumer);
    }

    @Override
    public boolean tryAdvance(LongConsumer longConsumer) {
        java.util.Objects.requireNonNull(longConsumer);
        return false;
    }

    @Override
    public Spliterator.OfLong trySplit() {
        return null;
    }

    @Override
    public Spliterator.OfPrimitive trySplit() {
        return null;
    }
}
