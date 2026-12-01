package j$.util.stream;

import j$.util.Objects;
import j$.util.Spliterator;
import j$.util.function.Consumer;
import j$.util.function.DoubleConsumer;
import j$.util.function.IntConsumer;
import j$.util.function.LongConsumer;
import j$.util.stream.StreamSpliterators$ArrayBuffer;
import java.util.Comparator;
import java.util.concurrent.atomic.AtomicLong;

abstract class StreamSpliterators$UnorderedSliceSpliterator {
    private final AtomicLong permits;
    protected final Spliterator s;
    private final long skipThreshold;
    protected final boolean unlimited;

    final class OfDouble extends OfPrimitive implements Spliterator.OfDouble, DoubleConsumer {
        double tmpValue;

        OfDouble(Spliterator.OfDouble ofDouble, long j, long j2) {
            super(ofDouble, j, j2);
        }

        OfDouble(Spliterator.OfDouble ofDouble, OfDouble ofDouble2) {
            super(ofDouble, ofDouble2);
        }

        @Override
        public void accept(double d) {
            this.tmpValue = d;
        }

        @Override
        protected void acceptConsumed(Object obj) {
            ((DoubleConsumer) obj).accept(this.tmpValue);
        }

        @Override
        protected StreamSpliterators$ArrayBuffer.OfPrimitive bufferCreate(int i) {
            return new StreamSpliterators$ArrayBuffer.OfDouble(i);
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            Objects.$default$forEachRemaining(this, consumer);
        }

        @Override
        protected Spliterator makeSpliterator(Spliterator spliterator) {
            return new OfDouble((Spliterator.OfDouble) spliterator, this);
        }

        @Override
        public boolean tryAdvance(Consumer consumer) {
            return Objects.$default$tryAdvance(this, consumer);
        }
    }

    final class OfInt extends OfPrimitive implements Spliterator.OfInt, IntConsumer {
        int tmpValue;

        OfInt(Spliterator.OfInt ofInt, long j, long j2) {
            super(ofInt, j, j2);
        }

        OfInt(Spliterator.OfInt ofInt, OfInt ofInt2) {
            super(ofInt, ofInt2);
        }

        @Override
        public void accept(int i) {
            this.tmpValue = i;
        }

        @Override
        protected void acceptConsumed(Object obj) {
            ((IntConsumer) obj).accept(this.tmpValue);
        }

        @Override
        protected StreamSpliterators$ArrayBuffer.OfPrimitive bufferCreate(int i) {
            return new StreamSpliterators$ArrayBuffer.OfInt(i);
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            Objects.$default$forEachRemaining(this, consumer);
        }

        @Override
        protected Spliterator makeSpliterator(Spliterator spliterator) {
            return new OfInt((Spliterator.OfInt) spliterator, this);
        }

        @Override
        public boolean tryAdvance(Consumer consumer) {
            return Objects.$default$tryAdvance(this, consumer);
        }
    }

    final class OfLong extends OfPrimitive implements Spliterator.OfLong, LongConsumer {
        long tmpValue;

        OfLong(Spliterator.OfLong ofLong, long j, long j2) {
            super(ofLong, j, j2);
        }

        OfLong(Spliterator.OfLong ofLong, OfLong ofLong2) {
            super(ofLong, ofLong2);
        }

        @Override
        public void accept(long j) {
            this.tmpValue = j;
        }

        @Override
        protected void acceptConsumed(Object obj) {
            ((LongConsumer) obj).accept(this.tmpValue);
        }

        @Override
        protected StreamSpliterators$ArrayBuffer.OfPrimitive bufferCreate(int i) {
            return new StreamSpliterators$ArrayBuffer.OfLong(i);
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            Objects.$default$forEachRemaining(this, consumer);
        }

        @Override
        protected Spliterator makeSpliterator(Spliterator spliterator) {
            return new OfLong((Spliterator.OfLong) spliterator, this);
        }

        @Override
        public boolean tryAdvance(Consumer consumer) {
            return Objects.$default$tryAdvance(this, consumer);
        }
    }

    abstract class OfPrimitive extends StreamSpliterators$UnorderedSliceSpliterator implements Spliterator.OfPrimitive {
        OfPrimitive(Spliterator.OfPrimitive ofPrimitive, long j, long j2) {
            super(ofPrimitive, j, j2);
        }

        OfPrimitive(Spliterator.OfPrimitive ofPrimitive, OfPrimitive ofPrimitive2) {
            super(ofPrimitive, ofPrimitive2);
        }

        protected abstract void acceptConsumed(Object obj);

        protected abstract StreamSpliterators$ArrayBuffer.OfPrimitive bufferCreate(int i);

        public void forEachRemaining(DoubleConsumer doubleConsumer) {
            forEachRemaining((Object) doubleConsumer);
        }

        public void forEachRemaining(IntConsumer intConsumer) {
            forEachRemaining((Object) intConsumer);
        }

        public void forEachRemaining(LongConsumer longConsumer) {
            forEachRemaining((Object) longConsumer);
        }

