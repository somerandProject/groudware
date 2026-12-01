package j$.util.stream;

import j$.util.Objects;
import j$.util.Spliterator;
import java.util.Comparator;

abstract class Streams$AbstractStreamBuilderImpl implements Spliterator {
    int count;

    Streams$AbstractStreamBuilderImpl(Streams$1 streams$1) {
    }

    @Override
    public int characteristics() {
        return 17488;
    }

    @Override
    public long estimateSize() {
        return (-this.count) - 1;
    }

    @Override
    public Comparator getComparator() {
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
    public Spliterator trySplit() {
        return null;
    }
}
