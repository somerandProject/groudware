package j$.util;

import j$.util.Iterator;
import j$.util.PrimitiveIterator;
import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.DoubleConsumer;
import j$.util.function.IntConsumer;
import j$.util.function.LongConsumer;
import java.util.NoSuchElementException;

public final class Spliterators {
    private static final Spliterator EMPTY_SPLITERATOR = new Spliterators$EmptySpliterator$OfRef();
    private static final Spliterator.OfInt EMPTY_INT_SPLITERATOR = new Spliterators$EmptySpliterator$OfInt();
    private static final Spliterator.OfLong EMPTY_LONG_SPLITERATOR = new Spliterators$EmptySpliterator$OfLong();
    private static final Spliterator.OfDouble EMPTY_DOUBLE_SPLITERATOR = new Spliterators$EmptySpliterator$OfDouble();

    class C1Adapter implements java.util.Iterator, Consumer {
        Object nextElement;
        final Spliterator val$spliterator;
        boolean valueReady = false;

        C1Adapter(Spliterator spliterator) {
            this.val$spliterator = spliterator;
        }

        @Override
        public void accept(Object obj) {
            this.valueReady = true;
            this.nextElement = obj;
        }

        @Override
        public Consumer andThen(Consumer consumer) {
            return Consumer.CC.$default$andThen(this, consumer);
        }

        @Override
        public boolean hasNext() {
            if (!this.valueReady) {
                this.val$spliterator.tryAdvance(this);
            }
            return this.valueReady;
        }

        @Override
        public Object next() {
            if (!this.valueReady && !hasNext()) {
                throw new NoSuchElementException();
            }
            this.valueReady = false;
            return this.nextElement;
        }
    }

    final class ArraySpliterator implements Spliterator {
        private final Object[] array;
        private final int characteristics;
        private final int fence;
        private int index;

        public ArraySpliterator(Object[] objArr, int i, int i2, int i3) {
            this.array = objArr;
            this.index = i;
            this.fence = i2;
            this.characteristics = i3 | 64 | 16384;
        }

        @Override
        public int characteristics() {
            return this.characteristics;
        }

        @Override
        public long estimateSize() {
            return this.fence - this.index;
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            int i;
            java.util.Objects.requireNonNull(consumer);
            Object[] objArr = this.array;
            int length = objArr.length;
            int i2 = this.fence;
            if (length < i2 || (i = this.index) < 0) {
                return;
            }
            this.index = i2;
            if (i < i2) {
                do {
                    consumer.accept(objArr[i]);
                    i++;
                } while (i < i2);
            }
        }

        @Override
        public java.util.Comparator getComparator() {
            if (Objects.$default$hasCharacteristics(this, 4)) {
                return null;
            }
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
            int i = this.index;
            if (i < 0 || i >= this.fence) {
                return false;
            }
            Object[] objArr = this.array;
            this.index = i + 1;
            consumer.accept(objArr[i]);
            return true;
        }

        @Override
        public Spliterator trySplit() {
            int i = this.index;
            int i2 = (this.fence + i) >>> 1;
            if (i >= i2) {
                return null;
            }
            Object[] objArr = this.array;
            this.index = i2;
            return new ArraySpliterator(objArr, i, i2, this.characteristics);
        }
    }

    final class DoubleArraySpliterator implements Spliterator.OfDouble {
        private final double[] array;
        private final int characteristics;
        private final int fence;
        private int index;

        public DoubleArraySpliterator(double[] dArr, int i, int i2, int i3) {
            this.array = dArr;
            this.index = i;
            this.fence = i2;
            this.characteristics = i3 | 64 | 16384;
        }

        @Override
        public int characteristics() {
            return this.characteristics;
        }

        @Override
        public long estimateSize() {
            return this.fence - this.index;
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            Objects.$default$forEachRemaining(this, consumer);
        }

