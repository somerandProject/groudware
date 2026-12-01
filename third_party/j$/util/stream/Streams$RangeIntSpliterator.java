package j$.util.stream;

import j$.util.Objects;
import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.IntConsumer;
import java.util.Comparator;

final class Streams$RangeIntSpliterator implements Spliterator.OfInt {
    private int from;
    private int last;
    private final int upTo;

    private Streams$RangeIntSpliterator(int i, int i2, int i3) {
        this.from = i;
        this.upTo = i2;
        this.last = i3;
    }

    Streams$RangeIntSpliterator(int i, int i2, boolean z) {
        this.from = i;
        this.upTo = i2;
        this.last = z ? 1 : 0;
    }

    @Override
    public int characteristics() {
        return 17749;
    }

    @Override
    public long estimateSize() {
        return (this.upTo - this.from) + this.last;
    }

    @Override
    public void forEachRemaining(Consumer consumer) {
        Objects.$default$forEachRemaining(this, consumer);
    }

    @Override
    public void forEachRemaining(IntConsumer intConsumer) {
        java.util.Objects.requireNonNull(intConsumer);
        int i = this.from;
        int i2 = this.upTo;
        int i3 = this.last;
        this.from = i2;
        this.last = 0;
        while (i < i2) {
            intConsumer.accept(i);
            i++;
        }
        if (i3 > 0) {
            intConsumer.accept(i);
        }
    }

    @Override
    public Comparator getComparator() {
        return null;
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
        int i = this.from;
        if (i < this.upTo) {
            this.from = i + 1;
        } else {
            if (this.last <= 0) {
                return false;
            }
            this.last = 0;
        }
        intConsumer.accept(i);
        return true;
    }

    @Override
    public Spliterator.OfInt trySplit() {
        long estimateSize = estimateSize();
        if (estimateSize <= 1) {
            return null;
        }
        int i = this.from;
        int i2 = ((int) (estimateSize / (estimateSize < 16777216 ? 2 : 8))) + i;
        this.from = i2;
        return new Streams$RangeIntSpliterator(i, i2, 0);
    }
}