        @Override
        public void forEachRemaining(Object obj) {
            java.util.Objects.requireNonNull(obj);
            StreamSpliterators$ArrayBuffer.OfPrimitive ofPrimitive = null;
            while (true) {
                int permitStatus$enumunboxing$ = permitStatus$enumunboxing$();
                if (permitStatus$enumunboxing$ == 1) {
                    return;
                }
                if (permitStatus$enumunboxing$ != 2) {
                    ((Spliterator.OfPrimitive) this.s).forEachRemaining(obj);
                    return;
                }
                if (ofPrimitive == null) {
                    ofPrimitive = bufferCreate(128);
                } else {
                    ofPrimitive.index = 0;
                }
                long j = 0;
                while (((Spliterator.OfPrimitive) this.s).tryAdvance(ofPrimitive)) {
                    j++;
                    if (j >= 128) {
                        break;
                    }
                }
                if (j == 0) {
                    return;
                } else {
                    ofPrimitive.forEach(obj, acquirePermits(j));
                }
            }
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
            java.util.Objects.requireNonNull(obj);
            while (permitStatus$enumunboxing$() != 1 && ((Spliterator.OfPrimitive) this.s).tryAdvance(this)) {
                if (acquirePermits(1L) == 1) {
                    acceptConsumed(obj);
                    return true;
                }
            }
            return false;
        }
    }

    final class OfRef extends StreamSpliterators$UnorderedSliceSpliterator implements Spliterator, Consumer {
        Object tmpSlot;

        OfRef(Spliterator spliterator, long j, long j2) {
            super(spliterator, j, j2);
        }

        OfRef(Spliterator spliterator, OfRef ofRef) {
            super(spliterator, ofRef);
        }

        @Override
        public final void accept(Object obj) {
            this.tmpSlot = obj;
        }

        @Override
        public Consumer andThen(Consumer consumer) {
            return Consumer.CC.$default$andThen(this, consumer);
        }

        @Override
        public void forEachRemaining(Consumer consumer) {
            java.util.Objects.requireNonNull(consumer);
            StreamSpliterators$ArrayBuffer.OfRef ofRef = null;
            while (true) {
                int permitStatus$enumunboxing$ = permitStatus$enumunboxing$();
                if (permitStatus$enumunboxing$ == 1) {
                    return;
                }
                if (permitStatus$enumunboxing$ != 2) {
                    this.s.forEachRemaining(consumer);
                    return;
                }
                if (ofRef == null) {
                    ofRef = new StreamSpliterators$ArrayBuffer.OfRef(128);
                } else {
                    ofRef.index = 0;
                }
                long j = 0;
                while (this.s.tryAdvance(ofRef)) {
                    j++;
                    if (j >= 128) {
                        break;
                    }
                }
                if (j == 0) {
                    return;
                }
                long acquirePermits = acquirePermits(j);
                for (int i = 0; i < acquirePermits; i++) {
                    consumer.accept(ofRef.array[i]);
                }
            }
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
        protected Spliterator makeSpliterator(Spliterator spliterator) {
            return new OfRef(spliterator, this);
        }

        @Override
        public boolean tryAdvance(Consumer consumer) {
            java.util.Objects.requireNonNull(consumer);
            while (permitStatus$enumunboxing$() != 1 && this.s.tryAdvance(this)) {
                if (acquirePermits(1L) == 1) {
                    consumer.accept(this.tmpSlot);
                    this.tmpSlot = null;
                    return true;
                }
            }
            return false;
        }
    }

    StreamSpliterators$UnorderedSliceSpliterator(Spliterator spliterator, long j, long j2) {
        this.s = spliterator;
        this.unlimited = j2 < 0;
        this.skipThreshold = j2 >= 0 ? j2 : 0L;
        this.permits = new AtomicLong(j2 >= 0 ? j + j2 : j);
    }

    StreamSpliterators$UnorderedSliceSpliterator(Spliterator spliterator, StreamSpliterators$UnorderedSliceSpliterator streamSpliterators$UnorderedSliceSpliterator) {
        this.s = spliterator;
        this.unlimited = streamSpliterators$UnorderedSliceSpliterator.unlimited;
        this.permits = streamSpliterators$UnorderedSliceSpliterator.permits;
        this.skipThreshold = streamSpliterators$UnorderedSliceSpliterator.skipThreshold;
    }

    protected final long acquirePermits(long j) {
        long j2;
        long min;
        do {
            j2 = this.permits.get();
            if (j2 != 0) {
                min = Math.min(j2, j);
                if (min <= 0) {
                    break;
                }
            } else {
                if (this.unlimited) {
                    return j;
                }
                return 0L;
            }
        } while (!this.permits.compareAndSet(j2, j2 - min));
        if (this.unlimited) {
            return Math.max(j - min, 0L);
        }
        long j3 = this.skipThreshold;
        return j2 > j3 ? Math.max(min - (j2 - j3), 0L) : min;
    }

    public final int characteristics() {
        return this.s.characteristics() & (-16465);
    }

    public final long estimateSize() {
        return this.s.estimateSize();
    }

    protected abstract Spliterator makeSpliterator(Spliterator spliterator);

    protected final int permitStatus$enumunboxing$() {
        if (this.permits.get() > 0) {
            return 2;
        }
        return this.unlimited ? 3 : 1;
    }

    public Spliterator.OfDouble trySplit() {
        return (Spliterator.OfDouble) m1423trySplit();
    }

    public Spliterator.OfInt m1420trySplit() {
        return (Spliterator.OfInt) m1423trySplit();
    }

    public Spliterator.OfLong m1421trySplit() {
        return (Spliterator.OfLong) m1423trySplit();
    }

    public Spliterator.OfPrimitive m1422trySplit() {
        return (Spliterator.OfPrimitive) m1423trySplit();
    }

    public final Spliterator m1423trySplit() {
        Spliterator trySplit;
        if (this.permits.get() == 0 || (trySplit = this.s.trySplit()) == null) {
            return null;
        }
        return makeSpliterator(trySplit);
    }
}