        @Override
        public void forEachRemaining(DoubleConsumer doubleConsumer) {
            int i;
            java.util.Objects.requireNonNull(doubleConsumer);
            double[] dArr = this.array;
            int length = dArr.length;
            int i2 = this.fence;
            if (length < i2 || (i = this.index) < 0) {
                return;
            }
            this.index = i2;
            if (i < i2) {
                do {
                    doubleConsumer.accept(dArr[i]);
                    i++;
                } while (i < i2);
            }
        }

        @Override
        public java.util.Comparator getComparator() {
            if (Objects.$default$hasCharacteristics(this, 4)) {
                return null;
            }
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
            int i = this.index;
            if (i < 0 || i >= this.fence) {
                return false;
            }
            double[] dArr = this.array;
            this.index = i + 1;
            doubleConsumer.accept(dArr[i]);
            return true;
        }

        @Override
        public Spliterator.OfDouble trySplit() {
            int i = this.index;
            int i2 = (this.fence + i) >>> 1;
            if (i >= i2) {
                return null;
            }
            double[] dArr = this.array;
            this.index = i2;
            return new DoubleArraySpliterator(dArr, i, i2, this.characteristics);
        }
    }

    final class IntArraySpliterator implements Spliterator.OfInt {
        private final int[] array;
        private final int characteristics;
        private final int fence;
        private int index;

        public IntArraySpliterator(int[] iArr, int i, int i2, int i3) {
            this.array = iArr;
            this.index = i;
            this.fence = i2;
            this.characteristics = i3 | 64 | 16384;
        }

        @Override
        public int characteristics() {
            return this.characteristics;
        }

        @Override
        public long estimateSize() {
            return this.fence - this.index;
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            Objects.$default$forEachRemaining(this, consumer);
        }

        @Override
        public void forEachRemaining(IntConsumer intConsumer) {
            int i;
            java.util.Objects.requireNonNull(intConsumer);
            int[] iArr = this.array;
            int length = iArr.length;
            int i2 = this.fence;
            if (length < i2 || (i = this.index) < 0) {
                return;
            }
            this.index = i2;
            if (i < i2) {
                do {
                    intConsumer.accept(iArr[i]);
                    i++;
                } while (i < i2);
            }
        }

        @Override
        public java.util.Comparator getComparator() {
            if (Objects.$default$hasCharacteristics(this, 4)) {
                return null;
            }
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
            int i = this.index;
            if (i < 0 || i >= this.fence) {
                return false;
            }
            int[] iArr = this.array;
            this.index = i + 1;
            intConsumer.accept(iArr[i]);
            return true;
        }

        @Override
        public Spliterator.OfInt trySplit() {
            int i = this.index;
            int i2 = (this.fence + i) >>> 1;
            if (i >= i2) {
                return null;
            }
            int[] iArr = this.array;
            this.index = i2;
            return new IntArraySpliterator(iArr, i, i2, this.characteristics);
        }
    }

    class IteratorSpliterator implements Spliterator {
        private int batch;
        private final int characteristics;
        private final java.util.Collection collection;
        private long est;
        private java.util.Iterator it;

        public IteratorSpliterator(java.util.Collection collection, int i) {
            this.collection = collection;
            this.it = null;
            this.characteristics = (i & 4096) == 0 ? i | 64 | 16384 : i;
        }

        public IteratorSpliterator(java.util.Iterator it, int i) {
            this.collection = null;
            this.it = it;
            this.est = Long.MAX_VALUE;
            this.characteristics = i & (-16449);
        }

        @Override
        public int characteristics() {
            return this.characteristics;
        }

        @Override
        public long estimateSize() {
            if (this.it != null) {
                return this.est;
            }
            this.it = this.collection.iterator();
            long size = this.collection.size();
            this.est = size;
            return size;
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            java.util.Objects.requireNonNull(consumer);
            java.util.Iterator it = this.it;
            if (it == null) {
                it = this.collection.iterator();
                this.it = it;
                this.est = this.collection.size();
            }
            if (it instanceof Iterator) {
                ((Iterator) it).forEachRemaining(consumer);
            } else {
                Iterator.CC.$default$forEachRemaining(it, consumer);
            }
        }

