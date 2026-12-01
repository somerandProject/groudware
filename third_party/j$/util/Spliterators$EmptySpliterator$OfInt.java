package j$.util;

import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.IntConsumer;

final class Spliterators$EmptySpliterator$OfInt extends Objects implements Spliterator.OfInt {
    Spliterators$EmptySpliterator$OfInt() {
    }

    @Override
    public void forEachRemaining(Consumer consumer) {
        Objects.$default$forEachRemaining(this, consumer);
    }

    @Override
    public void forEachRemaining(IntConsumer intConsumer) {
        java.util.Objects.requireNonNull(intConsumer);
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
    public boolean tryAdvance(IntConsumer intConsumer) {
        java.util.Objects.requireNonNull(intConsumer);
        return false;
    }

    @Override
    public Spliterator.OfInt trySplit() {
        return null;
    }

    @Override
    public Spliterator.OfPrimitive trySplit() {
        return null;
    }
}
