package j$.util;

import j$.util.function.Consumer;

final class Spliterators$EmptySpliterator$OfRef extends Objects implements Spliterator {
    Spliterators$EmptySpliterator$OfRef() {
    }

    @Override
    public void forEachRemaining(Consumer consumer) {
        java.util.Objects.requireNonNull(consumer);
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
        java.util.Objects.requireNonNull(consumer);
        return false;
    }
}