        @Override
        public java.util.Comparator getComparator() {
            if (Objects.$default$hasCharacteristics(this, 4)) {
                return null;
            }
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
            if (this.it == null) {
                this.it = this.collection.iterator();
                this.est = this.collection.size();
            }
            if (!this.it.hasNext()) {
                return false;
            }
            consumer.accept(this.it.next());
            return true;
        }

        @Override
        public Spliterator trySplit() {
            long j;
            java.util.Iterator it = this.it;
            if (it == null) {
                it = this.collection.iterator();
                this.it = it;
                j = this.collection.size();
                this.est = j;
            } else {
                j = this.est;
            }
            if (j <= 1 || !it.hasNext()) {
                return null;
            }
            int i = this.batch + 1024;
            if (i > j) {
                i = (int) j;
            }
            if (i > 33554432) {
                i = 33554432;
            }
            Object[] objArr = new Object[i];
            int i2 = 0;
            do {
                objArr[i2] = it.next();
                i2++;
                if (i2 >= i) {
                    break;
                }
            } while (it.hasNext());
            this.batch = i2;
            long j2 = this.est;
            if (j2 != Long.MAX_VALUE) {
                this.est = j2 - i2;
            }
            return new ArraySpliterator(objArr, 0, i2, this.characteristics);
        }
    }

    final class LongArraySpliterator implements Spliterator.OfLong {
        private final long[] array;
        private final int characteristics;
        private final int fence;
        private int index;

        public LongArraySpliterator(long[] jArr, int i, int i2, int i3) {
            this.array = jArr;
            this.index = i;
            this.fence = i2;
            this.characteristics = i3 | 64 | 16384;
        }

        @Override
        public int characteristics() {
            return this.characteristics;
        }

        @Override
        public long estimateSize() {
            return this.fence - this.index;
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            Objects.$default$forEachRemaining(this, consumer);
        }

        @Override
        public void forEachRemaining(LongConsumer longConsumer) {
            int i;
            java.util.Objects.requireNonNull(longConsumer);
            long[] jArr = this.array;
            int length = jArr.length;
            int i2 = this.fence;
            if (length < i2 || (i = this.index) < 0) {
                return;
            }
            this.index = i2;
            if (i < i2) {
                do {
                    longConsumer.accept(jArr[i]);
                    i++;
                } while (i < i2);
            }
        }

        @Override
        public java.util.Comparator getComparator() {
            if (Objects.$default$hasCharacteristics(this, 4)) {
                return null;
            }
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
            int i = this.index;
            if (i < 0 || i >= this.fence) {
                return false;
            }
            long[] jArr = this.array;
            this.index = i + 1;
            longConsumer.accept(jArr[i]);
            return true;
        }

        @Override
        public Spliterator.OfLong trySplit() {
            int i = this.index;
            int i2 = (this.fence + i) >>> 1;
            if (i >= i2) {
                return null;
            }
            long[] jArr = this.array;
            this.index = i2;
            return new LongArraySpliterator(jArr, i, i2, this.characteristics);
        }
    }

    private static void checkFromToBounds(int i, int i2, int i3) {
        if (i2 <= i3) {
            if (i2 < 0) {
                throw new ArrayIndexOutOfBoundsException(i2);
            }
            if (i3 > i) {
                throw new ArrayIndexOutOfBoundsException(i3);
            }
            return;
        }
        throw new ArrayIndexOutOfBoundsException("origin(" + i2 + ") > fence(" + i3 + ")");
    }

    public static Spliterator.OfDouble emptyDoubleSpliterator() {
        return EMPTY_DOUBLE_SPLITERATOR;
    }

    public static Spliterator.OfInt emptyIntSpliterator() {
        return EMPTY_INT_SPLITERATOR;
    }

    public static Spliterator.OfLong emptyLongSpliterator() {
        return EMPTY_LONG_SPLITERATOR;
    }

    public static Spliterator emptySpliterator() {
        return EMPTY_SPLITERATOR;
    }

