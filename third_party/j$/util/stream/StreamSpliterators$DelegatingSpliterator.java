package j$.util.stream;

import j$.util.Objects;
import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.DoubleConsumer;
import j$.util.function.IntConsumer;
import j$.util.function.LongConsumer;
import j$.util.function.Supplier;
import java.util.Comparator;

class StreamSpliterators$DelegatingSpliterator implements Spliterator {
    private Spliterator s;
    private final Supplier supplier;

    final class OfDouble extends OfPrimitive implements Spliterator.OfDouble {
        OfDouble(Supplier supplier) {
            super(supplier);
        }

        @Override
        public void forEachRemaining(DoubleConsumer doubleConsumer) {
            ((Spliterator.OfPrimitive) get()).forEachRemaining(doubleConsumer);
        }
    }

    final class OfInt extends OfPrimitive implements Spliterator.OfInt {
        OfInt(Supplier supplier) {
            super(supplier);
        }

        @Override
        public void forEachRemaining(IntConsumer intConsumer) {
            ((Spliterator.OfPrimitive) get()).forEachRemaining(intConsumer);
        }
    }

    final class OfLong extends OfPrimitive implements Spliterator.OfLong {
        OfLong(Supplier supplier) {
            super(supplier);
        }

        @Override
        public void forEachRemaining(LongConsumer longConsumer) {
            ((Spliterator.OfPrimitive) get()).forEachRemaining(longConsumer);
        }
    }

    abstract class OfPrimitive extends StreamSpliterators$DelegatingSpliterator implements Spliterator.OfPrimitive {
        OfPrimitive(Supplier supplier) {
            super(supplier);
        }

        @Override
        public void forEachRemaining(Object obj) {
            ((Spliterator.OfPrimitive) get()).forEachRemaining(obj);
        }

        public boolean tryAdvance(DoubleConsumer doubleConsumer) {
            return tryAdvance((Object) doubleConsumer);
        }

        public boolean tryAdvance(IntConsumer intConsumer) {
            return tryAdvance((Object) intConsumer);
        }

        public boolean tryAdvance(LongConsumer longConsumer) {
            return tryAdvance((Object) longConsumer);
        }

        @Override
        public boolean tryAdvance(Object obj) {
            return ((Spliterator.OfPrimitive) get()).tryAdvance(obj);
        }
    }

    StreamSpliterators$DelegatingSpliterator(Supplier supplier) {
        this.supplier = supplier;
    }

    @Override
    public int characteristics() {
        return get().characteristics();
    }

    @Override
    public long estimateSize() {
        return get().estimateSize();
    }

    @Override
    public void forEachRemaining(Consumer consumer) {
        get().forEachRemaining(consumer);
    }

    Spliterator get() {
        if (this.s == null) {
            this.s = (Spliterator) this.supplier.get();
        }
        return this.s;
    }

    @Override
    public Comparator getComparator() {
        return get().getComparator();
    }

    @Override
    public long getExactSizeIfKnown() {
        return get().getExactSizeIfKnown();
    }

    @Override
    public boolean hasCharacteristics(int i) {
        return Objects.$default$hasCharacteristics(this, i);
    }

    public String toString() {
        return getClass().getName() + "[" + get() + "]";
    }

    @Override
    public boolean tryAdvance(Consumer consumer) {
        return get().tryAdvance(consumer);
    }

    @Override
    public Spliterator.OfDouble trySplit() {
        return (Spliterator.OfDouble) trySplit();
    }

    @Override
    public Spliterator.OfInt trySplit() {
        return (Spliterator.OfInt) trySplit();
    }

    @Override
    public Spliterator.OfLong trySplit() {
        return (Spliterator.OfLong) trySplit();
    }

    @Override
    public Spliterator.OfPrimitive trySplit() {
        return (Spliterator.OfPrimitive) trySplit();
    }

    @Override
    public Spliterator trySplit() {
        return get().trySplit();
    }
}
