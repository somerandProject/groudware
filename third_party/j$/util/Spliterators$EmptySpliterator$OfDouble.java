package j$.util;

import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.DoubleConsumer;

final class Spliterators$EmptySpliterator$OfDouble extends Objects implements Spliterator.OfDouble {
    Spliterators$EmptySpliterator$OfDouble() {
    }

    @Override
    public void forEachRemaining(Consumer consumer) {
        Objects.$default$forEachRemaining(this, consumer);
    }

    @Override
    public void forEachRemaining(DoubleConsumer doubleConsumer) {
        java.util.Objects.requireNonNull(doubleConsumer);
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
    public boolean tryAdvance(DoubleConsumer doubleConsumer) {
        java.util.Objects.requireNonNull(doubleConsumer);
        return false;
    }

    @Override
    public Spliterator.OfDouble trySplit() {
        return null;
    }

    @Override
    public Spliterator.OfPrimitive trySplit() {
        return null;
    }
}