    public static PrimitiveIterator.OfDouble iterator(Spliterator.OfDouble ofDouble) {
        java.util.Objects.requireNonNull(ofDouble);
        return new C4Adapter(ofDouble);
    }

    public static Spliterator.OfDouble spliterator(double[] dArr, int i, int i2, int i3) {
        java.util.Objects.requireNonNull(dArr);
        checkFromToBounds(dArr.length, i, i2);
        return new DoubleArraySpliterator(dArr, i, i2, i3);
    }

    public static <T> Spliterator<T> spliteratorUnknownSize(java.util.Iterator<? extends T> it, int i) {
        java.util.Objects.requireNonNull(it);
        return new IteratorSpliterator(it, i);
    }

    public static PrimitiveIterator.OfInt iterator(Spliterator.OfInt ofInt) {
        java.util.Objects.requireNonNull(ofInt);
        return new C2Adapter(ofInt);
    }

    public static Spliterator.OfInt spliterator(int[] iArr, int i, int i2, int i3) {
        java.util.Objects.requireNonNull(iArr);
        checkFromToBounds(iArr.length, i, i2);
        return new IntArraySpliterator(iArr, i, i2, i3);
    }

    public static PrimitiveIterator.OfLong iterator(Spliterator.OfLong ofLong) {
        java.util.Objects.requireNonNull(ofLong);
        return new C3Adapter(ofLong);
    }

    public static Spliterator.OfLong spliterator(long[] jArr, int i, int i2, int i3) {
        java.util.Objects.requireNonNull(jArr);
        checkFromToBounds(jArr.length, i, i2);
        return new LongArraySpliterator(jArr, i, i2, i3);
    }

    class C2Adapter implements PrimitiveIterator.OfInt, IntConsumer, Iterator {
        int nextElement;
        final Spliterator.OfInt val$spliterator;
        boolean valueReady = false;

        C2Adapter(Spliterator.OfInt ofInt) {
            this.val$spliterator = ofInt;
        }

        @Override
        public void accept(int i) {
            this.valueReady = true;
            this.nextElement = i;
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            if (consumer instanceof IntConsumer) {
                forEachRemaining((IntConsumer) consumer);
                return;
            }
            java.util.Objects.requireNonNull(consumer);
            if (Tripwire.ENABLED) {
                Tripwire.trip(C2Adapter.class, "{0} calling PrimitiveIterator.OfInt.forEachRemainingInt(action::accept)");
                throw null;
            }
            while (getHasNext()) {
                consumer.accept(Integer.valueOf(nextInt()));
            }
        }

        @Override
        public boolean getHasNext() {
            if (!this.valueReady) {
                this.val$spliterator.tryAdvance((IntConsumer) this);
            }
            return this.valueReady;
        }

        @Override
        public Integer next() {
            if (!Tripwire.ENABLED) {
                return Integer.valueOf(nextInt());
            }
            Tripwire.trip(C2Adapter.class, "{0} calling PrimitiveIterator.OfInt.nextInt()");
            throw null;
        }

        @Override
        public int nextInt() {
            if (!this.valueReady && !getHasNext()) {
                throw new NoSuchElementException();
            }
            this.valueReady = false;
            return this.nextElement;
        }

        @Override
        public void remove() {
            Iterator.CC.$default$remove();
            throw null;
        }

        @Override
        public void forEachRemaining(IntConsumer intConsumer) {
            java.util.Objects.requireNonNull(intConsumer);
            while (getHasNext()) {
                intConsumer.accept(nextInt());
            }
        }
    }

    class C3Adapter implements PrimitiveIterator.OfLong, LongConsumer, Iterator {
        long nextElement;
        final Spliterator.OfLong val$spliterator;
        boolean valueReady = false;

        C3Adapter(Spliterator.OfLong ofLong) {
            this.val$spliterator = ofLong;
        }

        @Override
        public void accept(long j) {
            this.valueReady = true;
            this.nextElement = j;
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            if (consumer instanceof LongConsumer) {
                forEachRemaining((LongConsumer) consumer);
                return;
            }
            java.util.Objects.requireNonNull(consumer);
            if (Tripwire.ENABLED) {
                Tripwire.trip(C3Adapter.class, "{0} calling PrimitiveIterator.OfLong.forEachRemainingLong(action::accept)");
                throw null;
            }
            while (getHasNext()) {
                consumer.accept(Long.valueOf(nextLong()));
            }
        }

        @Override
        public boolean getHasNext() {
            if (!this.valueReady) {
                this.val$spliterator.tryAdvance((LongConsumer) this);
            }
            return this.valueReady;
        }

        @Override
        public Long next() {
            if (!Tripwire.ENABLED) {
                return Long.valueOf(nextLong());
            }
            Tripwire.trip(C3Adapter.class, "{0} calling PrimitiveIterator.OfLong.nextLong()");
            throw null;
        }

        @Override
        public long nextLong() {
            if (!this.valueReady && !getHasNext()) {
                throw new NoSuchElementException();
            }
            this.valueReady = false;
            return this.nextElement;
        }

        @Override
        public void remove() {
            Iterator.CC.$default$remove();
            throw null;
        }

        @Override
        public void forEachRemaining(LongConsumer longConsumer) {
            java.util.Objects.requireNonNull(longConsumer);
            while (getHasNext()) {
                longConsumer.accept(nextLong());
            }
        }
    }

    class C4Adapter implements PrimitiveIterator.OfDouble, DoubleConsumer, Iterator {
        double nextElement;
        final Spliterator.OfDouble val$spliterator;
        boolean valueReady = false;

        C4Adapter(Spliterator.OfDouble ofDouble) {
            this.val$spliterator = ofDouble;
        }

        @Override
        public void accept(double d) {
            this.valueReady = true;
            this.nextElement = d;
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            if (consumer instanceof DoubleConsumer) {
                forEachRemaining((DoubleConsumer) consumer);
                return;
            }
            java.util.Objects.requireNonNull(consumer);
            if (Tripwire.ENABLED) {
                Tripwire.trip(C4Adapter.class, "{0} calling PrimitiveIterator.OfDouble.forEachRemainingDouble(action::accept)");
                throw null;
            }
            while (getHasNext()) {
                consumer.accept(Double.valueOf(nextDouble()));
            }
        }

        @Override
        public boolean getHasNext() {
            if (!this.valueReady) {
                this.val$spliterator.tryAdvance((DoubleConsumer) this);
            }
            return this.valueReady;
        }

        @Override
        public Double next() {
            if (!Tripwire.ENABLED) {
                return Double.valueOf(nextDouble());
            }
            Tripwire.trip(C4Adapter.class, "{0} calling PrimitiveIterator.OfDouble.nextLong()");
            throw null;
        }

        @Override
        public double nextDouble() {
            if (!this.valueReady && !getHasNext()) {
                throw new NoSuchElementException();
            }
            this.valueReady = false;
            return this.nextElement;
        }

        @Override
        public void remove() {
            Iterator.CC.$default$remove();
            throw null;
        }

        @Override
        public void forEachRemaining(DoubleConsumer doubleConsumer) {
            java.util.Objects.requireNonNull(doubleConsumer);
            while (getHasNext()) {
                doubleConsumer.accept(nextDouble());
            }
        }
    }

    public static java.util.Iterator iterator(Spliterator spliterator) {
        java.util.Objects.requireNonNull(spliterator);
        return new C1Adapter(spliterator);
    }

    public static <T> Spliterator<T> spliterator(java.util.Collection<? extends T> collection, int i) {
        java.util.Objects.requireNonNull(collection);
        return new IteratorSpliterator(collection, i);
    }

    public static Spliterator spliterator(Object[] objArr, int i, int i2, int i3) {
        java.util.Objects.requireNonNull(objArr);
        checkFromToBounds(objArr.length, i, i2);
        return new ArraySpliterator(objArr, i, i2, i3);
    }
}
